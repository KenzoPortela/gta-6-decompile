#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444204e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_144420450.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t class_146607010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444204e0_32 *v1;
    uint32_t v2;
    struct s_1444204e0_33 *v3;
    struct s_1444204e0_34 *v4;
    int32_t v5, v6, v8, v9;
    struct s_1444204e0_35 *v7;
    int16_t v10;
    uint8_t v11;

    v1 = (struct s_1444204e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1444204e0_33 *)sub_144db7b80(v2);
    v4 = (struct s_1444204e0_34 *)sub_1451e6790(v2);
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v5 = v3->f0x4d8_16;
    }
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1444204e0_35 *)v4->f0x10_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0x370_32;
        }
    }
    v8 = (int16_t)this->f0x14_16;
    v9 = v6 > v5 ? v6 : v5;
    if (v9 >= v8) {
        v10 = this->f0x16_16;
        v11 = 1;
        if (v10 < 0 || v9 <= v10) {
            return v11;
        }
    }
    return 0;
}
