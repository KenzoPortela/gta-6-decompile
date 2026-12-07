#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

void sub_1453e5260(struct s_1453e5260_0 *a1, struct s_1453e5260_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    float v1, v2, v8, v49, v54, v62, v65, v68, v78;
    int32_t v3, v16, v20, v21, v51, v53, v67, v69;
    uint128_t v4, v5, v6, v7, v9, v10, v12, v13, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52, v55, v56, v57, v58, v61, v70,
        v72, v73, v74, v75, v77;
    int32_t v11, v24, v26, v63;
    void *v14, *v22, *v23, *v59, *v60, *v76;
    uint64_t v15, v17, v66;
    struct s_1453e5260_33 *v18;
    struct s_1453e5260_32 *v19;
    struct s_144e40a00_0 *v50;
    struct s_1453e5260_34 *v64;
    struct s_1453e5260_35 *v71;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[32];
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

    v1 = a1->f0x1474_f32;
    v2 = a1->f0x1538_f32;
    v3 = a2->f0x14_32;
    v4 = *(uint128_t *)((void *)a1 + 5008);
    v5 = *(uint128_t *)&a1->f0x13a0_64;
    v6 = a1->f0x13a0_64;
    v7 = v_shuffle64x2(v6, v6, 0, 0);
    *(uint64_u *)&local_208[24] = a4;
    *(uint64_u *)&local_208[16] = a3;
    v8 = f32_max_x86(35.0f, f32_fma(v1, v2, a1->f0x153c_f32));
    v9 = sinf(v3);
    v10 = cosf(v3);
    v11 = a1->f0x1574_32;
    v12 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 2, 3), v10, 0, 1, 4, 4);
    if (__builtin_expect(!!(v11 >= 1), 1)) {
        v13 = v_fmul32x4(v12, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
        v14 = (void *)a1 + 5692;
        v15 = 0;
        do {
            v16 = *(uint32_u *)v14;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (__builtin_expect(!!(v17 == 0x1ffff), 1)) {
                v18 = NULL;
            } else {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                if (v19 == NULL) {
                    v18 = NULL;
                } else {
                    v20 = v19->f0x30_32;
                    v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                    v18 = (struct s_1453e5260_33 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64);
                }
            }
            v22 = v14 - 4;
            *(uint16_u *)v22 = 0;
            local_21c = 0xffffffff;
            v23 = v14 - 188;
            v24 = *(uint32_u *)(v14 - 44);
            local_148 = v7;
            local_178 = v_fadd32x4(v13, v7);
            if ((uint8_t)sub_1453e59d0(local_218, local_208, &local_148, &local_178, v23, v24, &local_21c) == 0) goto continue_b6;
            v25 = *(uint128_t *)local_218;
            if ((v_fcmp_oeq32x4(v25, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
            if (__builtin_expect(!!((v_fcmp_uge32x4(v25, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                if ((v_fcmp_uge32x4(*(uint128_t *)local_208, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b6;
                v26 = local_21c;
                if (v26 >= 0) {
                    v27 = *(uint128_t *)(v14 + ((int64_t)v26 << 4) - 188);
                    v28 = v_fsub32x4(v27, *(uint128_u *)(v14 + ((int64_t)(v26 == 0 ? v24 : v26) << 4) - 204));
                    v29 = v_fmul32x4(v28, v28);
                    v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = rsqrtps(v31);
                    v33 = a1->f0x13f4_32;
                    v34 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(*(uint128_t *)((void *)a1 + 5104), v_shuffle32x4(v33, v33, 0, 0, 0, 0), 0, 4, 1, 5), v28), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                    if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.9f) {
                        v35 = (uint64_t)v27;
                        v36 = (uint64_t)v28;
                        local_f8 = v36;
                        local_128 = v5;
                        local_118 = v35;
                        v37 = (uint32_t)sub_1453d28d0(&local_118, &local_f8, &local_128);
                        v38 = v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35);
                        v39 = v_fsub32x4(v38, v5);
                        v40 = v_fmul32x4(v39, v39);
                        if (__builtin_expect(!!(0.09f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))), 0)) {
                            v41 = (uint64_t)v38;
                            v42 = v_shuffle64x2(v41, v41, 0, 0);
                            v43 = v_fsub32x4(v42, v7);
                            v44 = v_fmul32x4(v43, v43);
                            v45 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                            v47 = rsqrtps(v46);
                            v48 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fmul32x4(v43, u128(0x3ba3d70a3ba3d70a, 0x3ba3d70a3ba3d70a)), v42);
                            local_108 = v48;
                            local_138 = v_fadd32x4(v13, v48);
                            if ((uint8_t)sub_1453e59d0(local_218, local_208, &local_108, &local_138, v23, v24, 0) == 0) goto continue_b6;
                            *(uint8_t *)v22 = 1;
                            *(uint128_t *)(v14 - 28) = v48;
                            v49 = as_f32((uint32_t)*(uint128_t *)local_218);
                            goto L_b12;
                        }
                    }
                }
                *(uint128_t *)local_218 = 0;
                *(uint8_t *)(v14 - 3) = 1;
                a1->f0x1564_8 = a1->f0x1564_8 | 8;
                v49 = 0.0f;
            } else {
                v49 = as_f32((uint32_t)v25);
            }
        L_b12:
            v50 = (struct s_144e40a00_0 *)sub_1450bb780(v18->f0x9c_32);
            v51 = a1->f0x1370_32;
            if (v50 == NULL) {
                local_1e8 = 0;
                v52 = 0;
            } else {
                sub_144e40a00(v50, &local_1e8);
                v52 = local_1e8;
            }
            v53 = *(uint32_u *)(v14 - 8);
            v54 = v8 * v49;
            local_198 = v52;
            local_188 = v4;
            ((float (*)(FD_ANYARGS))sub_1453b0680)(v53, v54, &local_188, &local_198, v51,   &v55);
            if (__builtin_expect(!!(!(a2->f0x18_f32 >= 0.0f) || as_f32((uint32_t)v55) > a2->f0x1c_f32), 1)) {
                a2->f0x18_f32 = v54;
                a2->f0x38_32 = v53;
                a2->f0x1c_32 = v55;
                a2->f0x2c_8 = (uint8_t)sub_1453b0630(v18);
                a2->f0x30_64 = (uint64_t)v18;
                local_1a8 = *(uint128_t *)((void *)v18 + 112);
                sub_144dc3790(&local_1a8, &local_158);
                *(uint128_t *)a2 = local_158;
                v56 = v_fsub32x4(*(uint128_t *)a2, v5);
                v57 = v_shuffle32x4(v56, v56, 1, 1, 3, 3);
                v58 = atan2f(v57, v56);
                v59 = *(ptr_u *)&local_208[16];
                v60 = *(ptr_u *)&local_208[24];
                v61 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v57)) & 0x40c90fdb;
                v62 = as_f32((uint32_t)v61) + as_f32((uint32_t)v58);
                a2->f0x10_32 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62 + 3.1415927f), insert128(v61, as_u32(v62), 0, 32), insert128(v61, as_u32(v62 + 6.2831855f), 0, 32)), insert128(v61, as_u32(v62 + -6.2831855f), 0, 32));
                *(float_u *)(v14 - 12) = v54;
                *(ptr_u *)v59 = v18;
                *(uint32_u *)v60 = v15;
            }
        continue_b6:
            v15 = v15 + 1;
            v14 = v14 + 192;
        } while ((uint64_t)v11 != v15);
    }
    v63 = a1->f0x2784_32;
    if (__builtin_expect(!!(v63 <= 0), 1)) {
        return;
    }
    v64 = (void *)a1 + 0x2790;
    v65 = a2->f0x18_f32;
    v66 = 0;
    for (;;) {
        v67 = v64->f0x100_32;
        local_168 = v7;
        local_1b8 = v_fadd32x4(v12, v7);
        if (__builtin_expect(!!((uint8_t)sub_1453e59d0(local_218, local_208, &local_168, &local_1b8, v64, v67, 0) != 0), 1)) {
            v68 = v8 * *(float_u *)local_218;
            v69 = a1->f0x1370_32;
            local_1d8 = 0;
            local_1c8 = v4;
            ((float (*)(FD_ANYARGS))sub_1453b0680)(5, v68, &local_1c8, &local_1d8, v69,   &v70);
            if (!(v65 >= 0.0f) || as_f32((uint32_t)v70) > a2->f0x1c_f32) {
                v71 = (struct s_1453e5260_35 *)v64->f0x108_64;
                v72 = v71->f0x3e0_64;
                *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v72, (uint128_t)v71->f0x18_32, 0, 1, 4, 3), v72, 0, 1, 2, 4);
                v73 = v_fsub32x4(v72, v5);
                v74 = v_shuffle32x4(v73, v73, 1, 1, 3, 3);
                v75 = atan2f(v74, v73);
                v76 = (void *)a5;
                v77 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v74)) & 0x40c90fdb;
                v78 = as_f32((uint32_t)v77) + as_f32((uint32_t)v75);
                a2->f0x10_32 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v78), insert128(v77, as_u32(v78), 0, 32), insert128(v77, as_u32(v78 + 6.2831855f), 0, 32)), insert128(v77, as_u32(v78 + -6.2831855f), 0, 32));
                a2->f0x18_f32 = v68;
                a2->f0x38_32 = 5;
                a2->f0x1c_32 = v70;
                a2->f0x2c_8 = 0;
                a2->f0x30_64 = 0;
                *(uint32_u *)v76 = v66;
                v65 = v68;
            }
        }
        v66 = v66 + 1;
        v64 = (void *)v64 + 272;
        if ((uint64_t)v63 == v66) break;
    }
    return;
}

