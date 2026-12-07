#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143718680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/audio/audio_143718610.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

int8_t class_1464f8a50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143718680_32 *v1;
    uint32_t v2, v4;
    struct s_143718680_33 *v3;
    uint64_t v5, v6, v7;

    v1 = (struct s_143718680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144dd7540(v2) != 0) {
        v3 = (struct s_143718680_33 *)sub_144e58940(v2);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            v5 = sub_1450e1ce0(v4, v1, 1, 1, 0);
            v6 = sub_1450e1670(v3, (uint32_t)v5, 13);
            if ((uint32_t)v6 != -1) {
                v7 = sub_140ea5850(v4, (uint32_t)v6);
                return (uint32_t)v7 == this->f0x14_32;
            }
        }
    }
    return 0;
}
