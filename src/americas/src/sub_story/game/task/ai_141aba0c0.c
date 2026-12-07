#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141aba0c0.h"

void sub_141aba0c0(uint64_t a1, struct s_141aba0c0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    *(uint128_u *)((void *)a2 + 8) = 0;
    a2->f0x98_32 = 0x3fffff;
    sub_141aba0f0(a2); return;
}

int32_t sub_141aba0f0(struct s_141aba0f0_0 *a1)
{
    a1->f0x0_32 = 0xe4df46d5;
    a1->f0x8_64 = 0xf6b4a417bb173b1e;
    a1->f0x10_64 = 0x616ee6d35a754b3b;
    a1->f0x88_8 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 96) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 104) = 0x3f80000000000000;
    a1->f0x70_64 = 0x3f8000003f800000;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0x3fa0000041000000;
    a1->f0x94_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0x3f8000003f800000;
    a1->f0x98_32 = 0x3fffff;
    *(uint128_t *)((void *)a1 + 160) = 0;
    return 0;
}
