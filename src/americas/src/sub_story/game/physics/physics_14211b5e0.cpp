#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"

float class_14667f3f0::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v10;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17;
    float v15;

    v1 = this->f0x18_16;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)this->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 0,   &v4);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 1,   &v5);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 2,   &v6);
    v7 = *(uint128_u *)(((char *)((void *)this)) + 148);
    v8 = *(uint128_u *)(((char *)((void *)this)) + 152);
    v9 = this->f0xa8_32;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v10 = (void *)a3->f0x8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v10, 0,   &v11);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v10, 1,   &v12);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v10, 2,   &v13);
        v14 = v_shuffle32x4(v11, v13, 0, 4, 2, 3);
        v15 = as_f32((uint32_t)v12);
    } else {
        v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v15 = 1.0f;
    }
    v16 = v_shuffle32x4(v4, v6, 0, 4, 2, 3);
    v17 = v_fmul32x4(v14, v_fadd32x4(v_fmax_x86_32x4(v_fsub32x4(v16, v_shuffle32x4(v8, v9, 0, 4, 2, 3)), 0), v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v7, v8, 0, 7, 2, 3), v16), 0)));
    return f32_fma(v15, f32_max_x86(as_f32((uint32_t)v5) - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)), 0.0f) + f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) - as_f32((uint32_t)v5), 0.0f), as_f32((uint32_t)v17)) + as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
}
