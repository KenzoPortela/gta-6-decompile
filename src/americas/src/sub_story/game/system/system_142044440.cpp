#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142044440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

int32_t class_1464fd130::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_142044440_32 *v1;
    struct s_142044440_33 *v2;
    uint16_t v3;
    uint32_t v4;
    struct s_140b0a390_0 *v5;
    struct s_142044440_34 *v6;

    v1 = (struct s_142044440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142044440_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((v3 >> 8) & 1) {
        return v4;
    }
    if (((uint8_t)v3 & 0x10) == 0) {
        return 0;
    }
    v5 = (struct s_140b0a390_0 *)v2->f0x40_64;
    if (v5 != NULL) {
        v6 = (struct s_142044440_34 *)sub_140b0a390(v5, 0);
        if (v6 != NULL && (v6->f0xe0_8 & 0x20) != 0) {
            return v4;
        }
    }
    return 0;
}
