#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ed640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_14661d590__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443ed640_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1443ed640_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) != 0) {
        v3 = sub_1450dbe50(v2);
        if (v3 != 0) {
            if (400.0f > *(float_u *)(sub_144df8430(v3) + 64)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
