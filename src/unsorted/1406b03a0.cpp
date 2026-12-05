#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/14005c700.h"

int8_t class_14667d780::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint32_t v1, v24;
    uint64_t v2, v3, v5, v7, v9, v13, v14, v16, v18, v20, v25, v26, v27, v28, v30;
    int64_t v4, v15;
    float v6, v8, v12, v17, v19, v23;
    uint128_t v10, v11, v21, v22;
    void *v29;
    uint8_t v31;

    if (__builtin_expect(!!((int32_t)this->vt->vf2(this)   < 1), 0)) {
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
            if (__builtin_expect(!!(v4 < (int32_t)this->vt->vf2(this)), 1)) {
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
            if (v15 < (int32_t)this->vt->vf2(this)) {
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
    void *v1, *v2, *v3, *v4, *v10;
    uint64_t v5, v6, v8, v16, v20;
    float v7, v9, v13, v14, v17, v18;
    uint128_t v11, v12;
    uint32_t v15, v19;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        return 0;
    }
    v4 = ((char *)(v3)) + 272;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(float_u *)v4;
        if (!(*(float_u *)(((char *)(v4)) + 4) >= v7)) goto continue_b9;
        v8 = (uint64_t)v1 + (v5 << 2) + 12;
        v9 = *(float_u *)v8;
        if (!(v9 > 0.0f)) goto continue_b9;
        v10 = ((char *)(v2)) + (v5 << 3);
        v11 = *(uint128_t *)(((char *)(v10)) + 96);
        v12 = v_fmul32x4(v11, v11);
        v13 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))) * (1.0f / (a1 * a1));
        if (v13 >= v7 || 0.0001f > as_f32(as_u32(f32_fma(-v9, v9, v13)) & 0x7fffffff)) {
            v14 = v9 - f32_sqrt(v13);
            if (0.0f >= v14) {
                v6 = (uint32_t)v6 + 1;
                if (a2 == NULL) {
                    v14 = 0.0f;
                } else {
                    v15 = a2->f0x4_32;
                    if (v15 >= a2->f0x0_32) {
                        a2->f0x8_32 = a2->f0x8_32 + 1;
                        v14 = 0.0f;
                    } else {
                        v16 = a2->f0x10_64 + ((uint64_t)v15 << 3);
                        *(uint32_u *)v16 = 1;
                        *(uint32_u *)(v16 + 4) = *(uint32_u *)(((char *)(a4)) + v5);
                        a2->f0x4_32 = a2->f0x4_32 + 1;
                        v14 = 0.0f;
                    }
                }
            }
            *(float_u *)v8 = v14;
            v17 = *(float_u *)(((char *)(v10)) + 108);
        } else {
            v17 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7));
        }
        v18 = *(float_u *)(((char *)(v4)) + 16);
        if (!(v18 > 0.0f) || !(v17 > v18)) goto continue_b9;
        if (a2 != NULL) {
            v19 = a2->f0x4_32;
            if (v19 >= a2->f0x0_32) {
                a2->f0x8_32 = a2->f0x8_32 + 1;
            } else {
                v20 = a2->f0x10_64 + ((uint64_t)v19 << 3);
                *(uint32_u *)v20 = 1;
                *(uint32_u *)(v20 + 4) = *(uint32_u *)(((char *)(a4)) + v5);
                a2->f0x4_32 = a2->f0x4_32 + 1;
            }
        }
        *(uint32_u *)v8 = 0;
        v6 = (uint32_t)v6 + 1;
    continue_b9:
        v5 = v5 + 16;
        v4 = ((char *)(v4)) + 304;
    } while ((uint64_t)(uint32_t)a3 << 4 != v5);
    return (v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 != 0);
}
