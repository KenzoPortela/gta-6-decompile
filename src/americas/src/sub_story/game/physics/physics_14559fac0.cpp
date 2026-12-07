#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559fac0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"

uint64_t class_14667c950::vf8(float a2)
{
    uint64_t v1, v2, v4, v7, v9;
    void *v3, *v5, *v6, *v8, *v10, *v11;
    float v12, v13, v14, v15, v16, v17;
    uint128_t v18;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = *(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 < 1) {
        return v4;
    }
    v5 = (void *)this->f0x28_64;
    v6 = (void *)this->f0x38_64;
    v4 = (uint32_t)v4;
    v7 = 0;
    v8 = ((char *)(v3)) + 36;
    do {
        v9 = v7 << 3;
        v10 = ((char *)(v5)) + v9;
        if ((*(uint8_t *)v10 & 1) != 0) goto continue_14559fb5f;
        v11 = ((char *)(v10)) + 4;
        v12 = *(float_u *)v11;
        v13 = *(float_u *)(((char *)(v8)) - 8);
        v14 = *(float_u *)(((char *)(v6)) + v9) - v12;
        v15 = as_f32(as_u32(v14) & 0x7fffffff);
        if (__builtin_expect(!!(v15 > v13), 0)) {
            v16 = *(float_u *)(((char *)(v8)) - 4);
            v17 = f32_fma(f32_min_x86(1.0f, a2 * *(float_u *)v8), (1.0f - v13 / v15) * v14, v12);
            v18 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v11 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v18)), 0, 32), v18, (uint128_t)as_u32(f32_min_x86(v16, v17)));
        }
    continue_14559fb5f:
        v7 = v7 + 1;
        v8 = ((char *)(v8)) + 40;
    } while (v4 != v7);
    return v4;
}
