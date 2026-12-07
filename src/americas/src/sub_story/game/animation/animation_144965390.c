#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144965390.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140b98130.h"
#include "americas/src/sub_story/game/renderer/renderer_144366a80.h"
#include "americas/src/sub_story/game/animation/animation_1449652a0.h"

uint64_t sub_144965390(struct s_140b98130_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7;
    uint64_t v6, v8;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v7 = v_fround_rtz32x4(v_fmul32x4(v4, v2));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    local_28 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
    return sub_144366a80(a1, &local_28, &local_18);
}

uint64_t sub_144965430(void *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_144965430_32 *v3;
    uint128_t v6;
    struct s_140b98130_0 *v7;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144965430_32 *)local_30;
        }
    }
    v6 = *(uint128_u *)(v1 + 8);
    v7 = (struct s_140b98130_0 *)v3->f0x10_64;
    local_28 = *(uint128_u *)(v1 + 24);
    local_18 = v6;
    return sub_144965390(v7, &local_18, &local_28);
}
