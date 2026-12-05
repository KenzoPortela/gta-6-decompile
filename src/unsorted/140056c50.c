#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140056c50.h"
#include "unsorted/140031a00.h"

int8_t sub_140056c50(struct s_140056c50_0 *a1)
{
    struct s_140056c50_33 *v1;
    uint8_t v2;

    a1->f0xa0_64 = (uint64_t)&a1->f0x10_64;
    v1 = *(ptr_u *)(a1->f0x10_64 + 24);
    a1->f0xa8_64 = (uint64_t)v1;
    a1->f0xb0_64 = (uint64_t)v1;
    a1->f0xb8_32 = 0;
    a1->f0xc8_8 = 0;
    a1->f0xc9_8 = v1->f0x1_8;
    a1->f0xca_8 = 0;
    v2 = ((a1->f0x30_64 == 0) << 1) + 1;
    a1->f0xcb_8 = v2;
    return v2;
}
