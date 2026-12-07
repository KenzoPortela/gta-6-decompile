#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449654d0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144366b30.h"

uint64_t sub_1449654d0(struct s_144366b30_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    return sub_144366b30(a1, &local_18, a3);
}

uint64_t sub_144965530(void *a1)
{
    struct s_144965530_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144965530_33 *v3;
    uint32_t v6;
    struct s_144366b30_0 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144965530_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144965530_33 *)local_20;
        }
    }
    v6 = v1->f0x18_32;
    v7 = (struct s_144366b30_0 *)v3->f0x10_64;
    local_18 = *(uint128_u *)((void *)v1 + 8);
    return sub_1449654d0(v7, &local_18, v6);
}
