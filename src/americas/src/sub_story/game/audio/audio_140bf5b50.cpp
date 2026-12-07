#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bf5b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/network/network_1451298a0.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f7880::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t rbp;
    uint16_t v1, v8;
    void *v2, *v3, *v7, *v9, *v10, *v11;
    uint8_t v4;
    uint32_t v5, v6;
    v256_t v12, v13;
    uint8_t local_98[84];

    if ((this->f0x1eb_8 & 0x20) == 0) {
        sub_140bf5cf0(this, 0, ((uint8_t)(a3)), a4);
        v1 = this->f0xb4_16;
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14ab73aa0;
            if (v2 != NULL) {
                v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v3 != NULL) {
                    v4 = this->f0xfe_8;
                    v5 = ((uint32_t)v4 >> 4) & 3;
                    v6 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                    v7 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                    if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v7)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v4), v6, 0, v5) != 1) {
                        sub_1411a55c0(((struct class_1465f9850 *)(this)), 0); return;
                    }
                }
            }
        }
    }
    v8 = this->f0xb4_16;
    if (v8 == 0xffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14ab73aa0;
    if (v9 != NULL) {
        v10 = *(ptr_u *)(((char *)(v9)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v10 != NULL) {
            v11 = ((char *)(v10)) + v8 * *(uint32_u *)&g_14ab73a88;
            *(uint32_u *)(((char *)(v11)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
            sub_144ead240(v11, this->f0x30_64);
            v12 = *(v256_u *)a3;
            v13 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_98[32] = v13;
            *(v256_u *)local_98 = v12;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v11)), a2, ((struct s_144ddab50_2 *)(local_98)));
            if ((this->f0x1eb_8 & 8) == 0) {
                sub_145006230(((struct class_1465f9850 *)(this)));
            }
        }
    }
    return;
}

void sub_140bf5cf0(struct class_1465f7880 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1;
    int32_t v2, v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint8_t local_b0[44];
    uint8_t local_84[80];
    uint8_t local_34[21];

    if ((a1->f0x1eb_8 & 0x10) != 0) {
        return;
    }
    sub_14512a150(a1, local_b0, ((void *)(a3)), a4);
    v1 = *(uint32_u *)local_b0;
    a1->f0x144_32 = v1;
    if (v1 + 2 <= 2) {
        a1->f0x1eb_8 = a1->f0x1eb_8 | 0x10;
        return;
    }
    v2 = a1->f0x170_32;
    *(uint32_u *)&local_b0[40] = v2;
    if (v2 != 0) {
        memcpy(local_b0, ((char *)((void *)a1)) + 328, (int64_t)v2 << 2);
    }
    v3 = a1->f0x18c_32;
    *(uint32_u *)&local_84[24] = v3;
    if (v3 != 0) {
        memcpy(local_84, ((char *)((void *)a1)) + 372, (int64_t)v3 << 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_84[28] = a1->f0x190_64;
        if (v4 != 0) {
            *(uint64_u *)&local_84[36] = a1->f0x198_64;
        } else {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_84[36] = a1->f0x198_64;
            if (v5 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_84[28] = a1->f0x190_64;
        *(uint64_u *)&local_84[36] = a1->f0x198_64;
    }
    *(uint8_t *)&local_84[44] = a1->f0x1a0_8;
    *(v256_u *)&local_84[48] = *(v256_u *)(((char *)((void *)a1)) + 420);
    sub_14520fcb0(local_34, ((char *)((void *)a1)) + 452);
    *(uint128_u *)&local_34[2] = *(uint128_u *)(((char *)((void *)a1)) + 454);
    *(uint32_u *)&local_34[17] = a1->f0x1d5_32;
    v6 = ((uint64_t)(sub_14528e0b0(a1->f0x144_32, ((struct class_1465f9120 *)(a1)), ((struct s_140140740_2 *)(((char *)((void *)a1)) + 120)), local_b0, a2)));
    sub_144ed3190(((struct class_1465f9850 *)(a1)), 0, ((void *)(v6)));
    sub_144de1380(local_34);
    a1->f0x1eb_8 = a1->f0x1eb_8 | 0x10;
    return;
}
