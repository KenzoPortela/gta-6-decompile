#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2ed0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_1437a2ed0(void *a1, uint32_t a2)
{
    struct s_1437a2ed0_32 *v1;

    v1 = (struct s_1437a2ed0_32 *)sub_144eda700(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140019da0)(v1->f0x8c_32, a1);
}
