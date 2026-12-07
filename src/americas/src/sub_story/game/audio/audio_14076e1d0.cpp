#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076e1d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c17f0.h"

uint128_t class_1463cd2d0::vf16()
{
    int32_t v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48;
    void *v4, *v15, *v17, *v21, *v27, *v29;
    float v14, v47;
    int64_t v16;
    int8_t v18, v28;
    uint8_t v19, v20;
    uint32_t v26;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    this->f0x1619_8 = 0;
    this->f0x94_64 = 0x7f7fffff7f7fffff;
    this->f0x9c_32 = 0;
    v1 = this->f0x15f0_32;
    if (v1 < 2) {
        return u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v4 = ((char *)((void *)this)) + 16;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fsub32x4(v2, v3);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
    v12 = rcpps(v11);
    v13 = v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v14 = f32_fma(-as_f32((uint32_t)v13), as_f32((uint32_t)v12), as_f32((uint32_t)v12)) * as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    this->f0x9c_f32 = v14;
    *(uint32_u *)(((char *)(v4)) + (uint64_t)(uint32_t)(v1 - 1) * 160 + 132) = 0x7f7fffff;
    if (v1 == 2) {
        return insert128(v13, as_u32(v14), 0, 32);
    }
    v15 = ((char *)((void *)this)) + 5968;
    v16 = 1;
    do {
        v17 = ((char *)(v4)) + v16 * 160;
        v18 = *(uint8_t *)(((char *)(v17)) + 156);
        v19 = v18 > -1;
        v20 = *(uint8_t *)(((char *)(v17)) + 158) & 0x20;
        if (__builtin_expect(!!(((v20 == 0) & v19) == 1), 0)) {
            v21 = ((char *)(v15)) + (int64_t)v18 * 80;
            if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v21))) != 0) {
                v22 = *(uint128_t *)(((char *)(v17)) + 16);
                v23 = *(uint128_t *)(((char *)(v17)) - 144);
                v24 = *(uint128_t *)(((char *)(v17)) + 176);
                local_1c8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                local_1b8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                v16 = v16 + 1;
                sub_1451c17f0(((struct s_1402b1050_0 *)(v21)), &local_208, &local_1b8, &local_1c8, 1);
                v25 = local_208;
                local_1e8 = v22;
                local_1d8 = v23;
                local_1f8 = v24;
                sub_14076e6c0(&local_f8, &local_1d8, &local_1e8, &local_1f8);
                v26 = v_fmin_x86_32x4(v25, local_f8);
                goto continue_b8;
            }
        } else if (((v20 >> 5) & v19) == 1) {
            v27 = ((char *)(v15)) + (int64_t)v18 * 80;
            if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v27))) != 0) {
                local_178 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                sub_1451c17f0(((struct s_1402b1050_0 *)(v27)), &local_208, &local_168, &local_178, 1);
                v16 = v16 + 1;
                v26 = local_208;
                goto continue_b8;
            }
        } else {
            v28 = *(uint8_t *)(((char *)(v17)) - 4);
            if (v28 >= 0 && (*(uint8_t *)(((char *)(v17)) - 2) & 0x20) != 0) {
                v29 = ((char *)(v15)) + (int64_t)v28 * 80;
                if (__builtin_expect(!!((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v29))) != 0), 1)) {
                    v30 = *(uint128_t *)(((char *)(v17)) + 16);
                    v16 = v16 + 1;
                    v31 = *(uint128_t *)(((char *)(v17)) - 144);
                    v32 = *(uint128_t *)(((char *)(v17)) + 176);
                    local_128 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    local_118 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                    sub_1451c17f0(((struct s_1402b1050_0 *)(v29)), &local_208, &local_118, &local_128, 1);
                    v33 = local_208;
                    local_148 = v30;
                    local_138 = v31;
                    local_158 = v32;
                    sub_14076e6c0(&local_108, &local_138, &local_148, &local_158);
                    v26 = v_fmin_x86_32x4(v33, local_108);
                    goto continue_b8;
                }
            }
        }
        v34 = *(uint128_t *)(((char *)(v17)) - 144);
        v35 = *(uint128_t *)(((char *)(v17)) + 176);
        v16 = v16 + 1;
        local_198 = *(uint128_t *)(((char *)(v17)) + 16);
        local_188 = v34;
        local_1a8 = v35;
        sub_14076e6c0(&local_208, &local_188, &local_198, &local_1a8);
        v26 = local_208;
    continue_b8:
        *(uint32_u *)(((char *)(v17)) + 132) = v26;
        v36 = *(uint128_t *)(((char *)(v17)) + 16);
        v37 = *(uint128_t *)(((char *)(v4)) + v16 * 160 + 16);
        v38 = v_fsub32x4(v36, v37);
        v39 = v_fsub32x4(v37, v36);
        v40 = v_fmul32x4(v38, v38);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = rsqrtps(v42);
        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        v45 = rcpps(v44);
        v46 = v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v47 = f32_fma(-as_f32((uint32_t)v46), as_f32((uint32_t)v45), as_f32((uint32_t)v45)) * as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
        v48 = insert128(v46, as_u32(v47), 0, 32);
        *(float_u *)(((char *)(v17)) + 140) = v47;
    } while (v16 < (int64_t)(int32_t)this->f0x15f0_32 - 1);
    return v48;
}

void sub_14076e6c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a4;
    v4 = v_fsub32x4(v2, v1);
    v5 = v_fsub32x4(v1, v3);
    v6 = v_fsub32x4(v3, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v16 = rsqrtps(v13);
    v17 = rsqrtps(v15);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v13);
    v19 = rsqrtps(v14);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v15);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmul32x4(v22, v22);
    v25 = v_fmuladd32x4(v_fmuladd32x4(v21, v_fadd32x4(v24, v23), v_fmul32x4(v24, v23)), u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v_fmuladd32x4(v24, v24, v_fmuladd32x4(v21, v21, v_fmul32x4(v23, v23)))));
    v26 = v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb4000000b4000000, 0xb4000000b4000000)), 0);
    if (__builtin_expect(!!((~(v26 & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v25))) & v_eq32x4(v26, v26)) == 0), 0)) {
        v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v28 = rsqrtps(v25);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v25);
        v30 = rcpps(v29);
        v27 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v20, v18), v22), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
    }
    *(uint128_t *)a1 = v27;
    return;
}
