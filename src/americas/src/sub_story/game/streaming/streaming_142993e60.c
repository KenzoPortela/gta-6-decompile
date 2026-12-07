#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142993e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142993ea0_0 *sub_142993e60(void)
{
    struct s_142993ea0_0 *v1;

    v1 = (struct s_142993ea0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        sub_142993ea0(v1);
    }
    return v1;
}

void sub_142993e90(uint64_t a1, struct s_142993ea0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142993ea0(a2); return;
}

struct s_142993ea0_0 *sub_142993ea0(struct s_142993ea0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x24_16 = 1;
    a1->f0x26_8 = 0;
    return a1;
}
