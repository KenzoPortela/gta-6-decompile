#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166a7b0.h"

void sub_14166a7b0(uint64_t a1, struct s_14166a7c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14166a7c0(a2); return;
}

struct s_14166a7c0_0 *sub_14166a7c0(struct s_14166a7c0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0;
    a1->f0x48_8 = 1;
    a1->f0x4c_32 = 0;
    a1->f0x50_8 = 1;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return a1;
}
