#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411da830.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140b28e70.h"
#include "americas/src/sub_story/game/audio/audio_140b29190.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void class_1465f9fd0::vf13(uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm2;
    uint8_t v1, v2;
    int16_t v3, v13;
    uint32_t v4;
    void *v5, *v6, *v8, *v14, *v15, *v17;
    double v7, v16;
    int32_t v9, v18;
    uint128_t v10, v19;
    v256_t v11, v12, v20, v21;
    uint8_t local_78[84];

    v1 = this->f0x1b2_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        sub_140b29190(this, __noarg, ((uint8_t)(a3)), a4);
        sub_1411daa00(this); return;
    }
    v3 = this->f0xb4_16;
    if (v3 == 0xffff) {
        v4 = a2;
    } else {
        v5 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = a2;
        } else {
            v6 = *(ptr_u *)(((char *)(v5)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v6 == NULL) {
                v4 = a2;
            } else {
                v7 = this->f0x30_f64;
                v8 = ((char *)(v6)) + v3 * *(uint32_u *)&g_14ab73a88;
                if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
                    v9 = this->f0x58_32;
                    v10 = insert128(xmm2, as_u64((double)(int64_t)(uint64_t)(v9 > -1 ? a2 - v9 : 0) * 0.001), 0, 64);
                } else {
                    v10 = 0;
                }
                sub_144ead240(v8, insert128(v10, as_u64(as_f64((uint64_t)v10) + v7), 0, 64));
                v11 = *(v256_u *)a3;
                v12 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_78[32] = v12;
                *(v256_u *)local_78 = v11;
                sub_144f1e2c0(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_78)));
                v2 = this->f0x1b2_8;
                v4 = a2;
                a4 = __clobbered_xmm3;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x1a8_32 == 0 && (v2 & 8) == 0), 1)) {
        return;
    }
    v13 = this->f0xb6_16;
    if (v13 == 0xffff) {
        return;
    }
    v14 = *(ptr_u *)&g_14ab73aa0;
    if (v14 == NULL) {
        return;
    }
    v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v15 != NULL) {
        v16 = this->f0x30_f64;
        v17 = ((char *)(v15)) + v13 * *(uint32_u *)&g_14ab73a88;
        if (__builtin_expect(!!((v2 & 0x10) != 0), 0)) {
            v18 = this->f0x58_32;
            v19 = insert128(a4, as_u64((double)(int64_t)(uint64_t)(v18 > -1 ? v4 - v18 : 0) * 0.001), 0, 64);
        } else {
            v19 = 0;
        }
        sub_144ead240(v17, insert128(v19, as_u64(as_f64((uint64_t)v19) + v16), 0, 64));
        v20 = *(v256_u *)a3;
        v21 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_78[32] = v21;
        *(v256_u *)local_78 = v20;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v17)), v4, ((struct s_144ddab50_2 *)(local_78)));
    }
    return;
}

void sub_1411daa00(struct class_1465f9fd0 *a1)
{
    float v1, v3;
    uint8_t v2;

    if (__builtin_expect(!!(a1->f0x1a8_32 != 0 && (a1->f0x1b2_8 & 8) == 0), 0)) {
        v1 = a1->f0x1a0_f32;
        if (!(1.0f > v1)) {
            v2 = 0;
            v3 = v1;
            if (v2 == 0) {
                if (!(v3 > 0.0f)) {
                    return;
                }
            }
            sub_140b28e70(a1, a1->f0x1af_8); return;
        }
    }
    sub_140b28e70(a1, a1->f0x1ae_8);
    if (__builtin_expect(!!(a1->f0x1a8_32 != 0), 0)) {
        v2 = (a1->f0x1b2_8 & 8) >> 3;
        v3 = a1->f0x1a0_f32;
        if (v2 == 0) {
            if (!(v3 > 0.0f)) {
                return;
            }
        }
        sub_140b28e70(a1, a1->f0x1af_8); return;
    }
    return;
}
