#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c13c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_1465d7bd0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442c13c0_32 *v1;
    uint32_t v2;
    struct s_1416d5490_0 *v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_1442c13c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v1 = (struct s_1442c13c0_32 *)sub_144da28f0(v2);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v1 = (struct s_1442c13c0_32 *)sub_1450f21c0(v2);
            if (v1 != NULL) {
                sub_1416d5420(v1, 0, 1, 0);
                v3 = (struct s_1416d5490_0 *)sub_144f59270(v1);
                sub_14154c5a0(&local_18);
                sub_1418f00b0(v3, local_18);
                sub_14154c5a0(&local_14);
                v1 = (struct s_1442c13c0_32 *)sub_1416d5490(v3, local_14);
            }
        }
    }
    return (uint64_t)v1;
}
