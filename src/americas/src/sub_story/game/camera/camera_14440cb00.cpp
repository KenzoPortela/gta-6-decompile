#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14440cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14440ca90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"

int32_t class_14660fd70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440cb00_32 *v1;
    uint32_t v2;
    struct s_14440cb00_33 *v3;
    struct s_14440cb00_34 *v4;
    float v5, v7;
    uint64_t v6;

    v1 = (struct s_14440cb00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_14440cb00_33 *)sub_1451cc460(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14440cb00_34 *)v3->f0x118_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x10_f32;
    if (this->f0x14_8 == 0) {
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v4->f0x4c_f32 > v5) {
            return v6;
        }
        v7 = v4->f0x5c_f32;
    } else {
        if (v4->f0x48_32 != 1) {
            v6 = v2;
        } else {
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v4->f0x4c_f32 > v5) {
                return v6;
            }
        }
        if (v4->f0x58_32 != 1) {
            return 0;
        }
        v7 = v4->f0x5c_f32;
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    if (v7 > v5) {
        return v6;
    }
    return 0;
}
