#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405761c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140575e70.h"
#include "unsorted/142bf8980.h"
#include "unsorted/144fc5850.h"
#include "unsorted/1455b6a70.h"
#include "unsorted/145647140.h"

void sub_1405761c0(struct s_1405761c0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v5, v11, v17;
    uint32_t v3, v8, v10, v12, v13, v14, v15, v16;
    void *v4, *v6;
    struct s_1405761c0_32 *v7;
    int32_t v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = (((uint64_t)a1->f0x14_32 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_48 - v1;
    v3 = a1->f0x10_32;
    v4 = (void *)a1->f0x18_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while ((~*(uint32_u *)v6 & 0x3fffff) == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return;
            }
            v6 = v6 + 20;
        }
    }
    if ((uint32_t)v5 == v3) {
        return;
    }
    v7 = v4 + (uint64_t)(uint32_t)v5 * 20;
    if (a2 == 0) {
        *(uint32_u *)&local_48[4] = 0;
        do {
            v8 = v7->f0x0_32;
            if ((uint8_t)sub_144fc5850(a1, v8) != 0) {
                if ((uint32_t)sub_1455b6a70(a1->f0x0_32, a1->f0x8_64, v8) == 0) {
                    v9 = v7->f0xc_32;
                    v7->f0xc_32 = v9 - 1;
                    if (v9 <= 1) {
                        v10 = *(uint32_u *)&local_48[4];
                        *(uint32_u *)&local_48[4] = v10 + 1;
                        *(uint32_u *)(v2 + ((uint64_t)v10 << 2)) = v8;
                    }
                }
            }
            if ((uint32_t)v5 == v3) {
                v11 = v3;
                v12 = v3;
                goto continue_b28;
            }
            v12 = (uint32_t)v5 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (v12 == v3) break;
                } else {
                    v11 = v12;
                    if ((~*(uint32_u *)(v4 + v11 * 20) & 0x3fffff) != 0) goto continue_b28;
                }
                v12 = v12 + 1;
            }
            v11 = v3;
            v12 = v3;
        continue_b28:
            v7 = v4 + v11 * 20;
            v5 = v12;
        } while ((uint64_t)v7 != (uint64_t)a1->f0x10_32 * 20 + a1->f0x18_64);
    } else {
        *(uint32_u *)&local_48[4] = 0;
        for (;;) {
            v13 = *(uint32_u *)&local_48[4];
            v14 = v7->f0x0_32;
            *(uint32_u *)&local_48[4] = v13 + 1;
            *(uint32_u *)(v2 + ((uint64_t)v13 << 2)) = v14;
            if ((uint32_t)v5 == v3) break;
            for (;;) {
                v15 = (uint32_t)v5 + 1;
                if (v15 >= v3) {
                    if (v15 == v3) goto break_b29;
                    v5 = v15;
                } else {
                    v7 = v4 + (uint64_t)v15 * 20;
                    if ((~v7->f0x0_32 & 0x3fffff) != 0) break;
                    v5 = v15;
                }
            }
            if (v15 == v3) break;
            v5 = v15;
        }
    }
break_b29:
    v16 = *(uint32_u *)&local_48[4];
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    for (;;) {
        sub_142c01480(a1, *(uint32_u *)(v2 + (v17 << 2)));
        v17 = v17 + 1;
        if (v16 == v17) {
            return;
        }
    }
}
