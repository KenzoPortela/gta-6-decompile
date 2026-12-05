#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14065fef0.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_14065fef0(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_14065ff70_0 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if (*(uint32_u *)(a1 + (v1 << 2)) > (uint32_t)(a2 >> 32)) {
        v2 = *(ptr_u *)(a1 + (v1 << 9) + (a2 >> 32 << 3) + 8);
        if (v2 != NULL) {
            sub_14065ff70(v2, a2); return;
        }
    }
    return;
}

void sub_14065ff70(struct s_14065ff70_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 8) = 0;
    sfence();
    v1 = a1->f0x1018_32;
    if (a1->f0x1020_32 - a1->f0x101c_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x1020_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x1028_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x1020_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = a1->f0x1020_32;
                v9 = (uint32_t)v4 == v8;
                a1->f0x1020_32 = v9 ? v7 : v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint64_t)((uint32_t)v10 & v3) << 2;
                    *(uint32_u *)(a1->f0x1030_64 + v11) = a2;
                    *(uint32_u *)(a1->f0x1028_64 + v11) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = a1->f0x1018_32;
        v2 = v12;
    } while (v6 - a1->f0x101c_32 < v2);
    return;
}
