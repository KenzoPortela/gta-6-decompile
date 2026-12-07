#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fde60::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140acfe40_0 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_140acfe40_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140acfe40(v1, this->f0x1d_8);
    v3 = this->f0x18_f32;
    if (this->f0x1c_8 != 1) {
        if (v3 > as_f32((uint32_t)v2)) {
            return as_f32((uint32_t)v2) > this->f0x14_f32;
        }
    } else if (v3 >= as_f32((uint32_t)v2)) {
        return as_f32((uint32_t)v2) >= this->f0x14_f32;
    }
    return 0;
}

uint128_t sub_140acfe40(struct s_140acfe40_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144e63d10(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_140f0b500(((struct s_140b73e00_0 *)(v1 + 576)), a2);
        }
    }
    return 0;
}
