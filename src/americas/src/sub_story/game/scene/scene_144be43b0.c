#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be43b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/scene/scene_144be0560.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_144be43b0(struct s_144be43b0_0 *a1)
{
    struct s_144be43b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be43b0_32 *)sub_144eda700(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10d9c_32 = 0;
            sub_140a7c530(v1, 11, 0); return;
        }
    }
    return;
}
