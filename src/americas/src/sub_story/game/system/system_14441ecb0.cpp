#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14441ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ec20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_146607cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441ecb0_32 *v1;
    uint32_t v2, v10;
    struct s_14011c7b0_0 *v3;
    struct s_144fa06b0_0 *v4;
    uint64_t v5;
    uint128_t v6, v7, v11, v14, v16, v17;
    uint8_t v8;
    struct s_14441ecb0_33 *v9;
    float v12, v13, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14441ecb0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14011c7b0_0 *)sub_144f99170(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144fa06b0_0 *)sub_14011c7b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(v4) == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v5 == 0) {
        return 0;
    }
    sub_144fa06a0(v4, &local_68);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v6 = v_fsub32x4(local_68, local_78);
    v7 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v8 = this->f0x1a_8;
    v9 = (struct s_14441ecb0_33 *)sub_144ecfea0(((void *)(v5)));
    v10 = v9->f0x10_32;
    local_98 = *(uint128_t *)v9;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v10, 1,   &v11);
    v12 = as_f32((uint32_t)v7) - as_f32((uint32_t)v11);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (v8 != 0) {
        v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v16))), 0, 32);
    }
    if (this->f0x18_8 != 1 || as_f32((uint32_t)v16) >= this->f0x10_f32 + -0.0001f) {
        if (this->f0x19_8 != 1) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        return (v5 & 0xffffffffffffff00) | (uint8_t)(this->f0x14_f32 + 0.0001f >= as_f32((uint32_t)v16));
    }
    return 0;
}
