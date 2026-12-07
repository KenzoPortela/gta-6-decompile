#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"

int32_t sub_14050cda0(struct s_14050cda0_0 *a1, struct s_14050cda0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x80_64;
    if (!((v1 >> 42) & 1) && *(uint8_t *)&g_149a62df8 == 1) {
        if ((uint32_t)sub_144e747b0() == 0) {
            return 0;
        }
        v1 = a2->f0x80_64;
    }
    if (!((v1 >> 41) & 1)) {
        if (a2->f0x9c_8 != 0 || a2->f0x9d_8 != 0) {
            return 0;
        }
    }
    v2 = a1->f0x9c_32;
    if (sub_144e58980(v2) == 0) {
        if ((v1 >> 35) & 1) {
            return 0;
        }
        v3 = v1 >> 36;
    } else {
        if (sub_144fd7720(v2, 0) != 0) {
            return 0;
        }
        if (((v1 & 0x400000000) | ((uint64_t)(sub_1403a7840(v2, 0)))) != 0) {
            return 0;
        }
        v3 = v1 >> 45;
    }
    return v3 & 1;
}
