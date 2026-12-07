#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/animation/animation_1443e49c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146621d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e4a30_32 *v1;
    struct s_1443e4a30_33 *v2;
    struct s_1443e4a30_34 *v3;
    float v4, v5, v6, v8, v9;
    uint128_t v7;

    v1 = (struct s_1443e4a30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443e4a30_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1443e4a30_34 *)v2->f0x1eb0_64;
            if (v3 != NULL) {
                v4 = v3->f0x3cc_f32;
                v5 = this->f0x14_f32 * 0.017453292f;
                v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v7 = fmodf(v6 + v5, 6.2831855f);
                v8 = as_f32((uint32_t)v7) - v6;
                v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32)));
                return !(v9 >= 0.0f) ? (uint32_t)(v9 >= v4) : (uint32_t)(v4 >= v9);
            }
        }
    }
    return 0;
}
