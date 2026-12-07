#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142048e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/system/system_1416f4d30.h"
#include "americas/src/sub_story/game/vfx/vfx_142048e40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

int32_t class_1464f3d10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048e80_32 *v1;
    struct s_142048e80_33 *v2;
    struct s_142048e80_34 *v3;
    struct s_142048e80_35 *v4;
    uint16_t v5;
    void *v6;
    uint64_t v7, v8;

    v1 = (struct s_142048e80_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048e80_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142048e80_34 *)sub_144efb2c0(v2->f0x13c_32);
    if (v3 == NULL) {
        if (this->f0x16_8 != 1) {
            return 0;
        }
        v3 = (struct s_142048e80_34 *)sub_144efb2c0(v2->f0x158_32);
        if (v3 == NULL) {
            return 0;
        }
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_140083270(v3->f0x18c_32) == 0) {
            v4 = (struct s_142048e80_35 *)sub_1408e7d50(v3->f0x184_32);
            if (v4 == NULL || (int32_t)v4->f0x204_32 < 1) {
                return 0;
            }
        }
    }
    v5 = v3->f0xf8_16;
    v6 = (void *)v3->f0xf0_64;
    if (this->f0x15_8 != 1) {
        v7 = ((uint64_t)(sub_1406e5ea0(v6, v5, v1, 0)));
        return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
    }
    v8 = sub_1406e5e60(v6, v5, v1, 0, 0);
    return v8;
}
