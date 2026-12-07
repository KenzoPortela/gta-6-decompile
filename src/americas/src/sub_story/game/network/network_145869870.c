#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145869870.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"

uint128_t sub_145869870(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v6;
    float v3;
    uint64_t v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[36];

    v1 = *(uint128_t *)a1;
    local_b8 = *(uint128_t *)a2;
    local_a8 = v1;
    sub_145116f90(&local_a8, &local_b8, local_98);
    v2 = *(uint32_u *)local_98;
    v3 = *(float_u *)&local_98[24];
    v4 = *(uint32_u *)&local_98[32];
    v5 = *(uint64_u *)atan2f;
    v6 = ((fn_t)v5)(&local_a8, &local_b8, local_98);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f), ((fn_t)v5)(v4, v2), v6);
}
