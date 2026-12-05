#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1b7a0.h"
#include "unsorted/140275110.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/14056e730.h"
#include "unsorted/1437e6300.h"
#include "unsorted/144e3af50.h"
#include "unsorted/145647140.h"

void sub_140a1b7a0(struct s_140a1b7a0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v8, v10, v12, v13;
    void *v5, *v9;
    struct s_140a1b7a0_32 *v7;
    struct s_140a1b7a0_33 *v11;
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    sub_144e3af50(a2);
    v1 = a1->f0xc_32;
    v2 = a1->f0x1c_32;
    __chkstk();
    v3 = (uint64_t)local_48 - ((((uint64_t)(v2 + v1) << 3) + 15) & 0xfffffffffffffff0);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x10_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7->f0x96_8 != 5) goto continue_b6;
            v8 = v7->f0x78_64;
            if (v8 != 0 && (v7->f0x94_16 & a3) != 0) {
                *(uint64_u *)(v3 + ((uint64_t)v4 << 3)) = v8;
                v4 = v4 + 1;
            }
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v1 << 3 != v6);
    }
    if (v2 != 0) {
        v9 = (void *)a1->f0x20_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + v10);
            v12 = v11->f0x0_64;
            if (v12 != 0 && (v11->f0xa_16 & a3) != 0) {
                *(uint64_u *)(v3 + ((uint64_t)v4 << 3)) = v12;
                v4 = v4 + 1;
            }
            v10 = v10 + 8;
        } while ((uint64_t)v2 << 3 != v10);
    }
    if (v4 != 0) {
        v13 = sub_1437e6400(a1->f0x0_32);
        *(uint64_u *)local_48 = v3;
        *(uint32_u *)&local_48[8] = v4;
        *(uint8_t *)(v3 - 16) = 0;
        sub_1402eaeb0(a2, local_48, (uint64_t)(a4 != 0) * 3, (uint32_t)v13, __unset(stack_28));
    }
    return;
}