int8_t sub_1453e59d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2;
    int32_t v3;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v5;
    uint64_t v8;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = a6;
    v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    *(uint64_u *)a1 = 0xff7fffffff7fffff;
    *(uint64_u *)(a1 + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    if (v3 < 1) {
        v5 = 1;
    } else {
        v6 = *(uint128_t *)(v2 + ((uint64_t)(uint32_t)v3 << 4) - 16);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = 0;
        v5 = 0;
        do {
            v9 = *(uint128_t *)v2;
            v10 = v_fsub32x4(v9, v6);
            v11 = (uint32_t)v10;
            v12 = v_shuffle32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0, 4, 1, 5);
            v13 = v_fmul32x4(v12, v4);
            v14 = v_fmul32x4(v_fsub32x4(v6, *(uint128_u *)a3), v12);
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_uge32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            } else {
                v19 = rcpps(v16);
                v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
                if ((v_fcmp_uge32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v21 = *(uint128_t *)a1;
                    if ((v_fcmp_uge32x4(v21, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint128_t *)a1 = v20;
                        if (v1 == NULL) {
                            v21 = v20;
                        } else {
                            *(uint32_u *)v1 = v8;
                            v21 = *(uint128_t *)a1;
                        }
                    }
                    v7 = *(uint128_t *)a2;
                    if ((v_fcmp_uge32x4(v7, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v9;
                } else {
                    v7 = v_fmin_x86_32x4(v7, v20);
                    *(uint128_t *)a2 = v7;
                    if ((v_fcmp_uge32x4(v7, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v9;
                }
            }
            v8 = v8 + 1;
            v5 = v8 >= (uint32_t)v3;
            v2 = v2 + 16;
        } while ((uint32_t)v3 != v8);
    }
    return v5 & 1;
}
