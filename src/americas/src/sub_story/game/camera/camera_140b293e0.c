#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b293e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_140b293e0(uint32_t a1)
{
    struct s_140b293e0_32 *v1;
    struct s_140b293e0_33 *v2;
    uint64_t v3;

    if ((uint8_t)sub_144e52850(a1) != 0) {
        return 0;
    }
    v1 = (struct s_140b293e0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b293e0_33 *)sub_1450021b0(v1->f0x688_64);
    if (v2 != NULL && v2->f0x30_8 == 2 && v2->f0xfa_8 == 10) {
        v3 = sub_144eb3750(v2->f0x9c_32);
        if (v3 != 0) {
            return 1;
        }
    }
    return 0;
}
