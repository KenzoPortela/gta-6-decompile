#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131640.h"
#include "americas/src/sub_story/game/peds/peds_140218fc0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142131640(struct s_142131640_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x144_32 = 0;
    v1 = a1->f0x148_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    sub_1404c30c0(a1, 720); return;
}
