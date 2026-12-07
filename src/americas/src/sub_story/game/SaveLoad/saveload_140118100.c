#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/audio/audio_14066cfc0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/stats/stats_143811510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"

void sub_140118100(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_143811510_3 *v1;
    struct s_140118100_32 *v2;
    uint64_t v3, v7, v8, v14, v15, v29;
    uint32_t v4, v9, v16, v17, v18, v23, v30;
    void *v5, *v6, *v12, *v13, *v19;
    struct s_140118100_33 *v10;
    int32_t v11;
    uint128_t v20, v21, v22, v25, v26, v27, v28;
    struct s_140118100_35 *v24;
    struct s_144fc5850_0 *v31;
    uint8_t local_e8[16];
    uint8_t local_d8[120];

    v1 = (struct s_143811510_3 *)a6;
    v2 = *(ptr_u *)&g_1498f1470;
    v3 = (uint32_t)a3;
    if (v2 != NULL) {
        if ((uint32_t)a3 == 0) {
            v3 = 0;
        } else {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v4 = v2->f0x14_32;
                if (v4 == 0) goto L_b20;
                v5 = (void *)v2->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(v5 + v8);
                    v10 = v6 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == (uint32_t)a3) goto L_b17;
                    v8 = v8 + 4;
                } while (v7 != v8);
            } else {
                v11 = v2->f0x14_32 - 1;
                if (v11 < 0) goto L_b20;
                v12 = (void *)v2->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                do {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
                    v10 = v13 + v17;
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == (uint32_t)a3) goto L_b17;
                    if (v18 > (uint32_t)a3) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                } while ((int32_t)v14 <= (int32_t)v15);
            }
            goto L_b20;
        L_b17:
            if (v10 != NULL && v10->f0x19_8 == 1) {
                sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 48), local_d8);
                a2 = (uint32_t)a2;
                a3 = v3;
                v3 = *(uint32_u *)local_d8;
            }
        }
    }
L_b20:
    *(uint128_t *)local_e8 = 0;
    if ((uint8_t)sub_14066cfc0(local_e8, a2, a3, v1) != 0) {
        v19 = (void *)a7;
        v20 = *(uint32_u *)local_e8;
        v21 = *(uint32_u *)&local_e8[4];
        v22 = *(uint32_u *)&local_e8[8];
        v23 = a8;
        v24 = *(ptr_u *)&g_1498d79a8;
        v25 = *(uint128_t *)v19;
        v26 = *(uint128_t *)(v19 + 16);
        v27 = *(uint128_t *)(v19 + 32);
        v28 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v19 + 48));
        *(uint32_u *)local_d8 = v3;
        *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v28));
        *(uint16_u *)&local_d8[32] = 1287;
        *(uint64_u *)&local_d8[72] = 0;
        *(uint32_u *)&local_d8[84] = 0xffffffff;
        *(uint64_u *)&local_d8[88] = 0;
        *(uint32_u *)&local_d8[96] = 0x1010000;
        *(uint8_t *)&local_d8[100] = 1;
        *(uint64_u *)&local_d8[101] = 0;
        *(uint32_u *)&local_d8[109] = 0;
        *(uint32_u *)&local_d8[116] = 0x3f800000;
        *(uint32_u *)&local_d8[88] = v23;
        *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v26, 0, v_fmuladd32x4(0, v25, v27));
        *(uint32_u *)&local_d8[64] = 0x3f800000;
        v29 = a5;
        v30 = (uint32_t)(((uint64_t)a1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        v31 = *(ptr_u *)&g_14ab7ee48;
        *(uint32_u *)&local_d8[80] = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
        sub_14066d030(v31, a4, v29, local_d8);
    }
    return;
}
