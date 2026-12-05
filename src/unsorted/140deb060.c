#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140deb060.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140e50f00.h"
#include "unsorted/1455db8cc.h"

struct s_140deb060_0 *sub_140deb060(struct s_140deb060_0 *a1)
{
    sub_140deb0b0(a1);
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    sub_140e51380((void *)a1 + 40);
    a1->f0x170_32 = 0;
    *(uint128_u *)((void *)a1 + 352) = 0;
    a1->f0x174_8 = 1;
    a1->f0x175_8 = a1->f0x175_8 & 0x40;
    return a1;
}

struct s_140deb0b0_0 *sub_140deb0b0(struct s_140deb0b0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8_64 = 0;
    }
    return a1;
}
