#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141741770.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/stats/stats_1418ad2c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

void class_1465f8f20::vf13(uint32_t a2, void *a3)
{
    int32_t v1, v12;
    uint32_t v2, v3, v14, v19;
    uint64_t v4, v6, v11;
    uint8_t v5, v9, v13;
    void *v7, *v8, *v10, *v17, *v18, *v20;
    uint8_t v15;
    uint16_t v16;
    v256_t v21, v22;
    uint8_t local_b4[3];
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[84];

    sub_141741a50(this, &local_9c, &local_a8);
    v1 = local_9c;
    if (v1 < 0) {
        return;
    }
    *(uint32_u *)&local_b0[4] = a2;
    this->f0x1a4_32 = v1;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_1411a55c0(((struct class_1465f9850 *)(this)), v2);
            sub_1418ad2c0(this, v2);
            v3 = v2 + 1;
            if ((uint32_t)v1 == v3) break;
            v2 = v3;
        }
    }
    sub_144ddb0d0(local_b4);
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    v5 = *(uint8_t *)v4;
    v6 = (uint64_t)(uint32_t)v5 << 1;
    sub_144ddb0e0(local_b4, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v6));
    *(uint8_t *)&local_b4[2] = 0;
    sub_144ddb0d0(local_b0);
    sub_144ddb0e0(local_b0, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
    *(uint8_t *)&local_b0[2] = 0;
    if (__builtin_expect(!!(this->f0x1ae_8 != 0), 0)) {
        v7 = ((char *)((void *)this)) + ((int64_t)((int32_t)this->f0x1a4_32 % 2) << 2);
        v8 = ((char *)(v7)) + 408;
        sub_140c40cf0(v8);
        v9 = *(uint8_t *)v4;
        v10 = ((char *)(v7)) + 410;
        v11 = (uint64_t)(uint32_t)v9 << 1;
        sub_144ddb0e0(v10, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v11));
        sub_144ddb0e0(local_b4, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v11));
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v11)), *(uint16_u *)v8);
        *(uint8_t *)&local_b4[2] = 1;
        sub_144ddb0e0(local_b0, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v11));
        sub_144ddb0e0(((void *)(v11 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)v10);
        *(uint8_t *)&local_b0[2] = 1;
        v12 = this->f0x1a0_32;
        if (v12 < 2) {
            v13 = v9;
        } else {
            v14 = this->f0x1a4_32 + 1;
            if (this->f0x1ad_8 != 1) {
                v15 = (int32_t)v14 < v12 ? v14 : 255;
            } else {
                v15 = v14 - (((v14 >> 31) + v14) & 0xfe);
            }
            this->f0x1ac_8 = v15;
            v13 = v9;
        }
    } else {
        v13 = v5;
    }
    v16 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v1 << 1) + 180);
    if (v16 != 0xffff) {
        v17 = *(ptr_u *)&g_14ab73aa0;
        if (v17 != NULL) {
            v18 = *(ptr_u *)(((char *)(v17)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v18 != NULL) {
                v19 = *(uint32_u *)&local_b0[4];
                v20 = ((char *)(v18)) + v16 * *(uint32_u *)&g_14ab73a88;
                *(uint32_u *)(((char *)(v20)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, v19);
                sub_144ead240(v20, local_a8);
                v21 = *(v256_u *)a3;
                v22 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = v22;
                *(v256_u *)local_98 = v21;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v20)), v19, ((struct s_144ddab50_2 *)(local_98)));
                v13 = *(uint8_t *)v4;
            }
        }
    }
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)v13 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_b0);
    sub_144ddb0c0(*(uint16_u *)local_b0);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v4 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_b4);
    sub_144ddb0c0(*(uint16_u *)local_b4);
    return;
}

void sub_141741a50(struct class_1465f8f20 *a1, void *a2, void *a3)
{
    double v1;
    int32_t v2, v3, v4, v5, v9, v10;
    uint32_t v6, v7;
    int64_t v8;
    uint8_t local_49;

    if (__builtin_expect(!!(a1->f0x1ad_8 == 1), 0)) {
        *(uint32_u *)a2 = 0;
        *(uint64_u *)a3 = 0;
    } else {
        v1 = a1->f0x30_f64;
        *(uint64_u *)a3 = 0;
        *(uint32_u *)a2 = 0;
        v2 = a1->f0x1a0_32;
        if (v2 < 1) {
            v3 = 0;
            v4 = v2;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                local_49 = 0;
                v7 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(*(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v5 << 1) + 180) * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8))), &local_49);
                if (v7 == -1) {
                    *(uint32_u *)a2 = 0;
                    v3 = 0;
                } else {
                    v8 = v7 + v6;
                    if (!((double)v8 * 0.001 >= v1) && local_49 != 1) goto continue_141741b53;
                    *(double_u *)a3 = f64_fma((double)(int64_t)(uint64_t)v6, -0.001, v1);
                    v3 = *(uint32_u *)a2;
                }
                v4 = a1->f0x1a0_32;
                goto L_b7;
            continue_141741b53:
                v9 = *(uint32_u *)a2 + 1;
                *(uint32_u *)a2 = v9;
                v10 = a1->f0x1a0_32;
                v5 = v9;
                v6 = v8;
            } while (v5 < v10);
            v3 = v9;
            v4 = v10;
        }
    L_b7:
        if (__builtin_expect(!!(v3 >= v4), 0)) {
            *(uint32_u *)a2 = 0xffffffff;
        }
    }
    return;
}
