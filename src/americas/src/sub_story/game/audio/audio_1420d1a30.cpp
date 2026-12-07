#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1a30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/animation/animation_1407e0b30.h"
#include "americas/src/sub_story/game/audio/audio_140a2f580.h"
#include "americas/src/sub_story/game/audio/audio_140a2f970.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f7a60::vf13(uint32_t a2, struct s_14147e780_1 *a3, uint128_t a4)
{
    struct s_1420d1a30_2 *v1;
    void *v2, *v7, *v8, *v9, *v13, *v14, *v15;
    float v3;
    uint16_t v4, v12;
    uint8_t v5, v6;
    v256_t v10, v11, v16, v17;
    uint8_t local_98[84];

    if ((this->f0x38_64 & 0xc000000000) != 0x4000000000) {
        v1 = a3;
    } else {
        v2 = ((char *)((void *)this)) + 544;
        sub_1405b6780(((struct s_1405b6780_0 *)(v2)), a3, __noarg, a4);
        if (this->f0x21c_8 != 0) {
            v1 = (struct s_1420d1a30_2 *)__clobbered_r8;
            a4 = __clobbered_xmm3;
        } else {
            sub_1407e0b30(((struct s_1405b6780_0 *)(v2)));
            v1 = (struct s_1420d1a30_2 *)__clobbered_r8;
            a4 = __clobbered_xmm3;
        }
    }
    sub_140a2f580(this, __noarg, ((uint64_t)(v1)), a4);
    sub_140a2f970(this, a3, 0);
    v3 = a3->f0x0_f32;
    v4 = this->f0xb4_16;
    v5 = this->f0x7e_8;
    v6 = v5;
    if (v4 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)v5 * 0x8ad0 + 0x8ab8);
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v4 * *(uint32_u *)&g_14ab73a88;
                if ((~*(uint8_t *)(((char *)(v9)) + 254) & 3) != 0) {
                    sub_144ead240(v9, this->f0x30_64);
                    *(uint32_u *)(((char *)(v9)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                    v10 = *(v256_u *)(((char *)((void *)a3)) + 52);
                    a3->f0x0_f32 = v3 + this->f0x100_f32;
                    v11 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_98[52] = v10;
                    *(v256_u *)&local_98[32] = v11;
                    *(v256_u *)local_98 = *(v256_u *)a3;
                    sub_144f1e2c0(((struct class_1465f7e20 *)(v9)), a2, ((struct s_144ddab50_2 *)(local_98)));
                    v6 = this->f0x7e_8;
                }
            }
        }
    }
    v12 = this->f0xb6_16;
    if (v12 == 0xffff) {
        return;
    }
    v13 = *(ptr_u *)&g_14ab73aa0;
    if (v13 != NULL) {
        v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)v6 * 0x8ad0 + 0x8ab8);
        if (v14 != NULL) {
            v15 = ((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88;
            if ((~*(uint8_t *)(((char *)(v15)) + 254) & 3) != 0) {
                sub_144ead240(v15, this->f0x30_64);
                *(uint32_u *)(((char *)(v15)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                v16 = *(v256_u *)(((char *)((void *)a3)) + 52);
                a3->f0x0_f32 = v3 + this->f0x104_f32;
                v17 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)&local_98[52] = v16;
                *(v256_u *)&local_98[32] = v17;
                *(v256_u *)local_98 = *(v256_u *)a3;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v15)), a2, ((struct s_144ddab50_2 *)(local_98)));
            }
        }
    }
    return;
}
