#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f869d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_141f869d0(struct s_141f869d0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140140130_0 *v2;
    uint64_t v4;
    uint32_t local_14;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47310(v1, 1) != 0) {
        v2 = (struct s_140140130_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(a1, 1);
        if (v2 == NULL) {
            v3 = 2;
        } else {
            local_14 = 0;
            v4 = sub_140140130(v2, 0xa2e817c2, &local_14);
            v3 = (uint32_t)((local_14 == 0x2d0648ce) & (uint8_t)v4) | 2;
        }
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v1, 1)   == 0;
    }
    return v3;
}
