#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_144fd29e0(void *a1, struct s_144fd29e0_1 *a2)
{
    uint64_t v1, v5, v6, v8, v13, v16, v17, v19, v21;
    void *v2, *v9, *v14, *v20;
    uint32_t v3, v4, v10, v11, v15;
    uint16_t v7, v18;
    uint8_t v12;

    v1 = a2->f0x8_64 & 0xfffffffffffffffc;
    v2 = (void *)(v1 + 24);
    v3 = *(uint8_t *)(v1 + 11) + (uint32_t)*(uint8_t *)(v1 + 10);
    v4 = v3;
    while (v4 != 0) {
        v5 = *(uint32_u *)v2 & 0x7ff;
        v6 = (uint64_t)a1 + (v5 << 1) + 0x6200;
        v7 = *(uint16_u *)v6;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            *(uint16_u *)v6 = 0;
            v8 = (uint64_t)a1 + (v5 << 3) + 64;
            v9 = (void *)sub_144d9f1f0(a1, v5, *(uint64_u *)v8, v7);
            *(ptr_u *)v8 = v9;
        } else {
            v9 = *(ptr_u *)(a1 + (v5 << 3) + 64);
        }
        sub_144fd2b30(a2, v2, v9);
        v2 = v2 + 4;
        v4 = v4 - 1;
    }
    v10 = *(uint8_t *)(v1 + 13) + (uint32_t)*(uint8_t *)(v1 + 12);
    v11 = v10;
    while (v11 != 0) {
        sub_144fd2be0(a2, v2, *(uint64_u *)(a1 + ((uint64_t)(*(uint32_u *)v2 & 0x7ff) << 3) + 0x39c0));
        v2 = v2 + 4;
        v11 = v11 - 1;
    }
    v12 = *(uint8_t *)(v1 + 15);
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    do {
        v14 = v2 + (v13 << 2);
        v15 = *(uint32_u *)v14;
        v16 = v15 & 0x7ff;
        v17 = (uint64_t)a1 + (v16 << 1) + 0x70c0;
        v18 = *(uint16_u *)v17;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            *(uint16_u *)v17 = 0;
            v19 = (uint64_t)a1 + (v16 << 3) + 0x5540;
            v20 = (void *)sub_144d9f500(a1, v16, *(uint64_u *)v19, v18);
            *(ptr_u *)v19 = v20;
            v21 = *(uint32_u *)v14;
        } else {
            v21 = v15;
            v20 = *(ptr_u *)(a1 + (v16 << 3) + 0x5540);
        }
        sub_144fd2b40(a2->f0x10_64, v21, v20);
        v13 = v13 + 1;
    } while (v12 != (uint32_t)v13);
    return;
}

void sub_144fd2b30(struct s_144fd2b50_0 *a1, void *a2, void *a3)
{
    sub_144fd2b50(a1, a2, a3); return;
}

void sub_144fd2b40(void *a1, uint32_t a2, void *a3)
{
    sub_144fd2bf0(a1, a2, a3); return;
}

void sub_144fd2b50(struct s_144fd2b50_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;
    struct s_144fd2b50_32 *v6;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(uint32_u *)a2;
        v2 = (void *)g_1475e7540 + ((uint64_t)((int16_t)v1 > -1 ? (v1 >> 12) & 3 : 4) << 3);
        v3 = v1;
    } else {
        v3 = *(uint32_u *)a2;
        v2 = a3 + 24;
    }
    v4 = *(ptr_u *)v2;
    v5 = (void *)(((v3 >> 16) & 0x3ff) * *(uint32_u *)&g_1475e7000 + a1->f0x10_64);
    v6 = *(ptr_u *)&g_148759d00;
    if (__builtin_expect(!!(v6->f0x18_8 != 0), 0)) {
        VCALL(v6, 24)(v6, 1, v5, v4, 0);
    } else {
        *(uint128_u *)v5 = *(uint128_u *)v4;
        *(uint128_u *)(v5 + 16) = *(uint128_u *)(v4 + 16);
    }
    return;
}

void sub_144fd2be0(struct s_144fd2c60_0 *a1, void *a2, void *a3)
{
    sub_144fd2c60(a1, a2, a3); return;
}

void sub_144fd2bf0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;
    struct s_144fd2bf0_32 *v3;

    v1 = *(ptr_u *)(a3 != NULL ? (uint64_t)a3 + 56 : (uint64_t)&g_1475e7598);
    v2 = a1 + ((a2 >> 16) & 0x3ff) * *(uint32_u *)&g_1475e7000;
    v3 = *(ptr_u *)&g_148759d00;
    if (__builtin_expect(!!(v3->f0x18_8 != 0), 0)) {
        VCALL(v3, 24)(v3, 1, v2, v1, 0);
    } else {
        *(uint128_u *)v2 = *(uint128_u *)v1;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v1 + 16);
    }
    return;
}

void sub_144fd2c60(struct s_144fd2c60_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;
    struct s_144fd2c60_32 *v6;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(uint32_u *)a2;
        v2 = (void *)g_1475e7570 + ((uint64_t)((int16_t)v1 > -1 ? (v1 >> 12) & 3 : 4) << 3);
        v3 = v1;
    } else {
        v3 = *(uint32_u *)a2;
        v2 = a3 + 24;
    }
    v4 = *(ptr_u *)v2;
    v5 = (void *)(((v3 >> 16) & 0x3ff) * *(uint32_u *)&g_1475e7000 + a1->f0x10_64);
    v6 = *(ptr_u *)&g_148759d00;
    if (__builtin_expect(!!(v6->f0x18_8 != 0), 0)) {
        VCALL(v6, 24)(v6, 1, v5, v4, 0);
    } else {
        *(uint128_u *)v5 = *(uint128_u *)v4;
        *(uint128_u *)(v5 + 16) = *(uint128_u *)(v4 + 16);
    }
    return;
}
