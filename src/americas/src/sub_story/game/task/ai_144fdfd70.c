#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fdfd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/task/ai_140133150.h"

void sub_144fdfd70(struct s_144fdfd70_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v3, *v19, *v20, *v21;
    uint64_t v2, v6, v9, v13, v18, v25, v28, v31, v33;
    uint128_t v4, v11, v29;
    bool v5, v12, v30;
    struct s_144fe0070_3 *v7, *v8, *v14, *v32;
    uint32_t v10, v15, v24, v26;
    int8_t v16, v23;
    struct s_144fdfd70_32 *v17;
    struct s_144fdfd70_33 *v22, *v27;

    v1 = (void *)a1 + 48;
    v2 = a2;
    for (;;) {
        v3 = v1 + (((uint32_t)v2 & 0x3f) << 5);
        v4 = *(uint128_t *)v3;
        v5 = v4 == 0;
        *(uint128_t *)v3 = v5 ? 0 : v4;
        v6 = v5 ? 0 : (uint64_t)v4;
        v7 = NULL;
        v8 = (struct s_144fe0070_3 *)(v5 ? 0 : (uint64_t)(v4 >> 64));
        for (;;) {
            v9 = (v6 >> 32) & 0xff;
            if (v9 != 0) break;
            if (v7 == v8) goto continue_b26;
            if ((uint8_t)a3 != 255) {
                v10 = a3;
            } else {
                v10 = (uint32_t)sub_144fdffd0(a1);
            }
            sub_144fe0070(a1, (uint8_t)v10, 1, v8, v7);
            a3 = v10;
            v7 = v8;
        continue_b26:
            v11 = *(uint128_t *)v3;
            v12 = v11 == (((uint128_t)(uint64_t)v8 << 64) | v6);
            *(uint128_t *)v3 = v12 ? (uint128_t)(((uint64_t)(uint8_t)a3 << 40) | (v6 & 0xff0000ffffffff) | 0x100000000) : v11;
            v13 = v12 ? v6 : (uint64_t)v11;
            v14 = (struct s_144fe0070_3 *)(v12 ? (uint64_t)v8 : (uint64_t)(v11 >> 64));
            if (__builtin_expect(!!(((v6 ^ v13) | ((uint64_t)v8 ^ (uint64_t)v14)) == 0), 1)) {
                return;
            }
            v6 = v13;
            v8 = v14;
        }
        v15 = (uint8_t)a3 != 255 ? (uint32_t)(uint8_t)a3 : (uint32_t)(v6 >> 40);
        if (v7 == v8) {
            v16 = v15;
        } else {
            if ((uint8_t)v15 != 255) {
                v16 = v15;
            } else {
                v16 = (uint8_t)sub_144fdffd0(a1);
            }
            sub_144fe0070(a1, v16, (uint32_t)v9 == 2, v8, v7);
        }
        if (v16 != 255) {
            v17 = *(ptr_u *)(v3 + 16);
            v18 = v16 - (uint32_t)a1->f0x8_8;
            v19 = (void *)a1->f0x10_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                do {
                    if (v17->f0x30_8 == 255) {
                        v17->f0x30_8 = v16;
                        v20 = v19 + (v18 << 2);
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                    }
                    v17 = (struct s_144fdfd70_32 *)v17->f0x38_64;
                } while (v17 != NULL);
                v19 = (void *)a1->f0x10_64;
            }
            if (*(uint32_u *)(v19 + (v18 << 2)) == 0) {
                sub_144fe0020(a1, v16);
            }
        }
        *(uint64_u *)(v3 + 16) = 0;
        v21 = v3 + 24;
        v22 = *(ptr_u *)v21;
        if (v22 != NULL) {
            for (;;) {
                v23 = v22->f0x30_8;
                v24 = v23 - (uint32_t)a1->f0x8_8;
                if (v24 < a1->f0xc_32) {
                    v25 = a1->f0x10_64 + ((uint64_t)v24 << 2);
                    v26 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v26 - 1;
                    if (v26 == 1) {
                        sub_144fe0020(a1, v23);
                    }
                }
                v27 = (struct s_144fdfd70_33 *)v22->f0x40_64;
                v22->f0x30_8 = 255;
                *(uint128_u *)((void *)v22 + 56) = 0;
                if (v27 == NULL) break;
                v22 = v27;
            }
        }
        *(uint64_u *)v21 = 0;
        v28 = (uint64_t)(uint32_t)(v2 + 64) | 0xff0000000000;
        for (;;) {
            v29 = *(uint128_t *)v3;
            v30 = v29 == (((uint128_t)(uint64_t)v8 << 64) | v6);
            *(uint128_t *)v3 = v30 ? (uint128_t)v28 : v29;
            v31 = v30 ? v6 : (uint64_t)v29;
            v32 = (struct s_144fe0070_3 *)(v30 ? (uint64_t)v8 : (uint64_t)(v29 >> 64));
            if (((v31 ^ v6) | ((uint64_t)v8 ^ (uint64_t)v32)) != 0) {
                v6 = v31;
                v8 = v32;
            } else {
                break;
            }
        }
        v33 = (v6 >> 48) & 0xff;
        if (v33 != 0) {
            SetEvent(*(uint64_u *)((void *)a1 + (v33 << 3) + 2088));
            v33 = __clobbered_r8;
        }
        v2 = (uint32_t)v2 + 1;
        a3 = (v33 & 0xffffffffffffff00) | 255;
    }
}

