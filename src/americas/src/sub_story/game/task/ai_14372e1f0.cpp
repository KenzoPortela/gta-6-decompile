#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372e1f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_14204a2a0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"

int8_t class_1464efd30::vf4(struct s_14001a900_38 *a2)
{
    void *v1, *v5;
    uint8_t v2;
    uint16_t v3;
    float v4;
    uint64_t v6, v7;
    uint128_t v8;

    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x20_16;
        if (v3 == 0) {
            v2 = 1;
        } else {
            v4 = this->f0x10_f32;
            v5 = (void *)this->f0x18_64;
            v6 = (uint64_t)v3 - 1;
            v7 = 0;
            for (;;) {
                v8 = sub_142d04d60(v1, *(uint32_u *)(((char *)(v5)) + (v7 << 2)));
                v2 = !(v4 > as_f32((uint32_t)v8));
                if (v4 > as_f32((uint32_t)v8)) {
                    return v2;
                }
                if (v6 != v7) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
        }
    }
    return v2;
}
