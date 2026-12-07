#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344f310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_14344f310(struct class_146409f00 *a1)
{
    uint64_t v1;

    if (a1->f0x4e8_32 == 0) {
        v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            sub_145478af0(v1 + 16, 192, *(uint32_u *)&g_14abbef40);
        }
        sub_14546c910(a1, 10);
    }
    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        return;
    }
    sub_14546c910(a1, 0); return;
}
