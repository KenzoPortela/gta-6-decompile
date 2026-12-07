#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

void sub_1457dfe30(uint64_t a1, struct s_1457dfe40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457dfe40(a2); return;
}

struct s_1457dfe40_0 *sub_1457dfe40(struct s_1457dfe40_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    return a1;
}
