#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142092910.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"

void sub_142092910(struct s_142092910_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v2, v3;
    uint64_t v4;

    v1 = as_f32((uint32_t)sub_140830c20(a1, a5));
    if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 0.05f)), 1)) {
        return;
    }
    v2 = a1->f0x1a4_f32;
    v3 = a1->f0x1b0_f32 - v2;
    if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) >= 0.1f)) {
        return;
    }
    if (__builtin_expect(!!(!(v1 > 0.0f) || !(1.0f > *(float_u *)a4)), 0)) {
        if (!(0.0f > v1)) {
            return;
        }
        if (__builtin_expect(!!(!(1.0f > *(float_u *)a3)), 0)) {
            return;
        }
        v4 = (uint64_t)a3;
        a3 = a4;
        a4 = (void *)v4;
    }
    *(float_u *)a2 = v2;
    *(uint32_u *)a4 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    return;
}
