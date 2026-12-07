#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523af50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_1431b77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14522de10.h"

void sub_14523af50(struct s_14523af50_0 *a1, struct s_14523af50_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v3, v4, v5, v7, v8;
    void *v2, *v9, *v10;
    uint64_t v6;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a1->f0x3d_8;
    v4 = a1->f0x54_8;
    a1->f0x3d_8 = v3 | 0x10;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v5 = v4;
        v6 = (a3 & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)((v4 & 8) == 0) == (uint8_t)a3) {
            v7 = (uint8_t)a3 << 3;
            v8 = (v4 & 0xf7) | v7;
            a1->f0x54_8 = v8;
            a3 = (a3 & 0xffffffffffffff00) | v7;
            v5 = v8;
        } else {
            v5 = v4;
        }
        v6 = (a3 & 0xffffffffffffff00) | ((*(uint8_t *)(a2->f0x28_64 + 2760) >> 7) | a4);
    }
    v9 = (void *)a1 + 64;
    v10 = (void *)a1 + 40;
    *(uint8_t *)v2 = ((v3 ^ v5) & 1) == 0 ? (uint32_t)(((v3 >> 2) ^ (v5 >> 1)) & 1) : 1;
    ((void (*)(FD_ANYARGS))sub_14523b000)(a1, v1, v6, __noarg);
    sub_14523b0a0(v9, v10); return;
}

void sub_14523b000(struct s_14523b000_0 *a1, uint8_t a2, uint8_t a3)
{
    bool v1;
    uint128_t v2;
    float v3;

    v1 = a2 == 4;
    a1->f0x3d_8 = (a1->f0x3d_8 & 0xdf) | (v1 << 5);
    if (((*(uint8_t *)&g_146b55c5d > a2) | a3) != 0) {
        sub_14523b080(a1); return;
    }
    if (*(uint8_t *)&g_146b55c5c == 0) {
        sub_14523b080(a1); return;
    }
    v2 = *(uint32_u *)&g_1478a9984;
    if (!v1) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v3 = as_f32((uint32_t)v2) + a1->f0x38_f32;
    a1->f0x38_32 = ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    return;
}

void sub_14523b080(struct s_14523b080_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x3d_8 & 0x20) == 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    a1->f0x38_32 = v1;
    return;
}

void sub_14523b0a0(struct s_14523b0a0_0 *a1, struct s_14523b0a0_1 *a2)
{
    uint8_t v1, v2, v3, v14, v22;
    uint32_t v4, v5, v6, v8;
    void *v7;
    uint64_t v9, v10, v11, v13, v15, v16, v17, v18, v21, v23, v24, v25;
    struct s_14523b0a0_32 *v12;
    v256_t v19, v20;

    a1->f0x10_32 = a2->f0x10_32;
    v1 = (a1->f0x14_8 & 0xfe) | (a2->f0x15_8 & 1);
    a1->f0x14_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x15_8 >> 1) & 2);
    v3 = (v2 & 0xfb) | ((a2->f0x15_8 << 1) & 4);
    a1->f0x14_8 = v2;
    a1->f0x14_8 = v3;
    v4 = a2->f0x4_32;
    v5 = a1->f0x4_32;
    if (__builtin_expect(!!(v5 < v4), 0)) {
        if (__builtin_expect(!!(a1->f0x0_32 >= v4), 0)) {
            v6 = v5;
            v7 = (void *)a1->f0x8_64;
        } else {
            v7 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6));
            v8 = a1->f0x4_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                memcpy(v7, a1->f0x8_64, ((uint64_t)v8 << 5) + ((uint64_t)v8 << 6));
            }
            v9 = a1->f0x8_64;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = v4;
            v6 = a1->f0x4_32;
        }
        if (v6 != v4) {
            v10 = v6;
            v11 = (v10 << 5) + (v10 << 6);
            v12 = v7 + v11;
            v13 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6) - v11;
            do {
                if (v12 != NULL) {
                    v12->f0x48_16 = 0;
                    *(uint128_u *)v12 = 0;
                    v12->f0x10_16 = 0;
                    *(uint128_u *)((void *)v12 + 24) = 0;
                    v12->f0x28_16 = 0;
                    *(uint128_u *)((void *)v12 + 48) = 0;
                    v12->f0x40_16 = 0;
                    v12->f0x4a_8 = v12->f0x4a_8 & 0xe0;
                    v12->f0x4b_8 = (v12->f0x4b_8 & 8) + 1;
                    v12->f0x50_64 = 0;
                    v12->f0x58_8 = v12->f0x58_8 & 0xfe;
                }
                v12 = (void *)v12 + 96;
                v13 = v13 - 96;
            } while (v13 != 0);
        }
        a1->f0x4_32 = v4;
    } else if (v4 == 0) {
        v14 = v3;
        a1->f0x14_8 = v14 & 0xcf;
        return;
    }
    v15 = 0;
    v16 = 0;
    v17 = v4;
    do {
        v18 = a2->f0x8_64 + v15;
        v19 = *(v256_u *)v18;
        v20 = *(v256_u *)(v18 + 32);
        v21 = a1->f0x8_64 + v16;
        *(v256_u *)(v21 + 48) = *(v256_u *)(v18 + 48);
        *(v256_u *)(v21 + 32) = v20;
        *(v256_u *)v21 = v19;
        *(uint64_u *)(a1->f0x8_64 + v16 + 80) = 0;
        v15 = v15 + 80;
        v16 = v16 + 96;
        v17 = v17 - 1;
    } while (v17 != 0);
    v22 = a1->f0x14_8;
    if (__builtin_expect(!!((v22 & 0x10) == 0), 1)) {
        v14 = v22;
        a1->f0x14_8 = v14 & 0xcf;
        return;
    }
    v23 = 88;
    v24 = v4;
    do {
        v25 = a1->f0x8_64 + v23;
        *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfe;
        v23 = v23 + 96;
        v24 = v24 - 1;
    } while (v24 != 0);
    v14 = a1->f0x14_8;
    a1->f0x14_8 = v14 & 0xcf;
    return;
}
