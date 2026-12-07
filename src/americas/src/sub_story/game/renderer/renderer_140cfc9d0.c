#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"

void sub_140cfc9d0(struct s_140cfc9d0_0 *a1)
{
    struct s_140cfc9d0_33 *v1;
    uint128_t v2, v3, v7;
    struct s_140cfc9d0_32 *v4;
    uint32_t v5, v6;
    void *v8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)(a1->f0x8_64 + 4584);
    local_78 = 0;
    local_88 = 0;
    local_98 = 0;
    local_a8 = 0;
    local_b8 = 0;
    local_bc = 0xffffffff;
    sub_140cfcb40(a1, &local_78, &local_88, &local_a8, &local_98, &local_bc);
    v2 = local_78;
    v3 = local_88;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v2, v3, 0, 1, 2, 7);
    a1->f0x70_32 = local_bc;
    v4 = (struct s_140cfc9d0_32 *)a1->f0x8_64;
    v5 = v4->f0x80_32;
    v6 = v4->f0x84_32;
    if (v1 == NULL || v1->f0x278c_32 != 1) {
        v7 = 0;
    } else {
        sub_140904c40(v4->f0x11e8_64, v6, &local_78, &local_b8, &local_88, &local_a8, &local_98);
        v2 = local_78;
        v7 = local_b8;
        v3 = local_88;
    }
    local_68 = v2;
    sub_140904bf0(a1, &local_68);
    *(uint128_t *)((void *)a1 + 64) = v7;
    v8 = (void *)a1 + 48;
    *(uint128_t *)v8 = v_shuffle32x4(v3, *(uint128_u *)v8, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 96) = local_a8;
    *(uint128_t *)((void *)a1 + 80) = local_98;
    sub_140907b00(a1, v6, v5); return;
}

void sub_140cfcb40(struct s_140cfcb40_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r12;
    struct s_140cfcb40_32 *v1;
    struct s_140cfcb40_33 *v2;
    void *v3, *v10, *v37, *v54, *v60, *v74, *v75, *v82;
    struct s_140cfcb40_34 *v4;
    struct s_140927710_1 *v5;
    uint64_t v6, v83;
    uint8_t v7, v8, v11, v21;
    uint128_t v9, v14, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v76, v78, v79, v81, v84, v87, v88, v89, v90;
    bool v12, v85;
    struct s_140cfcb40_36 *v13;
    int32_t v15, v17, v22, v55, v56, v57, v58, v59;
    struct s_140cfcb40_38 *v16;
    struct s_140cfcb40_39 *v20;
    uint32_t v31, v73;
    float v39, v49, v50, v72, v77, v80, v86;
    uint8_t local_1e1[17];
    uint32_t local_1d0;
    uint32_t local_1cc;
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
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_140cfcb40_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cfcb40_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a5;
    v4 = (struct s_140cfcb40_34 *)v1->f0x13b0_64;
    *(uint64_u *)&local_1e1[1] = a2;
    *(ptr_u *)&local_1e1[9] = v1;
    *(uint64_u *)a4 = 0x3f4000003f400000;
    *(uint64_u *)(a4 + 8) = 0x3f4000003f400000;
    *(uint64_u *)v3 = 0x4000000040000000;
    *(uint64_u *)(v3 + 8) = 0x4000000040000000;
    v5 = (struct s_140927710_1 *)a1->f0x0_64;
    local_178 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_178, &local_1c8);
    v6 = v2->f0x28e0_64;
    v7 = v2->f0x108_32;
    if ((v7 & 4) == 0) {
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v8 = (((uint8_t)v6 & 1) == 0) & v2->f0x24a0_8;
        } else {
            v8 = 0;
        }
        if (((uint8_t)v6 & 1) == 0 && v8 == 0) {
            v9 = 0;
            v10 = *(ptr_u *)&local_1e1[1];
            v11 = 0;
            goto L_b21;
        }
    }
    v12 = ((uint8_t)v6 & 1) == 0;
    if (__builtin_expect(!!(!v12 && v2->f0x276e_8 != 0), 0)) {
        if (__builtin_expect(!!(v2->f0x2a70_8 == 1 && ((int32_t)v2->f0x2a20_32 <= -1 || v2->f0x2a28_8 == 1)), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v2 + 0x2a30))) & 7) == 0) goto L_140cfcc58;
            if ((int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 != 0) goto L_140cfcc58;
        }
        if (__builtin_expect(!!(v2->f0x151b_8 == 1), 1)) {
            v13 = *(ptr_u *)(*(uint64_u *)&local_1e1[9] + 5048);
            if (v13 == NULL) {
                v14 = 0;
                goto L_b11;
            }
            v15 = v13->f0x4_32;
            if (v15 < 1) {
                v14 = 0;
                goto L_b11;
            }
            sub_145149940((void *)v13 + (int64_t)v15 * 80 - 64, &local_1b8, 3);
            v14 = local_1b8;
            r12 = (uint64_t)&local_1b8;
            goto L_b11;
        }
    }
