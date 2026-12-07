#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038ef0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"

int32_t class_146476000::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142038ef0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    uint8_t v4;

    v1 = (struct s_142038ef0_32 *)sub_144e6ea20(a2, 0);
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450bd950(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 != 0) {
        if (v3 != 1) {
            return 0;
        }
        v4 = *(uint8_t *)(v2 + 7553);
    } else {
        v4 = *(uint8_t *)(v2 + 7552);
    }
    if (v4 != 255) {
        v5 = sub_14528cc50(((struct s_140b8b5a0_32 *)(v2 + (uint64_t)v4 * 24 + 1904))) != 0;
        return v5;
    }
    return 0;
}
