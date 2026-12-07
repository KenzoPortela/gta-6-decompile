#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a5b0.h"

void sub_14420a5b0(void *a1, float a2, uint128_t a3)
{
    float v1;

    if (-1e-6f > a2) {
        if (as_f32((uint32_t)a3) >= 1e-6f) {
            v1 = f32_min_x86(as_f32((uint32_t)a3) + *(float_u *)a1, as_f32(as_u32(a2) ^ 0x80000000));
            *(float_u *)a1 = v1;
            return;
        }
    }
    if (!(a2 > 1e-6f)) {
        return;
    }
    if (__builtin_expect(!!(-1e-6f >= as_f32((uint32_t)a3)), 0)) {
        v1 = f32_max_x86(as_f32((uint32_t)a3) + *(float_u *)a1, as_f32(as_u32(a2) ^ 0x80000000));
        *(float_u *)a1 = v1;
    }
    return;
}
