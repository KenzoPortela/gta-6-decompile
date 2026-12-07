#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f05a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/task/ai_143467ba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1417f05a0(struct class_14640b970 *a1)
{
    struct s_1417f05a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1417f05a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_140ac7530(v2 + 8144, sub_143467ba0, a1); return;
        }
    }
    return;
}
