#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141482150.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_141482190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae070 *sub_141482150(void)
{
    struct class_1461ae070 *v1;

    v1 = (struct class_1461ae070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461ade40 *)((struct class_1461ade40 *)v1))->ctor();
        v1->vt = ((struct class_1461ae070_vtbl *)((void *)&g_1461ae070));
        v1->f0x18_64 = 0;
    }
    return v1;
}
