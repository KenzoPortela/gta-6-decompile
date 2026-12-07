#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/peds/peds_145ef7690.h"

void sub_144e9c050(struct s_144e9c050_0 *a1, struct s_144e9c050_1 *a2, struct s_144e9cc40_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_144e9c050_32 *v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v36, v43, v44, v51, v52, v54,
        v55, v56, v61, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v84, v85, v86, v87;
    void *v3, *v5, *v21, *v28, *v29, *v30, *v31, *v41, *v42, *v46, *v60;
    int32_t v4, v57;
    struct s_144e9c050_33 *v6;
    struct s_144e9c050_34 *v19;
    uint16_t v20, v39;
    uint64_t v22, v23, v27, v37, v58, v59, v81, v88, v92, v93;
    int32_t v24, v26, v32, v34, v38, v40, v45, v47, v48, v49, v50, v62, v67, v83, v89;
    struct s_144e9c050_35 *v25;
    struct s_144e9cbc0_0 *v33;
    bool v35;
    float v53, v80;
    struct s_144e9c050_39 *v82;
    uint8_t v90, v91;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (struct s_144e9c050_32 *)a6;
    local_1a8 = a4;
    *(uint128_t *)local_108 = 0;
    local_118 = *(uint128_t *)((void *)v1 + 32);
    local_128 = *(uint128_t *)((void *)v1 + 16);
    sub_144e9cc40(a3, local_108, &local_128, &local_118);
    v2 = *(uint128_t *)&v1->f0x30_32;
    v3 = *(ptr_u *)&local_108[8];
    v4 = *(uint32_u *)&local_108[4];
    local_1a0 = (uint64_t)v3;
    local_f8 = v2;
    sub_14005e520(v3, v3 + ((uint64_t)(uint32_t)v4 << 3), (uint32_t)v4, &local_f8);
    local_198 = (uint32_t)v4;
    if (v4 >= 1) {
        v5 = (void *)v1 + 80;
        local_1c8 = 0;
        *(uint64_u *)local_1c0 = 0;
        local_1d8 = (uint64_t)a1;
        local_1e0 = (uint64_t)a2;
        local_1f0 = (uint64_t)v5;
        local_178 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        for (;;) {
            if (__builtin_expect(!!(a7 != 0), 0)) {
                if (*(uint8_t *)a7 != 0) break;
            }
            v6 = *(ptr_u *)(local_1a0 + (local_1c8 << 3));
            if (__builtin_expect(!!((*(uint8_t *)local_1c0 & 1) != 0), 0)) {
                v7 = *(uint128_t *)((void *)v6 + 16);
                v8 = v_fmul32x4(v_fadd32x4(v7, *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v9 = v_fsub32x4(v7, v8);
                v10 = v_fsub32x4(v8, *(uint128_u *)&v1->f0x30_32);
                v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v16 = rsqrtps(v14);
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                if ((v_fcmp_ole32x4(local_178, v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v14))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint64_u *)local_1c0 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    goto continue_b6;
                }
            }
            v19 = (struct s_144e9c050_34 *)v6->f0x2c_64;
            v20 = v19->f0x18_16;
            if (v20 == 0) goto continue_b6;
            v21 = (void *)v19->f0x8_64;
            local_1b0 = v20;
            local_1b8 = (uint64_t)v21;
            v22 = 0;
            v23 = v20;
            do {
                v24 = *(uint16_u *)(v21 + (v22 << 1));
                if (a1->f0xc4_32 <= v24) goto continue_b11;
                local_1f8 = v22;
                v25 = (struct s_144e9c050_35 *)a1->f0x98_64;
                local_1e4 = v24;
                v26 = ((v24 >> 2) * 0x5817) >> 21;
                v27 = *(uint64_u *)(v25->f0x10_64 + (v26 << 4));
                v28 = (void *)(v27 + (uint64_t)(v26 * 0xfffffe8c + v24) * 44);
                if (__builtin_expect(!!(*(int8_t *)(v28 + 9) >= 0), 1)) {
                    v29 = v28 + 25;
                    if (__builtin_expect(!!((*(uint8_t *)v29 & 8) == 0), 1)) {
                        v30 = v28 + 12;
                        if (*(int16_u *)v30 < (int16_t)a2->f0x2_16) {
                            if (__builtin_expect(!!(*(int16_u *)(v28 + 16) < (int16_t)a2->f0x6_16), 1)) {
                                if (*(int16_u *)(v28 + 20) < (int16_t)a2->f0xa_16) {
                                    if ((int16_t)a2->f0x0_16 < *(int16_u *)(v28 + 14)) {
                                        if ((int16_t)a2->f0x4_16 < *(int16_u *)(v28 + 18)) {
                                            if ((int16_t)a2->f0x8_16 < *(int16_u *)(v28 + 22)) {
                                                v31 = v28 + 4;
                                                v32 = *(uint32_u *)v31;
                                                if (__builtin_expect(!!(a8 != 0), 1)) {
                                                    v27 = sub_142573630(v30, a8);
                                                    v5 = (void *)local_1f0;
                                                    if ((uint8_t)v27 != 0) goto L_b10;
                                                }
                                                if (local_1a8 != 0) {
                                                    v33 = (struct s_144e9cbc0_0 *)v1->f0x598_64;
                                                    if (__builtin_expect(!!(local_1a8 != (uint64_t)sub_145ef7690), 0)) {
                                                        v27 = ((fn_t)local_1a8)(a1, v28, v33);
                                                    } else {
                                                        v27 = sub_144e9cbc0(v33, v28);
                                                    }
                                                    v5 = (void *)local_1f0;
                                                    if ((uint8_t)v27 == 0) goto L_b10;
                                                }
                                                v34 = v32 & 0xf;
                                                v35 = v34 == 0;
                                                if (__builtin_expect(!!(v35), 0)) {
                                                    v36 = 0;
                                                } else {
                                                    v37 = 0;
                                                    v27 = (uint64_t)v5;
                                                    v36 = 0;
                                                    do {
                                                        v38 = ((*(uint32_u *)v31 >> 4) & 0xfffff) + (uint32_t)v37;
                                                        v39 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v38 >> 13 << 4)) + ((uint64_t)(v38 & 0x1fff) << 1));
                                                        if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
                                                            v40 = (((uint32_t)v39 >> 1) * 0xc00d) >> 26;
                                                            v41 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v40 << 4));
                                                            if (v41 != NULL) {
                                                                v42 = v41 + (uint64_t)(v39 + v40 * 0xfffff556) * 6;
                                                                v43 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v42, *(uint16_u *)(v42 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
                                                                *(uint128_t *)v27 = v43;
                                                                v44 = v_fmul32x4(v43, *(uint128_u *)((void *)a1 + 96));
                                                                *(uint128_t *)v27 = v44;
                                                                *(uint128_t *)v27 = v_fadd32x4(v44, *(uint128_u *)a1->f0xe0_64);
                                                                goto continue_b28;
                                                            }
                                                        }
                                                        *(uint128_t *)v27 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v39 << 4));
                                                    continue_b28:
                                                        v36 = v_fadd32x4(v36, *(uint128_u *)v27);
                                                        v37 = v37 + 1;
                                                        v27 = v27 + 16;
                                                    } while (v34 != v37);
                                                }
                                                if (v35) {
                                                    if ((a5 >> 18) & 1) {
                                                        v22 = local_1f8;
                                                        v23 = local_1b0;
                                                        v21 = (void *)local_1b8;
                                                        a1 = (struct s_144e9c050_0 *)local_1d8;
                                                        a2 = (struct s_144e9c050_1 *)local_1e0;
                                                        v1 = (struct s_144e9c050_32 *)a6;
                                                        v5 = (void *)local_1f0;
                                                        goto continue_b11;
                                                    }
                                                    v1 = (struct s_144e9c050_32 *)a6;
                                                    v45 = local_1e4;
                                                    a2 = (struct s_144e9c050_1 *)local_1e0;
                                                    v46 = (void *)local_1f0;
                                                    v23 = local_1b0;
                                                    v21 = (void *)local_1b8;
                                                    v22 = local_1f8;
                                                    a1 = (struct s_144e9c050_0 *)local_1d8;
                                                    if (v1->f0x578_32 != v45) {
                                                        v5 = v46;
                                                        goto continue_b11;
                                                    }
                                                    v47 = v45;
                                                } else {
                                                    v48 = *(uint32_u *)v31;
                                                    v49 = v1->f0x34_32;
                                                    v50 = v1->f0x30_32;
                                                    v51 = *(uint128_t *)v1;
                                                    v52 = *(uint128_t *)&v1->f0x30_32;
                                                    v53 = v1->f0x574_f32;
                                                    local_1cc = 0;
                                                    local_180 = v34;
                                                    v54 = (uint128_t)as_u32((float)(int32_t)(v48 & 0xf));
                                                    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                                                    local_188 = a1->f0x88_64;
                                                    v56 = rcpps(v55);
                                                    local_1d0 = v1->f0x584_32;
                                                    local_190 = v1->f0x588_64;
                                                    v57 = v34 - 1;
                                                    v46 = v5;
                                                    v58 = 0;
                                                    v59 = 0;
                                                    do {
                                                        v60 = v46 + ((int64_t)v57 << 4);
                                                        v61 = sub_144e9caa0(v50, v49, *(uint32_u *)v5, *(uint32_u *)(v5 + 4), *(uint32_u *)v60, *(uint32_u *)(v60 + 4));
                                                        local_1cc = local_1cc + 1 - !(0.0f >= as_f32((uint32_t)v61));
                                                        if ((a5 & 0x4000) != 0) {
                                                            v62 = (*(uint32_u *)v31 >> 4) & 0xfffff;
                                                            if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(local_188 + 16) + (((uint32_t)(v58 + v62) / 1365) << 4)) + (uint64_t)(v62 - (uint32_t)(v59 + v62) / 1365 * 1365 + (uint32_t)v58) * 12 + 4) != 0xffff) {
                                                                a1 = (struct s_144e9c050_0 *)local_1d8;
                                                                goto continue_b42;
                                                            }
                                                        }
                                                        v63 = *(uint128_t *)v60;
                                                        v64 = v_fsub32x4(*(uint128_t *)v5, v63);
                                                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                                        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))) > 0.0f)), 0)) {
                                                            v67 = 0;
                                                        } else {
                                                            local_148 = v64;
                                                            local_168 = v52;
                                                            local_158 = v63;
                                                            v67 = (uint32_t)sub_144e9cad0(&local_158, &local_148, &local_168);
                                                            v46 = (void *)local_1f0;
                                                        }
                                                        v68 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0), v64, v63);
                                                        v69 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v36), v68);
                                                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                                        if (as_f32((uint32_t)v72) > 0.0025000002f) {
                                                            v68 = v_fmuladd32x4(rsqrtps(v72), v_fmul32x4(v69, u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd)), v68);
                                                        }
                                                        v73 = v_fsub32x4(v68, v52);
                                                        a1 = (struct s_144e9c050_0 *)local_1d8;
                                                        v74 = v_shuffle32x4(v_fmul32x4(v73, v51), 0, 0, 1, 2, 7);
                                                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                                        if (-0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                                                            v76 = v_fadd32x4(v73, v73);
                                                        } else {
                                                            v76 = v73;
                                                        }
                                                        if ((int8_t)a5 < 0) {
                                                            v77 = v_shuffle64x2(v76, v76, 1, 2);
                                                            v76 = v_shuffle32x4(v76, insert128(v77, as_u32(as_f32((uint32_t)v77) + as_f32((uint32_t)v77)), 0, 32), 0, 1, 4, 3);
                                                        }
                                                        if ((a5 & 0x20000) != 0 && (*(uint8_t *)v29 & 4) != 0) {
                                                            v76 = v_fmul32x4(v76, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                                                        }
                                                        v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                                                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                                        v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                                                        if (!(v53 > v80)) goto continue_b42;
                                                        if (!(*(float_u *)(a6 + 1392) > v80)) goto continue_b42;
                                                        if (local_1d0 != 0) {
                                                            local_138 = v68;
                                                            v81 = sub_1425735b0(&local_138, local_1d0, local_190);
                                                            v46 = (void *)local_1f0;
                                                            if ((uint8_t)v81 == 0) goto continue_b42;
                                                        }
                                                        v82 = (struct s_144e9c050_39 *)a6;
                                                        v83 = local_1e4;
                                                        v84 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                                                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                                        v82->f0x570_f32 = v80;
                                                        v82->f0x578_32 = v83;
                                                        v82->f0x580_32 = v57;
                                                        *(uint64_u *)local_1c0 = ((uint64_t)v82 & 0xffffffffffffff00) | 1;
                                                        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                                                        v87 = rsqrtps(v86);
                                                        local_178 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
                                                    continue_b42:
                                                        v88 = v58 + 1;
                                                        v57 = v58;
                                                        v5 = v5 + 16;
                                                        v58 = v88;
                                                        v59 = (uint32_t)v59 + 1;
                                                    } while (local_180 != v58);
                                                    v1 = (struct s_144e9c050_32 *)a6;
                                                    v89 = local_1e4;
                                                    if ((a5 & 0x40000) == 0) {
                                                        v27 = (v88 & 0xffffffffffffff00) | (uint8_t)(v1->f0x578_32 == v89);
                                                    } else {
                                                        v27 = 0;
                                                    }
                                                    v23 = local_1b0;
                                                    v21 = (void *)local_1b8;
                                                    v22 = local_1f8;
                                                    if ((uint8_t)v27 == 0) {
                                                        a2 = (struct s_144e9c050_1 *)local_1e0;
                                                        v5 = v46;
                                                        goto continue_b11;
                                                    }
                                                    if (local_1cc != v34) {
                                                        v90 = 0;
                                                        a2 = (struct s_144e9c050_1 *)local_1e0;
                                                        v1->f0x590_8 = v90;
                                                        v5 = v46;
                                                        goto continue_b11;
                                                    }
                                                    v47 = v89;
                                                    a2 = (struct s_144e9c050_1 *)local_1e0;
                                                }
                                                v91 = 1;
                                                if (v1->f0x57c_32 == v47) {
                                                    v1->f0x590_8 = v91;
                                                    v5 = v46;
                                                    goto continue_b11;
                                                }
                                                v1->f0x570_f32 = -1.0f + v1->f0x570_f32;
                                                v1->f0x57c_32 = v47;
                                                v1->f0x590_8 = v91;
                                                v5 = v46;
                                                goto continue_b11;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b10:
                v22 = local_1f8;
            continue_b11:
                v22 = v22 + 1;
            } while (v22 != v23);
        continue_b6:
            v92 = local_1c8 + 1;
            local_1c8 = v92;
            if (v92 == local_198) break;
        }
    }
    v93 = local_1a0;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    return;
}

