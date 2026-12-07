#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145493340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"

float class_146324a90::vf9(struct s_14001b020_1 *a2, struct s_14005d3e0_0 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint128_t v7, v8, v9;
    float v10;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x7f7fffff7f7fffff;
        v3 = 0xff7fffffff7fffff;
    } else {
        v4 = (void *)this->f0x8_64;
        v5 = (uint32_t)v1 << 4;
        v6 = 0;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v9 = *(uint128_t *)(((char *)(v4)) + v6);
            v6 = v6 + 16;
            v7 = v_fmin_x86_32x4(v7, v9);
            v8 = v_fmax_x86_32x4(v8, v9);
        } while (v5 != v6);
        v2 = v7;
        v3 = v8;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = this->f0x28_32;
    a3->f0x0_64 = v3;
    v10 = this->f0x2c_f32 + this->f0x28_f32;
    a3->f0x8_f32 = v10;
    return v10;
}
