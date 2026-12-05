#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ecad20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401ca7b0.h"

void sub_140ecad20(struct s_140ecad20_0 *a1)
{
    struct s_140ecad20_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_140ecad20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x10_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_140ecad20_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v6 = v1->f0x8_64;
    local_28 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (__builtin_expect(!!(((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_140ecad20_32 *)a1->f0x0_64;
            v6 = local_28;
        }
    }
    sub_140ecae20(&local_18, v1->f0x0_64, v6, local_20);
    *(uint64_u *)a1->f0x8_64 = local_18;
    return;
}

uint64_t sub_140ecae20(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v11;
    bool v2;
    uint8_t v7, v10;

    v1 = *(uint64_u *)a2;
    v2 = a4 == v1;
    *(uint64_u *)a2 = v2 ? a3 : v1;
    v3 = v2 ? a4 : v1;
    v4 = *(uint64_u *)&g_14abce178;
    if (v3 == a4) {
        if (((v4 + 0x1fffff >= a3) & (v4 <= a3)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)a2 - v5;
            if (__builtin_expect(!!((uint64_t)a2 >= v5 && v6 <= 0xffffff), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v4 = *(uint64_u *)&g_14abce178;
            }
        }
    }
    *(uint64_u *)a1 = v3;
    v7 = (v4 + 0x1fffff >= v3) & (v4 <= v3);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)a1 - v8;
        v10 = (uint64_t)a1 < v8;
        if (!(((v9 > 0xffffff) | v10) != 0)) {
            v11 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v11 + (v9 >> 9)) = 1;
        } else {
            v11 = (v3 & 0xffffffffffffff00) | v10;
        }
    } else {
        v11 = (v3 & 0xffffffffffffff00) | v7;
    }
    return v11;
}
