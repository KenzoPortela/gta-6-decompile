#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144416360.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1444162d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

uint64_t class_14660c170::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3, v15;
    float v4, v5, v10, v13;
    uint128_t v6, v7, v8, v9, v11, v12, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v3 = ((uint64_t)(sub_144e6ea00(a2, this->f0x18_32)));
    if (((v3 == 0) | ((v2 == 0) | (v1 == 0))) == 0) {
        v4 = this->f0x1c_f32;
        v5 = this->f0x20_f32;
        if (v4 > v5) {
            local_88 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_88, &local_78);
            local_98 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_98, &local_b8);
            v6 = local_78;
            v7 = v_fsub32x4(local_b8, v6);
            v8 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            local_a8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_a8, &local_b8);
            v9 = v_fsub32x4(local_b8, v6);
            v10 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_144f7b090(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3)));
            v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), insert128(v8, as_u32(v10), 0, 32), insert128(v8, as_u32(v10 + -6.2831855f), 0, 32));
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) + 3.1415927f), v11, insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32));
            v13 = as_f32((uint32_t)v12) * 57.295776f;
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v12), 57.295776f, -0.0f)), 0, 32), insert128(v12, as_u32(v13), 0, 32));
            v15 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v5), v14) & v_fcmp_ole32x4(v14, (uint128_t)as_u32(v4)));
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
    }
    v15 = 0;
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}
