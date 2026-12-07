#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"

uint64_t class_146632400::vf7(struct s_144580910_1 *a2)
{
    struct class_146632400 *self = this;
    uint64_t v1, v3, v4, v5;
    void *v2;
    uint128_t v6;
    float v7, v8, v9;

    *(uint64_u *)&self->f0x214_32 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)((void *)self)) + 540) = 0xf149f2caf149f2ca;
    v1 = self->f0x320_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)self->f0x338_64;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)(v2)) + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 20;
        v5 = *(uint64_u *)v4;
        v6 = v_fmul32x4((uint128_t)a2->f0x0_64, (uint128_t)v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + a2->f0xc_f32;
        *(float_u *)v4 = v7;
        v8 = f32_fma(as_f32((uint32_t)(v5 >> 32)), a2->f0x14_f32, f32_fma(as_f32((uint32_t)v5), a2->f0x10_f32, a2->f0x1c_f32));
        *(float_u *)(v4 + 4) = v8;
        if (__builtin_expect(!!(self->f0x214_f32 > v7), 0)) {
            self->f0x214_f32 = v7;
        }
        if (self->f0x218_f32 > v8) {
            self->f0x218_f32 = v8;
        }
        v9 = *(float_u *)v4;
        if (v9 > self->f0x21c_f32) {
            self->f0x21c_f32 = v9;
        }
        if (v8 > self->f0x220_f32) {
            self->f0x220_f32 = v8;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return v1;
}
