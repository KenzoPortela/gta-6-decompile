#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2c650.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

int8_t sub_143c2c650(struct s_143c2c650_0 *a1, struct s_143c2c650_1 *a2, struct s_143c2c650_2 *a3, uint8_t a4)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10;
    uint8_t v4;

    v1 = a2->f0x0_f32;
    v2 = a3->f0x0_f32;
    v3 = a1->f0x0_f32;
    if (!(v3 >= f32_min_x86(v1, v2))) {
        v4 = 0;
    } else if (!(f32_max_x86(v1, v2) >= v3)) {
        v4 = 0;
    } else {
        v5 = a2->f0x4_f32;
        v6 = a3->f0x4_f32;
        v7 = a1->f0x4_f32;
        if (!(v7 >= f32_min_x86(v5, v6))) {
            v4 = 0;
        } else if (f32_max_x86(v5, v6) >= v7) {
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    if (a4 != 0) {
        v8 = a2->f0x8_f32;
        v9 = a3->f0x8_f32;
        v10 = a1->f0x8_f32;
        if (f32_min_x86(v8, v9) > v10 || v10 > f32_max_x86(v8, v9)) {
            v4 = 0;
        }
    }
    return v4;
}
