#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14102d1c0.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140274750.h"
#include "unsorted/144e7f410.h"

void sub_14102d1c0(struct s_14102d1c0_0 *a1, struct s_14102d1c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = a1->f0x8_8;
    if (a2->f0x1237d_8 != v1) {
        a2->f0x1237d_8 = v1;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123fd_8 != v1) << 18) | (a2->f0x12520_64 & 0xfffffffffffbffff);
    }
    v2 = *(uint64_u *)&g_1491884f0;
    if (a2->f0x12320_64 != v2) {
        a2->f0x12320_64 = v2;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x80;
    }
    v3 = (void *)a1 + 16;
    v4 = (uint32_t)a1->f0x1c_16 & 0xfff;
    if (a2->f0x12420_64 != (uint64_t)v3 || a2->f0x12538_64 != v4) {
        a2->f0x12420_64 = (uint64_t)v3;
        a2->f0x12538_64 = v4;
        a2->f0x12523_8 = a2->f0x12523_8 | 0x20;
    }
    a2->f0x12530_32 = 1;
    v5 = (uint64_t)a1 + 80;
    if (a2->f0x12638_64 != v5) {
        a2->f0x12638_64 = v5;
        a2->f0x12523_8 = a2->f0x12523_8 | 1;
    }
    sub_140274750(a2, a1->f0xa_16, 0, 0);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v6 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                sub_140037a50(v6, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    if (a1->f0x8_8 != 4 && a2->f0x1237d_8 != 4) {
        a2->f0x1237d_8 = 4;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123fd_8 != 4) << 18) | (a2->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}
