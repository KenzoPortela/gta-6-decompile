#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b28e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b28e70(struct class_1465f9fd0 *a1, uint8_t a2)
{
    void *v1, *v16;
    uint64_t v2, v3, v4;
    int32_t v5, v6, v12;
    uint8_t v7, v8, v11;
    uint32_t v9, v13;
    struct s_140b28e70_34 *v10;
    double v14;
    uint128_t v15;
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    if ((a1->f0xf8_8 & 8) != 0) {
        return;
    }
    if (a1->f0x1ac_8 == a2 || a1->f0x1ad_8 == a2) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73aa0;
    v2 = 2 - (uint64_t)(((a1->f0x1b2_8 & 8) == 0) & (a1->f0x1a8_32 == 0));
    if (v1 == NULL) {
        v3 = 0;
        while (*(uint8_t *)((void *)a1 + v3 + 428) != 255) {
            v3 = v3 + 1;
            if (v2 == v3) {
                return;
            }
        }
    } else {
        v4 = (uint64_t)v1 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8;
        v3 = 0;
        while ((*(uint16_u *)((void *)a1 + (v3 << 1) + 180) != 0xffff && *(uint64_u *)v4 != 0) || *(uint8_t *)((void *)a1 + v3 + 428) != 255) {
            v3 = v3 + 1;
            if (v2 == v3) {
                return;
            }
        }
    }
    sub_144dd3330(*(uint32_u *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64 + ((uint64_t)a2 << 2) + 6), &local_dc);
    v5 = a1->f0x128_32;
    *(uint32_u *)&local_d8[40] = v5;
    if (v5 != 0) {
        memcpy(local_d8, (void *)a1 + 256, (int64_t)v5 << 2);
    }
    v6 = a1->f0x144_32;
    *(uint32_u *)&local_ac[24] = v6;
    if (v6 != 0) {
        memcpy(local_ac, (void *)a1 + 300, (int64_t)v6 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_ac[28] = a1->f0x148_64;
        if (v7 != 0) {
            *(uint64_u *)&local_ac[36] = a1->f0x150_64;
        } else {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[36] = a1->f0x150_64;
            if (v8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_ac[28] = a1->f0x148_64;
        *(uint64_u *)&local_ac[36] = a1->f0x150_64;
    }
    *(uint8_t *)&local_ac[44] = a1->f0x158_8;
    *(v256_u *)&local_ac[48] = *(v256_u *)((void *)a1 + 348);
    sub_14520fcb0(local_5c, (void *)a1 + 380);
    v9 = local_dc;
    *(uint128_u *)&local_5c[2] = *(uint128_u *)((void *)a1 + 382);
    *(uint32_u *)&local_5c[17] = a1->f0x18d_32;
    v10 = (struct s_140b28e70_34 *)sub_14528e0b0(v9, a1, (void *)a1 + 120, local_d8, 0);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = a1->f0x58_32;
        v13 = *(uint32_u *)(g_14aa31a7c + (((uint32_t)a1->f0x7f_8 & 0x1f) << 5));
        v10->f0x4c_32 = (uint32_t)sub_144f1e280(a1->f0x40_32, (uint32_t)v12, v13);
        v14 = a1->f0x30_f64;
        if ((a1->f0x1b2_8 & 0x10) != 0) {
            v15 = insert128(__clobbered_xmm2, as_u64((double)(int64_t)(uint64_t)(v12 > -1 ? v13 - v12 : 0) * 0.001), 0, 64);
        } else {
            v15 = 0;
        }
        sub_144ead240(v10, insert128(v15, as_u64(as_f64((uint64_t)v15) + v14), 0, 64));
        sub_144ed3190(a1, (uint8_t)v3, v10);
        v11 = 1;
    }
    v16 = (void *)a1 + v3;
    *(uint8_t *)(v16 + 432) = v11;
    *(uint8_t *)(v16 + 428) = a2;
    sub_144de1380(local_5c);
    return;
}
