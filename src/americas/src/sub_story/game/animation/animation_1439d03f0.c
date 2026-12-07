#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1439d03f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b407c0.h"

struct s_1439d0440_0 *sub_1439d03f0(void)
{
    struct s_1439d0440_0 *v1;

    v1 = (struct s_1439d0440_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        sub_1439d0440(v1);
    }
    return v1;
}

void sub_1439d0420(uint64_t a1, struct s_1439d0440_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1439d0440(a2); return;
}

void sub_1439d0430(uint64_t a1, struct s_145b407c0_0 *a2)
{
    sub_145b407c0(a2); return;
}

struct s_1439d0440_0 *sub_1439d0440(struct s_1439d0440_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    *(uint128_u *)((void *)a1 + 192) = 0;
    return a1;
}
