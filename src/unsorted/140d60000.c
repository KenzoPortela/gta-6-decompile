#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d60000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140e107d0.h"
#include "unsorted/144d9a260.h"

void sub_140d60000(struct s_140d60000_0 *a1)
{
    sub_140d60010(a1->f0x20_64, a1); return;
}

void sub_140d60010(struct s_140d60010_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7;
    struct s_140d60010_32 *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(ptr_u *)(v2 + 8);
    if (__builtin_expect(!!(v3 != a2), 0)) {
        v4 = 1;
        for (;;) {
            if (2 - (uint64_t)v1 + v4 == 1) {
                return;
            }
            v3 = *(ptr_u *)(v2 + (v4 << 3) + 8);
            v4 = v4 + 1;
            if (v3 == a2) break;
        }
    } else {
        v4 = 1;
    }
    sub_140d600b0(v3);
    if (v3->f0x30_32 == 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + (v4 << 3);
        v7 = v6 + 8;
        memmove(v6, v7, v5 + ((uint64_t)a1->f0x4_32 << 3) - (uint64_t)v7);
        a1->f0x4_32 = a1->f0x4_32 - 1;
        sub_140e10850(v3);
        sub_144d9c130(v3); return;
    }
    return;
}

void sub_140d600b0(struct s_140d600b0_0 *a1)
{
    uint32_t v1;

    a1->f0x30_32 = a1->f0x30_32 - 1;
    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x38_32 = v1 - 1;
    }
    return;
}
