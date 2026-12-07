#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145046860.h"
#include "americas/src/sub_story/game/scene/scene_145046880.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void sub_140edeae0(struct class_146334668 *a1, struct s_140edeae0_1 *a2)
{
    uint64_t v1;
    struct s_1450468b0_0 *v2;

    ((struct class_146334668 *)(a1))->ctor();
    v1 = sub_144e258f0(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450468b0_0 *)sub_144db7b80(a2->f0x9c_32);
    ((struct class_146334668 *)(a1))->sub_145046880(((struct s_140252ef0_32 *)(sub_145046910(a2))), v1, v2); return;
}
