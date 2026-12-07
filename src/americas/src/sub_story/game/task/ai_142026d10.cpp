#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026d10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146413570::vf28()
{
    uint64_t v1, v8;
    struct s_142026d10_33 *v2;
    uint32_t v3, v5, v9, v10;
    struct s_142026d10_34 *v4;
    struct s_142026d10_37 *v6;
    uint128_t v7, v11, v12, v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_142026d10_33 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 != NULL) {
        if (sub_140e766f0(((struct class_1465f5630 *)(this))) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        v4 = (struct s_142026d10_34 *)v2->f0x11e8_64;
        if (v4 != NULL) {
            v4->f0x2524_8 = 1;
        }
    }
    if ((this->f0xc0_8 & 4) != 0) {
        v5 = *(uint32_u *)v1;
        v6 = (struct s_142026d10_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1616))), 12);
        if (v6 != NULL && v6->f0x220_64 != 0) {
            v7 = sub_140a00000(v5);
            this->f0x414_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + 3.1415927f), v7, insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.2831855f), 0, 32)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32));
            this->f0x420_32 = 0;
        }
    }
    if (((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25) | 4) == 7) {
        v8 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156)) + 3673;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
    }
    v9 = this->f0x3e8_32;
    if (((uint8_t)v9 & 8) != 0) {
        this->f0x420_32 = 0;
        v10 = this->f0x414_32;
        v11 = sinf(v10);
        v12 = cosf(v10);
        v13 = atan2f(v11, v12);
        this->f0x414_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + 3.1415927f), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32));
        this->f0x3e8_32 = v9 & 0xfffffff7;
    }
    v3 = (uint32_t)((struct class_146415300 *)((struct class_146415300 *)this))->vf28();
    sub_144ecf9b0();
    return v3;
}
