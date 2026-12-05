#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406768f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14102a1d0.h"
#include "unsorted/144d9dab0.h"

void sub_1406768f0(struct s_1406768f0_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v5;
    uint32_t v3;
    uint8_t v4;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    do {
        v4 = (uint8_t)sub_140676990(a2, *(uint64_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + ((uint64_t)v3 << 1) + 300) << 4) + 8));
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_14102a790(a1, v3);
        } else {
            v3 = v3 + 1;
        }
        sub_140004b40(v1);
        v5 = a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while ((int32_t)v3 < v5);
    sub_144d9dab0(v1); return;
}

int32_t sub_140676990(uint64_t a1, struct s_140676990_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v1;
    }
    if ((a2->f0x28_8 & 0x10) == 0) {
        v2 = (uint8_t)VCALL(a2, 111)(a2, a1);
        if (v2 != 2) {
            a2->f0x28_8 = a2->f0x28_8 | 0x10;
            a2->f0x98_8 = v2;
        }
    }
    if (__builtin_expect(!!(a2->f0x10_32 == 28), 0)) {
        if (__builtin_expect(!!((uint8_t)VCALL(a2, 22)(a2, a1)   != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)VCALL(a2, 21)(a2, a1)   == 0) {
        a2->f0x1c_32 = (a2->f0x1c_32 & 0xffffffe0) | 5;
    }
    return v1;
}
