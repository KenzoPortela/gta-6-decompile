#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143726260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_1437261f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"

int8_t class_1464f2db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143726260_32 *v1;
    uint32_t v2, v6;
    struct s_143726260_33 *v3;
    struct s_143726260_34 *v4;
    struct s_143726260_35 *v5;
    uint64_t v7;
    uint8_t v8;
    struct s_143726260_36 *v9;
    struct s_143726260_37 *v10;

    v1 = (struct s_143726260_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143726260_33 *)sub_144ef6310(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143726260_34 *)sub_144fce000(v3->f0x14_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403f15c0(v4->f0x58_32, v4->f0x88_32) == 0) {
        return 0;
    }
    v5 = (struct s_143726260_35 *)sub_144dd7510(v2);
    if (v5 == NULL || v5->f0xfa_8 != 5) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    v7 = sub_144eb3750(v6);
    if (v7 != (uint64_t)v1) {
        return 0;
    }
    v8 = this->f0x14_8;
    if (v8 == 0) {
        return 1;
    }
    v9 = (struct s_143726260_36 *)sub_144ef6310(v6);
    if (v9 != NULL) {
        v10 = (struct s_143726260_37 *)sub_14513b8b0(v9->f0x18_32);
        if (v10 != NULL) {
            return v10->f0x2d_8 == v8;
        }
    }
    return 0;
}
