#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/camera/camera_1456cda00.h"

float sub_1456ccdd0(struct s_1456ccdd0_0 *a1, struct s_1456ccdd0_1 *a2, struct s_1456ccdd0_2 *a3, struct s_140601c30_1 *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v20, v21, v22, v23, v24, v26,
        v28, v29, v30, v32, v34, v35, v36, v37, v38, v41, v43, v44, v45, v46, v48, v49, v50, v52, v53,
        v54, v55, v56, v62, v63, v65, v67, v68, v69, v81, v82, v83, v90, v105, v106, v107, v108, v109,
        v110, v116, v117, v121, v122, v123;
    uint8_t v5;
    bool v14, v103;
    uint128_t v17, v18, v19, v25, v27, v31, v33, v39, v40, v42, v51, v58, v59, v60, v61, v64, v66, v70,
        v74, v78, v79, v84, v85, v86, v87, v88, v94, v95, v96, v99, v111, v112, v113, v114, v115, v118,
        v119, v120;
    uint32_t v47, v57, v71, v72, v73, v75, v97, v98, v100, v101, v102;
    void *v76, *v91;
    uint64_t v77, v80, v89, v92, v93, v104;
    uint32_t local_23c;
    uint8_t local_238[16];
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x20_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x18_f32;
    v4 = a1->f0x70_f32;
    v5 = a6;
    v6 = a3->f0x4_f32;
    v7 = (as_f32(a5) - v1) / (a3->f0x24_f32 - v1);
    local_23c = as_u32(v6);
    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
    v9 = f32_fma(v8, v6 - v2, v2);
    v10 = a3->f0x10_f32;
    v11 = f32_fma(v8, a3->f0x1c_f32 - v3, v3);
    v12 = f32_fma(v8, a3->f0x14_f32 - v10, v10);
    v13 = a1->f0x48_f32 / v4;
    *(uint128_t *)local_1f8 = (uint128_t)as_u32(v13 * a1->f0x80_f32);
    sub_1406010d0(a1, local_128, local_1d8);
    *(uint64_u *)local_238 = 0x3f800000;
    *(uint64_u *)&local_238[8] = 0;
    v14 = v5 == 0;
    if (v14) {
        sub_140601c30(a1, a3, local_1c8, local_1d8, local_1b8, local_128, local_1e8, local_198);
        v15 = *(float_u *)&local_198[12];
        v16 = *(float_u *)&local_1e8[12];
        v17 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = (v16 - v15) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20));
        v23 = a2->f0x0_f32;
        if (v22 >= v23) {
            v24 = (v22 - v23) / (v23 * 0.1f);
            v25 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
        } else {
            v25 = 0x3f800000;
        }
        v26 = v15 - v16;
        *(uint128_t *)local_238 = v25;
        v27 = (uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = f32_max_x86(as_f32((uint32_t)v27), v26);
        v29 = a2->f0x4_f32;
        if (v28 >= v29) {
            v30 = (v28 - v29) / (v29 * 0.1f);
            v31 = ~insert128(v27, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
            *(uint128_t *)local_238 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)*(uint128_t *)local_238)), 0, 32);
        }
    }
    v32 = a1->f0x54_f32;
    v33 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v11), 0, 4, 2, 3);
    v34 = a1->f0x60_f32 + a2->f0x14_f32;
    v35 = -v13;
    v36 = f32_fma(v35, v12, v32);
    v37 = (v11 - v34) / (v4 - v34);
    v38 = f32_min_x86(1.0f, v37);
    if (!(v36 > 0.0f)) {
        v39 = (uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v39 = (uint128_t)as_u32(f32_fma(v35, v9, v32));
    }
    v40 = (uint32_t)-(int32_t)(v37 < 0.0f);
    v41 = as_f32((uint32_t)*(uint128_t *)local_1f8);
    v42 = insert128(0x3f800000, as_u32(1.0f - v38), 0, 32);
    *(uint128_t *)local_208 = v33;
    v43 = v41 * a2->f0x1c_f32;
    v44 = as_f32((uint32_t)v39) / v43;
    v45 = as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v44)), 0, 32)));
    if (v45 > 0.0f) {
        if (!(1.0f > v45)) {
            v46 = -0.5f;
        } else {
            v46 = as_f32((uint32_t)as_u128(cosf(v45 * 3.1415927f))) * 0.5f;
        }
    } else {
        v46 = 0.5f;
    }
    v47 = a5;
    local_f8 = v_shuffle32x4(v33, (uint128_t)as_u32(v12), 0, 1, 4, 3);
    if (sub_1456cd8c0(a1, v47, &local_f8, local_1e8) == 0) {
        v48 = as_f32((uint32_t)*(uint128_u *)local_1f8 ^ 0x80000000);
    } else {
        v48 = v13 * *(float_u *)local_1e8;
    }
    v49 = 0.5f - v46;
    v50 = as_f32((uint32_t)v_select32x4(v40, u128(0x3f8000003f800000, 0x3f8000003f800000), v42)) * as_f32((uint32_t)*(uint128_t *)local_238);
    if (v14) {
        v48 = f32_max_x86(v13 * as_f32(local_23c), v48);
    }
    v51 = a5;
    v52 = v49 * v50;
    v53 = (v32 + (v43 - v48)) / v43;
    v54 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v53 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32)));
    if (!(v54 > 0.0f)) {
        v55 = 0.5f;
    } else if (1.0f > v54) {
        v55 = as_f32((uint32_t)as_u128(cosf(v54 * 3.1415927f))) * 0.5f;
    } else {
        v55 = -0.5f;
    }
    v56 = (0.5f - v55) * v52;
    v57 = as_u32(v56);
    if ((((void *)a4 != a3) & (a4 != NULL) & v5) != 0) {
        sub_140601c30(a1, a4, local_1c8, local_1d8, local_1b8, local_128, local_1e8, local_198);
        v58 = *(uint128_t *)((void *)a1 + 32);
        v59 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
        v60 = v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v58);
        v61 = sub_144f7b090(v59, v_shuffle32x4(v59, v59, 1, 1, 3, 3));
        v62 = as_f32((uint32_t)v61) - as_f32((uint32_t)sub_144f7b090(v60, v_shuffle32x4(v60, v60, 1, 1, 3, 3)));
        v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v64 = fmodf(v63 + v62, 6.2831855f);
        v65 = as_f32((uint32_t)v64) - v63;
        v66 = insert128(v64, as_u32(v65), 0, 32);
        if (a1->f0xc0_8 == 0) {
            v67 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v66 ^ u128(0x8000000080000000, 0x8000000080000000)));
        } else {
            v67 = as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v66));
        }
        v68 = a2->f0xc_f32 + -1.5707964f;
        v69 = (v68 - v67) / (v68 + a2->f0x18_f32);
        v51 = a5;
        v57 = as_u32(v56 * as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69))));
    } else {
        v58 = *(uint128_t *)((void *)a1 + 32);
    }
    v70 = *(uint128_t *)local_208;
    v71 = a2->f0x2c_32;
    v72 = a2->f0x30_32;
    v73 = a2->f0x34_32;
    local_108 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
    sub_1405ff490(a1, &local_108, local_1e8, local_198);
    v74 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1e8);
    sub_1456cda00(a1, a3, v51, local_1c8, local_1d8, local_1b8, local_128, &local_138);
    v75 = a1->f0xcc_32;
    if (v75 == 0) {
        if (a3->f0x29_8 != 0) {
            v57 = 0;
        }
        return as_f32(v57);
    }
    *(float_u *)local_1f8 = v32;
    *(uint32_u *)local_208 = v71;
    *(uint32_u *)local_238 = v72;
    local_23c = v73;
    v76 = (void *)a1->f0xd0_64;
    v77 = (uint64_t)v75 << 6;
    v78 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = (uint64_t)a7 << 6;
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    v82 = as_f32(rsqrtss(as_u32(v81)));
    v83 = as_f32((uint32_t)v51) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(-0.5f, v82 * v82 * v81, 0.5f), v82, v82) * v81));
    v84 = v_fsub32x4(v58, local_138);
    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = 0;
    v90 = as_f32((uint32_t)v51);
    do {
        if (v80 == v89) goto continue_b17;
        v91 = v76 + v89;
        ((void (*)(FD_ANYARGS))sub_140600b40)(a3, v91,   &v92);
        if ((uint32_t)v92 != 0) goto continue_b17;
        v93 = *(uint64_u *)(v91 + 32);
        v94 = v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0);
        v95 = v_select32x4(v_fcmp_olt32x4(v94, (uint128_t)v93), v_fsub32x4((uint128_t)v93, v94), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v96 = v_fcmp_olt32x4(0, v95);
        if ((~v_shuffle32x4(v96, v96, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            v97 = *(uint32_u *)(v91 + 24);
            v98 = *(uint32_u *)v91;
            v99 = v_shuffle32x4((uint128_t)v93, (uint128_t)v93, 1, 1, 3, 3);
            local_220 = *(uint32_u *)(v91 + 4);
            v100 = *(uint32_u *)(v91 + 28);
            local_210 = v97;
            v101 = *(uint32_u *)(v91 + 16);
            local_218 = v98;
            local_21c = v100;
            v102 = *(uint32_u *)(v91 + 20);
            local_20c = v101;
            local_214 = v102;
            sub_140601c30(a1, v91, local_1c8, local_1d8, local_1b8, local_128, local_148, local_158);
            *(uint64_u *)&local_1b8[16] = v93;
            *(uint64_u *)&local_1b8[24] = 0;
            v103 = as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3)) > as_f32((uint32_t)v95);
            v104 = v103 ? (uint64_t)local_148 : (uint64_t)local_158;
            if (!v103) {
                *(uint128_t *)&local_1b8[16] = v99;
            }
            v105 = as_f32(local_210);
            v106 = as_f32(local_20c);
            v107 = (as_f32((uint32_t)v93) - as_f32((uint32_t)v93)) / (as_f32((uint32_t)v99) - as_f32((uint32_t)v93));
            v108 = as_f32(local_218);
            v109 = as_f32((uint32_t)~(int32_t)-(int32_t)(v107 < 0.0f) & as_u32(f32_min_x86(1.0f, v107)));
            v110 = f32_fma(v109, as_f32(local_220) - v108, v108);
            v111 = (uint128_t)as_u32(f32_fma(v109, as_f32(local_21c) - v105, v105));
            v112 = v_shuffle32x4(v111, v111, 0, 0, 0, 0);
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v110), *(uint128_u *)&local_198[16], 0, 1, 6, 7), v112, 0, 5, 2, 3), (uint128_t)as_u32(f32_fma(v109, as_f32(local_214) - v106, v106)), 0, 1, 4, 3);
            v113 = v_fsub32x4(v58, *(uint128_u *)v104);
            local_118 = v112;
            sub_1405ff490(a1, &local_118, &local_168, &local_178);
            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
            v117 = as_f32(rsqrtss(as_u32(v116)));
            if (as_f32(local_23c) > as_f32(as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v116) & as_u32(f32_fma(f32_fma(v117 * v117 * v116, -0.5f, 0.5f), v117, v117) * v116)) - as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87))) & 0x7fffffff) && v110 > *(float_u *)local_1f8) {
                v118 = v_fsub32x4(local_178, local_168);
                v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
                v122 = as_f32(rsqrtss(as_u32(v121)));
                v123 = as_f32(as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v121) & as_u32(f32_fma(f32_fma(v122 * v122 * v121, -0.5f, 0.5f), v122, v122) * v121)), as_f32((uint32_t)*(uint128_t *)&local_1b8[16]), -v83)) & 0x7fffffff);
                if (v123 > *(float_u *)local_208) {
                    if (!(*(float_u *)local_238 > v123)) {
                        v90 = as_f32(a5);
                        goto continue_b17;
                    }
                    v57 = 0;
                    if (a3->f0x29_8 != 0) {
                        v57 = 0;
                    }
                    return as_f32(v57);
                }
            }
            v90 = as_f32(a5);
        }
    continue_b17:
        v89 = v89 + 64;
    } while (v77 != v89);
    if (a3->f0x29_8 != 0) {
        v57 = 0;
    }
    return as_f32(v57);
}

