#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140590a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400c69e0.h"

void sub_140590a60(void *a1)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_140590a60_32 *v2;
    struct s_140590a60_33 *v5;
    uint64_t v6, v8, v11;
    bool v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_148d7aa04;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_148d7aa08;
    v6 = (uint64_t)v4 << 6;
    for (;;) {
        if (v5->f0x8_32 == v1) break;
        if (v6 == 64) {
            return;
        }
        v5 = (void *)v5 + 64;
        v6 = v6 - 64;
    }
    if (__builtin_expect(!!(v5->f0x30_8 != 0), 0)) {
        return;
    }
    v5->f0x30_8 = 1;
    v7 = *(uint32_u *)&g_1476d4ef0;
    v8 = *(uint32_u *)&g_1476d4ef4;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v8 == v7), 1)) {
            return;
        }
        v9 = *(uint32_u *)&g_1476d4ef4;
        v10 = (uint32_t)v8 == v9;
        *(uint32_u *)&g_1476d4ef4 = v10 ? (uint32_t)(v8 + 1) : v9;
        v11 = v10 ? v8 : (uint64_t)v9;
        if ((uint32_t)v8 != v9) {
            v8 = v11;
        } else {
            break;
        }
    }
    *(uint32_u *)(*(uint64_u *)&g_1476d4ef8 + ((uint64_t)(uint32_t)v11 << 2)) = v1;
    return;
}
