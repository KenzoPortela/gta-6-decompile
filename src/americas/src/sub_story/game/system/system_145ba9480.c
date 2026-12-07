#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba9480.h"
#include "americas/src/sub_story/game/script/script_142b1c610.h"
#include "americas/src/sub_story/game/peds/peds_1459d4aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb430.h"

struct s_145ba94b0_0 *sub_145ba9480(struct s_145ba94b0_0 *a1)
{
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_145ba94b0(a1);
    return a1;
}

void sub_145ba94b0(struct s_145ba94b0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)sub_142b1c6a0;
    a1->f0x38_64 = (uint64_t)sub_142b1c6f0;
    a1->f0x8_64 = (uint64_t)sub_1459eb430;
    a1->f0x40_64 = (uint64_t)sub_1459d4aa0;
    a1->f0x70_64 = (uint64_t)sub_142b1c750;
    a1->f0x10_64 = (uint64_t)sub_142b1c7f0;
    a1->f0x48_64 = (uint64_t)sub_142b1c7f0;
    a1->f0x50_64 = (uint64_t)sub_142b1c9c0;
    a1->f0x18_64 = (uint64_t)sub_142b1c950;
    a1->f0x20_64 = (uint64_t)sub_142b1ca30;
    a1->f0x58_64 = (uint64_t)sub_142b1ca30;
    a1->f0x28_64 = (uint64_t)sub_142b1cb20;
    a1->f0x60_64 = (uint64_t)sub_142b1cb20;
    a1->f0x30_64 = (uint64_t)sub_142b1cb70;
    a1->f0x68_64 = (uint64_t)sub_142b1cb70;
    return;
}
