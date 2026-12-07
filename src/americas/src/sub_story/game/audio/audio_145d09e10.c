#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09e10.h"
#include "americas/src/sub_story/game/task/ai_14204bad0.h"
#include "americas/src/sub_story/game/scene/scene_142ceb200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463578e0 *sub_145d09e10(void)
{
    struct class_1463578e0 *v1;

    v1 = (struct class_1463578e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463578e0;
    }
    return v1;
}
