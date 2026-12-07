#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141fdb910.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/animation/animation_1443e4f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t class_146621b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e4ff0_32 *v1;
    uint64_t v2;
    struct s_1443e4ff0_33 *v3;
    uint128_t v4, v6;
    float v5;

    v1 = (struct s_1443e4ff0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1443e4ff0_33 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    ((void (*)(FD_ANYARGS))sub_142dc99d0)(v3->f0x1848_32, __noarg, this->f0x1c_32,   &v4);
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v5 = this->f0x14_f32;
        if (!(v5 >= 0.0f) || !(v5 > as_f32((uint32_t)v4))) {
            v6 = this->f0x18_32;
            v2 = (uint32_t)(v_fcmp_ugt32x4(0, v6) | v_fcmp_uge32x4(v6, v4));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
