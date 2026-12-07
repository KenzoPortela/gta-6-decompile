#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427898c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/camera/camera_144166960.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1427898c0(struct s_1427898c0_0 *a1)
{
    struct s_144166960_0 *v1;

    v1 = *(ptr_u *)(sub_145073c10() + 2320);
    if (v1 != NULL) {
        sub_144166960(v1, a1->f0x18_32, 1);
        a1->f0x1c_8 = 0;
        a1->f0x18_32 = 0;
    }
    return;
}
