#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444007b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

uint64_t class_146615cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144400800_32 *v1;
    uint64_t v2;
    struct s_144400800_33 *v3;
    struct s_144400800_34 *v4;
    struct s_144400800_35 *v5;
    uint128_t v6;

    v1 = (struct s_144400800_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144400800_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144400800_34 *)v3->f0x1888_64;
        if (v4 != NULL) {
            v5 = (struct s_144400800_35 *)v4->f0x2ab0_64;
            if (v5 != NULL) {
                v6 = v5->f0x8_32;
                v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v6) & v_fcmp_ole32x4(v6, (uint128_t)this->f0x18_32));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
