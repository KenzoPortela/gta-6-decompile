#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d1460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

struct s_1411972c0_1 *sub_1458d1460(struct s_1458d1460_0 *a1)
{
    struct s_1411972c0_1 *v1;

    ((struct class_14637af90 *)((struct class_14637af90 *)a1))->vf1();
    a1->f0x110_8 = 0;
    v1 = (struct s_1411972c0_1 *)sub_144e58940(*(uint32_u *)(a1->f0x398_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400016d0_33 *)(sub_1411972c0(a1, v1, 0)));
}
