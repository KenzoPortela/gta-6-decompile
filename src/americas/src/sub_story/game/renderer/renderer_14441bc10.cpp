#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bb80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146609590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441bc10_32 *v1;
    uint64_t v2;
    struct s_14441bc10_33 *v3;
    struct s_142c43380_0 *v4;
    uint128_t v5, v7;
    float v6;

    v1 = (struct s_14441bc10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14441bc10_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_142c43380_0 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 445);
    if (v4 != NULL) {
        v5 = sub_142c43380(v4, 1.0f, 0, 0);
        v6 = this->f0x14_f32;
        if (!(v6 >= 0.0f) || !(v6 > as_f32((uint32_t)v5))) {
            v7 = this->f0x18_32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, v7) | v_fcmp_uge32x4(v7, v5));
        } else {
            v2 = 0;
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
