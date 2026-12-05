#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14120a590.h"

void sub_14120a590(void *a1, struct s_14120a5a0_1 *a2)
{
    sub_14120a5a0(a1 - 96, a2); return;
}

void sub_14120a5a0(struct s_14120a5a0_0 *a1, struct s_14120a5a0_1 *a2)
{
    uint32_t v1;

    a1->f0xc_32 = a2->f0x20_32;
    a1->f0x10_32 = a2->f0x24_32;
    if ((uint64_t)a2 + 40 == (uint64_t)&a1->f0x18_32) {
        a1->f0x8_32 = a2->f0x20_32;
        return;
    }
    a1->f0x1c_32 = 0;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        if (a1->f0x18_32 < v1) {
            a1->f0x18_32 = v1;
        }
        memcpy((void *)a1 + 32, (void *)a2 + 48, (uint64_t)v1 << 3);
        a1->f0x1c_32 = v1;
    }
    a1->f0x8_32 = a2->f0x20_32;
    return;
}