uint64_t sub_144fdffd0(struct s_144fdffd0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144fdffd0_32 *v3, *v5, *v6;
    struct s_144fdffd0_33 *v4, *v7;
    uint32_t v8;

    v1 = a1->f0x0_64;
    v2 = (void *)(v1 + ((uint64_t)a1->f0xc_32 << 4));
    v3 = *(ptr_u *)(v2 + 8);
    if (__builtin_expect(!!(v3 == v2), 0)) {
        v3 = *(ptr_u *)(v2 + 24);
    }
    v4 = (struct s_144fdffd0_33 *)v3->f0x0_64;
    v6 = v2 + 16;
    v5 = (struct s_144fdffd0_32 *)v3->f0x8_64;
    v5->f0x0_64 = (uint64_t)v4;
    v4->f0x8_64 = (uint64_t)v5;
    v7 = (struct s_144fdffd0_33 *)v6->f0x0_64;
    v3->f0x0_64 = (uint64_t)v7;
    v3->f0x8_64 = (uint64_t)v6;
    v6->f0x0_64 = (uint64_t)v3;
    v7->f0x8_64 = (uint64_t)v3;
    v8 = (uint32_t)(uint64_t)v3 - (uint32_t)v1;
    return ((uint64_t)(v8 >> 4) & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v8 >> 4) + a1->f0x8_8);
}

void sub_144fe0020(struct s_144fe0020_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v5, *v6;
    struct s_144fe0020_32 *v3;
    struct s_144fe0020_33 *v7;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 + ((a2 - (uint64_t)a1->f0x8_8) << 4);
    v3 = *(ptr_u *)v2;
    v4 = v2 + 8;
    v5 = *(ptr_u *)v4;
    *(ptr_u *)v5 = v3;
    v3->f0x8_64 = (uint64_t)v5;
    v6 = v1 + ((uint64_t)a1->f0xc_32 << 4);
    v7 = *(ptr_u *)v6;
    *(ptr_u *)v2 = v7;
    *(ptr_u *)v4 = v6;
    *(ptr_u *)v6 = v2;
    v7->f0x8_64 = (uint64_t)v2;
    return;
}

void sub_144fe0070(void *a1, uint8_t a2, uint8_t a3, struct s_144fe0070_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_144fe0070_3 *v2, *v3, *v4;
    bool v5;

    v1 = (void *)a5;
    if (a4 != v1) {
        v2 = NULL;
        for (;;) {
            v3 = (struct s_144fe0070_3 *)a4->f0x30_64;
            a4->f0x30_64 = (uint64_t)v2;
            if (v3 != v1) {
                v2 = a4;
                a4 = v3;
            } else {
                break;
            }
        }
        do {
            v4 = (struct s_144fe0070_3 *)a4->f0x30_64;
            v5 = v4 != NULL;
            sub_140133150(a1, a2, v5 | a3, a4);
            a4 = v4;
        } while (v5);
    }
    return;
}
