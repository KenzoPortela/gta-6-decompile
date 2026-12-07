#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bc84c0.h"
#include "americas/src/sub_story/game/scene/scene_141dd25f0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"

void sub_142bc84c0(struct s_142bc84c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x40_32 = a2;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = sub_142274a20(a2);
    }
    a1->f0x38_64 = v1;
    return;
}
