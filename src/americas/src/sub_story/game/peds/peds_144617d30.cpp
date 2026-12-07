#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617d30.h"
#include "americas/src/sub_story/game/system/system_140b1f770.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648c90 *sub_144617d30(void)
{
    struct class_146648c90 *v1;

    v1 = (struct class_146648c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466415a0 *)((struct class_1466415a0 *)v1))->ctor();
        v1->vt = ((struct class_146648c90_vtbl *)((void *)&g_146648c90));
    }
    return v1;
}
