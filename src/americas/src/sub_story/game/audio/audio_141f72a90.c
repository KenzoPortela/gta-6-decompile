#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_141f72a90(struct s_14544b920_0 *a1, struct s_141f72a90_1 *a2)
{
    struct s_141f72a90_32 *v1;
    uint8_t v2;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 == 4) {
        v1 = (struct s_141f72a90_32 *)sub_1450d9470(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x30_8 - 2;
            if (v2 <= 2) {
                sub_140ca3230(a1, 0xe044ba8d, *(uint32_u *)(g_1461e016c + ((uint64_t)v2 << 2))); return;
            }
        }
    }
    return;
}
