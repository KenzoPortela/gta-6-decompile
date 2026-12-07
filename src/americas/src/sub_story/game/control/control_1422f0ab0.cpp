#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f0ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482150.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"

void sub_1422f0ab0(uint64_t a1, struct class_1461ae070 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ade40 *)((struct class_1461ade40 *)a2))->ctor();
        a2->vt = ((struct class_1461ae070_vtbl *)((void *)&g_1461ae070));
        a2->f0x18_64 = 0;
    }
    return;
}
