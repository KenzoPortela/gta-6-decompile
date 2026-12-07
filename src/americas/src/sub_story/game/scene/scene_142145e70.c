#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142145e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_142145e70(struct s_142145e70_0 *a1)
{
    struct s_142145e70_32 *v1;
    int32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_142145e70_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x610_32 = 0;
            v2 = v1->f0x614_32;
            v1->f0x614_32 = (uint32_t)v2 & 0x80000000;
            if (v2 >= 0) {
                sub_140a7c530(v1, 15, 0); return;
            }
        }
    }
    return;
}
