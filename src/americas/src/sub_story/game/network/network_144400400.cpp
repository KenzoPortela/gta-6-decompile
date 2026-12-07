#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144400400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/network/network_144400370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

int8_t class_146615ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144400400_32 *v1;
    uint64_t v2, v8;
    struct s_144f02e30_0 *v3;
    struct s_144400400_33 *v4;
    struct s_144400400_34 *v5;
    struct s_144400400_35 *v6;
    struct s_140876e50_1 *v7;
    uint8_t v9;

    v1 = (struct s_144400400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144400400_33 *)sub_144f02e30(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144400400_34 *)sub_144f3a220(v4->f0xe80_32);
    if ((uint64_t)v5 != v2) {
        return 0;
    }
    v6 = (struct s_144400400_35 *)sub_14526f780(v5->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_140876e50_1 *)v6->f0x1b80_64;
        if (v7 != NULL) {
            v8 = sub_140876e50(v1, v7);
            v9 = 1;
            if ((uint8_t)v8 != 0) {
                return v9;
            }
        }
    }
    return 0;
}
