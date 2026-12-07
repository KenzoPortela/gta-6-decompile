#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143712e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fb330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143712e20_32 *v1;
    struct s_143712e20_33 *v2;
    struct s_143712e20_34 *v3;
    uint32_t v4, v12;
    uint64_t v5;
    struct s_143712e20_35 *v6;
    struct s_143712e20_36 *v7, *v8, *v9;
    struct s_143712e20_37 *v10;
    struct s_143712e20_38 *v11;
    uint8_t v13;

    v1 = (struct s_143712e20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143712e20_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143712e20_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x9c_32;
    v5 = sub_144dd7510(v4);
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_143712e20_35 *)sub_144eb3640(v3->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143712e20_36 *)sub_140383930(v6->f0x3df4_32);
    if (v7 == NULL && this->f0x1c_8 != 0) {
        v8 = (struct s_143712e20_36 *)sub_144dc3fb0(v6->f0x3e04_32);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = v8->f0x30_8 == 2 ? v8 : NULL;
        }
    }
    if (v7 == NULL && this->f0x1d_8 != 0) {
        v9 = (struct s_143712e20_36 *)sub_144dc3fb0(v6->f0x3e08_32);
        if (v9 == NULL) {
            v7 = NULL;
        } else {
            v7 = v9->f0x30_8 == 2 ? v9 : NULL;
        }
    }
    if ((uint64_t)v7 != v5) {
        return 0;
    }
    v10 = (struct s_143712e20_37 *)sub_144da6540(v4);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_143712e20_38 *)v10->f0x10a0_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((v11->f0x3b5a_8 & 1) == 0) {
        v12 = this->f0x18_32;
        v13 = 1;
        if ((int32_t)v12 < 1) {
            return v13;
        }
        if (*(uint32_u *)&g_14abbef40 - v11->f0x3838_32 > v12) {
            return v13;
        }
    }
    return 0;
}
