#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14496e8d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

float sub_14496e8d0(struct s_14496e8d0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9;
    uint64_t v4;
    uint8_t local_b8[48];
    uint8_t local_78[64];

    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 123) != 1) {
        v1 = 0x7f7fffff;
    } else {
        v2 = *(uint128_t *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 48);
        if ((uint32_t)sub_144e05fa0(a1->f0x8_64) == 0) {
            v3 = 0;
        } else {
            v4 = VCALL(a1, 30)(a1, 0);
            VCALL(a1, 33)(a1, (uint32_t)v4, local_b8);
            v3 = *(uint128_t *)&local_b8[16];
        }
        VCALL(a1, 17)(a1, local_b8);
        v5 = *(uint128_t *)&local_b8[16];
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)&local_b8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
        VCALL(a1, 17)(a1, local_78, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = (uint32_t)v6;
        v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)local_78, *(uint128_u *)&local_78[48])));
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        v1 = as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)));
    }
    return as_f32(v1);
}

void *sub_14496ea10(struct s_14496ea10_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14496ea10_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14496ea10_32 *)local_10;
        }
    }
    v5 = sub_14496e8d0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}
