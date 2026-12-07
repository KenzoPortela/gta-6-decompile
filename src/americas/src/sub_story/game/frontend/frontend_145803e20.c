#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803e20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_145803e20(uint64_t a1, struct s_145803e30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145803e30(a2); return;
}

struct s_145803e30_0 *sub_145803e30(struct s_145803e30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
