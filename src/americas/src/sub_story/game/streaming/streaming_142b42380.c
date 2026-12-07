#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b423c0_0 *sub_142b42380(void)
{
    struct s_142b423c0_0 *v1;

    v1 = (struct s_142b423c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_142b423c0(v1);
    }
    return v1;
}

void sub_142b423b0(uint64_t a1, struct s_142b423c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b423c0(a2); return;
}

struct s_142b423c0_0 *sub_142b423c0(struct s_142b423c0_0 *a1)
{
    a1->f0x0_8 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 56) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_32 = 0xbf800000;
    return a1;
}
