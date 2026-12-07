#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1463730f0__vf12(uint64_t a1, struct s_142d39860_1 *a2)
{
    uint32_t v1;
    struct s_142d39860_32 *v2;
    uint8_t v3;
    struct s_142d39860_33 *v4;
    uint64_t v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d39860_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 1;
    }
    if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142d39860_33 *)sub_144da10f0(v1);
        if (v4 == NULL) {
            v3 = 1;
        } else {
            v5 = sub_144f3ea40(v4->f0x650_64, 2);
            v3 = v5 == 0;
        }
    }
    return v3;
}
