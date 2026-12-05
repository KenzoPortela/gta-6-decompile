#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005af70.h"
#include "unsorted/140018ce0.h"

int32_t sub_14005af70(void *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v3, v4, v6, v8, v10, v11, v15;
    uint32_t v2, v12, v14, v16;
    void *v5, *v9, *v13;
    bool v7;

    v1 = *(uint64_u *)&g_149e47720;
    v2 = *(uint32_u *)&g_149e4772c;
    v3 = *(uint64_u *)&g_149e47718;
    if (__builtin_expect(!!((~v3 & 0xffff00000000) != 0), 0)) {
        for (;;) {
            v4 = (uint16_t)(v3 >> 32) * v2;
            v5 = (void *)(v1 + v4);
            v6 = *(uint64_u *)&g_149e47718;
            v7 = v3 == v6;
            *(uint64_u *)&g_149e47718 = v7 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v5 << 32) : v6;
            v8 = v7 ? v3 : v6;
            if (v3 == v6) break;
            if ((~v8 & 0xffff00000000) == 0) {
                return 0;
            }
            v3 = v8;
        }
        v9 = v5 + 8;
        *(uint16_u *)(v5 + 4) = a3;
        *(uint16_u *)(v5 + 6) = a2;
        v10 = a2;
        v11 = 0x4ff8 / v10;
        v12 = *(uint64_u *)&g_149e47720;
        if (v11 == 1) {
            v13 = v9;
        } else {
            v14 = (uint32_t)v1 + a2 - v12 + v4 + 8;
            v13 = v9;
            v15 = 0;
            do {
                *(uint32_u *)v13 = v14;
                v13 = v13 + v10;
                v15 = v15 + 1;
                v14 = v14 + a2;
            } while (v15 < v11 - 1);
        }
        *(uint32_u *)v13 = 0xffffffff;
        sub_14005b080(a1, (uint32_t)(uint64_t)v9 - v12, v13);
        v16 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    } else {
        v16 = 0;
    }
    return v16;
}

void sub_14005b080(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = *(uint64_u *)a1;
    for (;;) {
        *(uint32_u *)a3 = v1;
        v2 = *(uint64_u *)a1;
        v3 = v1 == v2;
        *(uint64_u *)a1 = v3 ? ((v1 & 0xffffffff00000000) | a2) + 0x100000000 : v2;
        if (v1 != v2) {
            v1 = v3 ? v1 : v2;
        } else {
            break;
        }
    }
    return;
}
