#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint128_t sub_144eadd50(struct s_144eadd50_0 *a1, void *a2, uint8_t a3, struct s_144eadd50_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v12;
    uint8_t v9;
    struct s_144eadd50_32 *v10;
    uint32_t v11;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        if (a3 != 0) {
            v1 = *(uint128_t *)a2;
        } else {
            v2 = *(uint128_t *)((void *)a4 + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a2);
        }
        v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a4 + 64)), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a4 + 80)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a4 + 96)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 16) = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v9 = a4->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x20_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        a1->f0x25_8 = 1;
    } else {
        a1->f0x25_8 = 0;
        a1->f0x20_32 = 0x1ffff;
    }
    a1->f0x24_8 = a3;
    v12 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v12;
    return v12;
}
