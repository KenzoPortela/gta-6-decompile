#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

void sub_144fad540(struct class_14667b950 *a1, float a2)
{
    uint128_t v1, v2;
    void *v3;
    uint64_t v4;

    a1->f0x14_32 = as_u32(a2);
    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v2) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v3 = (void *)a1 + 32;
        v2 = v_shuffle32x4(v2, *(uint128_u *)v3, 4, 5, 6, 3);
        *(uint128_t *)v3 = v2;
    }
    v4 = (uint64_t)a1->vt->vf24;
    if (v4 != (uint64_t)class_14667b950__vf24) {
        ((fn_t)v4)(a1, v2, class_14667b950__vf24); return;
    }
    ((float (*)(FD_ANYARGS))class_14667b950__vf24)(a1, 144); return;
}

float class_14667b950__vf24(struct class_14667b950 *self)
{
    uint128_t v1, v2, v3, v5, v7;
    void *v4, *v8;
    float v6, v9;

    v1 = *(uint128_t *)((void *)self + 64);
    v2 = self->f0x14_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (void *)self + 32;
    v5 = v_fsub32x4(v1, v3);
    *(uint128_t *)v4 = v_shuffle32x4(v_fadd32x4(v3, v1), *(uint128_u *)v4, 0, 1, 2, 7);
    self->f0x30_64 = v5;
    self->f0x38_32 = (uint32_t)(v5 >> 64);
    v6 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
    v7 = (uint128_t)as_u32(v6 * 0.4f);
    v8 = (void *)self + 96;
    v9 = as_f32((uint32_t)v3) * 4.1887903f * v6;
    *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v8, 0, 1, 2, 7);
    self->f0x6c_f32 = v9;
    return v9;
}
