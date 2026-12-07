#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_1440f7ed0(struct s_1440f7ed0_0 *a1, float a2, float a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    float v3, v5;
    uint128_t v4, v10;
    struct s_1440f7ed0_32 *v6;
    uint64_t v7;
    struct s_1440f7ed0_33 *v8;
    uint32_t v9;
    uint128_t local_58;

    v1 = a6;
    v2 = a5;
    a1->f0xe3b_8 = 1;
    a1->f0xe40_32 = as_u32(a2);
    a1->f0xe48_32 = as_u32(a3);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + a4, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    a1->f0xe44_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    a1->f0xe3c_8 = v2;
    a1->f0xe3d_8 = 1;
    a1->f0xe4c_64 = 0;
    v6 = (struct s_1440f7ed0_32 *)a1->f0x8_64;
    if (v6 != NULL) {
        v7 = sub_144d9f7c0(v6->f0x9c_32);
        if (v7 != 0) {
            v8 = (struct s_1440f7ed0_33 *)sub_144ecfea0(v7);
            v9 = v8->f0x10_32;
            local_58 = *(uint128_t *)v8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v9, 1,   &v10);
            a1->f0xe50_32 = v10;
        }
    }
    a1->f0xe3e_8 = v1;
    return;
}
