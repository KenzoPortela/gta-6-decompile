#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dab5e0.h"
#include "americas/src/sub_story/game/audio/audio_144dab670.h"

int8_t sub_144dab5e0(float a1, uint128_t a2, float a3, void *a4, uint32_t a5)
{
    uint64_t rax;
    uint32_t v1;
    float v2, v3, v5;
    uint64_t v4;

    v1 = a5;
    if (__builtin_expect(!!(0.0f > a1), 0)) {
        rax = 0;
        return rax;
    }
    if (__builtin_expect(!!(v1 >= 2), 0)) {
        v2 = as_f32((uint32_t)sub_144dab670(insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) * (a1 * a3)), 0, 32)));
        *(float_u *)a4 = v2;
        v3 = 1.0f;
        v4 = 1;
        for (;;) {
            v5 = v3 + v3;
            rax = (rax & 0xffffffffffffff00) | 1;
            *(float_u *)(a4 + (v4 << 2)) = v5 * v5 * v2;
            v4 = v4 + 1;
            if (v1 == v4) {
                return rax;
            }
            v3 = v5;
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)a4 = (uint32_t)sub_144dab670(insert128(a2, as_u32(as_f32((uint32_t)a2) * as_f32((uint32_t)a2) * (a1 * a3)), 0, 32));
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = 0;
    return rax;
}
