#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457629c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_1457629c0(struct class_1466ff1b0 *a1, struct s_145762be0_2 *a2, struct s_140240750_0 *a3)
{
    uint32_t v1, v3, v4, v10, v12, v13;
    struct s_1457629c0_32 *v2;
    struct class_14668da30 *v5;
    void *v6, *v14;
    struct s_1457629c0_33 *v7;
    v256_t v8, v9;
    struct s_1457629c0_34 *v11;
    uint8_t local_68[64];

    if (a1->f0x30_32 != 0) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
            if (v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    v5 = (struct class_14668da30 *)a1->f0x18_64;
    if (v5->f0x20_8 == 1) {
        v6 = (void *)a2 + 80;
        sub_145227d00(v6, local_68);
        v7 = *(ptr_u *)local_68;
        if (v7 != NULL) {
            a1->f0x30_32 = v7->f0x470_32;
            a1->f0x34_32 = v7->f0x474_32;
            v8 = *(v256_u *)((void *)v7 + 1184);
            *(v256_u *)((void *)a1 + 64) = *(v256_u *)((void *)v7 + 1152);
            *(v256_u *)((void *)a1 + 96) = v8;
            a1->f0x80_32 = v7->f0x4c0_32;
            a1->f0x84_32 = v7->f0x4c4_32;
        }
    } else {
        a1->f0x34_32 = v5->f0x18_32;
        sub_145762be0(v5->f0x70_32, local_68, a2);
        v9 = *(v256_u *)local_68;
        *(v256_u *)((void *)a1 + 96) = *(v256_u *)&local_68[32];
        *(v256_u *)((void *)a1 + 64) = v9;
        v10 = v5->f0x40_32;
        if (v10 != 0) {
            sub_140240750(a3, local_68, v10, 1, 0);
            v11 = *(ptr_u *)local_68;
            if (v11 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11)   != 29) {
                return;
            }
            sub_144893c30(v11->f0x108_32, v11->f0x110_64, local_68, v5->f0x48_32);
            a1->f0x84_32 = *(uint32_u *)local_68;
            if (v5->f0xac_8 == 1) {
                v12 = v5->f0x10_32;
                if (v12 != 0) {
                    v13 = v12;
                    a1->f0x30_32 = v13;
                    return;
                }
            }
            a1->f0xc1_8 = 0;
            sub_144893eb0(v11->f0x108_32, v11->f0x110_64, local_68, v5->f0x48_32, a1->f0x118_64, (void *)a1 + 136);
            v14 = (void *)a1->f0xa0_64;
            a1->f0xa0_64 = *(uint64_u *)local_68;
            if (v14 != NULL) {
                VCALL(v14, 2)(v14);
            }
            sub_144894060(v11->f0x108_32, v11->f0x110_64, local_68, v5->f0x48_32);
            v13 = *(uint32_u *)local_68;
        } else {
            v13 = v5->f0x10_32;
        }
        a1->f0x30_32 = v13;
    }
    return;
}

void sub_145762be0(uint32_t a1, void *a2, struct s_145762be0_2 *a3)
{
    void *v1;
    struct s_145762be0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[48];

    sub_1453588a0(a3->f0x48_64, &local_b0);
    v1 = a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (a1 != 0) {
        sub_140240750(local_b0, &local_a0, a1, 1, 0);
        v2 = (struct s_145762be0_32 *)local_a0;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 24) {
                sub_145100c20(a3->f0x48_64, &local_a8);
                sub_1403839b0(v2, local_98, local_a8, 0);
                v3 = *(uint128_t *)local_98;
                v4 = *(uint32_u *)&local_98[12];
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = *(uint128_t *)&local_98[16];
                v7 = *(uint128_t *)&local_98[32];
                v8 = v_fadd32x4(v3, v3);
                v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
                v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
                v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
                *(uint128_t *)(a2 + 16) = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
                *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
                *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6);
            }
        }
    }
    return;
}
