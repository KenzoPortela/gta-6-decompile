#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406edf20.h"

float sub_1406edf20(struct s_1406edf20_0 *a1, float a2, uint64_t a3)
{
    float v1, v4;
    bool v2;
    int32_t v3;

    if (0.0f > a2) {
        return 0.0f;
    }
    v1 = a1->f0x8_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 3.4028235e38f) || v2), 0)) {
        v3 = a1->f0x14_32;
        if (__builtin_expect(!!(((uint32_t)a3 | v3) != 0), 0)) {
            if (v3 >= (int32_t)a3) {
                if ((uint32_t)v3 != (uint32_t)a3 || !(v1 > a2)) {
                    return v1;
                }
                v4 = a2;
            } else {
                v4 = f32_min_x86(a2, v1);
            }
        } else {
            v4 = f32_max_x86(a2, v1);
            a3 = 0;
        }
    } else {
        v4 = a2;
    }
    a1->f0x8_f32 = v4;
    a1->f0x14_32 = a3;
    return v1;
}
