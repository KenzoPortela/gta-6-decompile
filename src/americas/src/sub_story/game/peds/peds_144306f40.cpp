#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144306f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144306e80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

struct s_140003340_34 *class_1465d20b0::vf4(struct s_1400016d0_33 *a2)
{
    struct s_144306f40_16 *v1;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = (struct s_144306f40_16 *)sub_1443071a0(((void *)(this->f0x30_64)));
    this->f0x54_32 = v1->f0x10_32;
    return v1;
}

uint64_t class_1465d20b0::vf8(struct s_140001440_32 *a2, void *a3)
{
    struct s_144ec2da0_0 *v1;
    struct s_144306f70_32 *v2;
    struct s_144306f70_33 *v3;
    struct s_144306f70_34 *v4;
    uint64_t v5, v8, v15;
    uint32_t v6, v9, v12, v13;
    uint8_t v7;
    uint128_t v10, v14;
    bool v11;
    float v16, v17;
    uint8_t local_40[8];
    uint32_t local_34;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    v2 = (struct s_144306f70_32 *)this->f0x18_64;
    v3 = (struct s_144306f70_33 *)sub_144da28f0(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v3;
    }
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_144306f70_33 *)sub_1450718b0(v2, 1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    this->f0x4c_32 = 0;
    v4 = (struct s_144306f70_34 *)sub_1443071a0(((void *)(this->f0x30_64)));
    if (v4->f0x18_8 == 1) {
        v5 = sub_143d1f3a0(v1);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
    }
    v6 = v4->f0x14_32;
    if (v6 <= 3) {
        switch ((uint64_t)v6) {
        case 0:
            v7 = v3->f0x2cba_8;
            v8 = v3->f0x2cb8_16;
            goto L_b11;
        case 1:
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_40, v3->f0x2f10_16, v3->f0x2f12_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))), 0, v9,   &v10);
            v11 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || v11) goto L_b16;
            v12 = v9;
            break;
        case 2:
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_40, v3->f0x2f10_16, v3->f0x2f12_8);
            v13 = *(uint32_u *)&g_14a9b3f50;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_40))), 0, v13,   &v14);
            if (!(as_f32((uint32_t)v14) > 0.0f)) goto L_b16;
            v12 = v13;
            break;
        case 3:
            v7 = v3->f0x2f1a_8;
            v8 = v3->f0x2f18_16;
            goto L_b11;
        default:
            __unreachable();
        }
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_40, v3->f0x2cbc_16, v3->f0x2cbe_8);
        v15 = (uint64_t)local_40;
        goto L_b15;
    L_b11:
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_40, v8, v7);
        v15 = (uint64_t)local_40;
        v12 = *(uint32_u *)&g_14a9b3f50;
    L_b15:
        this->f0x4c_32 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)v15))))), v12);
    }
L_b16:
    *(uint32_u *)local_40 = 0;
    local_34 = 0x3f800000;
    v3 = (struct s_144306f70_33 *)VCALL(a3, 5)(a3, this->f0x38_32, local_40, &local_34);
    v16 = this->f0x4c_f32;
    v17 = *(float_u *)local_40;
    this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v17), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(as_f32(local_34), v16)));
    return (uint64_t)v3;
}

void *sub_1443071a0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xa31923dc)   != 0 ? a1 : NULL;
}
