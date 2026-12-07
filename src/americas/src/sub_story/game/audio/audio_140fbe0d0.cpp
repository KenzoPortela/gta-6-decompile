#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fbe0d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe2a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

void class_1465f7790::vf13(uint32_t a2, struct s_144ddfe30_1 *a3)
{
    struct class_1465f7790 *self = this;
    uint128_t xmm0;
    uint128_t ymm0h;
    uint64_t v1, v9;
    uint16_t v2;
    void *v3, *v4, *v5;
    int32_t v6, v7, v8;
    v256_t v10, v11, v12, v13, v14;
    uint32_t v15, v16;
    uint8_t local_88[84];

    v1 = self->f0x18_64 + ((uint32_t)self->f0xfc_16 & 0x1ff) + 4;
    if (*(uint8_t *)v1 == 1) {
        ((void (*)(FD_ANYARGS))sub_140fbe2a0)(self, a3, ((char *)((void *)self)) + 256, ((char *)((void *)self)) + 260, ((char *)((void *)self)) + 264, ((char *)((void *)self)) + 268,   &ymm0h,   &xmm0);
    }
    v2 = self->f0xb4_16;
    if (v2 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
                if (self->f0x104_f32 > 0.0f) {
                    v6 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(v5)), 0);
                    if (v6 != -1) {
                        v7 = self->f0x100_32;
                        v8 = f32_to_i32_trunc((float)v6 * 0.01f * self->f0x104_f32);
                        self->f0x100_32 = v7 > v8 ? v7 : v8;
                    }
                }
                *(uint16_u *)(((char *)(v5)) + 158) = self->f0x10c_16;
                sub_144ead240(v5, insert128(0x3f50624dd2f1a9fc, as_u64(f64_fma((double)(int32_t)self->f0x100_32, 0.001, self->f0x30_f64)), 0, 64));
                v9 = sub_144f1e280(self->f0x40_32, self->f0x58_32, a2);
                *(uint32_u *)(((char *)(v5)) + 76) = (uint32_t)v9 + self->f0x108_32;
                v10 = *(v256_u *)a3;
                v11 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)&local_88[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_88[32] = v11;
                *(v256_u *)local_88 = v10;
                ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v5, a2, local_88,   &ymm0h,   &xmm0);
            }
        }
    }
    if (*(uint8_t *)v1 != 2) {
        v12 = concat256_128(ymm0h, xmm0);
        v13 = v_eq32x8(v12, v12);
        v14 = xor256(v_eq16x16(v13, *(v256_u *)&self->f0xb4_16), v13);
        v15 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v14, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v14)));
        v16 = v15 - 1;
        if ((uint16_t)(v15 ^ v16) > (uint16_t)v16) {
            sub_145006230(((struct class_1465f9850 *)(self)));
        }
    }
    return;
}
