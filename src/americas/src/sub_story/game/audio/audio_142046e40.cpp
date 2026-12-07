#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/audio/audio_142046d80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t class_1464f88d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046e40_32 *v1;
    uint32_t v2;
    struct s_142046e40_33 *v3;
    void *v4;
    uint64_t v5;
    struct s_142046e40_35 *v6;
    struct s_142046e40_34 *v7;

    v1 = (struct s_142046e40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142046e40_33 *)sub_144dd7510(v2);
    if (v3 != NULL) {
        v4 = (void *)sub_144eb3780(v3->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = sub_1450e1d70(v4, v1);
    } else {
        if (this->f0x14_8 != 1) {
            return 0;
        }
        v6 = (struct s_142046e40_35 *)sub_144dd7540(v2);
        if (v6 == NULL) {
            return 0;
        }
        v3 = (struct s_142046e40_33 *)sub_145234b10(((struct s_1402ee3f0_37 *)(v6)));
        if (v3 == NULL) {
            v3 = (struct s_142046e40_33 *)sub_1403a7840(v2, 0);
            if (v3 == NULL) {
                return 0;
            }
            if (v3->f0x30_8 != 2) {
                return 0;
            }
            v5 = v6->f0x604_32;
            v1 = NULL;
        } else {
            v5 = v6->f0x5fc_32;
        }
    }
    if ((uint32_t)v5 != -1) {
        v7 = (struct s_142046e40_34 *)sub_145305070(v3, (uint32_t)v5);
        if (v7 != NULL) {
            if ((v7->f0x30_8 & 1) != 0) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
