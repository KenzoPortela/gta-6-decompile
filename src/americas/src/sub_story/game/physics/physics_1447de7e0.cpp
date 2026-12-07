#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447de7e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/scene/scene_141d2b7d0.h"

uint64_t class_14667c450::vf8(float a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_1447de7e0_32 *v3;
    void *v5, *v9;
    uint128_t v7, v16;
    float v10, v11, v12, v13, v14, v15;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1408abf30_32 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 < 1) {
        return v4;
    }
    v5 = (void *)this->f0x28_64;
    v6 = 0;
    do {
        v7 = ((float (*)(FD_ANYARGS))sub_1447dec40)(v3, a3,   &v8);
        v9 = ((char *)(v5)) + (v6 << 2);
        v10 = *(float_u *)v9;
        v11 = v3->f0x10_f32;
        v12 = as_f32((uint32_t)v7) - v10;
        v13 = as_f32(as_u32(v12) & 0x7fffffff);
        if (v13 > v11) {
            v14 = v3->f0x14_f32;
            v15 = f32_fma(f32_min_x86(1.0f, a2 * v3->f0x18_f32), (1.0f - v11 / v13) * v12, v10);
            v16 = (uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v9 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < as_f32((uint32_t)v16)), 0, 32), v16, (uint128_t)as_u32(f32_min_x86(v14, v15)));
        }
        v6 = v6 + 1;
        v3 = ((struct s_1408abf30_32 *)(((char *)((void *)v3)) + 28));
    } while ((uint32_t)v4 != v6);
    return v8;
}

uint64_t class_14667c450::vf9(void *a2)
{
    uint64_t v1, v2, v4, v6, v8;
    struct s_1447de8f0_32 *v3;
    void *v5, *v9;
    uint128_t v7, v11;
    float v10;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_140049ac0_43 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 >= 1) {
        v5 = (void *)this->f0x28_64;
        v6 = 0;
        do {
            v7 = ((float (*)(FD_ANYARGS))sub_1447dec40)(v3, a2,   &v8);
            v9 = ((char *)(v5)) + (v6 << 2);
            *(uint32_u *)v9 = v7;
            v10 = v3->f0x14_f32;
            v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v7))));
            v6 = v6 + 1;
            v3 = ((struct s_140049ac0_43 *)(((char *)((void *)v3)) + 28));
        } while ((uint32_t)v4 != v6);
        v4 = v8;
    }
    return v4;
}

void sub_1447de990(struct s_1447de990_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(a1->f0x38_64)), 0, (uint64_t)v1 << 2); return;
}

uint64_t class_14667c450::vf13(void *a2, uint64_t a3, struct s_14153e000_33 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8;
    void *v6;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = this->f0x38_64;
    v5 = this->f0x28_64;
    v6 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v7 = this->vt->vf4(this);
    ((void (*)(FD_ANYARGS))sub_1447dea30)((uint32_t)v7, v6, a2, a4, v1, v5, v4,   &v8);
    return v8;
}

void sub_1447dea30(int32_t a1, void *a2, void *a3, struct s_1447dea30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v7, *v9, *v18, *v20, *v28;
    float v4, v5, v11, v14, v16, v17, v24, v25, v29, v30, v31;
    int32_t v6, v35;
    uint32_t v8;
    uint64_t v10, v15;
    uint16_t v12, v13;
    uint128_t v19, v21, v22, v23, v26, v27, v32, v33, v34;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 >= 1) {
        v4 = a4->f0xc_f32;
        v5 = a4->f0x18_f32;
        v6 = a4->f0x0_32;
        v7 = ((char *)(a2)) + 8;
        v8 = 0;
        do {
            v9 = v7;
            v10 = 0;
            v11 = 0.0f;
            do {
                v12 = *(uint16_u *)(((char *)(v9)) - 8);
                v13 = *(uint16_u *)(((char *)(v9)) - 6);
                v14 = 1.0f / *(float_u *)(((char *)(v9)) - 4);
                v15 = v10 << 2;
                v16 = *(float_u *)(((char *)(a3)) + ((uint64_t)v12 << 2));
                v17 = *(float_u *)(((char *)(a3)) + ((uint64_t)v13 << 2));
                v18 = ((char *)(v1)) + ((uint32_t)v12 << 4);
                v19 = *(uint128_t *)v18;
                v20 = ((char *)(v1)) + ((uint32_t)v13 << 4);
                v21 = v_fsub32x4(v19, *(uint128_u *)v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = f32_max_x86(v5 * *(float_u *)v9 * v14, 1.0000009e-18f);
                v25 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
                v26 = (uint128_t)as_u32(v14 / f32_max_x86(v25, 1e-6f));
                v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21);
                v28 = ((char *)(v3)) + v15;
                v29 = *(float_u *)v28;
                v30 = f32_fma(v29, v24, f32_fma(v14, v25, -1.0f - *(float_u *)(((char *)(v2)) + v15))) / f32_fma(-(v17 + v16), v14 * v14, -v24);
                v31 = f32_fma(v30, v30, v11);
                v32 = (uint128_t)as_u32(v16 * v30);
                v33 = (uint128_t)as_u32(v17 * v30);
                *(uint128_t *)v18 = v_fmuladd32x4(v27, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v19);
                v34 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v20);
                *(float_u *)v28 = v29 + v30;
                v10 = v10 + 1;
                *(uint128_t *)v20 = v34;
                v9 = ((char *)(v9)) + 28;
                v11 = v31;
            } while ((uint32_t)a1 != v10);
            v35 = v8 + 1;
            if (__builtin_expect(!!(v35 >= v6), 0)) {
                return;
            }
            v8 = v35;
        } while (v31 > v4);
    }
    return;
}

float sub_1447dec40(struct s_1447dec40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x0_16 << 4)), *(uint128_u *)(((char *)(a2)) + ((uint32_t)a1->f0x2_16 << 4)));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) / a1->f0x4_f32 + -1.0f;
}
