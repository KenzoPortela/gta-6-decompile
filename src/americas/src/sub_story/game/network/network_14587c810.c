#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587c810.h"
#include "americas/src/sub_story/game/streaming/streaming_1414927b0.h"

void sub_14587c810(uint64_t a1, struct s_14587c820_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14587c820(a2); return;
}

struct s_14587c820_0 *sub_14587c820(struct s_14587c820_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_1414927b0((void *)a1 + 16);
    a1->f0x2b0_32 = 0x3f800000;
    a1->f0x2b4_8 = 0;
    a1->f0x2b8_32 = 22;
    a1->f0x2bc_16 = 0;
    a1->f0x2be_8 = 0;
    return a1;
}
