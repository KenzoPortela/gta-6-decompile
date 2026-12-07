#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c98f0.h"

int8_t class_146268fb0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b2ed0;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b2ed4;
    return 1;
}

uint128_t class_146268fb0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b2eb4, *(float_u *)&g_1477b2ebc);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
