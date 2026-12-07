#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1402e3aa0(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v9;
    uint64_t v2;
    struct s_1402e3aa0_33 *v5;
    struct s_1402e3aa0_32 *v6;

    v1 = a1->f0x68c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v2 << 2) + 1680);
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14ab5cff8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v4 ^ v8) > 0x1ffff) {
                v5 = NULL;
            } else {
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    v5 = NULL;
                } else {
                    v5 = (struct s_1402e3aa0_33 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
        }
        if (v5->f0x9_8 != 0 && v5->f0x4_16 == (uint16_t)a2 && v5->f0x6_8 == (uint8_t)(a2 >> 16) && (v5->f0x60_64 != 0 || v5->f0xa8_64 != 0)) {
            sub_1402e3b70(a1->f0x40_64, v5);
            v3 = a1->f0x68c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1402e3b70(void *a1, struct s_1402e3b70_1 *a2)
{
    uint32_t v1, v6, v7, v8, v12, v15;
    uint64_t v2, v3, v4, v9, v10, v13, v16;
    struct s_1402e3b70_32 *v5;
    uint8_t v11;
    void *v14, *v17;

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = a2->f0xa8_64;
        if (v3 != 0) {
            v4 = 120;
        L_b8:
            ((fn_t)v3)(((uint64_t)a2 + v4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        v3 = a2->f0xa8_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = 120;
            ((fn_t)v3)(((uint64_t)a2 + v4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = a2->f0xa8_64;
        if (v3 != 0) {
            v4 = 120;
            ((fn_t)v3)(((uint64_t)a2 + v4 + 15) & 0xfffffffffffffff0); return;
        }
        return;
    }
    v7 = v5->f0x30_32;
    v8 = v6 & v7;
    if (v8 == v7) {
        v9 = v5->f0x0_64;
        if (v9 != 0) {
            v10 = v9 + (uint32_t)v2 * v5->f0x8_32;
            v11 = a2->f0x8_8;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                if ((uint32_t)((uint64_t)v11 - 2) < 3) {
                    return;
                }
                if (v11 == 1) {
                    v12 = a2->f0x4_32;
                    v13 = (uint64_t)(uint32_t)(int16_t)v12 * 336;
                    v14 = *(ptr_u *)(a1 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v12 >> 16) * 72 + 16);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v14 + v13 + 88)))(v10, v14, v13, v8)   == 0) {
                        return;
                    }
                }
            } else {
                v15 = a2->f0x4_32;
                v16 = (uint64_t)(uint32_t)(int16_t)v15 * 336;
                v17 = *(ptr_u *)(a1 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v15 >> 16) * 72 + 16);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v17 + v16 + 88)))(v10, v17, v16, v8)   != 0) {
                    v3 = a2->f0x60_64;
                    if (v3 != 0) {
                        v4 = 16;
                        goto L_b8;
                    }
                    return;
                }
            }
        }
    }
    v3 = a2->f0xa8_64;
    if (v3 != 0) {
        v4 = 120;
        ((fn_t)v3)(((uint64_t)a2 + v4 + 15) & 0xfffffffffffffff0); return;
    }
    return;
}
