#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d4f20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1425a29e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f9df0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v9;
    uint32_t v4, v5;
    struct s_1443d4f20_32 *v6;
    void *v7;
    int32_t v10;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    v4 = (uint32_t)sub_144e66270(*(uint32_u *)v3);
    if (v4 != 0xe38fcf16 && v4 != 0) {
        v5 = *(uint32_u *)v3;
        v6 = (struct s_1443d4f20_32 *)sub_14528e070((uint8_t)v5, ((struct class_1465f9120 *)(this)), a3, a4, v1);
        if (v6 == NULL) {
            v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v5) != 0 ? (uint32_t)1 : 15;
            return v2;
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v6);
        if ((v6->f0xf9_8 & 1) != 0) {
            if (v6->f0x9e_16 == 0 && v6->f0x8c_16 == 0 && v6->f0x84_32 == 0) {
                sub_144dde560(v6);
            }
        }
    }
    v7 = (void *)(v3 + 4);
    if (*(uint8_t *)v7 != 0) {
        v8 = 0;
        do {
            v9 = this->vt->vf9(this, *(uint32_u *)(v3 + (v8 << 2) + 5), 0, 0);
            v10 = this->f0x130_32;
            v8 = v8 + 1;
            this->f0x130_32 = v10 + 1;
            *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v10 << 3) + 272) = v9;
        } while (v8 < *(uint8_t *)v7);
    }
    *(uint32_u *)&g_149ce1088 = *(uint32_u *)&g_149ce1088 + 1;
    return 0;
}

int8_t class_1465f9df0::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    int32_t v1, v2;
    int64_t v3;
    void *v4, *v5, *v10, *v11, *v14;
    uint128_t v6;
    uint16_t v7;
    uint8_t v8, v9;
    v256_t v12, v13;
    uint64_t v15;
    uint8_t local_78[84];

    v1 = this->f0x130_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = a3;
        v2 = v1;
        do {
            v5 = *(ptr_u *)(((char *)((void *)this)) + (v3 << 3) + 272);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v5, ((uint64_t)(v4)), a4);
                v2 = this->f0x130_32;
                v4 = (void *)__clobbered_r8;
                a4 = __clobbered_xmm3;
            }
            *(uint32_u *)(((char *)((void *)this)) + (v3 << 2) + 256) = v6;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v7 = this->f0xb4_16;
    v8 = (this->f0x38_64 & 0xc0000000000) == 0x40000000000;
    v9 = v8;
    if (v7 != 0xffff) {
        v10 = *(ptr_u *)&g_14ab73aa0;
        if (v10 != NULL) {
            v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v11 != NULL) {
                v12 = *(v256_u *)a3;
                v13 = *(v256_u *)(((char *)(a3)) + 52);
                v14 = ((char *)(v11)) + v7 * *(uint32_u *)&g_14ab73a88;
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_78 = v12;
                *(v256_u *)&local_78[52] = v13;
                v15 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(v14, a2, local_78, 0x40000000000);
                v9 = (uint8_t)v15 | v8;
            }
        }
    }
    return v9;
}

void class_1465f9df0::vf15()
{
    uint16_t v1;
    void *v2, *v3;

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                sub_144de2690(((struct class_1465f7e20 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88)));
            }
        }
    }
    *(uint32_u *)&g_149ce1088 = *(uint32_u *)&g_149ce1088 - 1;
    return;
}
