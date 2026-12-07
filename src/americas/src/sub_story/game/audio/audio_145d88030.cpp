#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_143710190.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int8_t class_1464fcd10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d88030_32 *v1, *v3, *v5;
    uint32_t v2, v6, v7;
    struct s_145d88030_33 *v4;

    v1 = (struct s_145d88030_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x14_8 ^ 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145d88030_32 *)sub_144e58940(v2);
    if (v3 == NULL) {
        v1 = v3;
        return this->f0x14_8 ^ 1;
    }
    v4 = (struct s_145d88030_33 *)sub_144dd7540(v2);
    v5 = (struct s_145d88030_32 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 != NULL && v5 != NULL) {
        v6 = v4->f0x5fc_32;
        if (v6 != -1) {
            v7 = (uint32_t)sub_1450e1d70(v5, v1) == v6;
        } else {
            v7 = 1;
        }
        return v7 == this->f0x14_8;
    }
    v1 = v5;
    return this->f0x14_8 ^ 1;
}
