#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457eec60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"

void sub_1457eec60(struct s_1457eec60_0 *a1)
{
    struct s_1457eec60_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1457eec60_32 *)sub_140d6b730(a1->f0x9c_32, 0, 1);
        if (v1 != NULL) {
            v2 = *(uint32_u *)(sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64) + 72);
            if ((uint8_t)sub_1452fecb0(v2, 16) != 0) {
                sub_145712dc0(v1, 3); return;
            }
        }
    }
    return;
}
