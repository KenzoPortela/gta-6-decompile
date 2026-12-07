#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142083710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_142083710(struct s_142083710_0 *a1)
{
    uint32_t v1;
    struct s_140dfcea0_0 *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            v2 = (struct s_140dfcea0_0 *)sub_144fdf400(v1);
            if (v2 != NULL) {
                sub_140dfce50(v2, 1); return;
            }
        }
    }
    return;
}
