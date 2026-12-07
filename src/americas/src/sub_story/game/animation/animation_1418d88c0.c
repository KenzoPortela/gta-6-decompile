#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d88c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1418d88f0_0 *sub_1418d88c0(void)
{
    struct s_1418d88f0_0 *v1;

    v1 = (struct s_1418d88f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1418d88f0(v1);
    }
    return v1;
}

struct s_1418d88f0_0 *sub_1418d88f0(struct s_1418d88f0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_32 = 0;
    a1->f0x5f_32 = 0;
    a1->f0x58_64 = 0;
    return a1;
}
