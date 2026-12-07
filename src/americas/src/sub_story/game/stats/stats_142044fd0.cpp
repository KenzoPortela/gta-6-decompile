#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142044fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1464fc110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142044fd0_32 *v1;
    uint32_t v2;
    struct s_142044fd0_33 *v3;
    struct s_142044fd0_34 *v4;
    struct s_142044fd0_35 *v5;
    uint64_t v6, v7;

    v1 = (struct s_142044fd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_142044fd0_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142044fd0_34 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142044fd0_35 *)v4->f0x88_64;
    if (v5 != NULL && v5->f0x20_64 != 0) {
        v6 = sub_144efb330(v3->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v7 = ((uint64_t)(sub_145234970(v3, 0, 0)));
        return v7 != (uint64_t)v1;
    }
    return 0;
}
