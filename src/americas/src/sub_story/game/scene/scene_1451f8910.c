#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f8910.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ffb60.h"

int8_t sub_1451f8910(struct s_1451f8910_0 *a1)
{
    struct s_1451f8910_32 *v1;
    struct s_1451f8910_33 *v2;
    uint32_t v3;

    v1 = (struct s_1451f8910_32 *)a1->f0x0_64;
    if (v1 == NULL || v1->f0x4_32 == 0) {
        v2 = (struct s_1451f8910_33 *)a1->f0x8_64;
        if (v2 == NULL || v2->f0x4_32 == 0) {
            v3 = a1->f0x14_32 & a1->f0x10_32;
            return v3 == -1;
        }
    }
    return 0;
}
