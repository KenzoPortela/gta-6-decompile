#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c69310.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1408b94e0.h"
#include "unsorted/142571110.h"
#include "unsorted/144d9a260.h"

void sub_140c69310(struct s_140c69450_0 *a1, void *a2)
{
    struct s_140c69310_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v6, v9;
    struct s_140c69310_33 *v4;
    int32_t v5;
    struct s_1408b9500_0 *v7;
    uint64_t local_f8;
    uint8_t local_f0[48];
    uint64_t local_c0;

    *(ptr_u *)&local_f0[40] = &local_c0;
    *(uint64_u *)&local_f0[32] = 16;
    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint32_u *)&local_f0[36] = 0;
        return;
    }
    v2 = v1->f0xa0_32;
    v1->f0xa0_32 = v2 == 0 ? 0 : v2;
    if (-v2 == 0) {
        *(uint32_u *)&local_f0[36] = 0;
        return;
    }
    v3 = *(uint64_u *)a2;
    *(uint32_u *)&local_f0[36] = 1;
    local_c0 = v3;
    v4 = (struct s_140c69310_33 *)sub_140c69450(a1);
    v5 = *(uint32_u *)&local_f0[36];
    v4->f0x0_32 = v4->f0x0_32 + v5;
    if (v5 >= 1) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)&local_f0[40] + (v6 << 3));
            local_f8 = (uint64_t)v4;
            *(ptr_u *)local_f0 = &local_f8;
            *(ptr_u *)&local_f0[8] = (void *)sub_142571110;
            *(ptr_u *)&local_f0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
            sub_1408b94e0(v7, local_f0);
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
    }
    if (v4->f0x0_32 != 0) {
        v8 = v4->f0x0_32;
        v4->f0x0_32 = v8 + 0x80000000;
        if (v8 != 0) {
            sub_1401784d0(v4->f0x8_64);
        }
        v4->f0x0_32 = 0;
    }
    sub_140c69440(v4);
    v9 = *(uint64_u *)&local_f0[40];
    *(uint32_u *)&local_f0[36] = 0;
    if (__builtin_expect(!!((uint64_t)&local_c0 == v9 || v9 == 0), 0)) {
        return;
    }
    sub_144d9c130(v9);
    return;
}

int32_t sub_140c69440(struct s_140c69440_0 *a1)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x10_32;
    v2 = v1 == 1;
    a1->f0x10_32 = v2 ? 0 : v1;
    return v2 ? 1 : (uint64_t)v1;
}

void *sub_140c69450(struct s_140c69450_0 *a1)
{
    uint64_t v1;
    int64_t v2;
    void *v3, *v4;
    uint32_t v5;

    if ((int32_t)a1->f0x4_32 < 1) {
        __trap("bp");
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x8_64 + v1);
        v4 = v3 + 16;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 == 0 ? 1 : v5;
        if (-v5 == 0) break;
        v2 = v2 + 1;
        if (v2 >= (int32_t)a1->f0x4_32) {
            __trap("bp");
        }
        v1 = v1 + 24;
    }
    return v3;
}
