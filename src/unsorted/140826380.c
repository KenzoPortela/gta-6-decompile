#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140826380.h"
#include "unsorted/140001000.h"

uint64_t sub_140826380(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v10, v11;
    struct s_140826380_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v12, v16;
    void *v5, *v15;
    bool v13, v17;
    uint8_t v14;

    v1 = a2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
        if (a2 == 0) {
            v2 = 0;
            v5 = a1 + (v1 << 2);
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v2 != (uint64_t)v5) & (v2 != 0));
        }
        v6 = v4 & 0x1ffff;
        v7 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        if (v7 == 0x1ffff) {
            v2 = 0;
            v5 = a1 + (v1 << 2);
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v2 != (uint64_t)v5) & (v2 != 0));
        }
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (a2 - 1) & ((v9 >> 16) ^ v9);
        v11 = (uint64_t)a1 + (v10 << 2);
        v12 = *(uint32_u *)v11;
        v13 = v12 == 0x1ffff;
        v14 = v13;
        if (__builtin_expect(!!(v13 || v12 == v7), 0)) {
            v2 = v14 == 0 ? v11 : 0;
            v5 = a1 + (v1 << 2);
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((v2 != (uint64_t)v5) & (v2 != 0));
        }
        for (;;) {
            v15 = (void *)(v11 + 4);
            v11 = (uint64_t)v15 == (uint64_t)a1 + (v1 << 2) ? (uint64_t)a1 : (uint64_t)v15;
            v16 = *(uint32_u *)v11;
            v17 = v16 == 0x1ffff;
            v14 = v17;
            if (v17 || v16 == v7) break;
        }
        v2 = v14 == 0 ? v11 : 0;
    }
    v5 = a1 + (v1 << 2);
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((v2 != (uint64_t)v5) & (v2 != 0));
}
