#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e3e00.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/audio/audio_144e60790.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"

int8_t sub_1419e3e00(struct s_1419e3e00_0 *a1, struct s_1419e3e00_1 *a2, struct s_1419e3e00_2 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t v1, v2, v4, v10, v11, v12, v13, v17, v18, v23, v25, v26, v27, v28, v29, v31, v35, v40, v42,
        v45, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v67, v69, v75, v76, v78,
        v79, v82, v88, v89, v91, v92, v95, v99, v102, v108, v113, v114, v115, v116, v117, v118;
    uint64_t v3, v30, v44, v64, v80, v93;
    struct s_1419e3e00_32 *v5;
    float v6, v7, v8, v14, v15, v16, v19, v20, v21, v24, v32, v33, v34, v43, v46, v47, v48, v57, v65,
        v66, v68, v70, v71, v72, v73, v77, v81, v83, v84, v85, v86, v90, v94, v96, v97, v98, v100, v104,
        v105, v107, v109, v111, v112, v119, v121, v122, v123;
    uint8_t v9, v37, v49;
    void *v22;
    uint32_t v36, v38, v39, v74, v87;
    bool v41, v106, v110;
    int32_t v101, v103, v120;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1dc[48];
    uint8_t local_1ac[20];
    uint8_t local_18c[20];
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x0_64;
    v4 = v_eq32x4(xmm0, xmm0);
    v5 = (struct s_1419e3e00_32 *)a5;
    v6 = *(float_u *)&g_14a91d744;
    v7 = v5->f0x10_f32;
    v8 = v5->f0x14_f32;
    v9 = v5->f0x1c_8;
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.5f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_fmax_x86_32x4(v_fadd32x4((uint128_t)v3, v11), v_sitof32x4(v_sext16to32x4((uint64_t)v5->f0x0_32)));
    v13 = v_fmin_x86_32x4(v_fmuladd32x4(v2, v_sitof32x4(v_add32x4((uint128_t)a1->f0x8_64, v4)), v_fsub32x4((uint128_t)v3, v11)), v_sitof32x4(v_sext16to32x4((uint64_t)v5->f0x4_32)));
    if (v9 == 0) {
        v14 = 0.0f;
        v15 = 0.0f;
    } else {
        v14 = v7;
        v15 = v8;
    }
    v16 = v6 + v5->f0x18_f32;
    v17 = v_fcmp_olt32x4(v12, v13);
    if ((~v_shuffle32x4(v17, v17, 0, 0, 5, 5) & v4 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        local_168 = *(uint128_t *)a2;
        v18 = *(uint128_t *)a3;
        local_f8 = insert128(v12, (uint64_t)v13, 64, 64);
        local_178 = v18;
        if (__builtin_expect(!!((uint8_t)sub_142923450(&local_168, &local_178, &local_f8) == 0), 1)) {
            v19 = as_f32((uint32_t)v2);
            v20 = as_f32((uint32_t)v3);
            v21 = as_f32((uint32_t)(v3 >> 32));
        } else {
            v22 = (void *)sub_1453f67c0();
            v23 = VCALL(v22, 47)(v22);
            v24 = *(float_u *)&g_14a91d740;
            v25 = local_168;
            v26 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32(v16 - as_f32((uint32_t)v23) + f32_min_x86(v24, 0.0f)), 0, 1, 4, 3), v12, 0, 1, 2, 4);
            v27 = v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)as_u32(v16 + (as_f32((uint32_t)v23) + f32_max_x86(v24, 0.0f))), 0, 1, 4, 3), v13, 0, 1, 2, 4);
            v28 = v_fsub32x4(local_178, v25);
            local_118 = v28;
            local_108 = v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_128 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v27, v26), v25);
            v29 = ((float (*)(FD_ANYARGS))sub_14001b8c0)(&local_128, &local_118, &local_108, local_1dc, &local_1e0,   &v30);
            if (__builtin_expect(!!((uint8_t)v30 != 0), 0)) {
                v31 = v_shuffle32x4(v29, (uint128_t)as_u32(v16), -1, -1, 4, -1);
                v32 = as_f32(local_1e0);
                *(uint128_t *)&local_18c[4] = v31;
                v33 = *(float_u *)local_1dc;
                v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32)));
                local_1e0 = as_u32(v34);
                v35 = v_fsub32x4(v25, v31);
                v36 = (uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(v34, v33));
                *(uint32_u *)local_1dc = v36;
                v37 = v5->f0x1c_8;
                *(uint128_t *)&local_1dc[4] = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0), v35);
                *(uint128_t *)&local_1dc[20] = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v35);
                if (v37 != 0) {
                    v38 = v5->f0x2_16;
                    v39 = v5->f0x6_16;
                    v40 = *(uint128_t *)&local_1dc[4];
                    v41 = (v37 & 1) == 0;
                    v42 = v_shuffle32x4(insert128(__clobbered_xmm5, as_u32((float)(int32_t)(int16_t)v5->f0x4_16), 0, 32), insert128(__clobbered_xmm5, as_u32((float)(int32_t)(int16_t)(v41 ? v39 : v38)), 0, 32), 0, 4, 2, 3);
                    v43 = (float)(int32_t)(int16_t)v5->f0x0_16;
                    local_150 = v40;
                    *(float_u *)local_1e8 = v43;
                    *(float_u *)&local_1e8[4] = (float)(int32_t)(int16_t)(v41 ? v38 : v39);
                    local_138 = v42;
                    local_148 = *(uint128_t *)&local_1dc[20];
                    v44 = sub_1453b8750(local_18c, local_1ac, local_1e8, &local_138, &local_150, &local_148, 1);
                    v45 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
                    if (v9 > 2) {
                        v46 = v7 * *(float_u *)&local_1dc[4];
                        if (!(0.0f > v7)) {
                            v47 = v8 + 0.001f;
                            goto L_b37;
                        }
                        v48 = v8 + v46;
                    } else {
                        v46 = v14 * *(float_u *)&local_1dc[4];
                        if (0.0f > v14) {
                            v47 = v15 + 0.001f;
                            goto L_b37;
                        }
                        v48 = v15 + v46;
                    }
                    v49 = 1;
                    if (!(v48 > as_f32((uint32_t)v45))) {
                        goto L_b39;
                    L_b37:
                        if (!(as_f32((uint32_t)v45) > v47 + v46)) {
                            v49 = 1;
                            goto L_b39;
                        }
                    }
                    v49 = 0;
                L_b39:
                    if ((uint8_t)v44 == 0) {
                        if (v49 == 0) goto L_b56;
                    } else {
                        v50 = *(uint32_u *)local_1ac;
                        v51 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28, v35);
                        if (v49 != 0) {
                            *(uint128_t *)&local_1dc[20] = v51;
                        } else {
                            *(uint128_t *)&local_1dc[4] = v51;
                        }
                    }
                }
                v52 = v_fsub32x4(*(uint128_t *)&local_1dc[20], *(uint128_u *)&local_1dc[4]);
                v53 = v_fmul32x4(v52, v52);
                v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = rsqrtps(v55);
                *(uint128_t *)&local_1ac[4] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
                v57 = as_f32((uint32_t)v_shuffle64x2(v52, v52, 1, 2));
                if (!(v57 > 0.0f) || !(v57 > *(float_u *)&local_1ac[4])) {
                    if (!(as_f32(as_u32(v57) & 0x7fffffff) > as_f32((uint32_t)*(uint128_t *)&local_1ac[4]) * 10.0f)) {
                        if (!(as_f32((uint32_t)*(uint128_t *)&local_1ac[4]) > 0.0f)) goto L_b56;
                        v58 = *(uint32_u *)&local_1ac[4];
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        *(uint32_u *)local_1e8 = 0;
                        v60 = rcpps(v59);
                        v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v52);
                        v62 = v_fmuladd32x4(v61, 0, *(uint128_u *)&local_1dc[4]);
                        *(uint128_t *)&local_1dc[20] = v61;
                        v63 = v_shuffle32x4(v62, v62, 1, 1, 3, 3);
                        v64 = ((uint64_t)(uint32_t)v63 << 32) | (uint32_t)v62;
                        if (v24 != 0.0f) {
                            v65 = v24 * as_f32((uint32_t)sub_142e78840(v64));
                        } else {
                            v65 = 0.0f;
                        }
                        v66 = as_f32((uint32_t)sub_1419e4890(a1, v64)) + v65;
                        v67 = v_shuffle64x2(v62, v62, 1, 2);
                        if (v66 > as_f32((uint32_t)v67)) {
                            sub_144e60790(v62, v63, local_1e8, 0, 0, 1, 0);
                            v66 = *(float_u *)local_1e8;
                        }
                        v68 = as_f32((uint32_t)v67) - v66;
                        if (0.0f >= v68) goto L_b56;
                        v69 = *(uint128_u *)&local_1dc[20];
                        v70 = as_f32((uint32_t)*(uint128_t *)&local_1ac[4]);
                        v71 = v70 * 0.015625f;
                        v72 = 1.0f - as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 0));
                        *(float_u *)&local_1dc[44] = v71;
                        v73 = f32_max_x86(v68 / v72, v71);
                        v74 = as_u32(v73);
                        if (!(v70 > v73)) goto L_b56;
                        *(float_u *)&local_1dc[40] = 1.0f / v72;
                        do {
                            v75 = *(uint128_t *)&local_1dc[20];
                            v76 = v74;
                            *(uint32_u *)local_1e8 = 0;
                            v77 = *(float_u *)&g_14a91d740;
                            v78 = v_fmuladd32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)&local_1dc[4]);
                            v79 = v_shuffle32x4(v78, v78, 1, 1, 3, 3);
                            v80 = ((uint64_t)(uint32_t)v79 << 32) | (uint32_t)v78;
                            if (v77 != 0.0f) {
                                v81 = v77 * as_f32((uint32_t)sub_142e78840(v80));
                            } else {
                                v81 = 0.0f;
                            }
                            v82 = sub_1419e4890(a1, v80);
                            v83 = v81 + as_f32((uint32_t)v82);
                            v84 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2));
                            if (v83 > v84) {
                                sub_144e60790(v78, v79, local_1e8, 0, 0, 1, 0);
                                v83 = *(float_u *)local_1e8;
                            }
                            v85 = v84 - v83;
                            if (0.0f >= v85) {
                                *(uint128_t *)a4 = v_fadd32x4(v78, *(uint128_u *)&local_18c[4]);
                                return 1;
                            }
                            v86 = as_f32(v74) + f32_max_x86(v85 * *(float_u *)&local_1dc[40], *(float_u *)&local_1dc[44]);
                            v74 = as_u32(v86);
                        } while (as_f32((uint32_t)*(uint128_t *)&local_1ac[4]) > as_f32(v74));
                        goto L_b56;
                    }
                }
                v87 = 0;
                do {
                    v88 = v87;
                    v89 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)&local_1dc[20]);
                    *(uint32_u *)local_1e8 = 0;
                    v90 = *(float_u *)&g_14a91d740;
                    v91 = (uint128_t)as_u32(1.0f - as_f32(v87));
                    v78 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)&local_1dc[4], v89);
                    v92 = v_shuffle32x4(v78, v78, 1, 1, 3, 3);
                    v93 = ((uint64_t)(uint32_t)v92 << 32) | (uint32_t)v78;
                    if (v90 != 0.0f) {
                        v94 = v90 * as_f32((uint32_t)sub_142e78840(v93));
                    } else {
                        v94 = 0.0f;
                    }
                    v95 = sub_1419e4890(a1, v93);
                    v96 = v94 + as_f32((uint32_t)v95);
                    v97 = as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2));
                    if (v96 > v97) {
                        sub_144e60790(v78, v92, local_1e8, 0, 0, 1, 0);
                        v96 = *(float_u *)local_1e8;
                    }
                    if (!(v96 > v97)) goto continue_1419e45e7;
                    if (as_f32(v87) == 0.0f) break;
                    *(uint128_t *)a4 = v_fadd32x4(v78, *(uint128_u *)&local_18c[4]);
                    return 1;
                continue_1419e45e7:
                    v98 = as_f32(v87) + 0.015625f;
                    v87 = as_u32(v98);
                } while (1.0f > as_f32(v87));
            }
        L_b56:
            v19 = a1->f0x10_f32;
            v20 = a1->f0x0_f32;
            v21 = a1->f0x4_f32;
        }
    } else {
        v19 = as_f32((uint32_t)v2);
        v20 = as_f32((uint32_t)v3);
        v21 = as_f32((uint32_t)(v3 >> 32));
    }
    v99 = *(uint128_t *)a3;
    v100 = 1.0f / v19;
    v101 = f32_to_i32_trunc(f32_round_floor((as_f32((uint32_t)v99) - v20) * v100));
    if (v101 < 0) {
        v102 = 0;
    } else {
        v103 = f32_to_i32_trunc(f32_round_floor((a3->f0x4_f32 - v21) * v100));
        if (v103 < 0) {
            v102 = 0;
        } else if ((int32_t)(a1->f0x8_32 - 1) <= v101 || (int32_t)(a1->f0xc_32 - 1) <= v103) {
            v102 = 0;
        } else {
            v102 = sub_1419e4890(a1, (uint64_t)v99);
        }
    }
    v104 = *(float_u *)&g_14a91d740;
    v105 = a2->f0x8_f32;
    v106 = f32_unordered(v104, 0.0f);
    if (f32_lessgreater(v104, 0.0f) || v106) {
        v107 = v104 * as_f32((uint32_t)sub_142e78840((uint64_t)*(uint128_t *)a2));
        v99 = *(uint128_t *)a3;
        v104 = *(float_u *)&g_14a91d740;
    } else {
        v107 = 0.0f;
    }
    v108 = v_shuffle64x2(v99, v99, 1, 2);
    v109 = v105 - (v16 + v107);
    v110 = f32_unordered(v104, 0.0f);
    if (f32_lessgreater(v104, 0.0f) || v110) {
        v111 = v104 * as_f32((uint32_t)sub_142e78840((uint64_t)v99));
    } else {
        v111 = 0.0f;
    }
    v112 = as_f32((uint32_t)v108) - (v16 + as_f32((uint32_t)v102) + v111);
    v113 = insert128(v108, as_u32(v112), 0, 32);
    if (!(0.0f > v112 * v109)) {
        return 0;
    }
    v114 = *(uint128_t *)a2;
    v115 = v_shuffle32x4(v113, (uint128_t)as_u32(v109), 0, 4, 2, 3);
    v116 = v_fmax_x86_32x4(v115 ^ u128(0x8000000080000000, 0x8000000080000000), v115);
    v117 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v116, v116, 1, 1, 3, 3)) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))));
    v118 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a3, v114), v_shuffle32x4(v117, v117, 0, 0, 0, 0), v114);
    *(uint128_t *)a4 = v118;
    if (!(as_f32((uint32_t)v118) >= (float)(int32_t)(int16_t)v5->f0x0_16)) {
        return 0;
    }
    if (__builtin_expect(!!(!((float)(int32_t)(int16_t)v5->f0x4_16 >= as_f32((uint32_t)v118))), 0)) {
        return 0;
    }
    v119 = as_f32((uint32_t)v_shuffle32x4(v118, v118, 1, 1, 3, 3));
    if (__builtin_expect(!!(!(v119 >= (float)(int32_t)(int16_t)v5->f0x2_16)), 0)) {
        return 0;
    }
    v120 = (int16_t)v5->f0x6_16;
    if (__builtin_expect(!!(!((float)v120 >= v119)), 0)) {
        return 0;
    }
    if (v5->f0x1c_8 == 0) {
        return 1;
    }
    if (v9 > 2) {
        v121 = v7 * as_f32((uint32_t)v118);
        if (!(0.0f > v7)) {
            v122 = v8 + 0.001f;
            if (v119 > v122 + v121) {
                return 0;
            }
            return 1;
        }
        v123 = v8 + v121;
    } else {
        v121 = v14 * as_f32((uint32_t)v118);
        if (0.0f > v14) {
            v122 = v15 + 0.001f;
            if (v119 > v122 + v121) {
                return 0;
            }
            return 1;
        }
        v123 = v15 + v121;
    }
    if (!(v123 > v119)) {
        return 1;
    }
    return 0;
}

