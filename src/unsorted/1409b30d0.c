#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14005c700.h"
#include "unsorted/140196350.h"
#include "unsorted/14025ec80.h"
#include "unsorted/141c14f90.h"
#include "unsorted/141d1b1f0.h"
#include "unsorted/142054e70.h"
#include "unsorted/142054f20.h"
#include "unsorted/143755e20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453e9ea0.h"
#include "unsorted/145d8cbb0.h"

int8_t sub_1409b30d0(struct s_1409b30d0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    local_48 = v1;
    local_38 = a2;
    if ((uint8_t)sub_1409b3160(&local_38, &local_48) != 0) {
        sub_1409b31b0(a1);
        a1->f0x0_64 = a2;
        if ((uint8_t)sub_1453e9ea0((uint32_t)a2, (uint32_t)(a2 >> 32)) == 0) {
            v2 = a2 >> 32;
        } else {
            sub_1409b3230(a2, a3);
            a2 = a1->f0x0_32;
            v2 = a1->f0x4_32;
        }
    } else {
        a2 = (uint32_t)v1;
        v2 = v1 >> 32;
    }
    return sub_1453e9ea0((uint32_t)a2, v2);
}

int8_t sub_1409b3160(void *a1, void *a2)
{
    uint128_t v1;
    int8_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    v2 = (uint8_t)sub_1409b3190(&local_18, &local_28) ^ 1;
    return v2;
}

int8_t sub_1409b3190(void *a1, void *a2)
{
    uint128_t xmm1;

    return (~v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_t *)a2, *(uint128_u *)a1)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

uint64_t sub_1409b31b0(struct s_1409b31b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1453e9ea0(a1->f0x0_32, a1->f0x4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1409b3200(a1->f0x0_64);
        return sub_1409b31f0(a1);
    }
    return v1;
}

uint64_t sub_1409b31f0(void *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    return 0xffffffff00000000;
}

void sub_1409b3200(uint64_t a1)
{
    sub_140004b40(&g_14ab444b8);
    sub_1409b3430(a1);
    sub_144d9dab0(&g_14ab444b8); return;
}

uint64_t sub_1409b3230(uint64_t a1, uint8_t a2)
{
    sub_140004b40(&g_14ab444b8);
    sub_1409b3270(a1, a2);
    return sub_144d9dab0(&g_14ab444b8);
}

void sub_1409b3270(uint64_t a1, uint8_t a2)
{
    struct s_142054f20_0 *v1;
    struct s_1409b3270_32 *v2;
    uint64_t v3, v4, v5, v7, v10, v11, v15;
    bool v6;
    void *v8, *v16;
    struct s_141c14f90_0 *v9;
    struct s_141c14f90_0 *v12;
    uint32_t v13, v14;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return;
    }
    local_48 = *(uint64_u *)&g_14ab444d8;
    local_38 = a1;
    if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_38, &local_48) != 0), 0)) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + (a1 >> 32 << 3));
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_148fdcd78;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                *(ptr_u *)((void *)v9 + 8) = (void *)v9 + 16;
                *(uint64_u *)v9 = 2;
                *(uint32_u *)((void *)v9 + 32) = 0x2d0000;
                *(uint8_t *)((void *)v9 + 36) = 0;
                v10 = (uint64_t)(uint32_t)(a1 >> 32) << 3;
                v11 = *(uint64_u *)&g_14ab44480 + v10;
                v12 = *(ptr_u *)v11;
                if ((void *)v12 != v9) {
                    *(ptr_u *)v11 = v9;
                    sub_141c14f90(v12);
                    v9 = NULL;
                }
                sub_141c14f90(v9);
                sub_143758580(&local_4c, (uint32_t)a1);
                v13 = local_4c;
                if ((~v13 & 0xfffffff) != 0) {
                    sub_141d1b1f0(*(uint64_u *)(*(uint64_u *)&g_14ab44480 + v10), v13);
                }
                v1 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v10);
                goto L_b15;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b15:
    if ((uint8_t)sub_142054f20(v1, a2) == 0) {
        return;
    }
    if ((uint8_t)sub_143756270((uint32_t)a1) != 0) {
        v14 = *(uint32_u *)&g_14ab4449c;
        if (__builtin_expect(!!(v14 == *(uint32_u *)&g_14ab44498), 0)) {
            sub_145d8cbb0((v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = *(uint32_u *)&g_14ab4449c;
        } else {
            v15 = v14;
        }
        v16 = *(ptr_u *)&g_14ab444a0;
        *(uint32_u *)&g_14ab4449c = v15 + 1;
        *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = a1;
    }
    return;
}

void sub_1409b3430(uint64_t a1)
{
    uint64_t v1, v3, v8, v9, v11, v12;
    struct s_142054e70_0 *v2;
    struct s_1409b3430_32 *v4;
    void *v5, *v7, *v13;
    uint32_t v6;
    uint128_t v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) == 0) {
        return;
    }
    local_78 = *(uint64_u *)&g_14ab444d8;
    local_68 = a1;
    if (__builtin_expect(!!((uint8_t)sub_1409b3190(&local_68, &local_78) != 0), 1)) {
        return;
    }
    v1 = a1 >> 32 << 3;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab44480 + v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_142054e70(v2) == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab44480 + v1;
    v4 = *(ptr_u *)v3;
    if (v4->f0x24_8 == 0) {
        sub_141c14f90(v4);
        *(uint64_u *)v3 = 0;
    }
    if ((uint8_t)sub_143756270((uint32_t)a1) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab444a0;
    v6 = *(uint32_u *)&g_14ab4449c;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v7 = v5 + v9;
            v10 = *(uint64_u *)v7;
            local_98 = a1;
            local_88 = v10;
            if ((uint8_t)sub_1409b3190(&local_88, &local_98) != 0) break;
            v9 = v9 + 8;
            if (v8 == v9) {
                return;
            }
        }
        if (__builtin_expect(!!(v8 - 8 != v9), 1)) {
            v11 = v9 + 8;
            do {
                v12 = *(uint64_u *)(v5 + v11);
                local_b8 = a1;
                local_a8 = v12;
                if ((uint8_t)sub_1409b3190(&local_a8, &local_b8) == 0) {
                    *(uint64_u *)v7 = v12;
                    v7 = v7 + 8;
                }
                v11 = v11 + 8;
            } while (v8 != v11);
        }
    }
    v13 = v5 + ((uint64_t)v6 << 3);
    if (v7 != v13) {
        memmove(v7, v13, ((uint64_t)*(uint32_u *)&g_14ab4449c << 3) + *(uint64_u *)&g_14ab444a0 - (uint64_t)v13);
        *(uint32_u *)&g_14ab4449c = *(uint32_u *)&g_14ab4449c - (uint32_t)(((uint64_t)v13 - (uint64_t)v7) >> 3);
    }
    return;
}
