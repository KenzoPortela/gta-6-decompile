#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142104ea0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_146642420::vf4()
{
    uint64_t v1;
    struct s_142104ea0_32 *v2, *v6;
    struct s_142104ea0_33 *v3;
    struct s_142104ea0_34 *v4;
    float v5;
    uint8_t v7;

    v1 = ((uint64_t)(sub_14520d610()));
    v2 = (struct s_142104ea0_32 *)sub_145073c10();
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142104ea0_33 *)v2->f0xbb8_64;
    v4 = (struct s_142104ea0_34 *)v2->f0xbc8_64;
    if (((v4 != NULL) & (v3 != NULL)) != 1 || v1 != (uint64_t)v4) {
        return 0;
    }
    v5 = this->f0x10_f32;
    if (1e-6f >= v5) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        v6 = v2;
        return v5 * v5 > v2->f0xbd4_f32;
    }
    if (v4->f0x30_8 != 3) {
        v7 = 0;
    } else {
        v7 = (uint8_t)sub_144e3fa30(v4->f0x9c_32);
    }
    if (v3->f0x30_8 != 3) {
        v6 = NULL;
    } else {
        v6 = (struct s_142104ea0_32 *)sub_144e3fa30(v4->f0x9c_32);
    }
    if ((v7 | (uint8_t)(uint64_t)v6) != 0) {
        return 0;
    }
    return v5 * v5 > v2->f0xbd4_f32;
}
