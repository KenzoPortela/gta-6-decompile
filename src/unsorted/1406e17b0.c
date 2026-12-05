#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e17b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140280c50.h"
#include "unsorted/145647140.h"

void sub_1406e17b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v7, v8, v11;
    void *v3;
    uint32_t v5;
    struct s_1406e18e0_0 *v6;
    uint8_t v9;
    struct s_1406e17b0_32 *v10;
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
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9f3ca0 <= 1000), 1)) {
        return;
    }
    v1 = *(uint16_u *)&g_14a9f3c98;
    __chkstk();
    v2 = (uint64_t)&local_38 - ((uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        qsort(v2, 0, 8, sub_140280c50);
    } else {
        v3 = *(ptr_u *)&g_14a9f3c90;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v4);
            if (__builtin_expect(!!((uint8_t)sub_1406e18e0(v6) != 0), 0)) {
                *(ptr_u *)(v2 + ((uint64_t)v5 << 3)) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
        v7 = v5;
        qsort(v2, v7, 8, sub_140280c50);
        if (v5 != 0) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v2 + v8);
                v10->f0x8ec_8 = v9 & 1;
                v11 = VCALL(v10, 9)(v10);
                v8 = v8 + 8;
                v9 = v9 | ((uint8_t)v11 ^ 1);
            } while (v7 << 3 != v8);
        }
    }
    *(uint32_u *)&g_14a9f3ca0 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1406e18e0(struct s_1406e18e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;

    v1 = a1->f0x2c4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(a1->f0x2c8_64 + 260) & 0x10) != 0) {
            return 1;
        }
        v2 = 0;
        v3 = (void *)a1 + 736;
        for (;;) {
            if (__builtin_expect(!!((uint64_t)v1 - 1 == v2), 1)) {
                v2 = v1;
                break;
            }
            v2 = v2 + 1;
            if ((*(uint8_t *)(*(uint64_u *)v3 + 260) & 0x10) != 0) break;
            v3 = v3 + 24;
        }
        v4 = v2 < v1;
    } else {
        v4 = 0;
    }
    return v4;
}
