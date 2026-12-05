#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b7730.h"
#include "unsorted/140005030.h"
#include "unsorted/140084d70.h"
#include "unsorted/140632430.h"
#include "unsorted/1407b74a0.h"
#include "unsorted/143bdb0e0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e9c050.h"
#include "unsorted/144eae470.h"
#include "unsorted/145334cc0.h"
#include "unsorted/145337d80.h"

void sub_1407b7730(struct s_1407b7730_0 *a1, struct s_1407b7730_1 *a2, struct s_1407b7730_2 *a3, struct s_1407b7730_3 *a4, uint64_t a5)
{
    uint128_t v1, v7, v8, v11, v13, v18, v19, v20, v21, v24, v28, v33, v34, v35, v36, v39, v42, v44, v45,
        v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v89, v92, v101, v103, v104, v105;
    int32_t v2, v26;
    uint32_t v3, v15, v16, v31, v37, v38, v50, v54, v94, v95, v96, v97, v98, v100;
    void *v4, *v6, *v93, *v102;
    struct s_1407b7730_32 *v5;
    float v9, v12, v17, v22, v23, v25, v27, v32, v40, v41, v43, v49, v53, v70, v71, v72, v73, v74, v75,
        v76, v77, v88, v90, v91, v106, v107;
    uint8_t v10, v46, v47, v99;
    struct s_1407b7730_33 *v14;
    struct s_1407b7730_34 *v29;
    struct s_1407b7730_35 *v30;
    bool v48;
    struct s_1407b7730_36 *v55;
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
        v17 = v14->f0x4c_f32;
        v18 = v14->f0x48_32;
        v11 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v17), (uint128_t)as_u32(v17), v11);
        sub_145337d80(v14, v15, local_1d8, local_f8);
        v20 = v_fmuladd32x4(v11, *(uint128_t *)local_f8, *(uint128_u *)local_1d8);
        *(uint128_t *)local_1d8 = v20;
        if ((int32_t)((uint32_t)v2 + (uint64_t)v16 - 1) < 1) {
            *(uint128_t *)&local_1d8[112] = 0;
            local_1f0 = 0x4cbebc20;
            *(uint128_t *)&local_1d8[48] = 0;
            *(uint128_t *)&local_1d8[64] = 0;
            *(uint128_t *)&local_1d8[128] = 0;
            *(uint128_t *)&local_1d8[16] = 0;
            *(uint128_t *)&local_1d8[80] = 0;
            *(uint128_t *)&local_1d8[32] = 0;
            v12 = as_f32((uint32_t)v19);
        } else {
            v21 = sub_145334cc0(v20, v_shuffle32x4(v20, v20, 1, 1, 3, 3), a4->f0x0_32, a4->f0x4_32);
            v22 = as_f32(local_1ec) - as_f32((uint32_t)v21);
            v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v24 = fmodf(v23 + v22, 6.2831855f);
            v25 = as_f32((uint32_t)v24) - v23;
            *(uint128_t *)&local_1d8[144] = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
            local_1f0 = 0x4cbebc20;
            *(uint128_t *)&local_1d8[32] = 0;
            *(uint128_t *)&local_1d8[80] = 0;
            *(uint128_t *)&local_1d8[16] = 0;
            *(uint128_t *)&local_1d8[48] = 0;
            *(uint128_t *)&local_1d8[128] = 0;
            *(uint128_t *)&local_1d8[64] = 0;
            *(uint128_t *)&local_1d8[112] = 0;
            v26 = 1;
            v27 = as_f32((uint32_t)v11);
            v28 = v19;
            for (;;) {
                v29 = (struct s_1407b7730_34 *)sub_144eae720(v4 + (uint64_t)(uint32_t)(v26 % v2) * 40);
                if (v29 == NULL) {
                    v12 = as_f32((uint32_t)v28);
                    break;
                }
                v30 = (struct s_1407b7730_35 *)v29->f0x0_64;
                v31 = v29->f0x10_32;
                local_1e0 = as_u32(v27);
                local_1dc = v19;
                v32 = v30->f0x4c_f32;
                v33 = v30->f0x48_32;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v34))), 0, 32);
                v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v32), (uint128_t)as_u32(v32), v34);
                *(uint128_t *)&local_138[32] = insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v19))), 0, 32);
                sub_145337d80(v30, v31, local_138, &local_108);
                v35 = v_fmuladd32x4(v34, local_108, *(uint128_u *)local_138);
                *(uint128_t *)local_138 = v35;
                v36 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
                v37 = a4->f0x0_32;
                v38 = a4->f0x4_32;
                v39 = sub_145334cc0(v35, v36, v37, v38);
                v40 = as_f32((uint32_t)v39) - as_f32(local_1ec);
                v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v42 = fmodf(v41 + v40, 6.2831855f);
                v43 = as_f32((uint32_t)v42) - v41;
                v44 = *(uint128_t *)&local_1d8[144];
                v45 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
                v46 = (uint32_t)v_fcmp_olt32x4(v44, 0) & (uint32_t)v_fcmp_olt32x4(v45, 0);
                v47 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0, v44) & (uint32_t)v_fcmp_olt32x4(0, v45)) & 1;
                v48 = v47 != 0;
                if (v48 || (v46 & 1) != 0) {
                    *(uint128_t *)&local_1d8[96] = v11;
                    if (v47 != 0) {
                        v49 = *(float_u *)local_1d8;
                        v50 = *(uint32_u *)&local_1d8[4];
                        if (as_f32((uint32_t)sub_144e9caa0(v37, v38, v49, v50, (uint32_t)v35, (uint32_t)v36)) > 0.0f) {
                            v51 = v50;
                            v52 = insert128(v35, as_u32(as_f32((uint32_t)v35) - v49), 0, 32);
                            goto L_b11;
                        }
                    }
                    if ((v46 & 1) != 0) {
                        v53 = *(float_u *)local_1d8;
                        v54 = *(uint32_u *)&local_1d8[4];
                        if (as_f32((uint32_t)sub_144e9caa0(v37, v38, v35, v36, v53, v54)) > 0.0f) {
                            v55 = (struct s_1407b7730_36 *)local_1e8;
                            if (0.0f > as_f32((uint32_t)sub_144e9caa0(v55->f0x0_32, v55->f0x4_32, v35, v36, v53, v54))) {
                                if (v48) {
                                    v51 = v54;
                                    v52 = insert128(v35, as_u32(as_f32((uint32_t)v35) - v53), 0, 32);
                                    goto L_b11;
                                }
                                v51 = v36;
                                v36 = v54;
                                v52 = (uint128_t)as_u32(v53 - as_f32((uint32_t)v35));
                                goto L_b11;
                            }
                        }
                    }
                    v11 = *(uint128_t *)&local_1d8[96];
                    goto continue_b23;
                L_b11:
                    v56 = insert128(v51, as_u32(as_f32((uint32_t)v51) - as_f32((uint32_t)v36)), 0, 32);
                    v11 = *(uint128_t *)&local_1d8[96];
                    v57 = v_shuffle32x4(v_shuffle32x4(v56, v52, 0, 4, -1, -1), v56, 0, 1, -1, 4);
                    v58 = v_fmul32x4(v57, v57);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) >= 0.001f)) goto continue_b23;
                    v59 = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = *(uint128_t *)local_1e8;
                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v63 = rsqrtps(v62);
                    v64 = v_fcmp_olt32x4(0, v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v57);
                    v65 = *(uint128_t *)local_1d8;
                    v66 = v_shuffle32x4(v_fmul32x4(v64, v65), 0, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))))) goto continue_b23;
                    v70 = as_f32(local_1e0);
                    v71 = as_f32(local_1dc);
                    v72 = as_f32(local_1f0);
                    v73 = as_f32((uint32_t)*(uint128_t *)&local_1d8[144]);
                    v74 = v73 / (as_f32((uint32_t)v45) + v73);
                    v75 = v74 * *(float_u *)&local_f8[8];
                    v76 = f32_fma(v75, as_f32((uint32_t)v34) - v70, v70);
                    v77 = f32_fma(v75, as_f32((uint32_t)v19) - v71, v71);
                    v78 = v_fmuladd32x4(v_fsub32x4(v35, v65), v_shuffle32x4((uint128_t)as_u32(v74), (uint128_t)as_u32(v74), 0, 0, 0, 0), v65);
                    v79 = v_fsub32x4(v78, v61);
                    v80 = v_fmul32x4(v79, v79);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v7 = v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < v72), 0, 32), insert128(v19, as_u32(v77), 0, 32), *(uint128_t *)&local_1d8[80]);
                    v82 = v_fsub32x4(v78, *(uint128_u *)a4);
                    local_1f0 = as_u32(f32_min_x86(as_f32((uint32_t)v81), v72));
                    *(uint128_t *)&local_1d8[80] = v7;
                    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = rsqrtps(v85);
                    v87 = v_fcmp_olt32x4(0, v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v82);
                    v88 = as_f32(rsqrtss((uint32_t)v81));
                    *(uint128_t *)&local_1d8[32] = insert128(v81, as_u32(f32_max_x86(as_f32((uint32_t)v81), as_f32((uint32_t)*(uint128_t *)&local_1d8[32]))), 0, 32);
                    v89 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v81)), 0, 32) & insert128(v81, as_u32(f32_fma(f32_fma(v88 * v88 * as_f32((uint32_t)v81), -0.5f, 0.5f), v88, v88) * as_f32((uint32_t)v81)), 0, 32);
                    v90 = as_f32((uint32_t)v89) * as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 3, 4, 5));
                    v91 = v90 + v76;
                    v8 = insert128(v89, as_u32(v91), 0, 32);
                    if (!(v91 > *(float_u *)&local_1d8[16])) goto continue_b23;
                    v92 = v_shuffle64x2(v78, v78, 1, 2);
                    v93 = (void *)a5;
                    v9 = v90 + v77;
                    *(uint128_t *)&local_1d8[112] = v89;
                    *(uint128_t *)&local_1d8[128] = insert128(v89, as_u32(v9), 0, 32);
                    *(uint128_t *)&local_1d8[64] = insert128(v92, as_u32(as_f32((uint32_t)v92) - v76), 0, 32);
                    if (v93 != NULL && (*(uint8_t *)v93 & 4) != 0) {
                        v94 = *(uint128_t *)&local_1d8[64];
                        a2->f0x10_f32 = v91;
                        *(uint128_t *)a2 = v78;
                        a2->f0x14_f32 = v9;
                        a2->f0x18_32 = v94;
                        a2->f0x1c_32 = v89;
                        v12 = as_f32((uint32_t)*(uint128_t *)&local_138[32]);
                        goto L_b28;
                    }
                    *(uint128_t *)&local_1d8[48] = v78;
                    *(uint128_t *)&local_1d8[16] = v8;
                }
            continue_b23:
                v28 = *(uint128_t *)&local_138[32];
                v95 = v26 + 1;
                *(uint128_t *)local_1d8 = *(uint128_t *)local_138;
                *(uint128_t *)&local_1d8[144] = v45 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v16 + v2 == v95) {
                    v12 = as_f32((uint32_t)v28);
                    break;
                }
                v26 = v95;
                v27 = as_f32((uint32_t)v34);
            }
        }
        v8 = *(uint128_t *)&local_1d8[16];
        v78 = *(uint128_t *)&local_1d8[48];
        v96 = *(uint128_t *)&local_1d8[128];
        v97 = *(uint128_t *)&local_1d8[64];
        v7 = *(uint128_t *)&local_1d8[80];
        a2->f0x10_32 = v8;
        *(uint128_t *)a2 = v78;
        a2->f0x14_32 = v96;
        a2->f0x18_32 = v97;
        a2->f0x1c_32 = *(uint128_t *)&local_1d8[112];
        v9 = as_f32(v96);
    L_b28:
        v98 = movemask32x4(v_fcmp_oeq32x4(v78, 0));
        v6 = (void *)a5;
        v10 = (~(uint8_t)v98 & 7) == 0;
        a1 = *(ptr_u *)&local_138[24];
        v13 = v_shuffle64x2(v78, v78, 1, 2);
    }
    if (v6 == NULL) {
        return;
    }
    v99 = *(uint32_u *)v6;
    if ((v99 & 2) != 0) {
        if (as_f32((uint32_t)v7) > 0.0f) {
            v9 = f32_max_x86(as_f32((uint32_t)v7), v9);
            a2->f0x10_f32 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v8));
            a2->f0x14_f32 = v9;
        }
    }
    if ((v10 | ((v99 & 1) == 0)) == 0) {
        v100 = a1->f0x1270_32;
        if (sub_144de7c70(v100) != 0) {
            v101 = *(uint128_t *)&local_1d8[32];
            v102 = (void *)local_1e8;
            v103 = v_fsub32x4(*(uint128_t *)v102, *(uint128_u *)a4);
            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)));
            v107 = as_f32(rsqrtss(as_u32(v106)));
            sub_143bdb0e0(v100, v102, v13, a4, f32_min_x86(f32_min_x86(f32_sqrt(as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)!(as_f32((uint32_t)v101) <= as_f32(local_1f0)), 0, 32), v101, u128(0x40a0000040a00000, 0x40a0000040a00000)))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106))), 5.0f), as_f32((uint32_t)v11) - v12, a2);
            if ((*(uint8_t *)v6 & 2) != 0) {
                a2->f0x10_64 = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), (uint128_t)a2->f0x10_64);
            }
        }
    }
    return;
}
