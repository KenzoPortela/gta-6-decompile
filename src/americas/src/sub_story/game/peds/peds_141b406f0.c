#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b406f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141b41080.h"

int8_t sub_141b406f0(void *a1, struct s_141b406f0_1 *a2, void *a3, struct s_141b406f0_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23)
{
    struct s_141b406f0_32 *rax;
    uint128_t v1, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v29, v35,
        v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71, v72, v75, v76, v77, v90, v91, v92,
        v93, v94, v95, v96;
    uint32_t v2, v4, v5, v39, v68;
    uint64_t v3;
    void *v8, *v17, *v18, *v19, *v20, *v21, *v33, *v34, *v84, *v89;
    float v28, v31, v32, v38, v69, v70, v73, v74, v78, v79, v80, v81, v82, v83, v85, v86;
    uint8_t v30, v87;
    struct s_141b406f0_33 *v88;
    uint8_t local_118[48];
    uint128_t local_e8;

    v1 = *(uint128_t *)((void *)a2 + 48);
    v2 = a2->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        rax = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (rax == NULL) {
            *(uint128_t *)local_118 = *(uint128_t *)((void *)a2 + 64);
        } else {
            v4 = *(uint32_u *)(rax->f0x28_64 + (v3 << 2));
            if (((v4 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)local_118 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v5 = rax->f0x30_32;
                if ((v4 & v5) != v5) {
                    *(uint128_t *)local_118 = *(uint128_t *)((void *)a2 + 64);
                } else if (rax->f0x0_64 == 0) {
                    *(uint128_t *)local_118 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    local_e8 = *(uint128_t *)((void *)a2 + 112);
                    ((void (*)(FD_ANYARGS))sub_141b40fc0)(v2, a2->f0x330_64, local_118, &local_e8,   &rax);
                }
            }
        }
    } else {
        *(uint128_t *)local_118 = *(uint128_t *)((void *)a2 + 64);
    }
    v6 = *(uint128_t *)a4;
    v7 = *(uint128_t *)local_118;
    v8 = (void *)a14;
    v9 = v_fsub32x4(v6, *(uint128_u *)a3);
    v10 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmul32x4(v9, v9);
    v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v14) > 0.0001f) {
        v15 = v_fsub32x4(v6, v1);
        v16 = v_shuffle64x2(v15, v15, 1, 2);
        if (0.0f > as_f32((uint32_t)v16)) {
            rax = (struct s_141b406f0_32 *)a21;
            rax->f0x0_f32 = f32_max_x86(rax->f0x0_f32, as_f32((uint32_t)v16 & 0x7fffffff));
        }
        v17 = (void *)a20;
        v18 = (void *)a17;
        v19 = (void *)a15;
        v20 = (void *)a11;
        if (*(uint8_t *)v8 == 0) {
            v21 = (void *)a10;
            v22 = v_fsub32x4(*(uint128_t *)a4, v1);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v22, v10), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f && (v28 = *(float_u *)(a1 + 596), v28 * v28 >= as_f32((uint32_t)v25))) {
                v29 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v30 = a6;
                v31 = as_f32(rsqrtss((uint32_t)v29));
                v32 = as_f32((uint32_t)(insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v29), 0.5f), v31, v31) * as_f32((uint32_t)v29)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32)));
                if (a5 != 0) {
                    v33 = (void *)a22;
                    *(float_u *)v33 = v32 + *(float_u *)v33;
                }
                if (v30 != 0) {
                    v34 = (void *)a23;
                    *(float_u *)v34 = v32 + *(float_u *)v34;
                }
            }
            rax = (struct s_141b406f0_32 *)a18;
            v35 = v_fsub32x4(*(uint128_t *)a3, v1);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = as_f32(rsqrtss((uint32_t)v37));
            v39 = insert128(v37, as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * as_f32((uint32_t)v37), 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32);
            v40 = *(uint128_t *)v21;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) == 0 || (v41 = v_fsub32x4(*(uint128_t *)a4, v40), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), !(0.0004f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))))) {
                if (as_f32((uint32_t)v16) > *(float_u *)(a1 + 564)) {
                    v44 = rsqrtps(v25);
                    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v22);
                    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                    v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                    v48 = v_fmuladd32x4(v47, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v46));
                    v49 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v47));
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = rsqrtps(v52);
                    v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_shuffle32x4(v_fmul32x4(v54, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    v60 = rsqrtps(v59);
                    v61 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v62 = v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    *(uint128_t *)&local_118[32] = v61;
                    v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62);
                    v64 = rsqrtps(v63);
                    *(uint128_t *)&local_118[16] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63) & *(uint128_u *)&local_118[16];
                    v66 = v_fmul32x4(v61, v61);
                    v67 = v_fmuladd32x4(v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v66, v66), v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    if (as_f32((uint32_t)v_select32x4(*(uint128_t *)&local_118[32], v_fmuladd32x4(v_fneg32x4(v65), v67, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v67))) * 57.295776f > *(float_u *)(a1 + 568)) goto L_141b40f1e;
                }
                if (!(as_f32(*(uint32_u *)(a1 + 572) ^ 0x80000000) > as_f32((uint32_t)v16))) goto L_b11;
                *(uint32_u *)v18 = v39;
                v68 = a7;
                v69 = *(float_u *)v17;
                if (!(0.01f > v69)) {
                    v70 = v69;
                } else {
                    *(uint128_t *)v20 = *(uint128_t *)a4;
                    v71 = v_fsub32x4(*(uint128_t *)v20, v1);
                    v72 = v_fmul32x4(v71, v71);
                    v73 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)));
                    v74 = as_f32(rsqrtss(as_u32(v73)));
                    *(uint32_u *)v18 = (uint32_t)-(int32_t)(1.1754944e-38f <= v73) & as_u32(f32_fma(f32_fma(v74 * v74 * v73, -0.5f, 0.5f), v74, v74) * v73);
                    v70 = *(float_u *)v17;
                }
                *(float_u *)v17 = f32_max_x86(v70, as_f32((uint32_t)v16 & 0x7fffffff));
                rax->f0x0_32 = v68;
                *(uint8_t *)v8 = 1;
                goto L_b11;
            }
        L_141b40f1e:
            *(uint32_u *)v18 = v39;
            rax->f0x0_32 = v39;
            *(uint8_t *)v8 = 1;
            *(uint8_t *)v19 = 1;
            return 0;
        }
        v75 = v_fsub32x4(*(uint128_t *)v20, v1);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) > 0.010000001f) {
            v78 = as_f32(a9);
            rax = (struct s_141b406f0_32 *)(uint64_t)(uint8_t)sub_141b41080(a2->f0x328_32);
            v79 = *(float_u *)v18;
            v80 = v79 + *(float_u *)(a1 + ((uint64_t)rax << 2) + 580);
            if (v80 * v80 >= v78) {
                v81 = *(float_u *)(a1 + 572);
                v82 = *(float_u *)(a1 + 588);
                rax = (struct s_141b406f0_32 *)a16;
                if (as_f32((uint32_t)v16) > v82 - v81) {
                    if (!(as_f32((uint32_t)v16) > 0.2f)) {
                        v83 = f32_max_x86(0.8f, v79 + 0.1f);
                        if (!(as_f32(a8) > v83 * v83)) {
                            *(uint128_t *)v20 = v1;
                            *(uint32_u *)v17 = 0;
                            v84 = (void *)a19;
                            *(uint8_t *)v8 = 0;
                            rax->f0x0_8 = 0;
                            *(uint32_u *)v84 = *(uint32_u *)v18;
                        } else {
                            *(uint8_t *)v19 = 1;
                        }
                    } else {
                        *(uint8_t *)v19 = 1;
                        rax->f0x0_8 = 1;
                    }
                } else {
                    v85 = *(float_u *)v17;
                    v86 = as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    if (v86 > v85 + v82) {
                        *(uint128_t *)v20 = *(uint128_t *)a4;
                        *(float_u *)v17 = v86;
                    } else if (v85 > v81 && *(float_u *)(a1 + 592) > v86) {
                        rax->f0x0_8 = 1;
                    }
                }
            }
        }
    }
L_b11:
    v87 = 1;
    if (*(uint8_t *)v8 != 0) {
        return v87;
    }
    v88 = (struct s_141b406f0_33 *)a13;
    v89 = (void *)a12;
    v90 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    if (!(0.0001f > as_f32((uint32_t)v91))) {
        v92 = rsqrtps(v14);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v14, v_fmul32x4(v92, v92)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v9);
        v94 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), 0x3f800000));
        v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    } else if (as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) > 0.0f) {
        v10 = v7;
    }
    v95 = rsqrtps(v91);
    v96 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v91);
    *(uint128_t *)v89 = v_fmuladd32x4(v10, v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)v89);
    if (!(a4->f0x8_f32 > v88->f0x8_f32)) {
        return v87;
    }
    *(uint128_t *)v88 = *(uint128_t *)a4;
    return v87;
}
