#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145450160.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/audio/audio_140a2f580.h"
#include "americas/src/sub_story/game/audio/audio_140a2f970.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

int32_t class_1465f7a60::vf14(uint32_t a2, struct s_14147e780_1 *a3, uint128_t a4)
{
    struct class_1465f7a60 *self = this;
    uint64_t rax;
    uint128_t xmm0;
    uint128_t ymm0h;
    struct s_145450160_2 *v1;
    float v2;
    uint16_t v3, v14;
    uint8_t v4, v5, v6, v10, v15, v20;
    void *v7, *v8, *v9, *v16, *v18, *v19;
    v256_t v11, v12, v22, v23, v25, v26, v27;
    uint64_t v13, v17, v21;
    uint32_t v24, v28, v29;
    uint8_t local_98[84];

    if (self->f0x21c_8 != 0) {
        if ((self->f0x38_64 & 0xc000000000) == 0x4000000000) {
            sub_1405b6780(((struct s_1405b6780_0 *)(((char *)((void *)self)) + 544)), a3, __noarg, a4);
            v1 = (struct s_145450160_2 *)__clobbered_r8;
            a4 = __clobbered_xmm3;
        } else {
            v1 = a3;
        }
        sub_140a2f580(self, __noarg, ((uint64_t)(v1)), a4);
        ((void (*)(FD_ANYARGS))sub_140a2f970)(self, a3, 1,   &ymm0h,   &xmm0,   &rax);
    }
    v2 = a3->f0x0_f32;
    v3 = self->f0xb4_16;
    v4 = self->f0x7e_8;
    v5 = v4;
    if (v3 == 0xffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)v4 * 0x8ad0 + 0x8ab8);
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = ((char *)(v8)) + v3 * *(uint32_u *)&g_14ab73a88;
                v10 = *(uint8_t *)(((char *)(v9)) + 254) & 3;
                if (v10 != 2) {
                    v6 = v10 == 1;
                } else {
                    v11 = *(v256_u *)(((char *)((void *)a3)) + 52);
                    a3->f0x0_f32 = v2 + self->f0x100_f32;
                    v12 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_98[52] = v11;
                    *(v256_u *)&local_98[32] = v12;
                    *(v256_u *)local_98 = *(v256_u *)a3;
                    v13 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(v9, a2, local_98,   &ymm0h,   &xmm0);
                    v5 = self->f0x7e_8;
                    v6 = v13;
                }
            }
        }
    }
    v14 = self->f0xb6_16;
    if (v14 == 0xffff) {
        v15 = v6;
    } else {
        v16 = *(ptr_u *)&g_14ab73aa0;
        if (v16 == NULL) {
            v15 = v6;
        } else {
            v17 = (uint64_t)v5 * 0x8ad0;
            v18 = *(ptr_u *)(((char *)(v16)) + v17 + 0x8ab8);
            if (v18 == NULL) {
                v15 = v6;
            } else {
                v19 = ((char *)(v18)) + v14 * *(uint32_u *)&g_14ab73a88;
                v20 = *(uint8_t *)(((char *)(v19)) + 254) & 3;
                if (v20 != 2) {
                    v21 = (v17 & 0xffffffffffffff00) | (uint8_t)(v20 == 1);
                } else {
                    v22 = *(v256_u *)(((char *)((void *)a3)) + 52);
                    a3->f0x0_f32 = v2 + self->f0x104_f32;
                    v23 = *(v256_u *)(((char *)((void *)a3)) + 32);
                    *(v256_u *)&local_98[52] = v22;
                    *(v256_u *)&local_98[32] = v23;
                    *(v256_u *)local_98 = *(v256_u *)a3;
                    v21 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(v19, a2, local_98,   &ymm0h,   &xmm0);
                }
                v15 = (uint8_t)v21 | v6;
            }
        }
    }
    if (v15 == 0) {
        v24 = 0;
    } else {
        v24 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (self->f0x238_8 == 1) {
            self->f0x238_8 = 0;
            if (self->f0x21c_8 == 0) {
                v25 = concat256_128(ymm0h, xmm0);
                v26 = v_eq32x8(v25, v25);
                v27 = xor256(v_eq16x16(v26, *(v256_u *)&self->f0xb4_16), v26);
                v28 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v27, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v27)));
                v29 = v28 - 1;
                if ((uint16_t)(v28 ^ v29) > (uint16_t)v29) {
                    sub_145006230(((struct class_1465f9850 *)(self)));
                }
            }
        }
    }
    return v24;
}
