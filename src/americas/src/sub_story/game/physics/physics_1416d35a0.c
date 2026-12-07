#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d35a0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002d2d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5eae0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2b30.h"

uint64_t sub_1416d35a0(struct s_1416d35a0_0 *a1, void *a2, struct s_1416d35a0_2 *a3)
{
    float v1, v4, v6, v13, v14, v15, v16, v17, v40, v41, v42, v43, v44, v46, v54, v129, v143, v145, v146,
        v154, v155, v159, v164;
    struct s_1416d35a0_32 *v2;
    uint8_t v3, v127, v130, v131, v148, v153;
    uint32_t v5, v8, v20;
    uint128_t v7, v10, v12, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v45, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v123, v124, v125, v128, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v144, v147;
    void *v9, *v21, *v122;
    struct s_1416d35a0_34 *v11;
    bool v23, v132;
    struct s_1416d35a0_36 *v89, *v107, *v151;
    struct s_1416d35a0_35 *v126;
    uint64_t v149, v150, v152, v157, v160, v161, v162;
    struct s_1416d35a0_37 *v156;
    struct s_1416d35a0_33 *v158;
    int32_t v163;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = as_f32((uint32_t)*(uint128_t *)a2);
    v2 = (struct s_1416d35a0_32 *)a1->f0x60_64;
    v3 = a1->f0xb4_8;
    if ((v3 & 0x30) != 0) {
        v4 = f32_min_x86(a1->f0x94_f32, f32_fma(v1, a1->f0x2c_f32, f32_max_x86(0.001f, a1->f0x1c_f32)));
    } else {
        v5 = v2->f0xc4_32;
        if (v5 - 6 > 4) {
            v6 = v2->f0xd0_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v5, v2->f0xd4_32,   &v7);
            v4 = as_f32((uint32_t)v7) * v6;
        } else {
            v4 = v2->f0xd8_f32;
        }
    }
    v8 = a1->f0x78_32;
    v9 = (void *)a1 + 16;
    v10 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    if (v8 != 0) {
        v11 = (struct s_1416d35a0_34 *)sub_1410cc6e0(v8);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = v1 * v11->f0x0_f32;
            v14 = a1->f0x9c_f32;
            v15 = a1->f0x94_f32;
            v16 = a1->f0x3c_f32;
            v17 = f32_min_x86(v13 + v14, v15);
            a1->f0x9c_f32 = v17;
            v18 = (uint128_t)as_u32(v17 - v14);
            v12 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            if (v16 > v11->f0x4_f32) {
                a1->f0x1c_f32 = f32_min_x86(v13 + a1->f0x1c_f32, v15);
            }
        }
    } else {
        v19 = a1->f0x1c_32;
        *(uint128_t *)v9 = v_shuffle32x4(v10, *(uint128_u *)v9, 4, 5, 6, 3);
        v12 = v_fsub32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    }
    if ((v3 & 0x20) != 0) {
        if ((v_fcmp_uge32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1415ad400(a1);
            v2 = (struct s_1416d35a0_32 *)a1->f0x60_64;
        }
        v20 = v2->f0xc4_32;
        if (v20 == 11 || (v20 == 5 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v2 + 48))) & 7) != 0)) {
            sub_141b5eae0(v9);
        } else {
            if ((a1->f0xb4_8 & 0x10) == 0) {
                a1->f0x94_f32 = v4;
            }
            v21 = (void *)a1 + 48;
            *(uint128_t *)v21 = v_shuffle32x4(v10, *(uint128_u *)v21, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v10, *(uint128_u *)((void *)a1 + 32), 0, 1, 2, 7);
            *(uint128_t *)((void *)a1 + 32) = v22;
        }
    } else if ((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = (v3 & 0x10) == 0;
        if (v23) {
            v24 = *(uint128_t *)((void *)v2 + 384);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v28 = *(uint128_t *)((void *)v2 + 128);
                v29 = v2->f0x8c_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = v_fadd32x4(v28, v28);
                v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                v33 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v36 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v30)), v_fmuladd32x4(v_fneg32x4(v30), v35, v_fmul32x4(v32, v31)), 0, 5, 2, 3), 4, 5, 2, 3);
                v37 = rsqrtps(v27);
                v38 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, v24), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v41 = as_f32(as_u32(v40) & 0x7fffffff);
                v42 = v40 * v40;
                v43 = 1.0f - v41;
                v44 = as_f32(rsqrtss(as_u32(v43)));
                v45 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32);
                v46 = as_f32((uint32_t)sub_144e8f130(insert128(v45, as_u32(f32_fma(f32_fma(f32_fma(v41, f32_fma(v41, f32_fma(v41, 0.0012624911f, -0.00667009f), 0.017088126f), -0.03089188f), v42 * v42, f32_fma(v41, f32_fma(v41, f32_fma(v41, 0.050174303f, -0.08897899f), 0.2145988f), -1.5707963f)), as_f32((uint32_t)v45), 1.5707964f)), 0, 32), 0.017453292f * *(float_u *)&g_14abb3308, 0.017453292f * *(float_u *)&g_14abb330c));
                if (v46 >= 1.0f) {
                    v24 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_238 = v24;
                local_248 = *(uint128_t *)((void *)v2 + 32);
                local_1e8 = v36;
                sub_1454f4db0(local_118, &local_248, &local_1e8, &local_238);
                v47 = v_fmul32x4(v12, *(uint128_u *)&local_118[16]);
                v48 = *(uint32_u *)&g_14abb3310;
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                local_138 = *(uint128_t *)local_118;
                local_148 = v47;
                local_1f8 = v49;
                sub_14590bf70(&local_128, &local_148, &local_138, &local_1f8);
                v50 = *(uint128_t *)local_118;
                v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_178 = v47;
                local_168 = v50;
                local_208 = v51;
                sub_14590bf70(&local_158, &local_178, &local_168, &local_208);
                v52 = *(uint128_t *)&local_118[32];
                local_1a8 = v47;
                local_198 = v52;
                local_218 = v49;
                sub_14590bf70(&local_188, &local_1a8, &local_198, &local_218);
                v53 = *(uint128_t *)&local_118[32];
                local_1d8 = v47;
                local_1c8 = v53;
                local_228 = v51;
                sub_14590bf70(&local_1b8, &local_1d8, &local_1c8, &local_228);
                v54 = *(float_u *)&g_14abb3300;
                v55 = local_128;
                v56 = v_fmul32x4(v47, v47);
                v57 = v_fcmp_uge32x4(v47, 0);
                v58 = v_fmul32x4(v55, v55);
                v59 = v_fcmp_uge32x4(v55, 0);
                v60 = (uint128_t)as_u32(f32_fma(v54 - *(float_u *)&g_14abb3304, v46, -v54));
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = local_158;
                v63 = v_fmul32x4(v61, v47);
                v64 = v_fmul32x4(v61, v55);
                v65 = v_fmul32x4(v61, v62);
                v66 = v_fmul32x4(v61, v62 ^ u128(0x8000000080000000, 0x8000000080000000));
                v67 = v_fcmp_uge32x4(v66, 0);
                v68 = v_fmul32x4(v66, v66);
                v69 = local_188;
                v70 = v_fmul32x4(v69, v69);
                v71 = v_fcmp_uge32x4(v69, 0);
                v72 = v_fmul32x4(v61, v69);
                v73 = local_1b8;
                v74 = v_fmul32x4(v73, v73);
                v75 = v_fcmp_uge32x4(v73, 0);
                v76 = v_fmul32x4(v61, v73);
                v77 = v_fmul32x4(v76, v76);
                v78 = v_fcmp_uge32x4(v63, 0);
                v79 = v_fmul32x4(v63, v63);
                v80 = v_fcmp_uge32x4(v64, 0);
                v81 = v_fmul32x4(v64, v64);
                v82 = v_fcmp_uge32x4(v65, 0);
                v83 = v_fmul32x4(v65, v65);
                v84 = v_fcmp_uge32x4(v72, 0);
                v85 = v_fmul32x4(v72, v72);
                v86 = v_fcmp_uge32x4(v76, 0);
                v87 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v67 & v68, v_fadd32x4(v75 & v74, v_fadd32x4(v_fadd32x4(v59 & v58, v71 & v70), v57 & v56))), v_fadd32x4(v78 & v79, v80 & v81)), v_fadd32x4(v_fadd32x4(v82 & v83, v84 & v85), v86 & v77));
                v88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(~v78 & v79, ~v80 & v81), v_fadd32x4(~v67 & v68, v_fadd32x4(~v75 & v74, v_fadd32x4(v_fadd32x4(~v71 & v70, ~v59 & v58), ~v57 & v56)))), v_fadd32x4(v_fadd32x4(~v84 & v85, ~v82 & v83), ~v86 & v77));
                goto L_b30;
            }
            v89 = (struct s_1416d35a0_36 *)a3->f0x8_64;
            v90 = v89->f0x1c_32;
            v91 = v89->f0x20_32;
        } else {
            v90 = 0x3f800000;
            v91 = 0x3f800000;
        }
        v92 = v_shuffle32x4(v91, insert128(v90, as_u32(as_f32((uint32_t)v90) * as_f32((uint32_t)v12)), 0, 32), -1, -1, 4, -1);
        v93 = v_fcmp_uge32x4(v92, 0);
        v94 = v_fmul32x4(v92, v92);
        v95 = insert128(v91, as_u32(as_f32((uint32_t)v91) * as_f32((uint32_t)v12 ^ 0x80000000)), 0, 32);
        v96 = pshufb(v12, u128(0x706050480808080, 0x302010003020100));
        v97 = v_shuffle32x4(v95, v95, -1, -1, 4, -1);
        v98 = v_fcmp_uge32x4(v97, 0);
        v99 = v_fmul32x4(v97, v97);
        v100 = v_fmul32x4(v96, v96);
        v101 = v_fcmp_uge32x4(v96, 0);
        v102 = v_fcmp_uge32x4(0, v96);
        v103 = *(uint128_t *)((void *)a1 + 64);
        v104 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(~v101 & v100, ~v102 & v100), ~v93 & v94), ~v98 & v99), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103, 4, 5, 2, 3));
        v105 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v100 & v102, v100 & v101), v93 & v94), v98 & v99), v_shuffle64x2(v103, u128(0x3f8000003f800000, 0x3f8000003f800000), 1, 3));
        if (v23) {
            if (*(float_u *)(a3->f0x8_64 + 64) > 0.0f) {
                *(v256_u *)local_118 = *(v256_t *)&g_14615aee0;
                *(uint32_u *)&local_118[32] = 0x3f800000;
                *(uint128_t *)&local_118[48] = 0;
                local_248 = *(uint128_t *)v9;
                sub_144e8f840(&local_238, &local_248, 7, local_118);
                v106 = local_238;
                v107 = (struct s_1416d35a0_36 *)a3->f0x8_64;
                v108 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = rsqrtps(v110);
                v112 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v110, v_fmul32x4(v111, v111)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111);
                v113 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v110)), 0, 32) & insert128(v112, as_u32(as_f32((uint32_t)v112) * as_f32((uint32_t)v110)), 0, 32), v107->f0x38_32, v107->f0x3c_32);
                v114 = (uint128_t)as_u32(as_f32((uint32_t)v113) * v107->f0x40_f32);
                v115 = v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmul32x4(v12, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v110) & v_fmul32x4(v112, v106)));
                v116 = v_fcmp_uge32x4(v115, 0);
                v117 = v_fmul32x4(v115, v115);
                v104 = v_fadd32x4(v104, ~v116 & v117);
                v105 = v_fadd32x4(v116 & v117, v105);
            }
        }
        v118 = v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x8c_64)));
        v119 = v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a1->f0x88_64)));
        v87 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)), v105);
        v88 = v_fmul32x4(v104, v_fmul32x4(v_shuffle32x4(v118, v118, 3, 2, 5, 4), u128(0x3b8080813b808081, 0x3b8080813b808081)));
    L_b30:
        v120 = rsqrtps(v87);
        v121 = rsqrtps(v88);
        v122 = (void *)a1 + 48;
        v123 = *(uint128_t *)v122;
        v124 = *(uint128_t *)((void *)a1 + 32);
        *(uint128_t *)v122 = v_shuffle32x4(v_fadd32x4(v_fcmp_uge32x4(v88, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v88), v123), v123, 0, 1, 2, 7);
        v125 = v_shuffle32x4(v_fadd32x4(v_fcmp_uge32x4(v87, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v87), v124), v124, 0, 1, 2, 7);
        *(uint128_t *)((void *)a1 + 32) = v125;
    }
    v126 = (struct s_1416d35a0_35 *)sub_1416d4220(a1);
    v127 = a1->f0xb4_8;
    if ((v127 & 0x10) == 0) {
        v128 = *(uint128_t *)a2;
        if ((v127 & 0x20) == 0 || a1->f0x60_64 == 0) {
            v129 = a1->f0x3c_f32;
            v130 = v127 & 4;
            v131 = v130;
            v132 = v130 != 0;
            if (v132) {
                if (a1->f0x78_32 != 0) {
                    v126 = (struct s_1416d35a0_35 *)a3->f0x18_64;
                    if (v126 == NULL || !(v129 > v126->f0x4_f32)) {
                        return (uint64_t)v126;
                    }
                    if (!(a1->f0xac_f32 > 0.0f)) {
                        return (uint64_t)v126;
                    }
                    a1->f0x100_8 = a1->f0x100_8 | 0x10;
                    return (uint64_t)v126;
                }
                v133 = a1->f0x1c_32;
                v134 = a1->f0x10c_32;
                v135 = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v133, v133, 0, 0, 0, 0));
                v136 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                v137 = *(uint128_t *)v9;
            } else {
                v138 = a1->f0x2c_32;
                v136 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
                if ((a1->f0xb5_8 & 1) == 0) {
                    v139 = sub_1452155b0();
                    v140 = (uint128_t)as_u32(as_f32((uint32_t)v139) * *(float_u *)&g_1499a3bbc);
                    v136 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0)), v136, v136);
                }
                v141 = a1->f0x1c_32;
                v142 = a1->f0x98_32;
                v135 = v_fsub32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v141, v141, 0, 0, 0, 0)), v_shuffle32x4(v142, v142, 0, 0, 0, 0));
                v137 = *(uint128_t *)v9;
            }
            v143 = a1->f0x90_f32;
            if (as_f32((uint32_t)v135) >= v143) {
                if (!v132) {
                    v144 = *(uint32_u *)&g_14abb32f4;
                    v136 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v136, v136);
                }
                v145 = *(float_u *)&g_14abb32fc;
                v146 = *(float_u *)&g_14abb32f8;
                v147 = v_fmin_x86_32x4(v_fmuladd32x4(v136, v128, v_shuffle32x4((uint128_t)as_u32(v143), (uint128_t)as_u32(v143), 0, 0, 0, 0)), v135);
                a1->f0x90_32 = v147;
                if ((v_fcmp_une32x4(v147, v135) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_une32x4(v147, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v137, v137, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v148 = a1->f0x110_8;
                        if ((v148 & 2) != 0) {
                            v149 = sub_145aa2b30(a1);
                            v150 = (v149 & 0xffffffffffffff00) | a1->f0x110_8;
                        } else {
                            v150 = ((uint64_t)v126 & 0xffffffffffffff00) | v148;
                        }
                        v151 = (struct s_1416d35a0_36 *)a3->f0x8_64;
                        v152 = a1->f0x80_64;
                        v153 = (uint8_t)v150 | 4;
                        v126 = (struct s_1416d35a0_35 *)((v150 & 0xffffffffffffff00) | v153);
                        v154 = v151->f0x44_f32;
                        v155 = v151->f0x48_f32;
                        v156 = (struct s_1416d35a0_37 *)a1->f0xc0_64;
                        v157 = (uint64_t)(uint32_t)v152 * 0x5cdcfaa7 + (v152 >> 32);
                        a1->f0x80_64 = v157;
                        a1->f0xa0_f32 = f32_fma((float)(int32_t)((uint32_t)v157 & 0x7fffff), (v155 - v154) * 1.1920929e-7f, v154);
                        a1->f0x110_8 = v153;
                        if (v156 != NULL) {
                            v156->f0x38_32 = v156->f0x38_32 + 1;
                        }
                        a1->f0x100_8 = a1->f0x100_8 | 0xe;
                        v131 = a1->f0xb4_8 & 4;
                    } else if (v129 >= a1->f0xa4_f32) {
                        v158 = (struct s_1416d35a0_33 *)a3->f0x10_64;
                        v159 = v158->f0x0_f32;
                        v160 = a1->f0x80_64;
                        v161 = (uint64_t)(uint32_t)v160 * 0x5cdcfaa7 + (v160 >> 32);
                        v162 = (uint64_t)(uint32_t)v161 * 0x5cdcfaa7 + (v161 >> 32);
                        a1->f0x98_f32 = f32_fma((float)(int32_t)((uint32_t)v161 & 0x7fffff), (v158->f0x4_f32 - v159) * 1.1920929e-7f, v159);
                        a1->f0x80_64 = v162;
                        v163 = (uint32_t)v162 & 0x7fffff;
                        a1->f0xa4_f32 = f32_fma((float)v163, (v145 - v146) * 1.1920929e-7f, v146 + v129);
                        v126 = (struct s_1416d35a0_35 *)(uint64_t)(uint32_t)v163;
                    }
                }
            }
            if (v131 == 0) {
                return (uint64_t)v126;
            }
            v126 = (struct s_1416d35a0_35 *)a1->f0x60_64;
            if (v126 == NULL) {
                return (uint64_t)v126;
            }
            v164 = (as_f32((uint32_t)v135) - a1->f0x90_f32) / a1->f0x98_f32;
            *(uint32_u *)((void *)v126 + 208) = ~insert128(v135, (uint32_t)-(int32_t)(v164 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v164)), 0, 32);
            return (uint64_t)v126;
        }
    }
    if ((v127 & 0x90) != 16) {
        return (uint64_t)v126;
    }
    a1->f0x90_f32 = f32_max_x86(0.001f, a1->f0x1c_f32);
    return (uint64_t)v126;
}
