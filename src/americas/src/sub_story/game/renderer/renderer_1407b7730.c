#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/task/ai_143bdb0e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

void sub_1407b7730(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4, uint64_t a5)
{
    uint128_t v1, v7, v8, v11, v13, v19, v20, v21, v22, v25, v30, v35, v36, v37, v38, v41, v44, v46, v47,
        v53, v54, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v91, v94, v103, v105, v106, v107;
    int32_t v2, v17, v28;
    uint32_t v3, v15, v16, v27, v33, v39, v40, v52, v56, v96, v97, v98, v99, v100, v102;
    void *v4, *v6, *v95, *v104;
    struct s_1407b7730_32 *v5;
    float v9, v12, v18, v23, v24, v26, v29, v34, v42, v43, v45, v51, v55, v72, v73, v74, v75, v76, v77,
        v78, v79, v90, v92, v93, v108, v109;
    uint8_t v10, v48, v49, v101;
    struct s_1407b7730_33 *v14;
    struct s_1407b7730_34 *v31;
    struct s_1407b7730_35 *v32;
    bool v50;
    struct s_1407b7730_36 *v57;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[160];
    uint8_t local_138[48];
    uint128_t local_108;
    uint8_t local_f8[16];

    local_1e8 = (uint64_t)a3;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = sub_145334cc0(a3->f0x0_32, a3->f0x4_32, a4->f0x0_32, a4->f0x4_32);
    v2 = a1->f0x14_32;
    local_1ec = v1;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x11e8_32;
    v4 = (void *)a1 + 24;
    v5 = (struct s_1407b7730_32 *)sub_144eae720(v4);
    if (v5 == NULL) {
        v6 = (void *)a5;
        *(uint128_t *)&local_1d8[32] = 0;
        local_1f0 = 0x4cbebc20;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        v10 = 1;
        v11 = 0;
        v12 = 100000000.0f;
        v13 = 0;
    } else {
        v14 = (struct s_1407b7730_33 *)v5->f0x0_64;
        v15 = v5->f0x10_32;
        *(ptr_u *)&local_138[24] = a1;
        v16 = v3 & 1;
        v17 = (uint32_t)v2 + (uint64_t)v16 - 1;
        v18 = v14->f0x4c_f32;
        v19 = v14->f0x48_32;
        v11 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v18), (uint128_t)as_u32(v18), v11);
        sub_145337d80(v14, v15, local_1d8, local_f8);
        v21 = v_fmuladd32x4(v11, *(uint128_t *)local_f8, *(uint128_u *)local_1d8);
        *(uint128_t *)local_1d8 = v21;
        if (v17 < 1) {
            *(uint128_t *)&local_1d8[112] = 0;
            local_1f0 = 0x4cbebc20;
            *(uint128_t *)&local_1d8[48] = 0;
            *(uint128_t *)&local_1d8[64] = 0;
            *(uint128_t *)&local_1d8[128] = 0;
            *(uint128_t *)&local_1d8[16] = 0;
            *(uint128_t *)&local_1d8[80] = 0;
            *(uint128_t *)&local_1d8[32] = 0;
            v12 = as_f32((uint32_t)v20);
        } else {
            v22 = sub_145334cc0(v21, v_shuffle32x4(v21, v21, 1, 1, 3, 3), a4->f0x0_32, a4->f0x4_32);
            v23 = as_f32(local_1ec) - as_f32((uint32_t)v22);
            v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v25 = fmodf(v24 + v23, 6.2831855f);
            v26 = as_f32((uint32_t)v25) - v24;
            v27 = v16 + v2;
            *(uint128_t *)&local_1d8[144] = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
            local_1f0 = 0x4cbebc20;
            *(uint128_t *)&local_1d8[32] = 0;
            *(uint128_t *)&local_1d8[80] = 0;
            *(uint128_t *)&local_1d8[16] = 0;
            *(uint128_t *)&local_1d8[48] = 0;
            *(uint128_t *)&local_1d8[128] = 0;
            *(uint128_t *)&local_1d8[64] = 0;
            *(uint128_t *)&local_1d8[112] = 0;
            v28 = 1;
            v29 = as_f32((uint32_t)v11);
            v30 = v20;
            for (;;) {
                v31 = (struct s_1407b7730_34 *)sub_144eae720(v4 + (uint64_t)(uint32_t)(v28 % v2) * 40);
                if (v31 == NULL) {
                    v12 = as_f32((uint32_t)v30);
                    break;
                }
                v32 = (struct s_1407b7730_35 *)v31->f0x0_64;
                v33 = v31->f0x10_32;
                local_1e0 = as_u32(v29);
                local_1dc = v20;
                v34 = v32->f0x4c_f32;
                v35 = v32->f0x48_32;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v36))), 0, 32);
                v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v34), (uint128_t)as_u32(v34), v36);
                *(uint128_t *)&local_138[32] = insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), as_f32((uint32_t)v20))), 0, 32);
                sub_145337d80(v32, v33, local_138, &local_108);
                v37 = v_fmuladd32x4(v36, local_108, *(uint128_u *)local_138);
                *(uint128_t *)local_138 = v37;
                v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
                v39 = a4->f0x0_32;
                v40 = a4->f0x4_32;
                v41 = sub_145334cc0(v37, v38, v39, v40);
                v42 = as_f32((uint32_t)v41) - as_f32(local_1ec);
                v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v44 = fmodf(v43 + v42, 6.2831855f);
                v45 = as_f32((uint32_t)v44) - v43;
                v46 = *(uint128_t *)&local_1d8[144];
                v47 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
                v48 = (uint32_t)v_fcmp_olt32x4(v46, 0) & (uint32_t)v_fcmp_olt32x4(v47, 0);
                v49 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v46) & (uint32_t)v_fcmp_olt32x4(0, v47)) & 1;
                v50 = v49 != 0;
                if (v50 || (v48 & 1) != 0) {
                    *(uint128_t *)&local_1d8[96] = v11;
                    if (v49 != 0) {
                        v51 = *(float_u *)local_1d8;
                        v52 = *(uint32_u *)&local_1d8[4];
                        if (as_f32((uint32_t)sub_144e9caa0(v39, v40, v51, v52, (uint32_t)v37, (uint32_t)v38)) > 0.0f) {
                            v53 = v52;
                            v54 = insert128(v37, as_u32(as_f32((uint32_t)v37) - v51), 0, 32);
                            goto L_b11;
                        }
                    }
                    if ((v48 & 1) != 0) {
                        v55 = *(float_u *)local_1d8;
                        v56 = *(uint32_u *)&local_1d8[4];
                        if (as_f32((uint32_t)sub_144e9caa0(v39, v40, v37, v38, v55, v56)) > 0.0f) {
                            v57 = (struct s_1407b7730_36 *)local_1e8;
                            if (0.0f > as_f32((uint32_t)sub_144e9caa0(v57->f0x0_32, v57->f0x4_32, v37, v38, v55, v56))) {
                                if (v50) {
                                    v53 = v56;
                                    v54 = insert128(v37, as_u32(as_f32((uint32_t)v37) - v55), 0, 32);
                                    goto L_b11;
                                }
                                v53 = v38;
                                v38 = v56;
                                v54 = (uint128_t)as_u32(v55 - as_f32((uint32_t)v37));
                                goto L_b11;
                            }
                        }
                    }
                    v11 = *(uint128_t *)&local_1d8[96];
                    goto continue_b23;
                L_b11:
                    v58 = insert128(v53, as_u32(as_f32((uint32_t)v53) - as_f32((uint32_t)v38)), 0, 32);
                    v11 = *(uint128_t *)&local_1d8[96];
                    v59 = v_shuffle32x4(v_shuffle32x4(v58, v54, 0, 4, -1, -1), v58, 0, 1, -1, 4);
                    v60 = v_fmul32x4(v59, v59);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) >= 0.001f)) goto continue_b23;
                    v61 = v_shuffle32x4(v60, 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = *(uint128_t *)local_1e8;
                    v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v65 = rsqrtps(v64);
                    v66 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v59);
                    v67 = *(uint128_t *)local_1d8;
                    v68 = v_shuffle32x4(v_fmul32x4(v66, v67), 0, 0, 1, 2, 7);
                    v69 = v_shuffle32x4(v_fmul32x4(v66, v63), 0, 0, 1, 2, 7);
                    v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))) goto continue_b23;
                    v72 = as_f32(local_1e0);
                    v73 = as_f32(local_1dc);
                    v74 = as_f32(local_1f0);
                    v75 = as_f32((uint32_t)*(uint128_t *)&local_1d8[144]);
                    v76 = v75 / (as_f32((uint32_t)v47) + v75);
                    v77 = v76 * *(float_u *)&local_f8[8];
                    v78 = f32_fma(v77, as_f32((uint32_t)v36) - v72, v72);
                    v79 = f32_fma(v77, as_f32((uint32_t)v20) - v73, v73);
                    v80 = v_fmuladd32x4(v_fsub32x4(v37, v67), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v67);
                    v81 = v_fsub32x4(v80, v63);
                    v82 = v_fmul32x4(v81, v81);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v7 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < v74), 0, 32), insert128(v20, as_u32(v79), 0, 32), *(uint128_t *)&local_1d8[80]);
                    v84 = v_fsub32x4(v80, *(uint128_u *)a4);
                    local_1f0 = as_u32(f32_min_x86(as_f32((uint32_t)v83), v74));
                    *(uint128_t *)&local_1d8[80] = v7;
                    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = rsqrtps(v87);
                    v89 = v_fcmp_olt32x4(0, v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v84);
                    v90 = as_f32(rsqrtss((uint32_t)v83));
                    *(uint128_t *)&local_1d8[32] = insert128(v83, as_u32(f32_max_x86(as_f32((uint32_t)v83), as_f32((uint32_t)*(uint128_t *)&local_1d8[32]))), 0, 32);
                    v91 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v83)), 0, 32) & insert128(v83, as_u32(f32_fma(f32_fma(v90 * v90 * as_f32((uint32_t)v83), -0.5f, 0.5f), v90, v90) * as_f32((uint32_t)v83)), 0, 32);
                    v92 = as_f32((uint32_t)v91) * as_f32((uint32_t)v_shuffle32x4(v89, v89, 2, 3, 4, 5));
                    v93 = v92 + v78;
                    v8 = insert128(v91, as_u32(v93), 0, 32);
                    if (!(v93 > *(float_u *)&local_1d8[16])) goto continue_b23;
                    v94 = v_shuffle64x2(v80, v80, 1, 2);
                    v95 = (void *)a5;
                    v9 = v92 + v79;
                    *(uint128_t *)&local_1d8[112] = v91;
                    *(uint128_t *)&local_1d8[128] = insert128(v91, as_u32(v9), 0, 32);
                    *(uint128_t *)&local_1d8[64] = insert128(v94, as_u32(as_f32((uint32_t)v94) - v78), 0, 32);
                    if (v95 != NULL && (*(uint8_t *)v95 & 4) != 0) {
                        v96 = *(uint128_t *)&local_1d8[64];
                        a2->f0x10_f32 = v93;
                        *(uint128_t *)a2 = v80;
                        a2->f0x14_f32 = v9;
                        a2->f0x18_32 = v96;
                        a2->f0x1c_32 = v91;
                        v12 = as_f32((uint32_t)*(uint128_t *)&local_138[32]);
                        goto L_b28;
                    }
                    *(uint128_t *)&local_1d8[48] = v80;
                    *(uint128_t *)&local_1d8[16] = v8;
                }
            continue_b23:
                v30 = *(uint128_t *)&local_138[32];
                v97 = v28 + 1;
                *(uint128_t *)local_1d8 = *(uint128_t *)local_138;
                *(uint128_t *)&local_1d8[144] = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v27 == v97) {
                    v12 = as_f32((uint32_t)v30);
                    break;
                }
                v28 = v97;
                v29 = as_f32((uint32_t)v36);
            }
        }
        v8 = *(uint128_t *)&local_1d8[16];
        v80 = *(uint128_t *)&local_1d8[48];
        v98 = *(uint128_t *)&local_1d8[128];
        v99 = *(uint128_t *)&local_1d8[64];
        v7 = *(uint128_t *)&local_1d8[80];
        a2->f0x10_32 = v8;
        *(uint128_t *)a2 = v80;
        a2->f0x14_32 = v98;
        a2->f0x18_32 = v99;
        a2->f0x1c_32 = *(uint128_t *)&local_1d8[112];
        v9 = as_f32(v98);
    L_b28:
        v100 = movemask32x4(v_fcmp_oeq32x4(v80, 0));
        v6 = (void *)a5;
        v10 = (~(uint8_t)v100 & 7) == 0;
        a1 = *(ptr_u *)&local_138[24];
        v13 = v_shuffle64x2(v80, v80, 1, 2);
    }
    if (v6 == NULL) {
        return;
    }
    v101 = *(uint32_u *)v6;
    if ((v101 & 2) != 0) {
        if (as_f32((uint32_t)v7) > 0.0f) {
            v9 = f32_max_x86(as_f32((uint32_t)v7), v9);
            a2->f0x10_f32 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v8));
            a2->f0x14_f32 = v9;
        }
    }
    if ((v10 | ((v101 & 1) == 0)) == 0) {
        v102 = a1->f0x1270_32;
        if (sub_144de7c70(v102) != 0) {
            v103 = *(uint128_t *)&local_1d8[32];
            v104 = (void *)local_1e8;
            v105 = v_fsub32x4(*(uint128_t *)v104, *(uint128_u *)a4);
            v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
            v109 = as_f32(rsqrtss(as_u32(v108)));
            sub_143bdb0e0(v102, v104, v13, a4, f32_min_x86(f32_min_x86(f32_sqrt(as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)!(as_f32((uint32_t)v103) <= as_f32(local_1f0)), 0, 32), v103, u128(0x40a0000040a00000, 0x40a0000040a00000)))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v108) & as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108))), 5.0f), as_f32((uint32_t)v11) - v12, a2);
            if ((*(uint8_t *)v6 & 2) != 0) {
                a2->f0x10_64 = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), (uint128_t)a2->f0x10_64);
            }
        }
    }
    return;
}