L_140cfcc58:
    if ((v7 & (v12 ^ 1)) != 0) {
        v14 = *(uint128_t *)((void *)v4 + ((uint64_t)(v4->f0x14_32 - 1) << 6) + 32);
    } else {
        v14 = *(uint128_t *)((void *)v2 + 0x27d0);
    }
L_b11:
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0), 0)) {
        v16 = *(ptr_u *)(*(uint64_u *)&local_1e1[9] + 5048);
        if (v16 != NULL) {
            v17 = v16->f0x4_32;
            if (v17 >= 1) {
                sub_145149940((void *)v16 + (int64_t)v17 * 80 - 64, &local_1b8, 3);
                v14 = local_1b8;
                r12 = (uint64_t)&local_1b8;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
        v9 = 0;
        v10 = *(ptr_u *)&local_1e1[1];
        v11 = 0;
    } else {
        if (__builtin_expect(!!((v7 & (v12 ^ 1)) != 0), 0)) {
            v18 = v4->f0x202c_32;
            v10 = *(ptr_u *)&local_1e1[1];
            v19 = v_fmax_x86_32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
            if (__builtin_expect(!!(a1->f0x74_8 == 1), 0)) {
                v20 = *(ptr_u *)&local_1e1[9];
                v21 = v20->f0x88_16;
                v22 = v20->f0x84_32;
                if (v22 == 2) {
                    if ((v21 & 1) == 0) {
                        v23 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
                    } else {
                        v23 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    }
                    v19 = v_fmin_x86_32x4(v23, v19);
                } else if (v22 >= 3) {
                    if ((v21 & 1) == 0) {
                        v24 = u128(0x3f4000003f400000, 0x3f4000003f400000);
                    } else {
                        v24 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    }
                    v19 = v_fmin_x86_32x4(v24, v19);
                }
            }
        } else {
            local_188 = *(uint128_t *)((void *)v2 + 0x27d0);
            sub_140919c20(&local_188, v6, &local_1b8, 1);
            v19 = v_fadd32x4(local_1b8, *(uint128_u *)((void *)v2 + 0x27e0));
            if (!v12) {
                v19 = v_fmax_x86_32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v19);
            }
            v10 = *(ptr_u *)&local_1e1[1];
            r12 = (uint64_t)&local_1b8;
        }
        local_d8 = local_1c8;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_d8,   &v25);
        v26 = (uint32_t)v25;
        v9 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        local_e8 = v14;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_e8,   &v27);
        local_f8 = *(uint128_t *)v10;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_f8,   &v28);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) != 0) {
            v29 = (uint128_t)as_u32(as_f32((uint32_t)v27) - as_f32((uint32_t)v25));
            v30 = (uint128_t)as_u32(as_f32((uint32_t)v28) - as_f32((uint32_t)v25));
            if ((v_fcmp_ole32x4(v_fsub32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v19), v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = 0;
                goto L_b21;
            }
        }
        *(uint128_t *)v10 = v14;
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v31 = v4->f0x14_32 - 1;
        } else {
            v31 = v2->f0xf0_32;
        }
        *(uint32_u *)a6 = v31;
        *(uint128_t *)a3 = v19;
        v11 = 1;
    }
