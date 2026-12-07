#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb8e20.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"

int8_t class_146289450__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b9878;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b987c;
    return 1;
}

uint128_t class_146289450__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b985c, *(float_u *)&g_1477b9864);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