float sub_144e9caa0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    return f32_fma(a4 - as_f32(a6), a1 - a3, (as_f32(a5) - a3) * (a2 - a4));
}

float sub_144e9cad0(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    local_28 = v1;
    local_18 = *(uint128_t *)a2;
    return as_f32((uint32_t)sub_144e9cb10(&local_28, &local_18));
}

float sub_144e9cb10(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;

    local_38 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_144e9cb50(&local_18, &local_28, &local_38);
    return as_f32(local_18);
}

void sub_144e9cb50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7, v8, v10;
    float v4, v5, v9;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(as_u32(v4) ^ 0x80000000);
    if (v4 >= v5) {
        v6 = 0;
    } else {
        v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v5 >= v9), 1)) {
            *(uint64_u *)a1 = 0x3f8000003f800000;
            *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
            return;
        }
        v10 = (uint128_t)as_u32(v5 / v9);
        v6 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    }
    *(uint128_t *)a1 = v6;
    return;
}

int8_t sub_144e9cbc0(struct s_144e9cbc0_0 *a1, struct s_144e9cbc0_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0x2a_8 == 1 && (a2->f0x19_8 & 4) != 0) || (a1->f0x2c_8 == 1 && (a2->f0x1b_8 & 8) == 0) || (a1->f0x30_8 == 1 && (a2->f0x23_8 & 0x20) != 0)), 0)) {
        return 0;
    }
    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = v1 == 0;
        if (v2 == (a2->f0x19_8 & 2) >> 1) {
            return 0;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = v1;
    }
    if (a1->f0x2d_8 == 1) {
        v4 = a1->f0x2e_8;
        v3 = sub_144ea0c40(a2->f0x28_32, v4, a1->f0x2f_8);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144e9cc40(struct s_144e9cc40_0 *a1, struct s_144e9cc40_1 *a2, struct s_144e9cc40_2 *a3, struct s_144e9cc40_3 *a4)
{
    struct s_144e9cc40_32 *v1;
    struct s_144e9cc40_33 *v2;
    struct s_144e9cc40_34 *v3;
    struct s_144e9cc40_35 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v11;
    void *v7, *v10;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x2c_64 == 0) {
        v1 = (struct s_144e9cc40_32 *)a1->f0x34_64;
        if (v1 != NULL) {
            if (!(a3->f0x0_f32 > v1->f0x10_f32)) {
                if (!(a3->f0x4_f32 > v1->f0x14_f32)) {
                    if (!(v1->f0x0_f32 > a4->f0x0_f32)) {
                        if (!(v1->f0x4_f32 > a4->f0x4_f32)) {
                            local_38 = *(uint128_t *)a4;
                            local_48 = *(uint128_t *)a3;
                            sub_144e9cc40(v1, a2, &local_48, &local_38);
                        }
                    }
                }
            }
        }
        v2 = (struct s_144e9cc40_33 *)a1->f0x3c_64;
        if (v2 != NULL) {
            if (!(a3->f0x0_f32 > v2->f0x10_f32)) {
                if (!(a3->f0x4_f32 > v2->f0x14_f32)) {
                    if (!(v2->f0x0_f32 > a4->f0x0_f32)) {
                        if (!(v2->f0x4_f32 > a4->f0x4_f32)) {
                            local_38 = *(uint128_t *)a4;
                            local_48 = *(uint128_t *)a3;
                            sub_144e9cc40(v2, a2, &local_48, &local_38);
                        }
                    }
                }
            }
        }
        v3 = (struct s_144e9cc40_34 *)a1->f0x44_64;
        if (v3 != NULL) {
            if (!(a3->f0x0_f32 > v3->f0x10_f32)) {
                if (!(a3->f0x4_f32 > v3->f0x14_f32)) {
                    if (!(v3->f0x0_f32 > a4->f0x0_f32)) {
                        if (!(v3->f0x4_f32 > a4->f0x4_f32)) {
                            local_38 = *(uint128_t *)a4;
                            local_48 = *(uint128_t *)a3;
                            sub_144e9cc40(v3, a2, &local_48, &local_38);
                        }
                    }
                }
            }
        }
        v4 = (struct s_144e9cc40_35 *)a1->f0x4c_64;
        if (v4 == NULL) {
            return;
        }
        if (a3->f0x0_f32 > v4->f0x10_f32) {
            return;
        }
        if (!(a3->f0x4_f32 > v4->f0x14_f32)) {
            if (!(v4->f0x0_f32 > a4->f0x0_f32)) {
                if (!(v4->f0x4_f32 > a4->f0x4_f32)) {
                    local_38 = *(uint128_t *)a4;
                    local_48 = *(uint128_t *)a3;
                    sub_144e9cc40(v4, a2, &local_48, &local_38);
                }
            }
        }
    } else {
        v5 = a2->f0x4_32;
        if (__builtin_expect(!!(v5 != a2->f0x0_32), 0)) {
            v6 = v5;
            v7 = (void *)a2->f0x8_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a2->f0x8_64;
                if (__builtin_expect(!!(v9 == 1), 0)) {
                    *(uint64_u *)v7 = *(uint64_u *)v10;
                } else if (v9 == 2) {
                    *(uint128_u *)v7 = *(uint128_u *)v10;
                } else {
                    memcpy(v7, v10, (uint64_t)v9 << 3);
                }
            }
            v11 = a2->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v7;
            a2->f0x0_32 = v8;
            v6 = a2->f0x4_32;
        }
        a2->f0x4_32 = v6 + 1;
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = a1;
    }
    return;
}
