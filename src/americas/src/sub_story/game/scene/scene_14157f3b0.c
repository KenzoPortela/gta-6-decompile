#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157f3b0.h"

void sub_14157f3b0(uint64_t a1, struct s_14157f3c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14157f3c0(a2); return;
}

struct s_14157f3c0_0 *sub_14157f3c0(struct s_14157f3c0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x400000000;
    a1->f0x20_8 = 0;
    a1->f0x18_64 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    return a1;
}
