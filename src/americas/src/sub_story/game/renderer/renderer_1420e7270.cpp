#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t class_14660c1d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7270_32 *v1;
    uint64_t v2, v3, v6;
    float v4, v5, v10, v11, v13;
    struct s_1420e7270_33 *v7;
    uint32_t v8;
    uint128_t v9, v12, v14, v15, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[8];
    uint8_t local_58[8];

    v1 = (struct s_1420e7270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = this->f0x18_f32;
    v5 = this->f0x1c_f32;
    if (v4 > v5) {
        v6 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v6 != 0) {
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, local_58);
            local_88 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_88, local_68);
            v7 = (struct s_1420e7270_33 *)sub_144e2c880(((void *)(v6)));
            v8 = v7->f0x10_32;
            local_98 = *(uint128_t *)v7;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v9);
            v10 = as_f32((uint32_t)v9) - as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_58 - *(float_u *)local_68, *(float_u *)&local_68[4] - *(float_u *)&local_58[4])));
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v12, as_u32(v13 * 57.295776f), 0, 32));
            v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v14))), 0, 32);
            v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v5), v16) & v_fcmp_ole32x4(v16, (uint128_t)as_u32(v4)));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
