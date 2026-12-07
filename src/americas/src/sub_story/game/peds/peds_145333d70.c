#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145333d70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_145333d70(struct s_145333d70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v50, *v102, *v106, *v108;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v24, v25, v26, v27, v28, v29, v30, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v74, v75, v78, v79, v80,
        v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    struct s_145333d70_32 *v4;
    float v13, v14, v69, v70, v72, v73, v76, v77, v83, v99, v100, v101, v104;
    uint32_t v17, v21, v49;
    uint64_t v18, v19, v20, v22, v23, v31, v32, v33, v103, v109;
    uint8_t v105, v107;
    uint8_t local_2f8[52];
    uint8_t local_2c4[220];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[160];
    uint128_t local_128;
    uint8_t local_118[48];

    *(uint64_u *)&local_2c4[20] = a2;
    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint64_u *)&local_2c4[36] = a4;
    *(uint64_u *)&local_2c4[28] = a3;
    v3 = *(uint128_t *)((void *)a1 + 0x30650);
    v4 = (struct s_145333d70_32 *)a5;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v1;
    *(uint32_u *)&local_2c4[8] = a1->f0x30724_32;
    *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v5, 0, v6);
    v7 = v_fmul32x4(v5, u128(0x3de38e393de38e39, 0x3de38e393de38e39));
    *(uint128_t *)&local_1c8[32] = v_fadd32x4(v7, v6);
    *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v5, u128(0x3e638e393e638e39, 0x3e638e393e638e39), v6);
    *(uint128_t *)&local_1c8[64] = v_fmuladd32x4(v5, u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab), v6);
    *(uint128_t *)&local_1c8[80] = v_fmuladd32x4(v5, u128(0x3ee38e393ee38e39, 0x3ee38e393ee38e39), v6);
    *(uint128_t *)&local_1c8[96] = v_fmuladd32x4(v5, u128(0x3f0e38e43f0e38e4, 0x3f0e38e43f0e38e4), v6);
    *(uint128_t *)&local_1c8[112] = v_fmuladd32x4(v5, u128(0x3f2aaaab3f2aaaab, 0x3f2aaaab3f2aaaab), v6);
    *(uint128_t *)&local_1c8[128] = v_fmuladd32x4(v5, u128(0x3f471c723f471c72, 0x3f471c723f471c72), v6);
    *(uint64_u *)&local_2c4[156] = 0x3f800000;
    *(uint64_u *)&local_2c4[164] = 0;
    *(uint128_t *)&local_1c8[144] = v_fmuladd32x4(v5, u128(0x3f638e393f638e39, 0x3f638e393f638e39), v6);
    *(uint128_t *)&local_2c4[140] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000));
    local_128 = v3;
    sub_1452445a0(local_118, &local_128);
    v8 = *(uint128_t *)local_118;
    v9 = *(uint128_t *)&local_118[16];
    v10 = *(uint128_t *)&local_118[32];
    v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    *(uint128_t *)&local_2c4[44] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    sub_1405f7f40(local_118, a1);
    v15 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
    v17 = *(uint32_u *)&local_118[8];
    *(uint128_t *)&local_2c4[60] = v_shuffle32x4(v15, v16, 2, 6, 3, 7);
    *(uint128_t *)&local_2c4[92] = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    *(uint128_t *)&local_2c4[76] = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    *(uint128_t *)&local_2c4[124] = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    *(uint32_u *)&local_2c4[4] = v17;
    v18 = 0;
    do {
        v19 = v18 << 4;
        v20 = v18 * 96 + *(uint64_u *)*(uint64_u *)&local_2c4[28];
        if (v4->f0x8_32 == 0) {
            v21 = 0;
            goto continue_b37;
        }
        v22 = (uint64_t)local_2f8 + v19;
        v23 = v22 + 320;
        v24 = *(uint128_t *)v23;
        v25 = *(uint128_t *)&local_2c4[140];
        v26 = *(uint32_u *)(v22 + 328);
        v27 = v_shuffle32x4(v_fmul32x4(v24, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = *(uint32_u *)(v22 + 324);
        *(uint128_t *)&local_2c4[204] = v_shuffle32x4(v25, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), 0, 1, 2, 7);
        v30 = *(uint32_u *)v23;
        *(uint128_t *)&local_2c4[172] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), *(uint128_u *)&local_2c4[92], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_2c4[60], v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)&local_2c4[76]))));
        v31 = 40;
        v21 = 0;
        v32 = 1;
        for (;;) {
            v33 = v4->f0x0_64 + v31;
            v34 = *(uint128_t *)(v33 - 40);
            v35 = *(uint128_t *)(v33 - 24);
            v36 = v_fsub32x4(v35, v34);
            v37 = v_fmul32x4(v36, v36);
            *(uint128_t *)&local_2c4[188] = v37;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v39 = v_shuffle32x4(v37, 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
                v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), *(uint128_u *)&local_2c4[156]));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rsqrtps(v47);
                v38 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
            }
            *(uint128_t *)&local_2c4[108] = v38;
            *(uint32_u *)local_2c4 = 0xbf800000;
            local_1d8 = v36;
            *(uint128_t *)local_1c8 = v34;
            local_1e8 = *(uint128_t *)&local_2c4[204];
            if ((uint8_t)sub_1450e7a40(local_1c8, &local_1d8, &local_1e8, local_2c4, 0) != 0) {
                v49 = *(uint32_u *)local_2c4;
            } else {
                v49 = 0xbf800000;
            }
            v50 = *(ptr_u *)&local_2c4[36];
            if (as_f32(v49) > 1.0f || 0.0f > as_f32(v49) || (v51 = v_shuffle32x4(v_fmul32x4(v36, v3), 0, 0, 1, 2, 7), v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & 0x7fffffff) >= 0.95f)) {
                v53 = *(uint128_t *)&local_2c4[76];
                v54 = *(uint128_t *)&local_2c4[172];
                v55 = *(uint128_t *)&local_2c4[60];
                v56 = (uint32_t)v34;
                v57 = *(uint128_t *)&local_2c4[92];
                v58 = (uint32_t)v35;
                v59 = v_fmuladd32x4(v57, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v54)));
                v60 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
                v61 = v_fmuladd32x4(v57, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v54)));
                v62 = v_shuffle32x4(v61, v61, 1, 1, 3, 3);
                if (as_f32((uint32_t)v60) > 0.0f || as_f32((uint32_t)v62) > 0.0f) {
                    v63 = v_shuffle32x4(v59, v61, 0, 4, -1, -1);
                    v64 = v_fmax_x86_32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63);
                    if (as_f32((uint32_t)*(uint128_t *)&local_2c4[44]) > f32_min_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)))) {
                        v65 = v_shuffle32x4(v61, v59, 5, 1, -1, -1);
                        v66 = v_fmax_x86_32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65);
                        v67 = insert128(v66, as_u32(f32_min_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)))), 0, 32);
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v67, 0x40200000) | (uint32_t)v_fcmp_uge32x4(0, v67)) & 1) != 0) {
                            *(uint32_u *)&local_2c4[12] = v60;
                            *(uint32_u *)&local_2c4[16] = v62;
                            v68 = v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v69 = as_f32((uint32_t)v62 & 0x7fffffff);
                            if (0.0f >= *(float_u *)(local_2f8 + ((uint64_t)!(v69 > as_f32((uint32_t)v68)) << 2) + 64)) {
                                v70 = as_f32((uint32_t)v59) - as_f32((uint32_t)v61);
                                v71 = insert128(v59, as_u32(v70), 0, 32);
                                v72 = as_f32((uint32_t)v59) - as_f32((uint32_t)v60) / f32_max_x86((as_f32((uint32_t)v60) - as_f32((uint32_t)v62)) / f32_max_x86(v70, 0.01f), 0.01f);
                                if (!(as_f32((uint32_t)*(uint128_t *)&local_2c4[44]) > as_f32(as_u32(v72) & 0x7fffffff))) goto L_b18;
                                v73 = v72 / f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < as_f32((uint32_t)v59)), 0, 32), v71, insert128(v61, as_u32(as_f32((uint32_t)v61) - as_f32((uint32_t)v59)), 0, 32))), 0.01f);
                                *(float_u *)local_2c4 = v73;
                                v49 = as_u32(v73);
                                goto L_b18;
                            }
                            v49 = insert128(v68, (uint32_t)-(int32_t)!(as_f32((uint32_t)v68) < v69), 0, 32) & 0x3f800000;
                            *(uint32_u *)local_2c4 = v49;
                        }
                    }
                L_b18:;
                }
            }
            if (1.0f >= as_f32(v49) && as_f32(v49) >= 0.0f) {
                v74 = v_shuffle32x4(0, *(uint128_u *)&local_2c4[188], 4, 5, 6, 3);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
                if (!(v76 > 1.1920929e-7f)) {
                    v77 = 0.0f;
                } else {
                    v78 = v_shuffle32x4(v_fmul32x4(v36, v_fsub32x4(v24, v34)), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) / v76;
                }
                v80 = *(uint128_t *)&local_2c4[108];
                v81 = v_shuffle32x4(v_fmul32x4(v80, v3), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                v84 = (uint32_t)-(int32_t)(0.0f < v83) & 0xbf800000;
                v85 = (uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77));
                v86 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v34)));
                v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = rsqrtps(v89);
                v91 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v80, v_shuffle32x4(v84, v84, 0, 0, 0, 0)), v86), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), 0, 0, 1, 2, 7);
                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) >= 0.0f) {
                    v93 = v49;
                    v94 = *(uint128_t *)&local_2c4[124];
                    v95 = v_fmuladd32x4(v36, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v34);
                    v96 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v97 = v_shuffle32x4(v_fmul32x4(v3, v_fsub32x4(v95, v24)), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
                    if (v99 > 0.0f && (0.4f > v83 || v99 > 0.45f)) {
                        v100 = *(float_u *)(v33 - 8);
                        v101 = f32_fma(*(float_u *)(v33 - 4) - v100, as_f32(v49), as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2)) - *(float_u *)&local_2c4[4] + v100);
                        if (v101 >= *(float_u *)&local_2c4[8]) {
                            v102 = *(ptr_u *)v50;
                            v103 = v18 << 2;
                            v104 = *(float_u *)(v102 + v103);
                            if (v104 > 10000.0f) {
                                v105 = *(uint8_t *)v33;
                                v106 = (void *)(v20 + (uint64_t)v21 * 12);
                                *(float_u *)v106 = v101;
                                *(float_u *)(v106 + 4) = v99;
                                *(uint8_t *)(v106 + 8) = v105;
                                v102 = *(ptr_u *)v50;
                                v104 = *(float_u *)(v102 + v103);
                                v21 = v21 + 1;
                            }
                            *(float_u *)(v102 + v103) = f32_min_x86(v99, v104);
                            goto continue_b22;
                        }
                        v107 = *(uint8_t *)v33;
                        v108 = (void *)(v20 + (uint64_t)v21 * 12);
                        *(float_u *)v108 = v101;
                        *(float_u *)(v108 + 4) = v99;
                        *(uint8_t *)(v108 + 8) = v107;
                        v21 = v21 + 1;
                    }
                }
            }
        continue_b22:
            if (((v21 == 8) | (v32 >= v4->f0x8_32)) != 1) {
                v31 = v31 + 48;
                v32 = v32 + 1;
            } else {
                break;
            }
        }
    continue_b37:
        v109 = *(uint64_u *)*(uint64_u *)&local_2c4[20] + v19;
        *(uint64_u *)v109 = v20;
        *(uint32_u *)(v109 + 8) = v21;
        v18 = v18 + 1;
    } while (v18 != 9);
    return;
}
