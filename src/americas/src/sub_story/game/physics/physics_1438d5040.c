#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d5040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/audio/audio_14066c760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314590.h"

void sub_1438d5040(struct s_1438d5040_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v7, v15;
    struct s_1438d5040_32 *v3;
    void *v6, *v9;
    uint128_t v10, v11, v12, v13, v14, v16, v17, v18, v19;
    uint8_t local_78[64];

    v1 = a1->f0x490_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint32_t)v2 * v3->f0x8_32;
            v8 = (uint32_t)sub_145314590(a1->f0x4_32, v1);
            if (v8 != -1) {
                v9 = v6 + v7;
                VCALL(v9, 29)(v9, v8, local_78);
                v10 = a1->f0x20_32;
                v11 = a1->f0x24_32;
                v12 = a1->f0x28_32;
                *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)local_78, *(uint128_u *)&local_78[48])));
                v13 = *(uint128_t *)(v9 + 64);
                v14 = *(uint128_t *)(v9 + 112);
                *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)&local_78[32];
                *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)&local_78[48];
                *(v256_u *)((void *)a1 + 80) = *(v256_u *)local_78;
                sub_145314510(a1, a1->f0x498_32, (void *)a1 + 148, (void *)a1 + 152, (void *)a1 + 156);
                v15 = sub_14066c890(a1);
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), *(uint128_u *)&local_78[48]), v13), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                *(uint32_u *)v15 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == 0.0f), 0, 32) & 0x3f800000);
            }
        }
    }
    return;
}
