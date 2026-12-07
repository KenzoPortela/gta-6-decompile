#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432086d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

__regs_t sub_1432086d0(struct s_1432086d0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    uint32_t v1, v7, v30, v32, v88, v94;
    uint64_t v2, v5, v10, v11, v13, v29, v33, v41, v42, v58;
    struct s_140066b50_0 *v3;
    struct s_1431fffe0_1 *v4;
    struct s_1432086d0_32 *v6;
    uint128_t v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v27, v35, v36, v38, v40,
        v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v59, v63, v64, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v87;
    float v23, v24, v26, v28, v39, v60, v61, v62, v65, v82, v83, v84, v86, v95;
    struct s_1432086d0_33 *v31;
    void *v34, *v90;
    bool v37;
    uint8_t v49, v89, v92, v93;
    struct s_1432086d0_34 *v91;
    uint8_t local_19a;
    uint8_t local_199[49];
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    }
    v4 = (struct s_1431fffe0_1 *)sub_144d9f7c0(v1);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return __regs(  0,   xmm0);
    }
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = 0x3f80000000000000;
    v5 = ((int32_t (*)(FD_ANYARGS))sub_1404b8f60)(v3, 0xbcb4023c, local_168,   &xmm0);
    if ((uint8_t)v5 == 0) {
        return __regs(  0,   xmm0);
    }
    *(ptr_u *)&local_199[17] = a4;
    v6 = (struct s_1432086d0_32 *)sub_145033e90(v4);
    v7 = v6->f0x10_32;
    local_128 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v7, 1,   &v8);
    *(uint32_u *)a3 = v8;
    sub_144fb81a0(sub_144ecfea0(v4), &local_f8, 1);
    sub_140e193b0(local_108, a1);
    *(uint32_u *)&local_108[8] = 0;
    v9 = *(uint128_t *)local_108;
    *(uint128_t *)&local_168[32] = local_f8;
    *(uint128_t *)&local_168[16] = v9;
    sub_144fb81a0(v6, &local_138, 1);
    v10 = sub_1431fffe0(a1, v4);
    v11 = sub_1431ffca0(a1, (uint32_t)v10);
    v12 = sub_1431ffc40(a1, (uint32_t)v10);
    v13 = sub_140066b50(v3, 0x8568d92b);
    v14 = *(uint128_t *)local_168;
    local_19a = v13;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v15, u128(0x3f800000, 0x0)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_168[12];
    v20 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15));
    v21 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0x3f80000000000000), v20);
    v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_199[1] = 0x8000000080000000;
    *(uint64_u *)&local_199[9] = 0x8000000080000000;
    v23 = as_f32((uint32_t)v8) - as_f32((uint32_t)as_u128(atan2f(v22, v_shuffle32x4(v21, v21, 1, 1, 3, 3))));
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    v27 = insert128(v25, as_u32(v26), 0, 32);
    *(uint64_u *)&local_199[33] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_199[41] = 0x7fffffff7fffffff;
    v28 = as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)!(v26 <= -3.1415927f), 0, 32), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x40490fdb));
    if (0.7853982f > v28) {
        v29 = 2;
    } else if (!(2.3561945f > v28)) {
        v29 = 3;
    } else {
        v29 = (uint32_t)(v_fcmp_ugt32x4(v27, 0xc0490fdb) & v_fcmp_uge32x4(0, v27)) & 1;
    }
    v30 = a1->f0x9c_32;
    v31 = (struct s_1432086d0_33 *)sub_144f3a1d0(v30);
    if (v31 == NULL) {
        v32 = 1;
    } else {
        v32 = v31->f0x17e8_32;
    }
    if ((uint8_t)sub_140e19000(v30) == 0) {
        v33 = sub_140e19180(a1->f0x9c_32);
        v34 = *(ptr_u *)&local_199[17];
        if ((uint8_t)v33 != 0) {
            v35 = 0x3fb2b8c2;
            v36 = 0xbfb2b8c2;
        } else {
            v35 = 0x3fdf66f3;
            v36 = 0xbfd43b67;
        }
    } else {
        v35 = 0x3fb2b8c2;
        v36 = 0xbfb2b8c2;
        v34 = *(ptr_u *)&local_199[17];
    }
    v37 = v32 == -1;
    if (v37) {
        v38 = v35;
    } else {
        v38 = v36 ^ *(uint128_u *)&local_199[1];
    }
    *(uint128_t *)&local_199[17] = v38;
    if (v37) {
        v39 = as_f32((uint32_t)v36);
    } else {
        v39 = as_f32((uint32_t)v35 ^ (uint32_t)*(uint128_u *)&local_199[1]);
    }
    sub_144f7ac60(&local_118);
    v40 = local_118;
    v41 = (uint32_t)v29;
    v42 = *(int32_u *)(g_146756958 + (v41 << 2)) + (uint64_t)g_146756958;
    v43 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_shuffle32x4(v21, v21, 2, 0, 5, 7))));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    switch (v41) {
    case 0:
        v21 = v48 ^ *(uint128_u *)&local_199[1];
        break;
    case 1:
        v21 = v48;
        break;
    case 2:
        break;
    case 3:
        v21 = v22;
        break;
    default:
        __indirect_jump(__undef64(),   v42,   g_146756958,   a1,   v11,   &local_118,   a3,   v3,   v34,   v29,   (uint32_t)a2);
    }
    if ((uint8_t)sub_140066b50(v3, 0x67d805c4) != 0) {
        v49 = 0;
    } else {
        v50 = *(uint128_t *)&local_168[16];
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), *(uint128_t *)&local_168[32]);
        v56 = v_shuffle32x4(v_fmul32x4(v55, local_138), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        if ((!(0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) & ((uint8_t)a2 ^ 1)) != 0) {
            v49 = 0;
        } else {
            sub_1431ffd70(a1, v8, v12, v11, local_199);
            if ((uint8_t)a2 == 0) {
                if (local_19a != 0) {
                    v49 = 0;
                    goto L_b31;
                }
                v58 = *(uint64_u *)atan2f;
                v59 = ((fn_t)v58)(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v21, v21, 1, 1, 3, 3));
                v60 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v58))(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v55, v55, 1, 1, 3, 3))) - as_f32((uint32_t)v59);
                v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v62 = as_f32((uint32_t)as_u128(fmodf(v61 + v60, 6.2831855f))) - v61;
                if (-3.1415927f >= v62 || as_f32(as_u32(v62) & (uint32_t)*(uint128_u *)&local_199[33]) > 2.443461f) {
                    v63 = v21 ^ *(uint128_u *)&local_199[1];
                } else {
                    if ((uint8_t)(v62 > 0.0f ? (uint32_t)(v62 > *(float_u *)&local_199[17]) : (uint32_t)(v39 > v62)) != 1) {
                        v49 = 0;
                        goto L_b31;
                    }
                    v64 = *(uint128_t *)&local_199[1];
                    v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v62), 0x3fc90fdb, 0xbfc90fdb));
                    v66 = (uint128_t)as_u32(v65 * 0.63661975f);
                    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                    v68 = (v64 & v67) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v69 = v_ftosi_rtz32x4(v_fadd32x4(v67, v68));
                    v70 = v_sitof32x4(v69);
                    v71 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
                    v72 = v_fmul32x4(v71, v71);
                    v73 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
                    v74 = v69 & u128(0x100000001, 0x100000001);
                    v75 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v76 = v_select32x4(v_eq32x4(v74, 0), v73, v75);
                    v77 = v_select32x4(v_sub32x4(0, v74), v73, v75);
                    v78 = v_fmul32x4(v21, v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v64 ^ v76));
                    v79 = v_fmul32x4(v21, v_select32x4(v_eq32x4(v_sub32x4(v69, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v77, v64 ^ v77));
                    v80 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
                    v81 = v_shuffle32x4(v_fadd32x4(v78, v80), v_fsub32x4(v80, v78), 0, 5, 2, 3);
                    v63 = v_shuffle32x4(v81, v81, 1, 0, 6, 7);
                }
            } else {
                v63 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 3, 3, 7, 7), 0x3f80000000000000), v20);
                v58 = 0;
            }
            *(uint32_u *)a3 = (uint32_t)as_u128(atan2f(v63 ^ *(uint128_u *)&local_199[1], v_shuffle32x4(v63, v63, 1, 1, 3, 3)));
            v49 = 1;
        }
    }
