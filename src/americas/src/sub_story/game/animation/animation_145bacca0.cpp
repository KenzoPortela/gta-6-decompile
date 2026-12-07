#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bacca0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/system/system_141cfccc0.h"
#include "americas/src/sub_story/game/animation/animation_141db6650.h"

struct s_141cfccc0_37 *class_1465eaf10::vf7(struct s_141cfccc0_1 *a2)
{
    struct s_145bacca0_32 *v1;
    float v2, v20, v22, v25, v26, v31, v33;
    uint128_t v3, v4, v18, v24;
    uint8_t v5;
    struct s_145bacca0_35 *v6;
    uint16_t v7;
    struct s_145bacca0_37 *v8, *v23, *v34, *v41;
    struct s_145bacca0_36 *v9, *v11;
    uint64_t v10, v12, v19, v37, v46;
    void *v13, *v15, *v17, *v30, *v45;
    uint32_t v14, v21, v27, v28, v29, v32, v35, v36, v38, v40, v42, v43, v44;
    struct s_145bacca0_16 *v16, *v47;
    struct s_145bacca0_33 *v39;

    v1 = (struct s_145bacca0_32 *)a2->f0x70_64;
    sub_141cfccc0(this, a2, 1);
    v2 = *(float_u *)(a2->f0x88_64 + 136);
    v3 = *(uint64_u *)(a2->f0x68_64 + 52);
    v4 = v_select32x4(v_eq32x4(v3, 0), (uint128_t)this->f0xbc_64, v3);
    v5 = (v1->f0x123_8 & 0xfc) | (0.75f > v2);
    v1->f0x123_8 = ((0.65f > v2) << 1) | v5;
    v1->f0x110_f32 = f32_min_x86(this->f0xa4_f32, v2);
    v6 = (struct s_145bacca0_35 *)((void * (*)(FD_ANYARGS))sub_141db6650)(v5);
    v7 = v6->f0x78_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (struct s_145bacca0_36 *)v6->f0x70_64;
        v10 = v7;
        v11 = v9;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 > 0xaa4896a9 ? v12 : ~v12 + v10;
            v11 = (struct s_145bacca0_36 *)(v14 < 0xaa4896aa ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v7 << 4)) {
            v8 = NULL;
        } else if (v11->f0x0_32 != 0xaa4896aa) {
            v8 = NULL;
        } else {
            v8 = (struct s_145bacca0_37 *)v11->f0x8_64;
        }
    }
    if (this->f0xcf_8 == 0) {
        v15 = ((char *)((void *)this)) + 8;
        v16 = (struct s_145bacca0_16 *)a2->f0x80_64;
        v17 = ((char *)((void *)this)) + 124;
        v18 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)v15, (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)v17, 0, 2);
        v19 = (uint32_t)((uint32_t)(v4 >> 32) > (uint32_t)v4) << 8;
        *(uint128_u *)(((char *)((void *)v16)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = this->f0x54_f32;
        v21 = (v16->f0xe4_32 & 0xffffeeff) + v19 + 4096;
        v22 = f32_min_x86(f32_max_x86(v20, 0.0f), 1.0f);
        v16->f0xa0_f32 = v22;
        v16->f0xe4_32 = v21;
        v23 = (struct s_145bacca0_37 *)v16->f0x20_64;
        if (v23 == v8) {
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v25 = v20;
            v26 = 0.0f;
            v27 = 0xffffeeff;
        } else {
            if (v8 != NULL) {
                v28 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v23 = (struct s_145bacca0_37 *)v16->f0x20_64;
            }
            if (v23 != NULL) {
                v29 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                if (v29 == 1) {
                    VCALL(v23, 0)(v23, 1, v22);
                }
            }
            v16->f0x20_64 = (uint64_t)v8;
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = v_shuffle64x2(v_shuffle32x4(*(uint128_u *)v15, (uint128_t)this->f0x78_32, 0, 4, 2, 3), *(uint128_u *)v17, 0, 2);
            v25 = this->f0x54_f32;
            v26 = 0.0f;
            v27 = 0xffffeeff;
        }
    } else {
        if ((uint32_t)sub_14013d470(*(uint32_u *)(a2->f0x60_64 + 28)) != 0) goto L_145bacf41;
        v30 = ((char *)((void *)this)) + 148;
        v18 = *(uint128_u *)v30;
        v16 = (struct s_145bacca0_16 *)a2->f0x80_64;
        v19 = (uint32_t)((uint32_t)(v4 >> 32) > (uint32_t)v4) << 8;
        *(uint128_u *)(((char *)((void *)v16)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = this->f0x54_f32;
        v32 = (v16->f0xe4_32 & 0xffffeeff) + v19 + 4096;
        v33 = f32_min_x86(f32_max_x86(v31, 0.0f), 1.0f);
        v16->f0xa0_f32 = v33;
        v16->f0xe4_32 = v32;
        v34 = (struct s_145bacca0_37 *)v16->f0x20_64;
        if (v34 == v8) {
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v25 = v31;
            v26 = 0.0f;
            v27 = 0xffffeeff;
        } else {
            if (v8 != NULL) {
                v35 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v34 = (struct s_145bacca0_37 *)v16->f0x20_64;
            }
            if (v34 != NULL) {
                v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                if (v36 == 1) {
                    VCALL(v34, 0)(v34, 1, v33);
                }
            }
            v16->f0x20_64 = (uint64_t)v8;
            v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v18 = *(uint128_u *)v30;
            v25 = this->f0x54_f32;
            v26 = 0.0f;
            v27 = 0xffffeeff;
        }
    }
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v24, 0), v24);
    v16->f0xbc_64 = v37;
    v38 = this->f0xc_32;
    v16->f0x58_32 = 0;
    v16->f0x5c_32 = v38;
    v39 = (struct s_145bacca0_33 *)a2->f0x88_64;
    *(uint128_u *)(((char *)((void *)v39)) + 196) = v_fmin_x86_32x4(v_fmax_x86_32x4(v18, 0), v24);
    v40 = (v27 & v39->f0xe4_32) + v19 + 4096;
    v39->f0xa0_f32 = f32_min_x86(f32_max_x86(v25, v26), 1.0f);
    v39->f0xe4_32 = v40;
    v41 = (struct s_145bacca0_37 *)v39->f0x20_64;
    if (v41 != v8) {
        if (v8 != NULL) {
            v42 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v41 = (struct s_145bacca0_37 *)v39->f0x20_64;
        }
        if (v41 != NULL) {
            v43 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
            if (v43 == 1) {
                VCALL(v41, 0)(v41, 1, v38);
            }
        }
        v39->f0x20_64 = (uint64_t)v8;
    }
    v39->f0xbc_64 = v37;
    v44 = this->f0xc_32;
    v39->f0x58_32 = 0;
    v39->f0x5c_32 = v44;
L_145bacf41:
    v45 = (void *)a2->f0x78_64;
    if (*(uint8_t *)(((char *)(v45)) + 170) != 0 || *(uint8_t *)(((char *)(v45)) + 171) == 1) {
        v46 = a2->f0x88_64 + 228;
        *(uint32_u *)v46 = *(uint32_u *)v46 | 4;
    }
    v47 = (struct s_145bacca0_16 *)a2->f0x80_64;
    v1->f0x108_32 = v47->f0x98_32;
    return v47;
}
