#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14186d1b0.h"
#include "americas/src/sub_story/game/script/script_14186d210.h"

void sub_14186d1b0(uint64_t a1, struct s_14186d1c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14186d1c0(a2); return;
}

struct s_14186d1c0_0 *sub_14186d1c0(struct s_14186d1c0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    sub_14186d210((void *)a1 + 24);
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0x200000000;
    return a1;
}
