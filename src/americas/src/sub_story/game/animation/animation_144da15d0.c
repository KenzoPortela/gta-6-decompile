#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144da15d0(struct s_144da15d0_0 *a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5)
{
    float v1, v7, v10, v18, v46, v53, v54, v55, v56, v57, v62, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v86, v89, v91, v93, v94, v95, v97, v99, v104, v105, v106, v107, v108, v109, v111,
        v112, v113, v114, v116, v118, v121, v122, v123, v126, v127, v128, v129, v130, v131, v132, v146,
        v150, v151, v153;
    int64_t v2, v6, v14, v19, v20, v21, v23, v27, v31, v138, v139, v154;
    uint128_t v3, v42, v45, v47, v48, v49, v50, v51, v52, v58, v59, v60, v61, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v84, v85, v87, v88, v90, v92, v98, v100, v101, v102, v103, v115, v117,
        v119, v120, v142, v143, v144, v145, v147, v148, v149, v152;
    uint32_t v4, v5, v8, v9, v11, v12, v13, v15, v16, v28, v32, v37, v110, v124, v133, v140;
    uint8_t v17, v22, v29, v30, v34, v35, v40, v43, v96, v125, v134, v141;
    void *v24, *v25, *v41, *v44, *v135, *v136, *v155;
    bool v26, v33;
    struct s_144da15d0_34 *v36, *v38;
    uint16_t v39;
    int32_t v137;
    uint8_t local_139;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = *(float_u *)&g_149fd62b0;
    v2 = (uint32_t)a4;
    local_130 = a3;
    v3 = cosf(v1 * 0.017453292f);
    v4 = *(uint32_u *)&g_14ab4a93c;
    v5 = *(uint32_u *)&g_14ab4a940;
    v6 = *(int32_u *)&g_14a210d14;
    v7 = *(float_u *)&g_149fd6254;
    local_138 = v3;
    *(uint32_u *)&g_146be8fec = v4;
    v8 = *(uint32_u *)&g_14ab4a944;
    *(uint32_u *)&g_146be8ff0 = v5;
    v9 = *(uint32_u *)&g_14ab4a948;
    v10 = *(float_u *)(g_14a94c2a4 + v6 * 1840);
    *(uint32_u *)&g_146be8ff4 = v8;
    v11 = *(uint32_u *)&g_14ab4a94c;
    *(uint32_u *)&g_146be8ff8 = v9;
    v12 = *(uint32_u *)&g_14ab4a950;
    *(uint32_u *)&g_146be8ffc = v11;
    v13 = *(uint32_u *)&g_14ab4a954;
    *(uint32_u *)&g_146be9000 = v12;
    *(uint32_u *)&g_146be9004 = v13;
    v14 = ((int8_t (*)(FD_ANYARGS))sub_144e6bf20)(176);
    v15 = a1->f0x58_32;
    local_139 = v15 != 4;
    if (v15 == 2) {
        v16 = *(uint32_u *)&g_149fd6264;
    } else {
        v16 = 0x3f800000;
    }
    local_134 = v16;
    if (a4 < 1) {
        return;
    }
    v17 = local_139 & *(uint8_t *)&g_149fd6250;
    v18 = 1.0f - as_f32(local_138);
    local_139 = v17;
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_124 = as_u32(v10 / v7);
    local_110 = v19 + 4792;
    v20 = v17 != 0 ? (uint64_t)0xa006c : 0xa0080;
    local_120 = v20;
    local_118 = v2;
    local_128 = as_u32(1.0f / v18);
    v21 = 0;
    v22 = __clobbered_r8;
    v23 = 0;
    do {
        v24 = *(ptr_u *)&g_149164078;
        v25 = a2 + ((int64_t)*(int32_u *)local_130 << 5);
        *(uint128_t *)v25 = 0;
        *(uint64_u *)(v25 + 16) = 0;
        v26 = (uint8_t)v14 != 0;
        if (__builtin_expect(!!(v26), 0)) {
            v27 = (v20 & 0xffffffffffffff00) | ((*(uint8_t *)(v24 + v21 + 12) & 4) >> 2);
        } else {
            v27 = 0;
        }
        v28 = a1->f0x58_32;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = 0;
        } else {
            v29 = (*(uint8_t *)(v24 + v21 + 12) & 8) >> 3;
        }
        v30 = (uint8_t)v27 | v29;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v20 = (v27 & 0xffffffffffffff00) | v30;
            goto continue_b7;
        }
        v31 = *(uint64_t __seg_gs *)0x58;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v32 = a1->f0x58_32;
            v31 = __clobbered_rdx;
            v22 = __clobbered_r8;
        } else {
            v32 = v28;
        }
        v33 = v32 == 0;
        v34 = v33;
        v20 = *(uint64_u *)local_110;
        v35 = (v20 == 0) | (v32 != 0);
        v22 = v35;
        if (!(v35 != 0)) {
            v41 = v24 + v21;
            v42 = *(uint128_t *)v41;
            local_f8 = v42;
            if ((uint8_t)sub_144da2150(v20, &local_f8) == 0) {
                v2 = v34;
                goto continue_b7;
            }
            v20 = (uint32_t)(v42 >> 96);
            v36 = v41 + 12;
            v39 = 266;
            v40 = 0;
        } else {
            v36 = v24 + v21 + 12;
            v37 = v36->f0x0_32;
            v38 = v24 + v23 * 80 + 12;
            if (v33) {
                v20 = v37;
                v39 = 266;
                v40 = 0;
                v36 = v38;
            } else if (v32 == 2) {
                v20 = v37;
                v34 = ((uint8_t)v37 & 0x41) == 0;
                v39 = 266;
                v40 = 0;
                v36 = v38;
            } else {
                v40 = ((uint8_t)v37 & 1) == 0;
                if (v32 == 4) {
                    if ((v37 & 0x400) != 0) goto L_b20;
                    v20 = v37;
                    v2 = v34;
                    goto continue_b7;
                }
                v20 = v37;
                v39 = 266;
            }
        }
        v43 = lshr32((uint32_t)v20, (uint8_t)v39) & (shl32(1, (uint8_t)(v39 >> 8)) - 1);
        if ((v40 | v34) != 1 || v43 != 0) {
            v2 = v34;
            goto continue_b7;
        }
    L_b20:
        v44 = v24 + v21;
        v45 = *(uint128_t *)v44;
        v46 = *(float_u *)(v44 + 40);
        v47 = v_fsub32x4(*(uint128_t *)a1, v45);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
        v53 = (as_f32((uint32_t)v52) - *(float_u *)&g_149fd62c0) / *(float_u *)&g_149fd62c4;
        *(uint128_t *)local_108 = ~insert128(v52, (uint32_t)-(int32_t)(v53 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32);
        if (__builtin_expect(!!(((uint8_t)(v45 >> 96) & 2) == 0), 0)) {
            if (a5 != 0) {
                v54 = *(float_u *)&g_149fd6240;
            } else {
                v54 = 1.0f;
            }
            v55 = v54 * *(float_u *)(g_149f361e0 + local_120);
            v20 = (uint64_t)g_149f361e0;
            v56 = 1.0f;
        } else {
            v57 = *(float_u *)&g_146be8fec;
            v58 = v_sitof32x4(insert128((uint128_t)((uint32_t)(v45 >> 96) >> 24), ((uint32_t)(v45 >> 96) >> 16) & 0xff, 32, 32));
            if (__builtin_expect(!!(v57 >= 0.0f), 0)) {
                v59 = (uint128_t)as_u32(v57);
            } else {
                v59 = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
            }
            v60 = rcpps(v52);
            v61 = *(uint128_t *)(v44 + 16);
            v62 = *(float_u *)&g_146be8ff0;
            v63 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v_fmul32x4(v47, v61)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = !(v62 >= 0.0f);
            v67 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v58, v_shuffle32x4(v59, (uint128_t)as_u32(v62), 0, 4, 2, 3)), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v68 = cosf(v67);
            v69 = v_shuffle32x4(v68, as_u128(cosf(v_shuffle32x4(v67, v67, 1, 1, 3, 3))), 0, 4, 2, 3);
            v70 = (uint32_t)v65;
            v71 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69), v_fsub32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v69));
            v72 = v_fcmp_uge32x4(v71, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
            v73 = as_f32((uint32_t)v72) + as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 7, 7));
            v74 = v73;
            if (v73 > 1.0f) {
                v74 = 1.0f;
            }
            if (__builtin_expect(!!(0.0f > v73), 0)) {
                v74 = 0.0f;
            }
            v75 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 3, 3, 7, 7));
            v76 = (v74 + (v75 + -1.0f)) / v75;
            if (__builtin_expect(!!(((uint8_t)(v45 >> 96) & 0x20) != 0), 0)) {
                v77 = as_f32((uint32_t)v65) / *(float_u *)&g_149fd62e4;
                v78 = as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v77)), 0, 32)));
                v79 = as_f32((uint32_t)*(uint128_t *)local_108);
                v80 = f32_fma(v79, v78 - v76, v76);
                v56 = f32_fma(v79, v78 - v74, v74);
            } else {
                v80 = v76;
                v56 = v74;
            }
            if (a5 != 0) {
                v81 = *(float_u *)&g_149fd6240;
            } else {
                v81 = 1.0f;
            }
            v55 = v80 * *(float_u *)(g_149f361e0 + local_120) * v81;
            v20 = (uint64_t)g_149f361e0;
            v22 = __clobbered_r8;
        }
        v82 = v55 * v46;
        v83 = v82;
        if (v26) {
            ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v84);
            v85 = v_shuffle64x2(v47, v47, 1, 2);
            v86 = as_f32((uint32_t)v84) - f32_max_x86(as_f32((uint32_t)(v85 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v85));
            v87 = insert128(v84, as_u32(v86), 0, 32);
            if (__builtin_expect(!!(!(0.0f > v86)), 1)) {
                v22 = __clobbered_r8;
                v20 = __clobbered_rcx;
            } else {
                v88 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                v89 = as_f32((uint32_t)v88) / *(float_u *)&g_149fd62cc;
                v90 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(v89 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v89)), 0, 32));
                v83 = as_f32((uint32_t)v90) * v82;
                v22 = __clobbered_r8;
                v20 = __clobbered_rcx;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_149fd6236 == 1 && (v36->f0x1_8 & 8) != 0), 0)) {
            v91 = (as_f32((uint32_t)v52) - *(float_u *)&g_149fd62d4) / *(float_u *)&g_149fd62d8;
            v92 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v91 < as_f32((uint32_t)(insert128(v52, as_u32(v91), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)))), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v91)), 0, 32));
            v83 = f32_fma(-as_f32((uint32_t)v92), *(float_u *)&g_146be9004, 1.0f) * v83;
        }
        if (!(v83 > 0.0f)) {
            v2 = (uint32_t)(v45 >> 96);
            goto continue_b7;
        }
        v93 = *(float_u *)&g_149fd625c;
        if (local_139 == 0) {
            v94 = v93;
        } else {
            v94 = *(float_u *)&g_149fd6248;
        }
        if (a5 != 0) {
            v95 = *(float_u *)&g_149fd623c;
        } else {
            v95 = 1.0f;
        }
        if (local_139 == 0) {
            v96 = 0;
        } else {
            v96 = *(uint8_t *)&g_149fd6258;
        }
        if ((v96 & 1) == 0) {
            v97 = 1.0f;
        } else {
            v97 = as_f32(local_124);
        }
        v98 = *(uint128_t *)v44;
        v99 = *(float_u *)&g_149fd62dc;
        v100 = v_fsub32x4(v98, *(uint128_u *)a1);
        v101 = v_shuffle32x4(v_fmul32x4(v100, *(uint128_u *)((void *)a1 + 48)), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = (as_f32((uint32_t)v103) - v99) / (*(float_u *)&g_149fd62e0 - v99);
        v105 = v104;
        if (v104 > 1.0f) {
            v105 = 1.0f;
        }
        if (0.0f > v104) {
            v105 = 0.0f;
        }
        v106 = v105 * *(float_u *)(v44 + 44);
        v107 = v106;
        v108 = *(float_u *)&g_149fd6278;
        if (__builtin_expect(!!(v106 > v108), 0)) {
            v107 = v108;
        }
        v109 = *(float_u *)&g_149fd6274;
        if (__builtin_expect(!!(v109 > v106), 0)) {
            v107 = v109;
        }
        v110 = a1->f0x58_32;
        v111 = v95 * v94 * v97;
        v112 = v111;
        v113 = v111 * *(float_u *)(v44 + 32);
        v114 = v113;
        ((void (*)(FD_ANYARGS))sub_144da21a0)(v110,   &v115);
        if (local_139 == 0) {
            v112 = v93;
        }
        if (__builtin_expect(!!(v110 != 0), 1)) {
            if (v110 == 2) {
                v116 = v112 * *(float_u *)(v44 + 48);
                v117 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v118 = v116 * *(float_u *)&g_149fd62d0;
                v119 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (__builtin_expect(!!(v118 * v118 > as_f32((uint32_t)v120)), 0)) {
                    v121 = (f32_sqrt(as_f32((uint32_t)v120)) - v116) * v83 / f32_max_x86(0.01f, v118 - v116);
                    v83 = v121;
                    if (__builtin_expect(!!(0.0f >= v121), 0)) {
                        v20 = __clobbered_rcx;
                        v2 = v110;
                        goto continue_b7;
                    }
                }
            }
        } else if (local_139 == 0) {
            v122 = as_f32((uint32_t)v103) * f32_fma(0.0f * *(float_u *)local_108, a1->f0x4c_f32, 1.0f / (as_f32((uint32_t)v103) + f32_max_x86(0.0f, as_f32((uint32_t)v103))));
            v114 = v113 * v56 * v122;
        } else {
            v123 = as_f32((uint32_t)v103);
            v114 = v113 * v56 * v123;
        }
        if (local_139 != 0) {
            v124 = *(uint32_u *)g_149f361e0;
            if (v124 != 2) {
                if (v124 == 1) {
                    v83 = v83 / as_f32((uint32_t)v103);
                }
            } else {
                v83 = v83 / (as_f32((uint32_t)v103) * as_f32((uint32_t)v103));
            }
        }
        v125 = (uint32_t)(v98 >> 96);
        v126 = (v107 + as_f32((uint32_t)v115)) / as_f32((uint32_t)v103);
        v127 = f32_fma(-v126, v114, v114) * as_f32(local_134);
        v128 = v127;
        if (((uint32_t)(v98 >> 96) & 0x200) != 0) {
            v128 = v127 * *(float_u *)&g_146be8ff4;
            v83 = v83 * *(float_u *)&g_146be8ff8;
        } else if (((uint8_t)(v98 >> 96) & 0x10) != 0) {
            v128 = v127 * *(float_u *)&g_146be8ffc;
            v83 = v83 * *(float_u *)&g_146be9000;
        }
        if (*(uint8_t *)&g_149fd6232 != 1) {
            v129 = v83;
        } else {
            v130 = *(float_u *)&g_149fd6238;
            if (a5 == 0) {
                v129 = f32_min_x86(v130, v83);
            } else {
                if (*(uint8_t *)&g_149fd6235 != 0) {
                    v125 = v128 > 0.0f;
                } else {
                    v125 = 0;
                }
                v129 = f32_max_x86(0.0f, v83 - v130);
                if (v125 != 0) {
                    v131 = a1->f0x4c_f32;
                    v132 = as_f32((uint32_t)v103) * (v131 + v131) * *(float_u *)&g_149fd6244;
                    v133 = as_u32(v132);
                    if (v132 > v128) {
                        v129 = v128 * v128 * v129 / (v132 * v132);
                        v128 = as_f32(v133);
                    }
                }
            }
        }
        if (!(v128 > 0.0f)) {
            v134 = 0;
        } else {
            v134 = v129 > 0.0f;
        }
        if (v134 == 0) {
            v20 = __clobbered_rcx;
            v2 = v110;
            goto continue_b7;
        }
        v135 = (void *)local_130;
        v136 = a2 + ((int64_t)*(int32_u *)v135 << 5);
        *(float_u *)(v136 + 20) = v129;
        *(float_u *)(v136 + 16) = v128;
        *(uint128_t *)v136 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)), v100, v98);
        v137 = *(uint32_u *)v135;
        v20 = (int64_t)v137 << 5;
        v138 = (uint64_t)a2 + v20;
        v139 = v138 + 28;
        *(uint32_u *)v139 = 0;
        v140 = v36->f0x0_32;
        if (((uint8_t)v140 & 2) == 0) {
            v141 = v140;
        } else {
            if ((v140 & 0x100) != 0) {
                v22 = 1;
            } else {
                v22 = !(*(float_u *)&g_149fd6290 > 0.5f);
            }
            if (v22 != 0) {
                v141 = v140;
            } else {
                v142 = *(uint128_t *)v44;
                v143 = v_fsub32x4(*(uint128_t *)a1, v142);
                v144 = v_shuffle32x4(v_fmul32x4(v143, *(uint128_u *)(v44 + 16)), 0, 0, 1, 2, 7);
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7)));
                if (!(v146 > 0.0f)) {
                    v141 = (uint32_t)(v142 >> 96);
                } else {
                    v147 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
                    v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                    v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                    v150 = as_f32(rsqrtss((uint32_t)v149));
                    v151 = f32_fma(v146, v150 * -0.5f * f32_fma(v150, as_f32((uint32_t)v149) * v150, -3.0f), -as_f32(local_138)) * as_f32(local_128);
                    v152 = insert128(v149, as_u32(v151), 0, 32);
                    if (v151 > 1.0f) {
                        v152 = 0x3f800000;
                    }
                    v153 = as_f32((uint32_t)(~insert128(v149, (uint32_t)-(int32_t)(v151 < 0.0f), 0, 32) & v152));
                    v154 = v138 + 16;
                    *(float_u *)v154 = f32_fma(v153, *(float_u *)&g_149fd62ac, 1.0f - v153) * *(float_u *)v154;
                    *(float_u *)v139 = v153;
                    v141 = v36->f0x0_32;
                }
            }
        }
        *(uint8_t *)(v138 + 25) = v141 >> 7;
        v155 = (void *)local_130;
        *(uint16_u *)(v138 + 26) = v23;
        *(uint32_u *)v155 = v137 + 1;
        v2 = v110;
    continue_b7:
        v23 = v23 + 1;
        v21 = v21 + 80;
    } while (local_118 != v23);
    return;
}

int8_t sub_144da2150(void *a1, struct s_144da2150_1 *a2)
{
    uint128_t v1, v2, v3;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    return (v_fcmp_ugt32x4(0, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 1472), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 1488), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(a1 + 1504), *(uint128_u *)(a1 + 1520))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144da21a0(uint64_t a1)
{
    return;
}
