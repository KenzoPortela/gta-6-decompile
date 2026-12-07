#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_14031fe80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031feb0.h"
#include "americas/src/sub_story/game/system/system_14031ff10.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"

void sub_1451d9de0(struct class_14646d8b0 *a1, struct s_1451da010_1 *a2, uint32_t a3)
{
    uint8_t v1, v2;
    struct s_1451d9de0_32 *v3, *v13;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v18, v19;
    void *v14;
    v256_t v17;
    uint8_t local_68[64];

    v1 = a1->f0x124_8;
    if (__builtin_expect(!!((v1 & 8) == 0), 1)) {
        return;
    }
    v2 = ((a1->f0x127_8 & 4) == 0) & (a1->f0x10_32 == a3 - 1);
    if (v2 == 1) {
        a1->f0xd8_64 = a1->f0xd0_64;
    }
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        ((struct class_1465f43f8 *)((struct class_1465f43f8 *)local_68))->ctor();
        v3 = (struct s_1451d9de0_32 *)sub_14031ff10(((struct s_14031ff10_0 *)(local_68)));
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v7 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(((char *)((void *)a2)) + 64)), v9, 0, 1, 2, 4);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v4), v9, 0, 1, 2, 5);
        v12 = v_shuffle32x4(v_fmul32x4(v7, v5), v9, 0, 1, 2, 6);
        *(uint128_t *)v3 = v10;
        *(uint128_t *)(((char *)((void *)v3)) + 16) = v11;
        *(uint128_t *)(((char *)((void *)v3)) + 32) = v12;
        *(uint128_t *)&v3->f0x30_32 = v10;
        *(uint128_t *)(((char *)((void *)v3)) + 64) = v11;
        *(uint128_t *)(((char *)((void *)v3)) + 80) = v12;
        *(uint64_u *)(((char *)((void *)v3)) + 96) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v3)) + 104) = 0;
        *(uint64_u *)(((char *)((void *)v3)) + 112) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)v3)) + 120) = 0x3f80000000000000;
        sub_14031fe80(((struct s_14031fe80_0 *)(local_68)));
        a1->f0xd0_64 = (uint64_t)v3;
    } else {
        v13 = (struct s_1451d9de0_32 *)sub_144e333d0(64, 4, 1, 2);
        a1->f0xd0_64 = (uint64_t)v13;
        v14 = ((char *)((void *)a2)) + 80;
        v15 = *(uint128_t *)v14;
        v16 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)(((char *)((void *)a2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)&local_68[16] = *(v256_u *)v14;
        *(v256_u *)local_68 = v17;
        v18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        *(uint128_t *)local_68 = v_fmul32x4(v16, *(uint128_u *)local_68);
        *(uint128_t *)&local_68[16] = v_fmul32x4(v16, *(uint128_u *)&local_68[16]);
        *(uint128_t *)&local_68[32] = v_fmul32x4(v16, *(uint128_u *)&local_68[32]);
        sub_144f14830(v13, ((struct s_144f14830_1 *)(local_68)));
        v13->f0x34_32 = a1->f0xfc_32;
        v13->f0x30_f32 = 1.0f / a1->f0xe8_f32;
        v13->f0x38_f32 = 1.0f / a1->f0xec_f32;
        v13->f0x3e_8 = a1->f0x11e_8;
        v13->f0x3f_8 = a1->f0x11f_8;
    }
    if (v2 == 0) {
        a1->f0xd8_64 = a1->f0xd0_64;
    }
    sub_1451da010(a1, a2);
    return;
}

void sub_1451da010(struct class_14646d8b0 *a1, struct s_1451da010_1 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v10;
    struct s_1451da010_32 *v2;
    void *v3;
    uint128_t v4, v6;
    uint8_t local_58[64];

    if (__builtin_expect(!!((a2->f0xb4_32 & 0x3e) == 46), 0)) {
        v1 = a2->f0xd0_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
        if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint16_t)v1 << 2)) & v2->f0x30_32) == 0) {
            v3 = (void *)v2->f0x0_64;
            if (v3 != NULL) {
                sub_1451da110(((struct s_140068c00_37 *)(*(uint64_u *)(((char *)(v3)) + (uint16_t)v1 * v2->f0x8_32 + 272))), ((struct s_140118050_0 *)(local_58)), v1 >> 18);
                v4 = v_ftosi_rtz32x4(v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)&local_58[48]));
                v5 = (uint32_t)(v4 >> 64) * 0x915f77f5;
                v6 = v_add32x4(v_mul32x4(v4, u128(0x915f77f5915f77f5, 0x915f77f5915f77f5)), u128(0x3c6ef35f3c6ef35f, 0x3c6ef35f3c6ef35f));
                v7 = v5 + 0x3c6ef35f;
                v8 = (uint32_t)v6 + (uint32_t)(v6 >> 32) * v7;
                v9 = v7 * v8 + (uint32_t)(v6 >> 32);
                v10 = v9 * v8 + (uint64_t)v5 + 0x3c6ef35f;
                a1->f0x108_32 = ((v10 >> 16) ^ v10) * ((v9 >> 16) ^ v9) + ((v8 >> 16) ^ v8);
            }
        }
    }
    return;
}
