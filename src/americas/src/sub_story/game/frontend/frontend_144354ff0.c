#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144354ff0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"

struct class_14669d580 *class_1465eadd0__vf2(void)
{
    struct class_14669d580 *v1;

    v1 = (struct class_14669d580 *)sub_1407f2880(320);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669b8d0;
        sub_141623d50((void *)v1 + 16, 0);
        v1->vt = (void *)&g_14669d580;
    }
    return v1;
}
