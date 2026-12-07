#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e3b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_146608210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441e420_32 *v1;
    uint32_t v2, v7;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v8, v11;
    struct s_14441e420_33 *v6;
    float v9, v10, v12, v13;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = (struct s_14441e420_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (v4 != NULL) {
        sub_144e40a00(v4, local_48);
        v5 = atan2f((uint128_t)*(uint32_u *)local_48 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_48[4]);
        v6 = (struct s_14441e420_33 *)sub_144ecfea0(((void *)(v3)));
        v7 = v6->f0x10_32;
        local_58 = *(uint128_t *)v6;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
        v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
        if (v13 >= this->f0x10_f32 * 0.017453292f && this->f0x14_f32 * 0.017453292f >= v13) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
