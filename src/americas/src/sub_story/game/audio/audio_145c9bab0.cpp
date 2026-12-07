#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bab0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/frontend/setBarColor.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a7ad0 *sub_145c9bab0(void)
{
    struct class_1461a7ad0 *v1;

    v1 = (struct class_1461a7ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v1 != NULL) {
        ((struct class_14619f590 *)((struct class_14619f590 *)v1))->ctor();
        v1->vt = ((struct class_1461a7ad0_vtbl *)((void *)&g_1461a7ad0));
        v1->f0x8_64 = (uint64_t)&g_1461a7e28;
        v1->f0x10_64 = (uint64_t)&g_1461a7e38;
        v1->f0x18_64 = (uint64_t)&g_1461a7e48;
        v1->f0x20_64 = (uint64_t)&g_1461a7e58;
        v1->f0x28_64 = (uint64_t)&g_1461a7e68;
        v1->f0x1d0_64 = (uint64_t)&g_1461a7e80;
    }
    return v1;
}