uint64_t sub_1456cd8c0(struct s_1456cd8c0_0 *a1, uint128_t a2, struct s_1456cd8c0_2 *a3, void *a4)
{
    uint128_t xmm8;
    uint32_t v1, v2, v5, v15;
    float v3, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v4;
    struct s_1456cd8c0_32 *v6;

    *(uint64_u *)a4 = 0xbf800000bf800000;
    *(uint64_u *)(a4 + 8) = 0xbf800000bf800000;
    v1 = a1->f0xdc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = -1.0f;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = (struct s_1456cd8c0_32 *)sub_140600aa0(a1, v2, a2);
            if (v6 != NULL) {
                v7 = v6->f0x20_f32;
                v8 = v6->f0x18_f32;
                v9 = (as_f32((uint32_t)a2) - v7) / (v6->f0x24_f32 - v7);
                v10 = v6->f0x0_f32;
                v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
                v12 = f32_fma(v11, v6->f0x1c_f32 - v8, v8);
                v13 = f32_fma(v11, v6->f0x4_f32 - v10, v10);
                v14 = v6->f0x8_f32;
                xmm8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm8, (uint128_t)as_u32(v13), 4, 5, 2, 3), (uint128_t)as_u32(v12), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v11, v6->f0xc_f32 - v14, v14)), 0, 1, 4, 3);
                if (a3->f0x4_f32 - v12 > 0.01f && v13 > v3) {
                    *(uint128_t *)a4 = xmm8;
                    v4 = (uint64_t)v6;
                    v5 = a1->f0xdc_32;
                    v3 = as_f32((uint32_t)xmm8);
                    goto continue_b4;
                }
            }
        continue_b4:
            v15 = v2 + 1;
            if (v15 >= v5) {
                return v4;
            }
            v2 = v15;
        }
    }
    return 0;
}
