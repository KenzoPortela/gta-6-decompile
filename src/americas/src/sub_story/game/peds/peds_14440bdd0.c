#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14440bdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"

int32_t class_146610250__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14440bdd0_32 *v1;
    uint32_t v2, v6;
    struct s_14440bdd0_33 *v3;
    uint64_t v4, v5;
    struct s_14440bdd0_34 *v7;

    v1 = (struct s_14440bdd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14440bdd0_33 *)sub_1450ea6d0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (v3->f0x8c_f32 > v3->f0xbc_f32) {
            return 1;
        }
        v4 = 1;
    }
    v5 = sub_1450dbe50(v2);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_14440bdd0_34 *)sub_144df8430(v5);
        v6 = (v4 & 0xffffffffffffff00) | (uint8_t)(0.5f >= v7->f0x40_f32 / v7->f0x38_f32);
    }
    return v6;
}
