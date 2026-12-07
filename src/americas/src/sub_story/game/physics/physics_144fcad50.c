#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcad50.h"
#include "americas/src/sub_story/game/audio/audio_144dab670.h"

int8_t sub_144fcad50(float a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    void *v1;
    uint32_t v2;
    int32_t v3, v8;
    float v4, v5, v7;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = a6;
    if (__builtin_expect(!!(a2 < 4), 0)) {
        rax = 0;
        return rax;
    }
    if (__builtin_expect(!!(v2 >= 2), 0)) {
        v3 = a2 >> 2;
        v4 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_144dab670)(insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3) * (a1 * a4) / (float)v3), 0, 32), (uint8_t)v3));
        *(float_u *)v1 = v4;
        v5 = 1.0f;
        v6 = 1;
        for (;;) {
            v7 = v5 + v5;
            rax = (rax & 0xffffffffffffff00) | 1;
            *(float_u *)(v1 + (v6 << 2)) = v7 * v7 * v4;
            v6 = v6 + 1;
            if (v2 == v6) {
                return rax;
            }
            v5 = v7;
        }
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v8 = a2 >> 2;
        *(uint32_u *)v1 = (uint32_t)((float (*)(FD_ANYARGS))sub_144dab670)(insert128(a3, as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3) * (a1 * a4) / (float)v8), 0, 32), (uint8_t)v8);
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = 0;
    return rax;
}