L_b21:
    local_1b8 = *(uint128_t *)v10;
    if (__builtin_expect(!!((uint8_t)sub_140cfd6b0((void *)v2 + 32, v4, &local_1b8, &local_198, &local_1cc, local_1e1) != 0), 0)) {
        if (__builtin_expect(!!((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            local_108 = local_1c8;
            ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_108,   &v32);
            v33 = (uint32_t)v32;
            v9 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        }
        local_118 = *(uint128_t *)v10;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_118,   &v34);
        v35 = local_198;
        if (*(uint8_t *)local_1e1 == 1 && (v2->f0x108_8 & 4) != 0) {
            v35 = v_fmax_x86_32x4(*(uint128_t *)a3, v35);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) == 0 || (v36 = (uint32_t)v34, (v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)((void *)v2 + 96), v35), v_fsub32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v9)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            v37 = (void *)a6;
            *(uint128_t *)v10 = local_1b8;
            *(uint32_u *)v37 = local_1cc;
            *(uint128_t *)a3 = v35;
            v11 = 1;
        }
    }
    if ((uint8_t)sub_140cfd7f0((void *)v2 + 384, a1->f0x0_64, &local_1a8, &local_1d0) != 0) {
        v38 = *(uint128_t *)v10;
        v39 = as_f32(local_1d0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v38, 0)) & 7) != 0) {
            v40 = local_1c8;
            v41 = v_fsub32x4(v40, v38);
            v42 = v_fsub32x4(v40, local_1a8);
            v43 = v_fmul32x4(v41, v41);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fmul32x4(v42, v42);
            v46 = (uint32_t)v44;
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = rsqrtps(v47);
            v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v50 = as_f32(rsqrtss(as_u32(v49)));
            v51 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
            v52 = *(uint128_t *)a3;
            v53 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49)) - v39);
            if ((v_fcmp_ole32x4(v_fmax_x86_32x4(0, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_fmax_x86_32x4(0, v_fsub32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v52))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b80;
        }
        v54 = (void *)a6;
        *(uint128_t *)v10 = local_1a8;
        *(uint32_u *)v54 = v2->f0xd0_32;
        v52 = *(uint128_t *)a3;
        v11 = 1;
    L_b80:
        *(uint128_t *)a3 = v_fmax_x86_32x4(v52, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0));
    }
    v55 = v2->f0x100_32;
    v56 = v2->f0x104_32;
    v57 = *(uint32_u *)(a1->f0x8_64 + 4600);
    v58 = v55 < v57 ? v55 : v57;
    v59 = v56 == -1 ? v58 : (v58 < v56 ? v58 : v56);
    if (v59 <= (int16_t)v2->f0x28f8_16) {
        v60 = (void *)a5;
        *(uint64_u *)v60 = 0x3f8000003f800000;
        *(uint64_u *)(v60 + 8) = 0x3f8000003f800000;
    } else {
        if (v59 < (int32_t)(v4->f0x14_32 - 1)) {
            sub_1452e7790(v4, (uint32_t)v59, &local_128, &local_138, 0);
            v61 = v_fsub32x4(local_128, local_138);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
            v67 = v_fmul32x4(v66, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
            v68 = v_fmul32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v69 = v_shuffle32x4(v67, v67, 1, 0, 7, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v69, v68), v_fadd32x4(v69, v68), 0, 4, 1, 5), v66, 2, 1, 6, 7), v_fsub32x4(local_1c8, *(uint128_u *)((void *)v4 + ((uint64_t)(uint32_t)v59 << 6) + 32))), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
            if (__builtin_expect(!!(0.35f > f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72)), 0)) {
                v73 = v59 + 1;
            } else {
                v73 = v59;
            }
            v74 = *(ptr_u *)&local_1e1[1];
            v75 = (void *)v4 + 32;
            if (__builtin_expect(!!((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                local_148 = local_1c8;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_148,   &v76);
                v77 = as_f32((uint32_t)v76);
            } else {
                v77 = as_f32((uint32_t)v9);
            }
            v78 = *(uint128_t *)(v75 + ((uint64_t)v73 << 6));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v74)) & 7) != 0) {
                local_158 = v78;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_158,   &v79);
                v80 = f32_max_x86(0.0f, as_f32((uint32_t)v79) - v77 + -0.25f);
                local_168 = *(uint128_t *)v74;
                ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v4, &local_168,   &v81);
                if (!(f32_max_x86(0.0f, as_f32((uint32_t)v81) - (v77 + *(float_u *)a3)) > v80)) {
                    v60 = (void *)a5;
                    *(uint64_u *)v60 = 0x3f8000003f800000;
                    *(uint64_u *)(v60 + 8) = 0x3f8000003f800000;
                    goto L_b31;
                }
            }
            v60 = (void *)a5;
            v82 = (void *)a6;
            *(uint128_t *)v74 = v78;
            *(uint32_u *)v82 = v73;
            *(uint64_u *)a3 = 0x3e8000003e800000;
            *(uint64_u *)(a3 + 8) = 0x3e8000003e800000;
            *(uint64_u *)v60 = 0x3f8000003f800000;
            *(uint64_u *)(v60 + 8) = 0x3f8000003f800000;
            goto L_b32;
        }
        v60 = (void *)a5;
        *(uint64_u *)v60 = 0x3f8000003f800000;
        *(uint64_u *)(v60 + 8) = 0x3f8000003f800000;
    }
