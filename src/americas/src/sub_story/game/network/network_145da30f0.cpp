#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da30f0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652f570 *sub_145da30f0(void)
{
    struct class_14652f570 *v1;

    v1 = (struct class_14652f570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)v1))->ctor();
        v1->vt = ((struct class_14652f570_vtbl *)((void *)&g_14652f570));
    }
    return v1;
}
