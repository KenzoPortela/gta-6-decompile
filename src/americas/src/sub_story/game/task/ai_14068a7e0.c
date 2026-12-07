#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068a7e0.h"

uint128_t class_14626b050__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b397c, *(float_u *)&g_1477b3984);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
