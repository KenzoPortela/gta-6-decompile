#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/peds/peds_1418bf7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/audio/audio_145084ac0.h"
#include "americas/src/sub_story/game/audio/audio_14558eae0.h"

int8_t sub_14127e140(struct s_14127e140_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0xf98_64 + 0x3dd8);
    sub_14127e200(a1, v1);
    sub_14127e310(a1, (void *)a1 + 4000, v1);
    sub_14127e1c0(a1);
    sub_14127e270(a1);
    sub_14127e390(a1);
    sub_14127e1b0(a1->f0xf98_64);
    return a1->f0xfd0_64 != 0;
}

void sub_14127e1b0(struct s_14127e1b0_0 *a1)
{
    uint64_t v1;

    v1 = atomic_add64((uint64_t)&a1->f0x3980_64, 1);
    return;
}

void sub_14127e1c0(struct s_14127e1c0_0 *a1)
{
    if (__builtin_expect(!!(sub_14055e110(a1->f0xf98_64 + 64) == 0), 0)) {
        *(uint8_t *)(a1->f0xf98_64 + 0x3a18) = 1;
    }
    return;
}

void sub_14127e200(struct s_14127e200_0 *a1, struct s_140846130_1 *a2)
{
    struct s_14127e200_32 *v1;

    v1 = (struct s_14127e200_32 *)a1->f0xf98_64;
    v1->f0x3a1c_32 = 1;
    a1->f0xfd0_64 = 0;
    v1->f0x3a18_8 = 0;
    *(v256_u *)((void *)a1 + 2288) = v256(0, 0, 0, 0);
    sub_143e1b7d0(a1, 1);
    sub_140b86340(a1, a2, (void *)a1 + 4000, (void *)a1 + 4024); return;
}

void sub_14127e270(struct s_14127e270_0 *a1)
{
    sub_14127e420(a1->f0xf98_64 + 4312);
    memset((void *)a1 + 272, 0, 1664);
    a1->f0x8c0_64 = a1->f0x7b0_64;
    a1->f0x8d0_64 = 0;
    a1->f0x8c8_64 = a1->f0x7b8_64;
    a1->f0x8d8_64 = 0;
    sub_14127e2e0(a1); return;
}

