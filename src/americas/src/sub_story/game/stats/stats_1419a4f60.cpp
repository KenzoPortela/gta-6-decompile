#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1419a4f60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5410.h"

int8_t class_1463249b0::vf15(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v51, v54, v55;
    float v29, v49, v53;
    uint64_t v48, v50;
    uint32_t v52;
    uint32_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = v_fmul32x4(v9, v3);
    v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_fcmp_olt32x4(v11, v_shuffle32x4(v11, v11, 1, 2, 4, 7)) & v_fcmp_ole32x4(v11, v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 2, 3, 6, 7);
    v15 = (v_shuffle32x4(0, (v_shuffle32x4(v13, v13, 1, 1, 5, 5) | v13 | v14) ^ v_eq32x4(v14, v14), 4, 1, 2, 3) | v13) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v16 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v16));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v9, v7);
    v29 = this->f0x30_f32;
    v30 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    v31 = (uint128_t)as_u32(v29 * v29);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fsub32x4(*(uint128_t *)a2, v4);
    v34 = v_shuffle32x4(v_fmul32x4(v22, v33), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v30, v33), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v33, v10), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v40 = *(uint128_t *)a3;
    local_a8 = v39;
    v41 = v_fsub32x4(v40, v4);
    v42 = v_shuffle32x4(v_fmul32x4(v22, v41), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v30, v41), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v41, v10), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
    v47 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7)), v39);
    *(uint64_u *)local_138 = 0xbf800000bf800000;
    *(uint64_u *)&local_138[8] = 0xbf800000bf800000;
    *(uint64_u *)local_148 = 0xbf800000bf800000;
    *(uint64_u *)&local_148[8] = 0xbf800000bf800000;
    local_158 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)local_168 = 0xbf800000bf800000;
    *(uint64_u *)&local_168[8] = 0xbf800000bf800000;
    local_98 = v47;
    local_128 = v32;
    local_118 = v28;
    v48 = sub_1419a5410(((struct s_140014c20_0 *)(&local_a8)), ((struct s_140014c20_0 *)(&local_98)), &local_118, &local_128, ((uint64_t)(local_138)), ((uint64_t)(local_148)), ((uint64_t)(&local_158)), ((uint64_t)(local_168)));
    if ((uint32_t)v48 == 0) {
        v49 = 1.0f;
        v50 = 0;
    } else {
        v51 = local_158;
        v52 = (uint32_t)v_fcmp_ole32x4(0, v51) & (uint32_t)v_fcmp_ole32x4(v51, 0x3f800000);
        if (__builtin_expect(!!(((uint8_t)v52 & 1) == 0), 1)) {
            v49 = 1.0f;
        } else {
            v48 = (v48 & 0xffffffffffffff00) | 1;
            if (a4 == NULL) {
                return (uint8_t)v48 & 1;
            }
            v49 = f32_min_x86(1.0f, *(float_u *)local_138);
        }
        v53 = *(float_u *)local_168;
        if (!(v53 >= 0.0f) || !(1.0f >= v53)) {
            v50 = v52;
        } else {
            if (a4 == NULL) {
                return (uint8_t)((v48 & 0xffffffffffffff00) | 1) & 1;
            }
            v49 = f32_min_x86(v49, *(float_u *)local_148);
            v50 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
        }
    }
    v54 = insert128(v28, as_u32(as_f32((uint32_t)v28) * 0.5f), 0, 32);
    local_b8 = v32;
    local_c8 = v47;
    v55 = v_shuffle32x4(v54, v54, -1, -1, 4, -1);
    local_d8 = v_fsub32x4(v39, v55);
    if (__builtin_expect(!!((uint8_t)sub_1419a5390(((struct s_140014c20_0 *)(&local_d8)), &local_c8, &local_b8, &local_178) != 0), 0)) {
        if (a4 == NULL) {
            v50 = (v50 & 0xffffffffffffff00) | 1;
            return (uint8_t)(uint64_t)(uint32_t)v50 & 1;
        }
        v49 = f32_min_x86(v49, as_f32(local_178));
        v50 = (v50 & 0xffffffffffffff00) | 1;
    }
    local_e8 = v32;
    local_f8 = v47;
    local_108 = v_fadd32x4(v55, v39);
    if (__builtin_expect(!!((uint8_t)sub_1419a5390(((struct s_140014c20_0 *)(&local_108)), &local_f8, &local_e8, &local_178) != 0), 0)) {
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            v50 = (v50 & 0xffffffffffffff00) | 1;
            return (uint8_t)(uint64_t)(uint32_t)v50 & 1;
        }
        v49 = f32_min_x86(v49, as_f32(local_178));
        v50 = (v50 & 0xffffffffffffff00) | 1;
    } else if (a4 == NULL) {
        return (uint8_t)(uint64_t)(uint32_t)v50 & 1;
    }
    *(float_u *)a4 = v49;
    return (uint8_t)(uint64_t)(uint32_t)v50 & 1;
}

int8_t sub_1419a5390(struct s_1419a5390_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)a2;
    v3 = a1->f0x8_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fadd32x4(v_shuffle32x4(v2, v2, 2, 2, 2, 2), v_shuffle32x4(v1, v1, 2, 2, 2, 2));
    if ((v_fcmp_ole32x4(0, v_fmul32x4(v5, v4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = v_fsub32x4(v4, v5);
        v7 = rcpps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v4);
        *(uint128_t *)a4 = v8;
        v9 = v_fmuladd32x4(v8, *(uint128_t *)a2, *(uint128_u *)a1);
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return (v_fcmp_ole32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
