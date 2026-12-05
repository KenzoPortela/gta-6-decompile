#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141085950.h"
#include "unsorted/140058f30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145024890.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/145307e30.h"
#include "unsorted/145509ca0.h"

void sub_141085950(uint8_t a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_141085950_32 *v2;
    uint64_t v4;
    uint32_t local_14;

    sub_1410859c0(&local_14, a1);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_141085950_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)v2->f0x99_8 & 7;
    if (v3 != 5) {
        if (v3 != 6) {
            return;
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v4 = 0;
    }
    sub_141085a00(v1, v4, (uint8_t)a2); return;
}

void sub_1410859c0(void *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint32_t local_14;

    if (a2 != 0) {
        v1 = 0x3fffff;
    } else {
        sub_145509ca0(&local_14);
        v2 = local_14;
        v1 = (~v2 & 0x3fffff) != 0 ? v2 : 0x3fffff;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141085a00(uint32_t a1, uint8_t a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v6, v9, v10, v13, v14;
    int16_t v3;
    uint32_t v4, v5, v7;
    struct s_1452d56f0_0 *v8;
    void *v11, *v12;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint16_t local_42;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_40 = a1;
    v1 = a2 != 0;
    if ((uint32_t)sub_145024890(*(uint32_u *)(v1 ? (uint64_t)&g_149265d14 : (uint64_t)&g_149266684), *(uint64_u *)(v1 ? (uint64_t)&g_149265d18 : (uint64_t)&g_149266688), a1) != -1) {
        return;
    }
    local_42 = 0;
    if (a3 != 0) {
        local_38 = 0;
        local_50 = (uint64_t)&local_38;
        local_58 = 0;
        local_60 = 1;
        local_3c = 0;
        v2 = (uint64_t)&local_3c;
    } else {
        local_38 = 0;
        local_50 = (uint64_t)&local_38;
        local_3c = 0;
        local_58 = 0;
        local_60 = 0;
        v2 = (uint64_t)&local_3c;
    }
    sub_1407a0f90(&local_42, &local_40, &g_14aaeb6ec, v2, 2, local_60, local_58, local_50);
    if ((uint8_t)sub_1453080e0(&local_42) == 0) {
        sub_1452d56f0(&local_42);
        return;
    }
    v3 = local_42;
    if (v3 < 0) {
        sub_1452d56f0(&local_42);
        return;
    }
    sub_140058f30(v1 ? (uint64_t)&g_149265d10 : (uint64_t)&g_149266680, a1);
    v4 = *(uint32_u *)&g_149268c4c;
    if (v4 == *(uint32_u *)&g_149268c48) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = sub_144d9c140(2, (uint64_t)v5 << 1);
        v7 = *(uint32_u *)&g_149268c4c;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_149268c50;
            v9 = (uint64_t)v7 << 1;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    v12 = (void *)v8 + v10;
                    *(uint16_u *)v11 = *(uint16_u *)v12;
                    *(uint16_u *)v12 = 0;
                }
                v10 = v10 + 2;
            } while (v9 != v10);
            do {
                sub_1452d56f0(v8);
                v8 = (void *)v8 + 2;
                v9 = v9 - 2;
            } while (v9 != 0);
        }
        v13 = *(uint64_u *)&g_149268c50;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint64_u *)&g_149268c50 = v6;
        *(uint32_u *)&g_149268c48 = v5;
        v14 = *(uint32_u *)&g_149268c4c;
    } else {
        v14 = v4;
        v6 = *(uint64_u *)&g_149268c50;
    }
    *(uint32_u *)&g_149268c4c = v14 + 1;
    if (v6 != 0) {
        *(uint16_u *)(v6 + ((uint64_t)(uint32_t)v14 << 1)) = v3;
        local_42 = 0;
    }
    sub_1452d56f0(&local_42);
    return;
}