void sub_14127e2e0(struct s_14127e2e0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x108_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        do {
            sub_140847ef0(a1, v2);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_14127e310(struct s_14127e310_0 *a1, void *a2, void *a3)
{
    struct s_14127e310_32 *v1, *v2, *v3;
    uint8_t local_20[24];

    *(ptr_u *)local_20 = a2;
    *(ptr_u *)&local_20[8] = a3;
    v1 = (struct s_14127e310_32 *)a1->f0xf98_64;
    *(ptr_u *)&local_20[16] = v1;
    sub_145084ac0(v1, 1, local_20);
    v2 = (struct s_14127e310_32 *)a1->f0xf98_64;
    if (__builtin_expect(!!(v2->f0x3a20_64 != 0), 0)) {
        *(v256_u *)((void *)v2 + 0x3a38) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x3a20_64 = v256(0, 0, 0, 0);
        v3 = (struct s_14127e310_32 *)a1->f0xf98_64;
    } else {
        v3 = v2;
    }
    sub_1408481e0(v3, v2->f0x48_64, v2->f0x50_64); return;
}

void sub_14127e390(struct s_14127e390_0 *a1)
{
    uint64_t v1;

    *(uint32_u *)(a1->f0xf98_64 + 0x3a1c) = 0xffffffff;
    sub_14558eae0(a1);
    sub_1418bf7d0(a1, 0);
    v1 = *(uint64_u *)&g_14abce1a8 << 16;
    a1->f0xf91_8 = (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 == *(uint64_u *)&g_14abce188 + v1;
    a1->f0xf92_8 = v1 == *(uint64_u *)&g_14abce190;
    *(uint128_u *)((void *)a1 + 2304) = 0;
    sub_143e1b7d0(a1, 0); return;
}

void sub_14127e420(struct s_14127e420_0 *a1)
{
    int64_t v1, v4, v6, v8, v9, v12, v14, v16, v17, v21, v25, v27, v28, v29;
    struct s_14127e420_33 *v2, *v3, *v5;
    void *v7, *v15, *v22, *v23, *v24, *v26;
    struct s_14127e420_34 *v10, *v11, *v13;
    struct s_14127e420_35 *v18, *v19, *v20;
    uint8_t local_68[48];

    v1 = *(uint64_u *)(a1->f0x0_64 + 0x3990);
    *(uint128_t *)&local_68[32] = 0;
    v2 = (struct s_14127e420_33 *)a1->f0x28_64;
    v3 = NULL;
    while (v2 != NULL) {
        v4 = v2->f0x8_64;
        if (((uint8_t)v4 & 1) == 0) {
            if (((uint8_t)v4 & 2) == 0) {
                memset(((((uint64_t)v2 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8, 0, (v4 + v2->f0x20_64) >> 9);
            }
            v5 = (struct s_14127e420_33 *)v2->f0x0_64;
            *(ptr_u *)(v3 == NULL ? (uint64_t)&a1->f0x28_64 : (uint64_t)v3) = v5;
            a1->f0x470_64 = a1->f0x470_64 - 1;
            sub_14127e7e0(a1, v2);
            v2 = v5;
        } else {
            v6 = (v4 & 0xfffffffffffffffc) + v2->f0x20_64;
            v2->f0x8_64 = v4 & 0xfffffffffffffffe;
            v7 = (void *)v2 + v6;
            sub_1408481e0(a1->f0x0_64, v2, v7);
            v8 = v2->f0x20_64;
            v9 = (v2->f0x8_64 & 0xfffffffffffffffc) + v8;
            if (v9 > 0xf800) {
                *(uint64_u *)&local_68[32] = *(uint64_u *)&local_68[32] + ((v9 + 0xffff) & 0xffffffffffff0000);
            }
            if (v1 != 0) {
                ((fn_t)v1)((void *)v2 + v8, __noarg, v7);
            }
            v3 = v2;
            v2 = (struct s_14127e420_33 *)v2->f0x0_64;
        }
    }
    v10 = (struct s_14127e420_34 *)a1->f0x30_64;
    v11 = NULL;
    while (v10 != NULL) {
        v12 = v10->f0x8_64;
        if (((uint8_t)v12 & 1) == 0) {
            memset(((((uint64_t)v10 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8, 0, ((v12 & 0xfffffffffffffffc) + v10->f0x20_64) >> 9);
            v13 = (struct s_14127e420_34 *)v10->f0x0_64;
            *(ptr_u *)(v11 == NULL ? (uint64_t)&a1->f0x30_64 : (uint64_t)v11) = v13;
            a1->f0x470_64 = a1->f0x470_64 - 1;
            sub_14127e7e0(a1, v10);
            v10 = v13;
        } else {
            v14 = (v12 & 0xfffffffffffffffc) + v10->f0x20_64;
            v10->f0x8_64 = v12 & 0xfffffffffffffffe;
            v15 = (void *)v10 + v14;
            sub_1408481e0(a1->f0x0_64, v10, v15);
            v16 = v10->f0x20_64;
            v17 = (v10->f0x8_64 & 0xfffffffffffffffc) + v16;
            if (v17 > 0xf800) {
                *(uint64_u *)&local_68[32] = *(uint64_u *)&local_68[32] + ((v17 + 0xffff) & 0xffffffffffff0000);
            }
            if (v1 != 0) {
                ((fn_t)v1)((void *)v10 + v16, __noarg, v15);
            }
            v11 = v10;
            v10 = (struct s_14127e420_34 *)v10->f0x0_64;
        }
    }
    memset((void *)a1 + 64, 0, 1024);
    v18 = (struct s_14127e420_35 *)a1->f0x38_64;
    v19 = NULL;
    while (v18 != NULL) {
        if (__builtin_expect(!!(v18->f0x8_64 == 63), 0)) {
            v20 = (struct s_14127e420_35 *)v18->f0x0_64;
            v21 = v18->f0x18_8;
            *(ptr_u *)(v19 == NULL ? (uint64_t)&a1->f0x38_64 : (uint64_t)v19) = v20;
            sub_143e1c1d0(v18, 0x10000);
            sub_1418bfa70(v18, 0x10000);
            v22 = (void *)a1 + (v21 << 3);
            v23 = v22 + 1152;
            *(uint64_u *)v23 = *(uint64_u *)v23 - 1;
            v24 = v22 + 1120;
            *(uint64_u *)v24 = *(uint64_u *)v24 - 0x10000;
            v18 = v20;
        } else {
            v25 = 0;
            for (;;) {
                v26 = (void *)v18->f0x10_64;
                if (*(uint8_t *)(v26 + v25) == 0) goto continue_b22;
                v27 = v25;
                for (;;) {
                    if (v27 == 63) {
                        v28 = 64;
                        v27 = 63;
                        break;
                    }
                    v28 = v27 + 1;
                    if (*(uint8_t *)(v26 + v27 + 1) == 0) break;
                    v27 = v28;
                }
                sub_14127e770(a1, (void *)v18 + (v25 << 10), (v28 - v25) << 10, v18->f0x18_8);
                v25 = v27;
            continue_b22:
                if (v25 < 63) {
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            v29 = (uint64_t)local_68 + ((uint64_t)v18->f0x18_8 << 3) + 32;
            *(uint64_u *)v29 = *(uint64_u *)v29 - (v18->f0x8_64 << 10) + 0x10000;
            v19 = v18;
            v18 = (struct s_14127e420_35 *)v18->f0x0_64;
        }
    }
    a1->f0x4a0_64 = 0;
    a1->f0x4a8_64 = 0;
    a1->f0x450_64 = *(uint64_u *)&local_68[32];
    a1->f0x458_64 = *(uint64_u *)&local_68[40];
    return;
}

void sub_14127e770(void *a1, struct s_14127e770_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;

    a2->f0x8_64 = a3;
    v1 = ((uint32_t)a4 << 9) + (uint64_t)a1 + (a3 >> 10 << 3) + 64;
    *(ptr_u *)v1 = a2;
    a2->f0x0_64 = *(uint64_u *)v1;
    return;
}

void sub_14127e790(struct s_14127e790_0 *a1)
{
    struct s_14127e790_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_14127e790_32 *)a1->f0x0_64;
    if ((uint64_t)v1 < *(uint64_u *)&g_149dd7ca8 || (uint64_t)v1 > *(uint64_u *)&g_149dd7cb0) {
        return;
    }
    v2 = *(uint32_u *)&g_149dd7c94;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x50_64;
    v4 = *(ptr_u *)&g_149dd7c98;
    v5 = 0;
    while (v3 != *(uint64_u *)(v4 + (v5 << 3))) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    sub_143e205c0(a1); return;
}

void sub_14127e7e0(struct s_14127e7e0_0 *a1, struct s_14127e7e0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11;
    void *v8;

    v1 = a2->f0x20_64;
    v2 = a2->f0x8_64 & 0xfffffffffffffffc;
    a1->f0x440_64 = a1->f0x440_64 - v2;
    v3 = v1 + v2;
    if (__builtin_expect(!!(v3 > 0xf800), 0)) {
        v4 = (v3 + 0xffff) & 0xffffffffffff0000;
        sub_143e1c1d0(a2, v4);
        sub_1418bfa70(a2, v4);
        a1->f0x460_64 = a1->f0x460_64 - v4;
        a1->f0x490_64 = a1->f0x490_64 - 1;
        return;
    }
    v5 = v3 + 1023;
    v6 = v5 >> 10;
    v7 = (uint64_t)a2 & 0xffffffffffff0000;
    v8 = (void *)(v7 + 8);
    *(uint64_u *)v8 = *(uint64_u *)v8 + v6;
    v9 = (uint32_t)v5 & 0x1fc00;
    if (v3 != 0) {
        v10 = ((uint32_t)(uint64_t)a2 >> 10) & 0x3f;
        v11 = v6 + v10;
        do {
            *(uint8_t *)(*(uint64_u *)(v7 + 16) + v10) = 1;
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    sub_14127e770(a1, (uint64_t)a2 & 0xfffffffffffffc00, v9, *(uint8_t *)(v7 + 24)); return;
}
