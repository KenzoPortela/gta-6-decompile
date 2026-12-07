#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a12cf0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"

void sub_143a12cf0(struct s_143a12cf0_0 *a1, struct s_143a12cf0_1 *a2, uint64_t a3, struct s_143a12cf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct class_1466228f0 *v1;
    uint64_t v2, v3, v4, v6, v15, v22, v58, v98;
    void *v5, *v27, *v29, *v30, *v59, *v60;
    uint32_t v7, v32, v57, v69;
    struct class_1463ce850 *v8;
    struct s_143a12cf0_32 *v9;
    struct s_143a12cf0_33 *v10;
    struct s_143a12cf0_34 *v11;
    uint8_t v12, v13, v20, v21, v97;
    bool v14;
    struct s_143a12cf0_35 *v16;
    struct s_143a12cf0_36 *v17;
    struct s_143a12cf0_37 *v18;
    struct s_143a12cf0_38 *v19;
    struct s_143a12cf0_39 *v23;
    uint16_t v24;
    uint128_t v25, v26, v28, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v55, v56, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96;
    float v54;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = (uint32_t)(uint16_t)a3 << 4;
    v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
    v4 = v1->f0x28_64 + v2;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a3 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if ((uint16_t)(a3 >> 32) == 0xfffe) {
                v3 = ((uint64_t)v1 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v3 = sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a3 >> 32));
            }
        }
    }
    v6 = (uint16_t)v3;
    if ((a1->f0x70_8 & 4) != 0) {
        v7 = a2->f0xc0_32;
        if (v7 != -1) {
            v8 = *(ptr_u *)&g_14a9b1b48;
            if (v7 == ((uint32_t (*)(FD_ANYARGS))v8->vt->vf58)(v8, a3)) {
                v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2);
                v10 = (struct s_143a12cf0_33 *)v9->f0x8_64;
                v11 = (struct s_143a12cf0_34 *)v10->f0x20_64;
                v12 = v11->f0x10_8;
                v13 = v12;
                v14 = (uint16_t)(a3 >> 32) == 0xfffe;
                if (!v14 && v12 == 6) {
                    v15 = sub_1403dc2f0(v9, (uint16_t)(uint32_t)(a3 >> 32));
                    v16 = *(ptr_u *)(v11->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3));
                    v13 = v16->f0x10_8;
                }
                if (v13 != 4) {
                    v17 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2);
                    v18 = (struct s_143a12cf0_37 *)v17->f0x8_64;
                    v19 = (struct s_143a12cf0_38 *)v18->f0x20_64;
                    v20 = v19->f0x10_8;
                    v21 = v20;
                    if (!v14 && v20 == 6) {
                        v22 = sub_1403dc2f0(v17, (uint16_t)(uint32_t)(a3 >> 32));
                        v23 = *(ptr_u *)(v19->f0x70_64 + ((uint64_t)(uint16_t)v22 << 3));
                        v21 = v23->f0x10_8;
                    }
                    if (v21 != 5) goto L_b31;
                }
                v24 = a2->f0xa8_64;
                if (*(uint32_u *)&g_14abb3284 > v24) {
                    if (*(float_u *)(*(uint64_u *)&g_14abb3288 + ((uint64_t)v24 << 2)) > 0.0f) goto L_b31;
                }
            }
        }
    }
    v25 = a4->f0x4_32;
    v26 = a4->f0x14_32;
    v27 = (void *)a2 + 32;
    v28 = *(uint128_t *)v27;
    v29 = (void *)a1->f0x0_64;
    v30 = (void *)a4 + 16;
    v31 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v30, 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)a4, 4, 1, 6, 3), v28));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v31, *(uint128_u *)(v29 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v29, v31)) & 7) != 0) {
        return;
    }
    v32 = a2->f0xc4_32;
    if (v32 == 11) {
        v33 = *(uint128_t *)((void *)a2 + 48);
    } else {
        if (v32 != 5) goto L_143a12ed6;
        v33 = *(uint128_t *)((void *)a2 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) == 0) goto L_143a12ed6;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, v33)) & 7) != 0) {
        v34 = v_fsub32x4(v28, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        v40 = rcpps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v34);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v_fsub32x4(v31, v33)), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v31, v_fmuladd32x4(v_fneg32x4(v41), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), 0), v39), v_fneg32x4(v33)));
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47);
        v50 = v_fmul32x4(v49, v49);
        goto L_b21;
    }
L_143a12ed6:
    v51 = v_fsub32x4(v31, v28);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
L_b21:
    if ((a1->f0x70_8 & 4) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v50)) == 0 && (v54 = *(float_u *)&g_1499a3c6c, v55 = (uint128_t)as_u32(v54 * v54), (v_fcmp_ugt32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto L_b31;
    }
    local_b8 = v31;
    sub_1410ce890(a2, &local_98, &local_b8, 0);
    v56 = local_98;
    if ((v_fcmp_uge32x4(v_fmul32x4(v56, v56), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    if (a2->f0xc4_32 != 6) {
        v57 = v6 << 1;
        v58 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
        *(uint32_u *)v58 = (~((uint32_t)3 << ((uint8_t)v57 & 0x1f)) & *(uint32_u *)v58) | ((uint32_t)1 << (v57 & 0x1f));
        return;
    }
    v59 = (void *)a7;
    v60 = (void *)a6;
    v61 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v30, *(uint128_u *)a4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v62 = v_fsub32x4(v28, v61);
    v63 = *(uint32_u *)(a5 + 12);
    v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v62)), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v61);
    local_c8 = v68;
    sub_1410ce890(a2, &local_a8, &local_c8, 1);
    v69 = a2->f0xc4_32;
    v70 = v_fmax_x86_32x4(local_a8, 0);
    v71 = a2->f0xe0_32;
    v72 = *(uint128_t *)v60;
    v73 = rcpps(v72);
    v74 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)v59)), v_fcmp_une32x4(v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v70), v70);
    if (v69 == 11) {
        v75 = *(uint128_t *)((void *)a2 + 48);
    } else {
        if (v69 != 5) goto L_143a13075;
        v75 = *(uint128_t *)((void *)a2 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v75, 0)) & 7) == 0) goto L_143a13075;
    }
    v76 = *(uint128_t *)v27;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v76, v75)) & 7) != 0) {
        v77 = v_fsub32x4(v76, v75);
        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80);
        v83 = rcpps(v82);
        v84 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v77);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v_fsub32x4(v68, v75)), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fadd32x4(v68, v_fmuladd32x4(v_fneg32x4(v84), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), 0), v82), v_fneg32x4(v75)));
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
        v93 = v_fmul32x4(v92, v92);
        goto L_b29;
    }
L_143a13075:
    v94 = v_fsub32x4(v68, *(uint128_u *)v27);
    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
L_b29:
    if ((v_fcmp_uge32x4(v93, v_fmul32x4(v74, v74)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v57 = v6 << 1;
        v58 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
        *(uint32_u *)v58 = (~((uint32_t)3 << ((uint8_t)v57 & 0x1f)) & *(uint32_u *)v58) | ((uint32_t)1 << (v57 & 0x1f));
        return;
    }
L_b31:
    v97 = (uint8_t)(v6 << 1) & 0x1f;
    v98 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v3 >> 4) << 2) + 116;
    *(uint32_u *)v98 = shl32(2, v97) | (~shl32(3, v97) & *(uint32_u *)v98);
    a1->f0x60_32 = a1->f0x60_32 - 1;
    return;
}
