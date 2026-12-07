#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t class_1464fb750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1450e1ce0_1 *v1;
    struct s_142045280_32 *v2;
    uint32_t v3;
    struct s_142045280_33 *v4;
    uint64_t v5;

    v1 = (struct s_1450e1ce0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_142045280_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_142045280_33 *)sub_144eb3780(v3);
        if (v4 != NULL) {
            v5 = sub_1450e1ce0(v3, v1, 1, 1, 0);
            return sub_1451edeb0(v4->f0x8_64, (uint32_t)v5);
        }
    }
    return 0;
}
