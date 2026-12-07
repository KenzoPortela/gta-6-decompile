#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int8_t class_1464fafd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045660_32 *v1;
    struct s_142045660_33 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_142045660_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142045660_33 *)sub_144e587b0(a2, this->f0x14_32);
    if (v2 == NULL) {
        if (this->f0x18_8 == 1) {
            v2 = (struct s_142045660_33 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) goto L_b3;
        }
        v3 = this->f0x1b_8;
        v4 = this->f0x1c_8;
        if (v3 == 0 && (v4 & 1) == 0) {
            return 0;
        }
        v2 = (struct s_142045660_33 *)sub_145478e80(v1, v3, (~v3 | v4) & 1);
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x30_8 != 2) {
            return 0;
        }
    }
L_b3:
    if (this->f0x19_8 == 1) {
        v5 = ((uint64_t)(sub_145234970(v2, 0, 0)));
        if (v5 == (uint64_t)v1) {
            return 1;
        }
    }
    if (this->f0x1a_8 == 1) {
        v6 = sub_144eb3780(v2->f0x9c_32);
        if (v6 != 0) {
            v5 = ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v6 + 64)))));
            if (v5 == (uint64_t)v1) {
                return 1;
            }
        }
    }
    v7 = ((uint64_t)(sub_144fc0880(v1)));
    return v7 == (uint64_t)v2;
}
