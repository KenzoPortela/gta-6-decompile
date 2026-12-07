#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c390.h"

int8_t class_14630e7f0::vf17()
{
    float v1;

    v1 = as_f32((uint32_t)sub_1418a5550());
    this->f0xc_f32 = v1;
    return (v1 > 0.0f) & (this->f0x8_32 != 0);
}

float sub_1418a5550(void)
{
    return (float)(int32_t)(uint32_t)*(uint16_u *)&g_14999aa70;
}
