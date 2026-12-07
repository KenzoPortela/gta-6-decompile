#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142273f60.h"
#include "americas/src/sub_story/game/peds/peds_1422739a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142273fb0_0 *sub_142273f60(void)
{
    struct s_142273fb0_0 *v1;

    v1 = (struct s_142273fb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(496, 16);
    if (v1 != NULL) {
        sub_142273fb0(v1);
    }
    return v1;
}

void sub_142273f90(uint64_t a1, struct s_142273fb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142273fb0(a2); return;
}

void sub_142273fa0(uint64_t a1, struct s_142273a50_0 *a2)
{
    sub_142273a50(a2); return;
}

struct s_142273fb0_0 *sub_142273fb0(struct s_142273fb0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x98_32 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0xb0_32 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xc8_32 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    *(uint128_u *)((void *)a1 + 220) = 0;
    *(uint128_t *)((void *)a1 + 208) = 0;
    *(v256_u *)((void *)a1 + 396) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    return a1;
}