L_b31:
    v82 = *(float_u *)a3;
    v83 = v82 - as_f32((uint32_t)v8);
    v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v85 = fmodf(v84 + v83, 6.2831855f);
    v86 = as_f32((uint32_t)v85) - v84;
    v87 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v85, as_u32(v86), 0, 32) & *(uint128_u *)&local_199[33]);
    v88 = as_f32((uint32_t)as_u128(acosf(0.9f))) > as_f32((uint32_t)v87) ? 0 : (uint32_t)v49;
    sub_1431ffd70(a1, v82, v12, v11, local_199);
    if ((uint8_t)v88 == 1 && (local_19a & *(uint8_t *)local_199) != 0) {
        *(uint32_u *)a3 = v12;
    }
    if ((uint8_t)sub_140e190c0(a1->f0x9c_32) != 0) {
        v89 = 1;
    } else {
        v89 = (uint8_t)sub_140e18f40(a1->f0x9c_32);
    }
    v90 = (void *)a5;
    v91 = (struct s_1432086d0_34 *)sub_140265230(a1->f0x9c_32);
    if (v91 != NULL) {
        v92 = v91->f0x420_8;
        if ((v92 & 0x20) != 0) {
            v93 = v89;
        } else {
            v93 = v89 | ((v92 & 2) == 0);
        }
        if (v93 == 0) {
            *(uint8_t *)v34 = 1;
            xmm0 = *(uint32_u *)a3;
            v94 = 0;
            *(uint32_u *)v90 = xmm0;
            return __regs(  v94,   xmm0);
        }
    }
    if ((uint8_t)v88 != 0 || *(uint8_t *)v34 != 1) {
        v94 = v88;
    } else {
        v95 = *(float_u *)v90;
        if (!(3.4028235e38f > v95)) {
            v94 = v88;
        } else {
            *(float_u *)a3 = v95;
            v94 = ((uint64_t)v88 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint8_t *)v34 = 0;
    xmm0 = 0x7f7fffff;
    *(uint32_u *)v90 = xmm0;
    return __regs(  v94,   xmm0);
}
