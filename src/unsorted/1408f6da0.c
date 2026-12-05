#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1453c7fe0.h"

void sub_1408f6da0(struct s_1408f6da0_0 *a1, int32_t a2, struct s_1408f6da0_2 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = a5;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!((a3->f0x14_8 & 1) == 0), 0)) {
        v2 = a3->f0x10_32;
        if ((*(uint8_t *)(a3->f0x20_64 + 108) & 1) == 0) {
            v3 = (uint64_t)a3 + a4 * v2 + 40;
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (void *)a1 + a2 * a1->f0x10_32 + 40;
            if (__builtin_expect(!!(v3 >= v4 && v3 - v4 <= 0xffffff), 1)) {
                sub_1453c7fe0(v3, v5, v2 * (uint64_t)(uint32_t)v1); return;
            }
            if (v3 == (uint64_t)v5) {
                return;
            }
            v6 = v2 * (uint64_t)(uint32_t)v1;
        } else {
            v7 = a1->f0x10_32;
            v3 = (uint64_t)a3 + v2 * a4 + 40;
            v5 = (void *)a1 + a2 * v7 + 40;
            v6 = v1 * v7;
        }
        memmove(v3, v5, v6); return;
    }
    sub_1408f6e60(a3, a1, (int64_t)a4, (int64_t)a2, (int64_t)v1);
    return;
}

uint64_t sub_1408f6e60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a5;
    if (v1 == 0) {
        return a3;
    }
    v2 = a1 + (a3 << 3) + 40;
    v3 = a2 + (a4 << 3) + 40;
    v4 = *(uint64_u *)&g_14abce1e8;
    if (__builtin_expect(!!((uint64_t)v2 < v4 || (uint64_t)v2 - v4 >= 0x1000000), 0)) {
        return memmove(v2, v3, v1 << 3);
    }
    return sub_1408f6ea0(v2, v3, v1);
}

uint64_t sub_1408f6ea0(void *a1, void *a2, int64_t a3)
{
    uint64_t rax;
    uint64_t v1, v7;
    void *v2, *v4, *v5, *v6, *v8, *v9;
    uint8_t v3;

    v1 = a3 << 3;
    v2 = a2 + v1;
    v3 = (uint64_t)a2 < (uint64_t)a1;
    v4 = (void *)((rax & 0xffffffffffffff00) | v3);
    if (__builtin_expect(!!((((uint64_t)v2 > (uint64_t)a1) & v3) == 1), 0)) {
        if (a3 >= 1) {
            v5 = a1 + v1;
            v6 = v2 - 8;
            v7 = (uint64_t)v5 - *(uint64_u *)&g_14abce1e8 - 8;
            v8 = v5 - 8;
            do {
                v4 = v6 - 8;
                *(uint64_u *)v8 = *(uint64_u *)v6;
                v8 = v8 - 8;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((v7 >> 9) & 0xffffffff)) = 1;
                v6 = v4;
                v7 = v7 - 8;
            } while ((uint64_t)v8 >= (uint64_t)a1);
        }
    } else if (a3 >= 1) {
        v4 = a1 + v1;
        v9 = a1 - *(uint64_u *)&g_14abce1e8;
        do {
            *(uint64_u *)a1 = *(uint64_u *)a2;
            a1 = a1 + 8;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((uint64_t)v9 >> 9) & 0xffffffff)) = 1;
            a2 = a2 + 8;
            v9 = v9 + 8;
        } while ((uint64_t)a1 < (uint64_t)v4);
    }
    return (uint64_t)v4;
}
