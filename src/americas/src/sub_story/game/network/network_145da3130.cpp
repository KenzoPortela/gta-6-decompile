#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da3130.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652f520 *sub_145da3130(void)
{
    struct class_14652f520 *v1;

    v1 = (struct class_14652f520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)v1))->ctor();
        v1->vt = ((struct class_14652f520_vtbl *)((void *)&g_14652f520));
    }
    return v1;
}
