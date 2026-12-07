#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564eb0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"

void sub_142564eb0(struct s_142564eb0_0 *a1, struct s_142564eb0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
        a1->f0x18_32 = a2->f0x18_32;
    }
    return;
}
