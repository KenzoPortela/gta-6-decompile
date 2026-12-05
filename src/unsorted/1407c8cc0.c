#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407c8cc0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144da6540.h"

uint64_t sub_1407c8cc0(struct s_1407c8cc0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1407c8cc0_34 *v2;

    a1->f0x16b3_8 = a1->f0x16b3_8 & 0xfe;
    v1 = (a1->f0x16bc_8 & 0xee) | 0x10;
    a1->f0x16bc_8 = v1;
    if (a2 == 0) {
        v2 = (struct s_1407c8cc0_34 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = *(ptr_u *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)) + 4272);
        v2->f0x4d1_8 = v2->f0x4d1_8 & 0xfe;
    }
    a1->f0x16d8_32 = 0;
    a1->f0xf52_8 = 0;
    return (uint64_t)v2;
}
