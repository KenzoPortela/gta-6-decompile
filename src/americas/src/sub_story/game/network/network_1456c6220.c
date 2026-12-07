#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"

uint64_t sub_1456c6220(struct s_1456c6220_0 *a1, float a2, float a3)
{
    float v1, v3, v4, v7;
    uint32_t v2, v5, v6;

    v1 = a1->f0x4_f32;
    if (!(a3 >= v1)) {
        v2 = 0xffffffff;
    } else {
        v3 = a1->f0x14_f32;
        if (!(f32_fma(v3, (float)(int64_t)(uint64_t)a1->f0xc_32, v1) > a3)) {
            v2 = 0xffffffff;
        } else {
            v2 = f32_to_i64_trunc(f32_fma(f32_round_floor(a3 * 100.0f), 0.01f, -v1) / v3);
        }
    }
    v4 = a1->f0x0_f32;
    v5 = a1->f0x8_32;
    if (!(a2 >= v4)) {
        v6 = 0xffffffff;
    } else {
        v7 = a1->f0x10_f32;
        if (!(f32_fma(v7, (float)(int64_t)(uint64_t)v5, v4) > a2)) {
            v6 = 0xffffffff;
        } else {
            v6 = f32_to_i64_trunc(f32_fma(f32_round_floor(a2 * 100.0f), 0.01f, -v4) / v7);
        }
    }
    return v5 <= v6 ? 0xffffffff : (a1->f0xc_32 <= v2 ? 0xffffffff : v5 * v2 + v6);
}
