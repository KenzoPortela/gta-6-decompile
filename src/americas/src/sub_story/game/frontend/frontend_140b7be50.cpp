#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7be50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1405005f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void class_1463c3be0::vf12(struct s_140067360_1 *a2)
{
    struct s_140b7be50_32 *v1;
    uint32_t v2, v11;
    struct s_140b7be50_33 *v3;
    uint8_t v4, v9;
    uint64_t v5, v7, v8;
    struct s_140b7be50_34 *v6;
    struct s_140b7be50_35 *v10;
    uint128_t v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140b7be50_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b7be50_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x2680_64;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = (struct s_140b7be50_34 *)v3->f0x2128_64;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x70_64 == v5;
            }
        }
    }
    v7 = sub_1450b4630(v2);
    v8 = sub_14527f5c0(v1, 1, 0, 1);
    if (v4 != 0 || (uint8_t)v7 != 0 || (uint8_t)v8 != 0) {
        this->f0x310_64 = 0x600000002;
        v9 = ((uint8_t)sub_144ead850(v1) << 3) | 0x26;
        *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
        *(uint128_t *)(((char *)((void *)this)) + 848) = 0;
        this->f0x3dc_8 = v9;
        if (v4 != 0) {
            v10 = (struct s_140b7be50_35 *)sub_145033e90(v3);
            v11 = v10->f0x10_32;
            local_58 = *(uint128_t *)v10;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v11, 1,   &v12);
            local_48 = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
            sub_140b7bf80(((struct class_1463c2af0 *)(this)), ((struct s_14001b8c0_0 *)(&local_48)));
            this->f0x3d0_8 = this->f0x3d0_8 | 0x10;
        }
    } else {
        this->f0x310_32 = 0;
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf12(a2); return;
}

int8_t sub_140b7bf80(struct class_1463c2af0 *a1, struct s_140b7bf80_1 *a2)
{
    uint128_t v1, v4, v10, v14;
    float v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v15;
    uint8_t v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[25];

    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))))), &local_c8, 1);
    v1 = local_c8;
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_a8[24] = 2;
    local_d8 = v1;
    sub_1452444e0(local_a8, &local_d8);
    sub_1452448d0(((struct s_140030e40_0 *)(local_a8)), local_b8);
    v2 = a2->f0x8_f32 - *(float_u *)&local_b8[8];
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, 0xc0490fdb));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = *(float_u *)local_b8;
    v7 = *(float_u *)&local_b8[4];
    a1->f0x358_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v8 = a2->f0x4_f32 - v7;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    a1->f0x354_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v12 = a2->f0x0_f32 - v6;
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    a1->f0x350_32 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    v16 = (a1->f0x3dc_8 & 0xf) | 0x40;
    a1->f0x3dc_8 = v16;
    return v16;
}
