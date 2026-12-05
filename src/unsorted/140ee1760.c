#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee1760.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140260450.h"
#include "unsorted/140abba70.h"
#include "unsorted/1453896f0.h"

void sub_140ee1760(uint64_t a1, uint64_t a2, struct s_140ee1760_2 *a3)
{
    if (__builtin_expect(!!(a3->f0x30_32 != 0), 0)) {
        return;
    }
    if (a3->f0x108_64 != a2) {
        a3->f0x108_64 = a2;
        a3->f0x110_64 = a1 - 56;
        a3->f0x118_64 = 0;
        a3->f0x120_32 = 0;
        a3->f0x128_64 = 0;
    }
    sub_140ee17c0((void *)a3 + 264, a3->f0x0_64, (void *)a3 + 72); return;
}

void sub_140ee17c0(struct s_140ee17c0_0 *a1, struct s_140ee17c0_1 *a2, struct s_140ee17c0_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v13;
    uint8_t v2;
    struct s_140ee17c0_32 *v7;
    void *v8;
    struct s_140ee17c0_33 *v9;
    int32_t v10;
    uint32_t v11, v12;

    if (a3->f0x0_64 != a1->f0x0_64) {
        v1 = *(uint64_u *)(a1->f0x8_64 + 64);
        v2 = 1;
    } else {
        v3 = a3->f0x28_64;
        v4 = *(uint64_u *)(a1->f0x8_64 + 64);
        v5 = v3 + (v3 < v4);
        v1 = v4 < v5 ? v4 : v5;
        v2 = v3 >= v4;
    }
    v6 = a1->f0x10_64;
    while (v6 < v1) {
        v7 = (struct s_140ee17c0_32 *)a1->f0x8_64;
        if (v7->f0x40_64 < 3) {
            v8 = (void *)v7 + 72;
        } else {
            v8 = (void *)v7->f0x48_64;
        }
        v9 = *(ptr_u *)(v8 + (v6 << 3));
        v10 = v9->f0x58_32;
        if (v10 <= 11) goto continue_b8;
        v11 = a1->f0x18_32;
        if (v10 != 12) {
            if (v11 != 1) goto continue_b8;
            VCALL(a2, 53)(a2, v8);
            v12 = 2;
        } else {
            if (v11 != 0) goto continue_b8;
            v13 = v7->f0x58_64;
            if (v13 == 0) goto continue_b8;
            VCALL(a2, 52)(a2, v13);
            v12 = 1;
        }
        a1->f0x18_32 = v12;
    continue_b8:
        sub_14538a660(v9, a2, v9, (void *)a3 + 64, (void *)a1 + 32);
        v6 = a1->f0x10_64 + 1;
        a1->f0x10_64 = v6;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x10_64 = v6 - 1;
    } else {
        if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
            VCALL(a2, 54)(a2);
            a1->f0x18_32 = 0;
        }
        a1->f0x0_64 = 0;
    }
    return;
}
