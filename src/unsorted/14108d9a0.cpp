#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14108d9a0.h"
#include "unsorted/14002d460.h"
#include "unsorted/14005c400.h"
#include "unsorted/140087e90.h"
#include "unsorted/140138e50.h"
#include "unsorted/14108dca0.h"
#include "unsorted/1448aa100.h"

void class_14668baa0::vf5(struct s_14005c400_0 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2, v5;
    uint64_t v3, v6, v8, v9, v10, v13, v14, v15, v19, v36, v38, v43;
    int32_t v4, v12, v42;
    struct s_14108d9a0_32 *v7;
    void *v11;
    v256_t v16, v17, v18, v22, v23, v24, v25, v27, v30, v31, v32;
    uint128_t v20, v21, v26, v28, v29, v33, v34;
    float v35, v37, v39, v41;
    uint32_t v40, v44;
    uint8_t local_c8[56];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = this->f0x14_8;
    v2 = this->f0x108_8;
    v3 = this->vt->vf7(this);
    v4 = this->f0x18_32;
    v5 = this->f0x100_64 != 0;
    v6 = (uint64_t)(uint32_t)v4 & 0x7fffffff;
    if (v6 == 0) {
        v7 = NULL;
    } else if (v4 < 0) {
        v7 = (struct s_14108d9a0_32 *)(v6 + *(uint64_u *)&g_149fe64f0);
    } else {
        v7 = (struct s_14108d9a0_32 *)(v6 + *(uint64_u *)&g_149fe5f78);
    }
    if ((uint32_t)v3 == 0) {
        v8 = 0;
    } else {
        v9 = *(uint64_u *)&g_149fe64f0;
        v10 = *(uint64_u *)&g_149fe5f78;
        v11 = ((char *)((void *)this)) + 72;
        v8 = 0;
        for (;;) {
            if ((v7->f0x8_8 & 0x20) == 0) {
                *(uint32_u *)(local_c8 + ((uint64_t)(uint32_t)v8 << 2) + 64) = *(uint32_u *)(((char *)(v11)) - 8);
                v8 = (uint32_t)v8 + 1;
                v5 = v5 | (*(uint64_u *)v11 != 0);
            }
            v12 = v7->f0x1c_32;
            v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
            if (v13 == 0) {
                v7 = NULL;
            } else if (v12 < 0) {
                v7 = (struct s_14108d9a0_32 *)(v13 + v9);
            } else {
                v7 = (struct s_14108d9a0_32 *)(v13 + v10);
            }
            if ((uint32_t)v3 != 1) {
                v11 = ((char *)(v11)) + 24;
                v3 = (uint32_t)v3 - 1;
            } else {
                break;
            }
        }
    }
    v14 = (uint32_t)v8;
    if (v2 != 0) {
        v15 = v14;
    } else {
        sub_14108dca0(a2, __noarg);
        v15 = (uint32_t)(v8 + 1);
    }
    if ((v5 & 1) != 0) {
        if ((uint32_t)v15 >= 2) {
            sub_1448b0230(a2, this, v15); return;
        }
    } else {
        if ((int32_t)v8 >= 1) {
            v16 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v17 = zext256_64(v14 - 1);
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            v20 = 0;
            v21 = 0;
            do {
                v22 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v24 = v_shuffle64x4(v23, v23, 0, 2, 1, 3);
                v25 = xor256(v24, v_eq32x8(v16, v16));
                v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v19,   local_c8,   trunc128_256(v27),   extract128_256(v27, 128),   &v28,   &v29);
                v19 = v19 + 8;
                v30 = concat256_128(v21, v20);
                v31 = v_fadd32x8(concat256_128(v28, v29), v30);
                v20 = trunc128_256(v31);
                v21 = extract128_256(v31, 128);
            } while ((((uint32_t)v8 + 7) & 0xfffffff8) != v19);
            v32 = v_select32x8(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v30, v31);
            v33 = v_fadd32x4(v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), 1.0f);
            v36 = v14 + 1;
            v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v35) & as_u32(1.0f - v35));
            do {
                v38 = (uint64_t)local_c8 + (v36 << 2) + 56;
                v39 = *(float_u *)v38;
                v37 = v39 + v37;
                if (!(v37 >= 0.001f)) {
                    v40 = 0x3f800000;
                    v37 = 0.0f;
                } else {
                    v41 = v39 / v37;
                    v40 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v41)), 0, 32));
                }
                *(uint32_u *)v38 = v40;
                v36 = v36 - 1;
            } while (v36 > 1);
        }
        v42 = (uint32_t)v15 - 2;
        if (v42 >= 0) {
            v43 = (uint32_t)v42;
            do {
                v44 = *(uint32_u *)(local_c8 + (v43 << 2) + 64);
                *(uint128_u *)&local_c8[40] = 0;
                sub_140087e90(a2, v1 == 11 ? 0 : (uint32_t)(v1 != 22) + 1, v44, 1, 0, __unset(stack_30), __unset(stack_38), 0);
                v43 = v43 - 1;
            } while (v43 != -1);
        }
    }
    return;
}
