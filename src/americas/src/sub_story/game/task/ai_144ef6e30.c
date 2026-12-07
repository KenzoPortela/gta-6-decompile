#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6e30.h"

uint64_t sub_144ef6e30(void *a1, uint8_t a2)
{
    float v1, v2, v4, v5;
    void *v3;
    uint64_t v6;

    if (a2 == 4 || a2 == 1) {
        v1 = *(float_u *)(a1 + 48);
        if (v1 > 0.0f) {
            v2 = v1 + *(float_u *)(a1 + 4);
        } else {
            v2 = 0.0f;
        }
    } else {
        v2 = *(float_u *)a1;
    }
    v3 = a1 + ((uint64_t)a2 << 2);
    v4 = *(float_u *)(v3 + 44);
    if (__builtin_expect(!!(!(0.0f > v4)), 0)) {
        v5 = *(float_u *)(v3 + 64);
        if (0.0f > v5) {
            v6 = 0;
        } else {
            if (v2 >= v4) {
                return (uint32_t)(v5 + v4 > v2) ^ 3;
            }
            v6 = 1;
        }
    } else {
        v6 = 0;
    }
    return v6;
}
