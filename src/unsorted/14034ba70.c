#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14034ba70.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

struct s_14034ba70_0 *sub_14034ba70(struct s_14034ba70_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x20_64 = 0;
        a1->f0x28_32 = 0;
    }
    a1->f0x2c_64 = 0;
    a1->f0x34_64 = 0xffffffffffffffff;
    a1->f0x3c_32 = 0;
    a1->f0x40_16 = 0;
    return a1;
}
