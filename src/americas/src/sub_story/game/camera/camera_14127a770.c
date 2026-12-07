#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127a770.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1410e6690.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void sub_14127a770(struct s_14127a770_0 *a1, uint32_t a2, struct s_14127a8a0_2 *a3)
{
    uint32_t v1, v5, v6, v13, v18;
    void *v2, *v10, *v11, *v12, *v14, *v17, *v19;
    uint64_t v3, v7, v8, v9, v15, v16, v20, v21;
    uint8_t v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 1;
        v4 = (uint8_t)a2 & 0x1f;
        v5 = shl32(1, v4);
        v6 = rol32(0xfffffffe, v4);
        v7 = a2 >> 5;
        v8 = 0;
        do {
            v9 = *(uint64_u *)&g_14ab77bd8 + (uint64_t)*(uint16_u *)(v2 + v8) * 352;
            v10 = (void *)(v9 + (v7 << 2));
            v11 = v10 + 304;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v5;
            v12 = v10 + 320;
            *(uint32_u *)v12 = *(uint32_u *)v12 & v6;
            sub_14127a8a0(*(uint32_u *)(v9 + 28), *(uint64_u *)(v9 + 32), a3);
            v8 = v8 + 2;
        } while (v3 != v8);
    }
    v13 = a1->f0x34_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x38_64;
        v15 = (uint64_t)v13 << 1;
        v16 = 0;
        for (;;) {
            v17 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(v14 + v16) * 3) << 4) + *(uint64_u *)&g_14ab77c60);
            sub_14127aa80(v17, a2);
            sub_1410e6e60(v17, a2, 0);
            v16 = v16 + 2;
            if (v15 == v16) break;
        }
    }
    v18 = a1->f0x64_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x68_64;
        v20 = (uint64_t)v18 << 1;
        v21 = 0;
        do {
            sub_14127a770((uint64_t)*(uint16_u *)(v19 + v21) * 152 + *(uint64_u *)&g_14ab7a0a8, a2, a3);
            v21 = v21 + 2;
        } while (v20 != v21);
    }
    return;
}

void sub_14127a8a0(uint32_t a1, void *a2, struct s_14127a8a0_2 *a3)
{
    void *v1, *v9, *v12, *v27;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30;
    uint8_t v7;
    uint128_t v13;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 2);
    do {
        v2 = *(uint32_u *)a2;
        v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = v5 >> 7;
        v7 = (uint8_t)v5 & 0x7f;
        for (;;) {
            v8 = a3->f0x0_32;
            if (v8 != 0) {
                v9 = (void *)a3->f0x10_64;
                v10 = v8 - 1;
                v11 = v6 & v10;
                for (;;) {
                    v12 = v9 + (uint64_t)v11 * 80;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) != v2) goto continue_14127a9c0;
                            v17 = v8 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) goto break_b10;
                            v19 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v19 >> 4) * 80 + (v19 & 0xf)))) goto break_b10;
                                v20 = v19 + 1;
                                if (v17 == v20) goto break_b10;
                                v19 = v20;
                            }
                        continue_14127a9c0:
                            v21 = (v15 - 1) & v15;
                            v15 = v21;
                        } while (v15 != 0);
                    }
                    v22 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v22 != 0) break;
                    v11 = (v11 + 1) & v10;
                }
                v23 = a3->f0x4_32;
                if (v23 == v8 * 1392 / 100) {
                    v24 = v23;
                    goto continue_b13;
                }
                v25 = ctz32(v22);
                *(uint8_t *)(v12 + v25) = v7;
                a3->f0x4_32 = a3->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a3->f0x10_64;
                v28 = a3->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 80 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                *(uint32_u *)(v27 + (uint64_t)(v29 >> 4) * 80 + ((uint64_t)(v29 & 0xf) << 2) + 16) = v2;
                break;
            }
            v24 = 0;
        continue_b13:
            sub_1441c6750(a3, v24 << 1);
        }
    break_b10:
        a2 = a2 + 4;
    } while (a2 != v1);
    return;
}

int32_t sub_14127aa80(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v2 = a1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | v1;
    return v1;
}
