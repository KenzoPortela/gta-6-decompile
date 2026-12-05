#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d31c90.h"
#include "unsorted/140040120.h"
#include "unsorted/14034c4e0.h"
#include "unsorted/14042a1f0.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/14182b240.h"
#include "unsorted/141b7bdd0.h"
#include "unsorted/141fc53d0.h"
#include "unsorted/142b08d60.h"

int8_t sub_140d31c90(void)
{
    sub_140d31ca0();
    return 1;
}

void sub_140d31ca0(void)
{
    uint64_t v1, v2, v7;
    struct s_140d31ca0_32 *v3;
    uint16_t v4;
    uint32_t v5;
    void *v6, *v9;
    int32_t v8, v10;
    uint32_t local_2c;
    uint64_t local_28;

    if (*(uint16_u *)&g_14ab7eae0 == 0) {
        *(uint16_u *)&g_14ab7eae0 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14ab7ead8 + (v1 << 3));
        local_28 = v2;
        if (__builtin_expect(!!((v2 >> 40) & 1), 0)) {
            sub_142b0c180(&local_28);
        }
        local_2c = 0;
        v3 = (struct s_140d31ca0_32 *)sub_140d31d90((uint32_t)v2);
        if (v3 == NULL) goto continue_140d31d3f;
        v4 = v3->f0x8_16;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            v7 = 0;
            v8 = 0xffffffff;
            v5 = 0;
            do {
                v9 = v6 + v7;
                v10 = *(uint32_u *)(v9 + 20);
                if (v10 > v8) {
                    v8 = v10;
                    v5 = *(uint32_u *)(v9 + 8);
                }
                v7 = v7 + 28;
            } while ((uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4 != v7);
        }
        local_2c = v5;
    continue_140d31d3f:
        sub_140d31e70(&local_28, &local_2c, (uint8_t)((uint32_t)(v2 >> 32) & 1));
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_14ab7eae0);
    *(uint16_u *)&g_14ab7eae0 = 0;
    return;
}

void *sub_140d31d90(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = *(uint32_u *)&g_14ab7eae8;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14ab7eaf0;
    } else {
        v3 = *(ptr_u *)&g_14ab7eaf0;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = v3 + (uint64_t)v6 * 400;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) == a1) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 == -1;
                        return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 == -1;
    return (void *)(v12 ? 0 : (v12 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}

void sub_140d31e70(void *a1, void *a2, uint8_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_140d31e70_32 *v3;
    struct s_140d31e70_33 *v5;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (void *)sub_141fc53d0(a1, local_38, local_48);
    if (v1 == NULL) {
        sub_142b0c180(a1); return;
    }
    v2 = *(uint32_u *)a2;
    if (v2 == 0) {
        VCALL(v1, 8)(v1, &local_4c);
        if (local_4c == 0) {
            return;
        }
    } else {
        local_4c = v2;
    }
    if ((uint8_t)VCALL(v1, 4)(v1, &local_4c)   == 0) {
        return;
    }
    v3 = (struct s_140d31e70_32 *)sub_14182b240(a1, v1);
    if (v3 == NULL) {
        return;
    }
    sub_142b0c290(v3, &local_4c, a3);
    if ((uint8_t)sub_142b0c410(v3) != 0) {
        sub_141b7bdd0(v3);
        return;
    }
    if (v3->f0x140_64 != 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab7eb48;
    if (((v4 == v3) | (v3->f0x138_64 != 0)) != 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab7eb50;
    if (v5 == NULL) {
        *(ptr_u *)&g_14ab7eb50 = v3;
    } else {
        v5->f0x138_64 = (uint64_t)v3;
        v3->f0x140_64 = (uint64_t)v5;
        *(ptr_u *)&g_14ab7eb50 = v3;
        if (v4 != NULL) {
            *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab7eb48 = v3;
    *(uint64_u *)&g_14ab7eb58 = *(uint64_u *)&g_14ab7eb58 + 1;
    return;
}
