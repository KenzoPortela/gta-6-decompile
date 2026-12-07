#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1464f8930::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_142046d80_32 *v1;
    uint32_t v2;
    struct s_142046d80_33 *v3;
    struct s_142046d80_34 *v4;
    uint8_t v5;
    uint64_t v6;
    struct s_142046d80_35 *v7;
    void *v8;

    v1 = (struct s_142046d80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_142046d80_33 *)sub_144dd7510(v2);
        if (v3 == NULL) {
            v4 = (struct s_142046d80_34 *)sub_144dd7540(v2);
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0xffffffff;
                return ((uint32_t)v6 == this->f0x14_32) & v5;
            }
            if (sub_145234b10(((struct s_1402ee3f0_37 *)(v4))) != 0) {
                v6 = v4->f0x5fc_32;
            } else {
                v7 = (struct s_142046d80_35 *)sub_1403a7840(v2, 0);
                if (v7 == NULL) {
                    v5 = 0;
                    v6 = 0xffffffff;
                    return ((uint32_t)v6 == this->f0x14_32) & v5;
                }
                if (v7->f0x30_8 != 2) {
                    v5 = 0;
                    v6 = 0xffffffff;
                    return ((uint32_t)v6 == this->f0x14_32) & v5;
                }
                rbp = 0;
                v6 = v4->f0x604_32;
            }
            v5 = 1;
            return ((uint32_t)v6 == this->f0x14_32) & v5;
        }
        v8 = (void *)sub_144eb3780(v3->f0x9c_32);
        v5 = 1;
        if (v8 != NULL) {
            v6 = sub_1450e1d70(v8, v1);
            return ((uint32_t)v6 == this->f0x14_32) & v5;
        }
        v6 = 0xffffffff;
        return ((uint32_t)v6 == this->f0x14_32) & v5;
    }
    return 0;
}
