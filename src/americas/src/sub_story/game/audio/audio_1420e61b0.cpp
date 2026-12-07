#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e61b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t class_14660eb10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e61b0_32 *v1;
    uint64_t v2, v16;
    struct s_1420e61b0_33 *v3;
    uint32_t v4, v7;
    uint128_t v5, v8, v11, v13, v14, v15;
    struct s_1420e61b0_34 *v6;
    float v9, v10, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1420e61b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_1420e61b0_33 *)sub_144e2c880(((void *)(v2)));
            v4 = v3->f0x10_32;
            local_48 = *(uint128_t *)v3;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
            v6 = (struct s_1420e61b0_34 *)sub_144edcb10(((void *)(v2)));
            v7 = v6->f0x10_32;
            local_58 = *(uint128_t *)v6;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v7, 1,   &v8);
            v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
            v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13))), 0, 32);
            v16 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v15) & v_fcmp_ole32x4(v15, (uint128_t)this->f0x18_32));
            return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
        }
    }
    v16 = 0;
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
}
