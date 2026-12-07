#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c57f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"

void sub_1417c57f0(struct s_1417c57f0_0 *a1)
{
    struct s_1417c57f0_32 *v1;
    int64_t v2, v6, v10;
    uint64_t v3, v4, v9, v13;
    struct s_1417c57f0_33 *v5;
    void *v7, *v8, *v11, *v12;
    uint8_t local_28[8];

    if ((int32_t)a1->f0x484_32 < 1) {
        a1->f0x484_32 = 0;
        return;
    }
    v1 = (struct s_1417c57f0_32 *)a1->f0xb8_64;
    v2 = 0;
    do {
        v3 = a1->f0x488_64 + (v2 << 3);
        v4 = *(uint16_u *)v3;
        if (__builtin_expect(!!(a1->f0x6f4_8 == 0), 1)) {
            v5 = (struct s_1417c57f0_33 *)sub_1417c5910(a1->f0x670_32, a1->f0x678_64, *(uint32_u *)(v3 + 4));
            if (v5 != NULL) {
                if (v5->f0x12_16 != 0) {
                    sub_1417c5a00(v1->f0x1aa0_64, (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206), a1->f0x6b0_64, a1->f0x6ac_32, v5->f0x8_64);
                    goto continue_b6;
                }
                v7 = (void *)a1->f0x6b0_64;
                v6 = a1->f0x6ac_32;
                v8 = (void *)v1->f0x1aa0_64;
                v9 = (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206);
                *(uint8_t *)local_28 = 0;
                sub_1417c5af0(v8, v9, v7, v6, *(uint64_u *)local_28);
                goto continue_b6;
            }
        }
        v10 = a1->f0x6ac_32;
        v11 = (void *)a1->f0x6b0_64;
        v12 = (void *)v1->f0x1aa0_64;
        v13 = (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206);
        *(uint8_t *)local_28 = 1;
        sub_1417c5af0(v12, v13, v11, v10, *(uint64_u *)local_28);
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x484_32);
    a1->f0x484_32 = 0;
    return;
}

void *sub_1417c5910(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v11, v12, v13, v15, v17, v18, v19, v20;
    uint128_t v3, v4, v8;
    void *v7, *v10, *v14, *v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = a3 >> 7;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = v2;
    for (;;) {
        v6 = v5 & v1;
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v4));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a3) goto continue_1417c596c;
                if ((v12 | (v6 << 4)) == -1) {
                    return NULL;
                }
                for (;;) {
                    v13 = v2 & v1;
                    v14 = a2 + (uint64_t)v13 * 272;
                    v15 = movemask8x16(v_eq8x16(v4, *(uint128_u *)v14));
                    if (v15 == 0) goto continue_1417c59cd;
                    v16 = v14 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) == a3) {
                            return *(ptr_u *)(a2 + (uint64_t)(((v13 << 4) | v18) >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        }
                        v19 = (v17 - 1) & v17;
                        v17 = v19;
                    } while (v17 != 0);
                continue_1417c59cd:
                    v2 = v13 + 1;
                }
            continue_1417c596c:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_1417c5a00(void *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2, *v15, *v16, *v18;
    uint8_t v3;
    uint64_t v4, v5, v6, v9, v12, v13, v14, v17;
    uint32_t v7, v10;
    int32_t v8;
    int16_t v11;

    v1 = (void *)a5;
    if (a4 < 1) {
        return;
    }
    v2 = a1 + ((uint64_t)(a2 >> 6) << 3);
    v3 = ~(uint8_t)a2 & 0x3f;
    v4 = shl64(1, v3);
    v5 = (uint64_t)a2 * 544 + (uint64_t)a1;
    v6 = rol64(0xfffffffffffffffe, v3);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        if (v7 == 0) {
            v10 = *(uint32_u *)(v1 + ((int64_t)v8 << 2));
            v7 = 32;
            v8 = v8 + 1;
        }
        v11 = *(uint16_u *)(a3 + (v9 << 1));
        if ((uint32_t)v11 == a2) goto continue_1417c5a9a;
        v12 = (uint32_t)v11;
        v13 = (uint32_t)v11 >> 6;
        v14 = (uint64_t)1 << (~(uint8_t)v11 & 0x3f);
        if (__builtin_expect(!!(((uint8_t)v10 & 1) != 0), 0)) {
            v15 = (void *)(v5 + (v13 << 3));
            *(uint64_u *)v15 = *(uint64_u *)v15 | v14;
            v16 = v2 + v12 * 544;
            v17 = *(uint64_u *)v16 | v4;
        } else {
            v18 = (void *)(v5 + (v13 << 3));
            *(uint64_u *)v18 = *(uint64_u *)v18 & ~v14;
            v16 = v2 + v12 * 544;
            v17 = *(uint64_u *)v16 & v6;
        }
        *(uint64_u *)v16 = v17;
    continue_1417c5a9a:
        v7 = v7 - 1;
        v9 = v9 + 1;
        v10 = v10 >> 1;
    } while ((uint32_t)a4 != v9);
    return;
}

void sub_1417c5af0(void *a1, uint32_t a2, void *a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v6, v7, v11, v12;
    void *v4, *v9, *v10, *v14, *v15;
    int16_t v8, v13;

    v1 = a5;
    if (a4 < 1) {
        return;
    }
    v3 = (uint64_t)a2 * 544 + (uint64_t)a1;
    v2 = (uint32_t)a4;
    v4 = a1 + ((uint64_t)(a2 >> 6) << 3);
    v5 = ~(uint8_t)a2 & 0x3f;
    v6 = rol64(0xfffffffffffffffe, v5);
    if (v1 == 0) {
        v7 = 0;
        for (;;) {
            v8 = *(uint16_u *)(a3 + (v7 << 1));
            if ((uint32_t)v8 != a2) {
                v9 = (void *)(v3 + ((uint64_t)((uint32_t)v8 >> 6) << 3));
                *(uint64_u *)v9 = *(uint64_u *)v9 & rol64(0xfffffffffffffffe, ~(uint8_t)v8 & 0x3f);
                v10 = v4 + (uint64_t)(uint32_t)v8 * 544;
                *(uint64_u *)v10 = *(uint64_u *)v10 & v6;
            }
            v7 = v7 + 1;
            if (v2 == v7) {
                return;
            }
        }
    }
    v11 = shl64(1, v5);
    v12 = 0;
    do {
        v13 = *(uint16_u *)(a3 + (v12 << 1));
        if ((uint32_t)v13 != a2) {
            v14 = (void *)(v3 + ((uint64_t)((uint32_t)v13 >> 6) << 3));
            *(uint64_u *)v14 = *(uint64_u *)v14 | ((uint64_t)1 << (~(uint8_t)v13 & 0x3f));
            v15 = v4 + (uint64_t)(uint32_t)v13 * 544;
            *(uint64_u *)v15 = *(uint64_u *)v15 | v11;
        }
        v12 = v12 + 1;
    } while (v2 != v12);
    return;
}
