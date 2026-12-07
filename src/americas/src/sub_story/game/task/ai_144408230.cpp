#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144408230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1444081a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

int32_t class_146611f90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144408230_32 *v1;
    uint32_t v2, v14;
    uint64_t v3;
    uint128_t v4, v5, v8, v10, v12, v17, v19, v21;
    uint8_t v6;
    float v7, v9, v11, v13, v15, v16, v18, v20;
    uint8_t local_b8[12];
    uint8_t local_a8[12];

    v1 = (struct s_144408230_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        return 0;
    }
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v3))))), local_a8);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144e2c880(((void *)(v3))))), local_b8);
    v4 = v_fsub32x4((uint128_t)*(uint64_u *)local_a8, (uint128_t)*(uint64_u *)local_b8);
    v5 = v_fcmp_ole32x4(0, v4);
    v6 = movemask64x2(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
    if ((v6 & 1) != 0) {
        v7 = 3.1415927f;
    } else {
        v7 = -3.1415927f;
    }
    v8 = fmodf(v7 + as_f32((uint32_t)v4), 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    if ((v6 & 2) != 0) {
        v11 = 3.1415927f;
    } else {
        v11 = -3.1415927f;
    }
    v12 = fmodf(v11 + as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), 6.2831855f);
    v13 = this->f0x14_f32;
    v14 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) > v13) {
        return v14;
    }
    v15 = *(float_u *)&local_a8[8] - *(float_u *)&local_b8[8];
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    if (f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > v13) {
        return v14;
    }
    v20 = as_f32((uint32_t)v12) - v11;
    v21 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v20), 0, 32));
    return ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > v13);
}
