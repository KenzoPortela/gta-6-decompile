#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449616d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"

struct s_1449616d0_16 *sub_1449616d0(struct s_1449616d0_0 *a1, struct s_1449616d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_1449616d0_16 *v5;
    uint64_t v16;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)a3;
    v5 = (struct s_1449616d0_16 *)a1->f0x18_64;
    v5->f0x50_16 = 1;
    v6 = v_fadd32x4(v1, v1);
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)((void *)v5 + 16) = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)((void *)v5 + 32) = v_shuffle32x4(v_shuffle32x4(v12, v13, 0, 5, 2, 3), v11, 0, 1, 6, -1);
    *(uint128_t *)((void *)v5 + 48) = v_shuffle32x4(v_shuffle32x4(v11, v12, 0, 5, 2, 3), v13, 0, 1, 6, -1);
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v4));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)((void *)v5 + 64) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    return v5;
}

struct s_1449616d0_16 *sub_1449617d0(void *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_1449617d0_32 *v3;
    uint128_t v6;
    struct s_1449616d0_0 *v7;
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
            v3 = (struct s_1449617d0_32 *)local_30;
        }
    }
    v6 = *(uint128_u *)(v1 + 8);
    v7 = (struct s_1449616d0_0 *)v3->f0x10_64;
    local_28 = *(uint128_u *)(v1 + 24);
    local_18 = v6;
    return (struct s_1449616d0_16 *)sub_1449616d0(v7, &local_18, &local_28);
}
