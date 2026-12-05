#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140977140.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1401175d0.h"
#include "unsorted/145121f70.h"
#include "unsorted/1455db8cc.h"

struct s_140977140_0 *sub_140977140(struct s_140977140_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v8, v10, v15, v16, v17;
    struct s_140977140_36 *v5;
    void *v6, *v9;
    uint32_t v7, v13, v18, v19, v21, v22;
    bool v11, v20;
    uint16_t v12;
    uint8_t v14;
    uint64_t local_30;

    a1->f0x0_64 = *(uint64_u *)(sub_145121f70() + 120);
    a1->f0xc_32 = a3;
    if (a2 != 0) {
        v1 = *(uint64_u *)&g_14abce178;
        local_30 = a2;
        if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)&local_30 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)&local_30 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = local_30;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        v6 = (void *)v5->f0x1590_64;
        v7 = v5->f0x159c_32;
        v8 = v5->f0x1588_64;
        if ((~v8 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        for (;;) {
            v9 = v6 + (uint16_t)(v8 >> 32) * v7;
            v10 = v5->f0x1588_64;
            v11 = v8 == v10;
            v5->f0x1588_64 = v11 ? (uint32_t)(v8 + 1) | ((v8 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v9 << 32) : v10;
            v8 = v11 ? v8 : v10;
            if (v11) break;
            if ((~v8 & 0xffff00000000) == 0) {
                __trap("bp");
            }
        }
        v12 = ((uint32_t)(uint64_t)v9 - v5->f0x1590_32) / v5->f0x159c_32;
        *(uint64_u *)v9 = (v4 & 0xffffffffffffff) + 0x100000000000000;
        v13 = v12;
        v14 = (uint8_t)v12 & 0x1f;
        v15 = v13 >> 5 << 2;
        v16 = v5->f0x15a0_64 + v15;
        *(uint32_u *)v16 = *(uint32_u *)v16 | shl32(1, v14);
        v17 = v5->f0x15b0_64 + v15;
        *(uint32_u *)v17 = *(uint32_u *)v17 & rol32(0xfffffffe, v14);
        v18 = v5->f0x15c0_32;
        for (;;) {
            if (v18 > v13) break;
            v19 = v5->f0x15c0_32;
            v20 = v18 == v19;
            v5->f0x15c0_32 = v20 ? (uint32_t)((uint64_t)v12 + 1) : v19;
            v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
            if (v18 != v21) {
                v18 = v21;
            } else {
                break;
            }
        }
        if (v13 != v5->f0x1598_32) {
            v22 = (v13 << 4) | (v5->f0x17d0_32 << 28) | 0x80000000;
            a1->f0x8_32 = v22;
            return a1;
        }
        __trap("bp");
    }
    v22 = 0;
    a1->f0x8_32 = v22;
    return a1;
}
