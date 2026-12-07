#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/animation/animation_140e6c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f92b0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140c3ccd0_3 *a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v7, v10;
    int32_t v5, v6;
    uint8_t v8, v9;
    uint8_t local_d8[44];
    uint8_t local_ac[80];
    uint8_t local_5c[21];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, ((struct s_140140740_3 *)(a4)));
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = this->f0x38_64;
        v4 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        this->f0x100_32 = *(uint8_t *)(v4 + 13);
        this->f0x104_64 = *(uint64_u *)(v4 + 1);
        this->f0x110_8 = *(uint8_t *)v4;
        this->f0x11c_8 = (uint8_t)(((uint8_t)(v3 >> 40) & 3) - 1) < 2;
        this->f0x11d_8 = (v3 & 0xc0000000000) == 0x40000000000;
        v5 = a4->f0x28_32;
        *(uint32_u *)&local_d8[40] = v5;
        if (v5 != 0) {
            memcpy(local_d8, a4, (int64_t)v5 << 2);
        }
        v6 = a4->f0x44_32;
        *(uint32_u *)&local_ac[24] = v6;
        if (v6 != 0) {
            memcpy(local_ac, ((char *)((void *)a4)) + 44, (int64_t)v6 << 2);
        }
        v7 = a5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            if (v8 != 0) {
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
            } else {
                sub_1455db994();
                v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_ac[36] = a4->f0x50_64;
                if (v9 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_ac[28] = a4->f0x48_64;
            *(uint64_u *)&local_ac[36] = a4->f0x50_64;
        }
        *(uint8_t *)&local_ac[44] = a4->f0x58_8;
        *(v256_u *)&local_ac[48] = *(v256_u *)(((char *)((void *)a4)) + 92);
        sub_14520fcb0(local_5c, ((char *)((void *)a4)) + 124);
        *(uint128_u *)&local_5c[2] = *(uint128_u *)(((char *)((void *)a4)) + 126);
        *(uint32_u *)&local_5c[17] = a4->f0x8d_32;
        v10 = sub_14528e070((uint8_t)*(uint32_u *)(v4 + 9), ((struct class_1465f9120 *)(this)), a3, local_d8, v7);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v10)));
        if ((this->f0x38_64 & 0xc000000000) == 0x4000000000) {
            v2 = (uint32_t)sub_140e6c7e0(((struct s_1405b6780_0 *)(((char *)((void *)this)) + 288)), ((struct class_1465f9120 *)(this)), a3, ((struct s_140e6c7e0_3 *)(a4)), v7);
        } else {
            v2 = 0;
        }
        sub_144de1380(local_5c);
    }
    return v2;
}
