#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

int8_t class_14667d780::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint32_t v1, v24;
    uint64_t v2, v3, v5, v7, v9, v13, v14, v16, v18, v20, v25, v26, v27, v28, v30;
    int64_t v4, v15;
    float v6, v8, v12, v17, v19, v23;
    uint128_t v10, v11, v21, v22;
    void *v29;
    uint8_t v31;

    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   < 1), 0)) {
        v1 = 0;
    } else if (a3 == NULL) {
        v2 = 142;
        v3 = 0;
        v1 = 0;
        v4 = 0;
        for (;;) {
            v5 = this->vt->vf17(this)   + (v2 << 1);
            v6 = *(float_u *)(v5 - 8);
            if (!(v6 >= *(float_u *)(v5 - 12))) goto continue_b21;
            v7 = this->f0x40_64 + v3 + 12;
            v8 = *(float_u *)v7;
            if (!(v8 > 0.0f)) goto continue_b21;
            if (!(v8 * v8 / v6 > *(float_u *)v5)) goto continue_b21;
            v9 = this->f0x60_64 + (v3 << 1);
            v10 = v_fmul32x4(*(uint128_t *)(v9 + 16), *(uint128_u *)v9);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v12 != 0.0f && 0.258819f > v12), 0)) {
                *(uint32_u *)v7 = 0;
                v1 = v1 + 1;
            }
        continue_b21:
            v4 = v4 + 1;
            if (__builtin_expect(!!(v4 < ((int32_t (*)(FD_ANYARGS))this->vt->vf2)(this)), 1)) {
                v2 = v2 + 152;
                v3 = v3 + 64;
            } else {
                break;
            }
        }
    } else {
        v13 = 142;
        v14 = 0;
        v1 = 0;
        v15 = 0;
        for (;;) {
            v16 = this->vt->vf17(this)   + (v13 << 1);
            v17 = *(float_u *)(v16 - 8);
            if (!(v17 >= *(float_u *)(v16 - 12))) goto continue_b8;
            v18 = this->f0x40_64 + (v14 << 2) + 12;
            v19 = *(float_u *)v18;
            if (!(v19 > 0.0f)) goto continue_b8;
            if (!(v19 * v19 / v17 > *(float_u *)v16)) goto continue_b8;
            v20 = this->f0x60_64 + (v14 << 3);
            v21 = v_fmul32x4(*(uint128_t *)(v20 + 16), *(uint128_u *)v20);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (v23 == 0.0f || !(0.258819f > v23)) goto continue_b8;
            v24 = a3->f0x4_32;
            if (v24 >= a3->f0x0_32) {
                a3->f0x8_32 = a3->f0x8_32 + 1;
            } else {
                v25 = a3->f0x10_64 + ((uint64_t)v24 << 3);
                *(uint32_u *)v25 = 1;
                *(uint32_u *)(v25 + 4) = *(uint32_u *)(this->f0x20_64 + v14);
                a3->f0x4_32 = a3->f0x4_32 + 1;
            }
            *(uint32_u *)v18 = 0;
            v1 = v1 + 1;
        continue_b8:
            v15 = v15 + 1;
            if (v15 < ((int32_t (*)(FD_ANYARGS))this->vt->vf2)(this)) {
                v13 = v13 + 152;
                v14 = v14 + 16;
            } else {
                break;
            }
        }
    }
    v26 = this->f0x60_64;
    v27 = this->f0x40_64;
    v28 = this->vt->vf17(this);
    v29 = (void *)this->f0x20_64;
    v30 = this->vt->vf2(this);
    v31 = (uint8_t)sub_1406b05d0(a2, a3, (uint32_t)v30, v29, v28, v27, v26) | (v1 != 0);
    return v31;
}

int16_t sub_1406b05c0(struct s_1406b05c0_0 *a1)
{
    return a1->f0x10_16;
}

uint64_t sub_1406b05d0(float a1, struct s_1406b05d0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v12;
    uint64_t v4, v7, v8, v10, v18, v22;
    float v5, v9, v11, v15, v16, v19, v20;
    uint128_t v13, v14;
    uint32_t v17, v21;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        return 0;
    }
    v4 = (uint64_t)(uint32_t)a3 << 4;
    v5 = 1.0f / (a1 * a1);
    v6 = ((char *)(v3)) + 272;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(float_u *)v6;
        if (!(*(float_u *)(((char *)(v6)) + 4) >= v9)) goto continue_b9;
        v10 = (uint64_t)v1 + (v7 << 2) + 12;
        v11 = *(float_u *)v10;
        if (!(v11 > 0.0f)) goto continue_b9;
        v12 = ((char *)(v2)) + (v7 << 3);
        v13 = *(uint128_t *)(((char *)(v12)) + 96);
        v14 = v_fmul32x4(v13, v13);
        v15 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))) * v5;
        if (v15 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v15)) & 0x7fffffff)) {
            v16 = v11 - f32_sqrt(v15);
            if (0.0f >= v16) {
                v8 = (uint32_t)v8 + 1;
                if (a2 == NULL) {
                    v16 = 0.0f;
                } else {
                    v17 = a2->f0x4_32;
                    if (v17 >= a2->f0x0_32) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                        v16 = 0.0f;
                    } else {
                        v18 = a2->f0x10_64 + ((uint64_t)v17 << 3);
                        *(uint32_u *)v18 = 1;
                        *(uint32_u *)(v18 + 4) = *(uint32_u *)(((char *)(a4)) + v7);
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                        v16 = 0.0f;
                    }
                }
            }
            *(float_u *)v10 = v16;
            v19 = *(float_u *)(((char *)(v12)) + 108);
        } else {
            v19 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
        }
        v20 = *(float_u *)(((char *)(v6)) + 16);
        if (!(v20 > 0.0f) || !(v19 > v20)) goto continue_b9;
        if (a2 != NULL) {
            v21 = a2->f0x4_32;
            if (v21 >= a2->f0x0_32) {
                a2->f0x8_32 = a2->f0x8_32 + 1;
            } else {
                v22 = a2->f0x10_64 + ((uint64_t)v21 << 3);
                *(uint32_u *)v22 = 1;
                *(uint32_u *)(v22 + 4) = *(uint32_u *)(((char *)(a4)) + v7);
                a2->f0x4_32 = a2->f0x4_32 + 1;
            }
        }
        *(uint32_u *)v10 = 0;
        v8 = (uint32_t)v8 + 1;
    continue_b9:
        v7 = v7 + 16;
        v6 = ((char *)(v6)) + 304;
    } while (v4 != v7);
    return (v8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v8 != 0);
}
