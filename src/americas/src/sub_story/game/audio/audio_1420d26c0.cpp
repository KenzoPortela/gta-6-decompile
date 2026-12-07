#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d26c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1465f7d30::vf16(uint64_t a2, uint64_t a3)
{
    void *v1, *v14, *v15, *v19;
    struct s_1420d26c0_33 *v2;
    uint64_t v3, v5, v6, v8, v9, v12, v20;
    int32_t v4, v7;
    uint8_t v10, v11, v18;
    uint16_t v13, v17;
    uint32_t v16;
    uint8_t local_e8[40];
    uint8_t local_c0[124];
    uint8_t local_44[21];

    if (this->f0x100_32 + 2 > 2) {
        this->f0xf9_8 = this->f0xf9_8 | 4;
        if ((uint8_t)a3 != 0) {
            return 0;
        }
        if (this->f0xb4_16 != 0xffff) {
            v1 = *(ptr_u *)&g_14ab73aa0;
            if (v1 != NULL && *(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            }
        }
        v2 = (struct s_1420d26c0_33 *)this->f0x108_64;
        if (v2 == NULL) {
            v3 = 10;
        } else {
            v4 = v2->f0x28_32;
            *(uint32_u *)&local_c0[40] = v4;
            if (v4 != 0) {
                v5 = (int64_t)v4 << 2;
                v6 = 0;
                do {
                    *(uint32_u *)(local_e8 + v6 + 40) = *(uint32_u *)(((char *)((void *)v2)) + v6);
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = v2->f0x44_32;
            *(uint32_u *)&local_c0[68] = v7;
            if (v7 != 0) {
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                do {
                    *(uint32_u *)(local_e8 + v9 + 84) = *(uint32_u *)(((char *)((void *)v2)) + v9 + 44);
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_c0[72] = v2->f0x48_64;
                if (v10 != 0) {
                    *(uint64_u *)&local_c0[80] = v2->f0x50_64;
                } else {
                    sub_1455db994();
                    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_c0[80] = v2->f0x50_64;
                    if (v11 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_c0[72] = v2->f0x48_64;
                *(uint64_u *)&local_c0[80] = v2->f0x50_64;
            }
            *(uint8_t *)&local_c0[88] = v2->f0x58_8;
            *(v256_u *)&local_c0[92] = *(v256_u *)(((char *)((void *)v2)) + 92);
            sub_14520fcb0(local_44, ((char *)((void *)v2)) + 124);
            *(uint128_u *)&local_44[2] = *(uint128_u *)(((char *)((void *)v2)) + 126);
            *(uint32_u *)&local_44[17] = v2->f0x8d_32;
            v12 = ((uint64_t)(sub_14528e0b0(this->f0x100_32, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_c0, 0)));
            sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v12)));
            this->f0x100_32 = 0xffffffff;
            sub_144de1380(local_44);
            v3 = 0;
        }
    } else {
        v13 = this->f0xb4_16;
        if (v13 == 0xffff) {
            return 9;
        }
        v14 = *(ptr_u *)&g_14ab73aa0;
        if (v14 == NULL) {
            return 9;
        }
        v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v15 == NULL) {
            return 9;
        }
        v16 = *(uint32_u *)&g_14ab73a88;
        sub_144ead240(((char *)(v15)) + v13 * v16, this->f0x30_64);
        v3 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(this->f0xb4_16 * v16 + *(uint64_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)this->f0xfe_8 >> 4) & 3)));
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        v17 = this->f0x224_16;
        if (v17 == 0xffff) {
            return v3;
        }
        v18 = this->f0x7e_8;
        v19 = *(ptr_u *)&g_14ab73aa0;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = v17 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v19)) + (uint64_t)v18 * 0x8ad0 + 0x8ab8);
        }
        sub_144dde700(((void *)(v20)), v18);
        this->f0x108_64 = 0;
        this->f0x224_16 = 0xffff;
        v3 = 1;
    }
    return v3;
}
