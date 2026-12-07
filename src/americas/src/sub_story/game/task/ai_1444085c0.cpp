#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444085c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144408550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int8_t class_146611ed0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444085c0_32 *v1;
    struct s_1444085c0_33 *v2;
    struct s_1444085c0_34 *v3;
    uint32_t v4;
    uint128_t v5, v8, v12, v14, v15;
    float v6, v7, v9, v10, v11, v13;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[25];
    uint8_t local_a8[25];

    v1 = (struct s_1444085c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444085c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1444085c0_34 *)sub_144ecfea0(v2);
            v4 = v3->f0x10_32;
            local_f8 = *(uint128_t *)v3;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v4, 1,   &v5);
            v6 = as_f32((uint32_t)v5) + v2->f0x1330_f32;
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, 0xc0490fdb));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_a8[24] = 2;
            sub_144e2d0f0(local_a8, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32)));
            v10 = as_f32((uint32_t)sub_1451b8f90((uint8_t)v2->f0x174_32, v2->f0x1560_32)) + as_f32((uint32_t)v5);
            v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
            v12 = fmodf(v11 + v10, 6.2831855f);
            v13 = as_f32((uint32_t)v12) - v11;
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_c8[24] = 2;
            sub_144e2d0f0(local_c8, v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)));
            sub_144fb81a0(((struct s_140030e40_0 *)(local_a8)), &local_d8, 1);
            sub_144fb81a0(((struct s_140030e40_0 *)(local_c8)), &local_e8, 1);
            v14 = v_shuffle32x4(v_fmul32x4(local_d8, local_e8), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > this->f0x14_f32;
        }
    }
    return 0;
}
