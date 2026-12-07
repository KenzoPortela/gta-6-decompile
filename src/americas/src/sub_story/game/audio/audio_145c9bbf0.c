#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9bbf0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/scene/scene_1422cdb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a4f10 *sub_145c9bbf0(void)
{
    struct class_1461a4f10 *v1;

    v1 = (struct class_1461a4f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1461a4f10;
        v1->f0x8_64 = (uint64_t)&g_1461a4f68;
    }
    return v1;
}
