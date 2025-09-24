#include "stm32f10x.h"                  // Device header

/**
   * @brief 把A1和A2两个端口初始化
   * @param 无
   * @retval 无
   */
void LED_Init(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_1 | GPIO_Pin_2;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
	
	GPIO_SetBits(GPIOA, GPIO_Pin_1 | GPIO_Pin_2);//GPIO配置好后默认低电平，需要手动置高
}

/**
   * @brief 控制插在GPIOA1的LED亮灭
	 * @param 控制位，0为低，1为高
   * @retval 无
   */
void LEDA1_Control(unsigned char i)
{
	if(i==0)
	{
		GPIO_ResetBits(GPIOA,GPIO_Pin_1);//置低
	}
	if(i==1)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_1);//置高
	}
}

/**
   * @brief 控制插在GPIOA2的LED亮灭
	 * @param 控制位，0为低，1为高
   * @retval 无
   */
void LEDA2_Control(unsigned char i)
{
	if(i==0)
	{
		GPIO_ResetBits(GPIOA,GPIO_Pin_2);//置低
	}
	if(i==1)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_2);//置高
	}
}

/**
   * @brief 对A1口的电平取反
   * @param 无
   * @retval 无
   */
void LEDA1_Convert(void)
{
	if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_1)==0)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_1);
	}
	else if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_1)==1)
	{
		GPIO_ResetBits(GPIOA,GPIO_Pin_1);
	}
}

/**
   * @brief 对A2口的电平取反
   * @param 无
   * @retval 无
   */
void LEDA2_Convert(void)
{
	if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_2)==0)
	{
		GPIO_SetBits(GPIOA,GPIO_Pin_2);
	}
	else if(GPIO_ReadOutputDataBit(GPIOA,GPIO_Pin_2)==1)
	{
		GPIO_ResetBits(GPIOA,GPIO_Pin_2);
	}
}
