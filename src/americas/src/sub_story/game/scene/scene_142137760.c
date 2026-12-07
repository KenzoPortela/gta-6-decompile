#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int8_t sub_142137760(uint32_t a1)
{
    struct s_142137760_32 *v1;
    struct s_142137760_33 *v2;
    uint16_t v3;
    uint8_t v4;

    v1 = (struct s_142137760_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142137760_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    v4 = 1;
    if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return v4;
    }
    if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
        return v4;
    }
    return 0;
}
