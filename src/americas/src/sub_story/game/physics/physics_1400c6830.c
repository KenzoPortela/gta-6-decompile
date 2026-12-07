#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c6830.h"

void sub_1400c6830(struct s_1400c6830_0 *a1, struct s_1400c6830_1 *a2)
{
    float v1, v2, v3, v4, v6, v7;
    bool v5;

    v1 = a1->f0x8_f32;
    if (a2->f0x1a_8 != a2->f0x1c_8) {
        v2 = a1->f0xc_f32;
        v3 = v2 + a1->f0x18_f32;
        v4 = v1;
    } else {
        v2 = a1->f0xc_f32;
        v3 = v2;
        v4 = v1 - a1->f0x18_f32;
    }
    v5 = f32_unordered(v1, v2);
    v6 = a2->f0x0_f32;
    v7 = a2->f0x4_f32;
    if (f32_lessgreater(v1, v2) || v5) {
        if (!(v6 >= v3) || !(v7 >= v3)) {
            if (!(v4 > v6)) {
                return;
            }
            return;
        }
    } else if (!(v6 > v3) || !(v7 > v3)) {
        if (!(v4 > v6)) {
            return;
        }
        return;
    }
    return;
}
