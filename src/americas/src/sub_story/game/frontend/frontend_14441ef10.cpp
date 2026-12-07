#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ef10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ee80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_146607c70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441ef10_32 *v1;
    struct s_14441ef10_33 *v2;
    struct s_1451dbce0_0 *v3;
    struct s_144fa06b0_0 *v4;
    uint128_t v5, v6, v10, v13, v15, v16;
    uint8_t v7;
    struct s_14441ef10_34 *v8;
    uint32_t v9;
    float v11, v12, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_14441ef10_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441ef10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1451dbce0_0 *)v2->f0x1db0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144fa06b0_0 *)sub_1408a2030(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(v4) == 0) {
        return 0;
    }
    sub_144fa06a0(v4, &local_68);
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v5 = v_fsub32x4(local_68, local_78);
    v6 = atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v7 = this->f0x1a_8;
    v8 = (struct s_14441ef10_34 *)sub_144ecfea0(v2);
    v9 = v8->f0x10_32;
    local_98 = *(uint128_t *)v8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v6) - as_f32((uint32_t)v10);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (v7 != 0) {
        v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v15))), 0, 32);
    }
    if (this->f0x18_8 != 1 || as_f32((uint32_t)v15) >= this->f0x10_f32 + -0.0001f) {
        if (this->f0x19_8 != 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(this->f0x14_f32 + 0.0001f >= as_f32((uint32_t)v15));
    }
    return 0;
}
