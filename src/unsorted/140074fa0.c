#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140074fa0.h"
#include "unsorted/140007210.h"

int32_t sub_140074fa0(struct s_140074fa0_0 *a1)
{
    struct s_140074fa0_32 *v1;
    uint32_t v2, v5, v10, v12, v13, v14, v18;
    uint64_t v3, v4, v7, v9, v11, v15, v17;
    void *v6, *v16;
    bool v8;

    v1 = (struct s_140074fa0_32 *)a1->f0x0_64;
    v2 = v1->f0x14_32;
    v3 = v1->f0x8_64;
    v4 = v1->f0x0_64;
    if (__builtin_expect(!!((~v4 & 0xffff00000000) != 0), 0)) {
        for (;;) {
            v5 = (uint16_t)(v4 >> 32) * v2;
            v6 = (void *)(v3 + v5);
            v7 = v1->f0x0_64;
            v8 = v4 == v7;
            v1->f0x0_64 = v8 ? (uint32_t)(v4 + 1) | ((v4 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v6 << 32) : v7;
            v9 = v8 ? v4 : v7;
            if (v4 == v7) break;
            if ((~v9 & 0xffff00000000) == 0) {
                return 0;
            }
            v4 = v9;
        }
        v10 = a1->f0x14_32;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = 0xffffffff;
        } else {
            v12 = a1->f0x10_32;
            v13 = *(uint64_u *)(a1->f0x0_64 + 8);
            v14 = 0xffffffff;
            v15 = 0;
            v16 = v6;
            v17 = v10;
            do {
                *(uint32_u *)(v6 + v15) = v14;
                v15 = v15 + v12;
                v14 = (uint32_t)(uint64_t)v16 - v13;
                v16 = v16 + v12;
                v17 = v17 - 1;
            } while (v17 != 0);
            v11 = (uint32_t)v15 + ((uint32_t)v3 - v12 - v13) + v5;
        }
        sub_140075090(a1, v11, v6);
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v18 = 0;
    }
    return v18;
}

void sub_140075090(struct s_140075090_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a1->f0x8_64;
    for (;;) {
        *(uint32_u *)a3 = v1;
        v2 = a1->f0x8_64;
        v3 = v1 == v2;
        a1->f0x8_64 = v3 ? ((v1 & 0xffffffff00000000) | a2) + 0x100000000 : v2;
        if (v1 != v2) {
            v1 = v3 ? v1 : v2;
        } else {
            break;
        }
    }
    return;
}
