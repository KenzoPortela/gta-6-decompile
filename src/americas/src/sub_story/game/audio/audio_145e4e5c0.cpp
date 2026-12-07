#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e4e5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_145e4e580.h"

uint64_t class_146607eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4e5c0_32 *v1;
    uint64_t v2, v3, v4;
    struct s_145e4e5c0_33 *v5;
    uint32_t v6;
    uint128_t v7, v10, v12, v13;
    float v8, v9, v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[8];

    v1 = (struct s_145e4e5c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v4 == 0) {
        v3 = 0;
    } else {
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, local_48);
        local_78 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_78, local_58);
        v5 = (struct s_145e4e5c0_33 *)sub_144e2c880(((void *)(v4)));
        v6 = v5->f0x10_32;
        local_88 = *(uint128_t *)v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
        v8 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_48 - *(float_u *)local_58, *(float_u *)&local_58[4] - *(float_u *)&local_48[4]))) - as_f32((uint32_t)v7);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v10, as_u32(v11 * 57.295776f), 0, 32));
        if (this->f0x20_8 != 0) {
            v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12))), 0, 32);
        }
        v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x18_32, v12) & v_fcmp_ole32x4(v12, (uint128_t)this->f0x1c_32));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
