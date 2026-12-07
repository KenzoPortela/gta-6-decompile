#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"

uint128_t class_146415e10::vf150()
{
    struct s_140d26d90_32 *v1;
    uint8_t v2;
    struct s_145418ed0_0 *v3;
    uint128_t v4, v6, v8, v9;
    struct s_140d26d90_33 *v5;
    float v7, v10;

    v1 = (struct s_140d26d90_32 *)this->f0x2c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x965_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145418ed0_0 *)this->f0x10_64;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + ((uint32_t)v2 << 4) - 16), *(uint128_u *)(((char *)((void *)this)) + 576));
    v5 = (struct s_140d26d90_33 *)sub_1401d6090(((struct class_146413570 *)(this)));
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x3d8_8 & 1) != 0) {
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v5->f0x364_f32;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v3,   &v9);
    if (as_f32((uint32_t)v9) > 0.0f) {
        if (6.0f / as_f32((uint32_t)v9) > 2.0f) {
            return 0x40c00000;
        }
    }
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v9);
    return v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 6.0f), 0, 32), u128(0x40c0000040c00000, 0x40c0000040c00000), insert128(0x41400000, as_u32(f32_min_x86(12.0f, v10)), 0, 32));
}
