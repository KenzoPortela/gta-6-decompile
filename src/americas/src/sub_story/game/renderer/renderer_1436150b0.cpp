#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436150b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_143615020.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int32_t class_146475fa0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1436150b0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v6;

    v1 = (struct s_1436150b0_32 *)sub_144e6ea20(a2, 0);
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450bd950(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 == 1) {
        v4 = 960;
    } else {
        if (v3 != 0) {
            return 0;
        }
        v4 = 768;
    }
    v5 = v2 + v4;
    v6 = sub_145491cc0(*(uint32_u *)(v5 + 48), *(uint8_t *)(v5 + 52)) != 0;
    return v6;
}