float sub_1419e4890(struct s_1419e4890_0 *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t v1, v3, v4, v5, v6, v7;
    uint32_t v2, v8, v12, v20;
    bool v9, v16;
    float v10, v17, v23, v25, v26, v27, v28, v29, v31;
    uint8_t v11;
    uint64_t v13, v14, v18, v22, v24, v30;
    int32_t v15, v21;
    void *v19;

    v1 = *(uint128_u *)((void *)a1 + 16);
    v2 = a1->f0x28_32;
    v3 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v4 = a1->f0x18_64;
    v5 = v_shuffle64x2(v4, v4, 0, 0);
    v6 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a2, (uint128_t)a1->f0x0_64), v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    v7 = v_add32x4(v5, v6);
    v8 = v2 * (uint32_t)(v6 >> 32);
    v9 = (int32_t)v7 < 0;
    if (v9) {
        v10 = 0.0f;
    } else {
        v11 = movemask64x2(v_sext32to64x2((uint64_t)v_sgt32x4(v_add32x4((uint128_t)a1->f0x44_64, v_eq32x4(xmm4, xmm4)), v7)));
        if ((v11 & 1) == 0) {
            v10 = 0.0f;
        } else if ((int32_t)(uint32_t)(v7 >> 32) < 0 || v11 >> 1 == 0) {
            v10 = 0.0f;
        } else {
            v10 = *(float_u *)(a1->f0x38_64 + ((uint64_t)(a1->f0x40_32 * (uint32_t)(v7 >> 32) + (uint32_t)v7) << 2));
        }
    }
    v12 = (uint32_t)v6 + 1;
    v13 = v8 + (uint32_t)v6;
    v14 = (uint32_t)(v8 + (uint64_t)(uint32_t)v6 + 1);
    v15 = (uint32_t)(v1 >> 64) + v12;
    v16 = v15 < 0;
    if (v16) {
        v17 = 0.0f;
    } else {
        v18 = a1->f0x44_64;
        if (v15 >= (int32_t)(v18 - 1)) {
            v17 = 0.0f;
        } else if ((int32_t)(uint32_t)(v7 >> 32) < 0 || (int32_t)(uint32_t)(v7 >> 32) >= (int32_t)((uint32_t)(v18 >> 32) - 1)) {
            v17 = 0.0f;
        } else {
            v17 = *(float_u *)(a1->f0x38_64 + ((uint64_t)((uint32_t)(v7 >> 32) * a1->f0x40_32 + v15) << 2));
        }
    }
    v19 = (void *)a1->f0x20_64;
    v20 = ((uint32_t)(v6 >> 32) + 1) * v2;
    v21 = (uint32_t)(v5 >> 32) + (uint64_t)(uint32_t)(v6 >> 32) + 1;
    v22 = (uint32_t)v6 + v20;
    if (v9) {
        v23 = 0.0f;
    } else {
        v24 = a1->f0x44_64;
        if ((int32_t)v7 >= (int32_t)(v24 - 1)) {
            v23 = 0.0f;
        } else if (v21 < 0 || v21 >= (int32_t)((uint32_t)(v24 >> 32) - 1)) {
            v23 = 0.0f;
        } else {
            v23 = *(float_u *)(a1->f0x38_64 + ((uint64_t)(a1->f0x40_32 * v21 + (uint32_t)v7) << 2));
        }
    }
    v25 = *(float_u *)(v19 + (v13 << 2));
    v26 = a1->f0x50_f32;
    v27 = *(float_u *)(v19 + (v14 << 2));
    v28 = *(float_u *)(v19 + (v22 << 2));
    v29 = *(float_u *)(v19 + ((uint64_t)(v20 + v12) << 2));
    if (v16) {
        return f32_max_x86(f32_max_x86(f32_max_x86(f32_fma(v26, v10 - v25, v25), f32_fma(v26, v17 - v27, v27)), f32_fma(v26, v23 - v28, v28)), f32_fma(v26, 0.0f - v29, v29));
    }
    v30 = a1->f0x44_64;
    if (v15 >= (int32_t)(v30 - 1)) {
        v31 = 0.0f;
    } else if (v21 < 0 || v21 >= (int32_t)((uint32_t)(v30 >> 32) - 1)) {
        v31 = 0.0f;
    } else {
        v31 = *(float_u *)(a1->f0x38_64 + ((uint64_t)(v21 * a1->f0x40_32 + v15) << 2));
    }
    return f32_max_x86(f32_max_x86(f32_max_x86(f32_fma(v26, v10 - v25, v25), f32_fma(v26, v17 - v27, v27)), f32_fma(v26, v23 - v28, v28)), f32_fma(v26, v31 - v29, v29));
}
