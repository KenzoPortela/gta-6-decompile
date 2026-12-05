#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140958bc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/141089140.h"
#include "unsorted/14253cb80.h"

int32_t sub_140958bc0(struct s_14253ce30_1 *a1, uint8_t a2)
{
    uint64_t rax;
    int32_t v1, v5;
    uint8_t v2;
    void *v3, *v6;
    int64_t v4, v7;

    v1 = *(uint32_u *)&g_1495874f8;
    v2 = (v1 > 0) & a2;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)&g_1495871d8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)v3;
        if (__builtin_expect(!!((uint8_t)sub_140958c30(v6) != 0), 0)) {
            sub_14253ce20(v6, a1);
            v5 = *(uint32_u *)&g_1495874f8;
        }
        v4 = v4 + 1;
        v7 = v5;
        v3 = v3 + 8;
    } while (v4 < v7);
    return v7;
}

int8_t sub_140958c30(void *a1)
{
    return sub_140958c40(a1 + 1024);
}

int8_t sub_140958c40(struct s_140958c40_0 *a1)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;

    if (__builtin_expect(!!((a1->f0xa4_8 & 0x28) == 0), 1)) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    v1 = a1->f0x80_32;
    if (v1 < 1) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)a1 + v2;
        v4 = (*(uint8_t *)(v3 + 16) ^ 1) | *(uint8_t *)(v3 + 17);
        rax = (rax & 0xffffffffffffff00) | v4;
        if ((v4 & 1) != 0) {
            return (uint8_t)rax & 1;
        }
        if ((uint64_t)(((int64_t)v1 << 5) - 32) != v2) {
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    return (uint8_t)rax & 1;
}