L_b31:
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v83 = *(uint64_u *)&local_1e1[9] + 128;
        if (__builtin_expect(!!(*(uint32_u *)v83 - 3 < 2), 1)) {
            v84 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        } else {
            v84 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        }
        v85 = *(uint32_u *)v83 - 3 < 2;
        *(uint128_t *)v60 = v84;
        if (v85) {
            v86 = 0.5f;
        } else {
            v86 = 1.0f;
        }
        v87 = *(uint32_u *)(g_14616e150 + ((uint64_t)v85 << 2));
        v88 = (uint128_t)as_u32(f32_fma(v86, v2->f0x16f0_f32, 1.0f));
        v89 = v_fmax_x86_32x4(v84, v_fmin_x86_32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v88, v88, 0, 0, 0, 0)));
        *(uint128_t *)v60 = v89;
        return;
    }
L_b32:
    v90 = *(uint128_t *)a3;
    if ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v90) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v89 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
        *(uint128_t *)v60 = v89;
    }
    return;
}

int8_t sub_140cfd620(struct s_1453110b0_0 *a1, void *a2)
{
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];

    local_38 = 0;
    local_48 = 0;
    local_58 = *(uint128_t *)a2;
    return sub_1453110b0(a1, &local_58, &local_48, local_18, local_28, local_5c, 0, 0xffffffff, &local_38, 0, 0, 0, 0, 0);
}

int32_t sub_140cfd6b0(struct s_140cfd6b0_0 *a1, struct s_14090a820_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6, v7;
    uint32_t v8, v9, v10, v11;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = sub_1405a1b90(a1->f0xb0_32, a1->f0x138_16);
    *(uint32_u *)v1 = v3;
    *(uint8_t *)v2 = 0;
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = (void *)sub_14090a820(a2, (uint32_t)v3);
    if (v4 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 26))(v4, (uint32_t)v3)   == 0), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 19))(v4)   == 0) {
        v5 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint32_u *)v1 << 6) + 44);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 23))(v4);
        v6 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    }
    *(uint128_t *)a4 = v6;
    v8 = a1->f0xd0_32;
    v9 = *(uint32_u *)v1;
    if (v8 != v9) {
        v10 = v9;
    } else if (!(0.0f >= a1->f0xdc_f32)) {
        v10 = v9;
    } else {
        *(uint128_t *)a3 = *(uint128_t *)((void *)a2 + ((uint64_t)v8 << 6) + 32);
        v10 = *(uint32_u *)v1;
    }
    v11 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)((void *)a2 + ((uint64_t)v10 << 6) + 56) & 0x20) == 0) {
        return v11;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 24))(v4)   == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4)   == 0) {
            return v11;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 21))(v4)   != 0) {
            return v11;
        }
    }
    *(uint8_t *)v2 = 1;
    return v11;
}

int8_t sub_140cfd7f0(struct s_140cfd7f0_0 *a1, struct s_140927710_1 *a2, void *a3, void *a4)
{
    float v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v3, *v4;
    int32_t v13;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(a1->f0x107_8 != 1), 1)) {
        return 0;
    }
    if (a1->f0x104_8 != 0) {
        return 0;
    }
    if (a1->f0x110_32 != -1) {
        v1 = a1->f0xd0_f32;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 0.5f)) {
            return 0;
        }
    }
    local_98 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_98, &local_88);
    v2 = local_88;
    v3 = (void *)a1 + 32;
    v4 = (void *)a1 + 48;
    v5 = v_fsub32x4(v2, *(uint128_u *)v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fsub32x4(v2, *(uint128_u *)v4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint128_t *)a3 = *(uint128_t *)(as_f32((uint32_t)v8) > as_f32((uint32_t)v12) ? (uint64_t)v4 : (uint64_t)v3);
    if (a1->f0xe4_8 == 0 && a1->f0xe5_8 == 0 && a1->f0xe6_8 == 0 && a1->f0xe7_8 == 0) {
        v13 = a1->f0xbc_32;
        v14 = cosf(v13);
        v15 = as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = a1->f0x40_32;
        v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, -1, -1), v15, 0, 1, -1, 4), v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v4);
        v18 = v_fsub32x4(v17, v2);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v21, v12) & (uint32_t)v_fcmp_olt32x4(v21, v8)) & 1) != 0) {
            *(uint128_t *)a3 = v17;
        }
    }
    v22 = sub_140927710(a1, a2);
    *(uint32_u *)a4 = v22;
    return 1;
}
