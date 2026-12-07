#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143809730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"
#include "americas/src/sub_story/game/scene/scene_144555bf0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

void sub_143809730(struct s_143809730_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v28, v32, v33, v81, v93,
        v99, v100, v101, v102, v103, v104, v106, v107, v110, v111, v112, v113, v114, v122, v127, v128,
        v129;
    struct s_143809730_32 *v2;
    struct s_143809730_33 *v3;
    void *v6, *v15, *v94, *v108, *v124;
    uint128_t v12, v16, v24, v40, v42, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v68, v69, v75, v76, v84, v85, v88, v90, v91, v92, v95, v97, v98, v105,
        v109, v121, v125, v126, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v146, v150, v151, v153, v154, v163, v164, v165, v166, v167, v168, v170, v171, v181,
        v183, v184, v185, v186, v187, v188, v189, v190, v192, v193, v194, v195, v196, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v213, v214, v219, v220;
    float v21, v26, v27, v29, v38, v39, v41, v43, v63, v64, v65, v66, v67, v79, v80, v86, v87, v96, v115,
        v117, v118, v119, v145, v148, v149, v152, v155, v156, v157, v158, v159, v160, v161, v162, v169,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v182, v208, v209, v210, v211, v212, v217,
        v218;
    struct s_144ec2da0_0 *v22;
    struct s_143809730_36 *v23;
    struct s_143809730_37 *v25;
    struct s_143809730_41 *v30, *v35, *v70, *v73, *v82;
    struct s_143809730_42 *v31, *v36, *v71, *v74, *v83;
    struct s_143809730_39 *v34;
    struct s_143809730_43 *v37;
    uint64_t v47, v72, v77, v78, v123;
    bool v89;
    struct s_143809730_50 *v116;
    struct s_143809730_51 *v120;
    struct s_143809730_56 *v144;
    struct s_143809730_57 *v147;
    struct s_143809730_58 *v191;
    struct s_143809730_59 *v197;
    struct s_145299ca0_0 *v215;
    struct s_143809730_60 *v216;
    uint64_t local_210;
    uint8_t local_208[96];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143809730_32 *)sub_144fe37f0(v1);
    v3 = (struct s_143809730_33 *)sub_144db7a10(v1);
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v2->f0x38_64;
    } else {
        v7 = v4 - 1;
        v8 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v6 = (void *)v2->f0x38_64;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v6 + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) == v8) {
                        v5 = v19 | (v14 << 4);
                        goto break_b9;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b9:
    v21 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 20) << 3)) + 92);
    if (!(v21 > 0.0f)) {
        return;
    }
    v22 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v23 = (struct s_143809730_36 *)sub_14515d910(v1);
    sub_144ec2da0(v22, local_208, 0xbe0320700000000);
    v24 = sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]);
    v25 = (struct s_143809730_37 *)sub_145504340(a1->f0x9c_32);
    v26 = v25->f0x94_f32;
    v27 = v25->f0x98_f32;
    v28 = v25->f0xa0_32;
    *(ptr_u *)&local_208[16] = v25;
    local_210 = (uint64_t)v22;
    sub_144ec2da0(v22, local_208, 0x67b210b400000000);
    v29 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
    if (v29 > 0.0f) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   == 0) {
            *(float_u *)(*(uint64_u *)&local_208[16] + 168) = v29;
        }
    }
    if (v28 == 0) {
        v30 = *(ptr_u *)v23->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v30->f0xa0_32, v30->f0x110_64, 0) == 0) {
            v31 = *(ptr_u *)(v23->f0x98_64 + 8);
            if ((uint8_t)sub_144fbcfc0(v31->f0xa0_32, v31->f0x110_64, 0) == 0) goto L_b40;
        }
        *(uint32_u *)(sub_145504340(a1->f0x9c_32) + 164) = 0;
    } else {
        v32 = *(uint32_u *)&g_14abbef40;
        v33 = v32 - v28;
        v34 = (struct s_143809730_39 *)sub_145504340(a1->f0x9c_32);
        v34->f0xa4_32 = v32 - v34->f0xa0_32;
        v35 = *(ptr_u *)v23->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v35->f0xa0_32, v35->f0x110_64, 0) == 0) {
            v36 = *(ptr_u *)(v23->f0x98_64 + 8);
            if ((uint8_t)sub_144fbcfc0(v36->f0xa0_32, v36->f0x110_64, 0) == 0) {
                v37 = (struct s_143809730_43 *)sub_144eb3750(a1->f0x9c_32);
                if (v37 == NULL) {
                    v38 = 1.0f;
                } else if ((uint8_t)sub_144da28f0(v37->f0x9c_32) == 0) {
                    v38 = 1.0f;
                } else {
                    sub_144ec2da0(local_210, local_208, 0xaec0682700000000);
                    if (!(as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4])) > 0.0f)) {
                        v38 = 1.0f;
                    } else {
                        sub_144ec2da0(local_210, local_208, 0xaec0682700000000);
                        v38 = 1.0f - as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                    }
                }
                if (v33 - 251 > 448) {
                    if (v33 - 151 > 98) goto L_b29;
                    v39 = as_f32((uint32_t)as_u128(atan2f(a1->f0x44_32, a1->f0x54_32))) - v27;
                    v40 = *(uint128_t *)((void *)a1 + 96);
                    v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v42 = fmodf(v41 + v39, 6.2831855f);
                    v43 = as_f32((uint32_t)v42) - v41;
                    v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), u128(0xc29d1463c29d1463, 0xc29d1463c29d1463), insert128(v42, as_u32(v43 * -25.0f), 0, 32));
                    sub_140577660(v3->f0x8_64);
                    v45 = (uint128_t)as_u32(as_f32((uint32_t)v44) * *(float_u *)&local_208[8]);
                    v46 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40);
                    v47 = (uint64_t)local_158;
                } else {
                    sub_144e40a00(v3, local_208);
                    if (!(*(float_u *)&local_208[8] > 0.0f)) goto L_b29;
                    v48 = *(uint128_t *)((void *)a1 + 80);
                    v49 = *(uint128_t *)((void *)a1 + 64);
                    v50 = v_fmul32x4(v48, v48);
                    v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = rsqrtps(v52);
                    v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
                    v55 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 96), 0);
                    v56 = v_select32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
                    v57 = a1->f0x58_32;
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = rcpps(v56);
                    v60 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v58);
                    v61 = rcpps(v60);
                    v62 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v63 = as_f32((uint32_t)v_select32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v60, v61, u128(0xbf800000bf800000, 0xbf800000bf800000)), v61, v_fneg32x4(v61)), v60));
                    v64 = v63 * v63;
                    v65 = v64 * v64;
                    v66 = f32_fma(v65 * v65 * v63, f32_fma(v64, f32_fma(v64, f32_fma(v64, f32_fma(v64, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v64 * v63, f32_fma(v64, f32_fma(v64, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v62 & (((uint32_t)v60 & 0x80000000) | 0x3fc90fdb)) + v63));
                    v67 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v58)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v66 + as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v66), 0, 32)))) - v26;
                    sub_140577660(v3->f0x8_64);
                    v68 = (uint128_t)as_u32(v67 * (v38 * -85.0f * *(float_u *)&local_208[4]));
                    v46 = v_fmul32x4(v49, v_shuffle32x4(v68, v68, 0, 0, 0, 0));
                    v47 = (uint64_t)local_168;
                }
                *(uint128_t *)v47 = v46;
                sub_1402c95e0(v3, v47);
            }
        }
    L_b29:
        sub_144e40a00(v3, &local_f8);
        v69 = local_f8;
        v70 = *(ptr_u *)v23->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v70->f0xa0_32, v70->f0x110_64, 0) == 0) {
            v71 = *(ptr_u *)(v23->f0x98_64 + 8);
            v72 = sub_144fbcfc0(v71->f0xa0_32, v71->f0x110_64, 0);
            if (v33 >= 401 && (uint8_t)v72 != 0) goto L_143809e4b;
        } else if (v33 >= 401) goto L_143809e4b;
        v73 = *(ptr_u *)v23->f0x98_64;
        if ((uint8_t)sub_144fbcfc0(v73->f0xa0_32, v73->f0x110_64, 0) != 0) goto L_b40;
        v74 = *(ptr_u *)(v23->f0x98_64 + 8);
        if ((uint8_t)sub_144fbcfc0(v74->f0xa0_32, v74->f0x110_64, 0) != 0) goto L_b40;
    L_143809e4b:
        v75 = v_fmul32x4(v69, v69);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if ((float)(int64_t)(uint64_t)v33 > as_f32((uint32_t)(insert128(v76, (uint32_t)-(int32_t)(as_f32((uint32_t)v76) < 20.0f), 0, 32) & insert128(0xc1480000, as_u32(f32_fma(as_f32((uint32_t)v76), -12.5f, 250.0f)), 0, 32)))) {
            v77 = local_210 + 252;
            *(uint8_t *)v77 = *(uint8_t *)v77 & 0xef;
        } else {
            sub_144e40a00(v3, local_208);
            if (0.0f > *(float_u *)&local_208[8]) {
                v78 = local_210 + 252;
                *(uint8_t *)v78 = *(uint8_t *)v78 & 0xef;
            }
        }
        sub_144e40a00(v3, local_208);
        if (0.0f > *(float_u *)&local_208[8]) {
            *(uint32_u *)(sub_145504340(a1->f0x9c_32) + 160) = 0;
        }
    }
L_b40:
    v79 = v3->f0x450_f32;
    v80 = *(float_u *)&g_14abbef4c;
    v81 = *(uint32_u *)(sub_145048680(a1->f0x9c_32) + 160);
    v82 = *(ptr_u *)v23->f0x98_64;
    if ((uint8_t)sub_144fbcfc0(v82->f0xa0_32, v82->f0x110_64, 0) == 0) {
        v83 = *(ptr_u *)(v23->f0x98_64 + 8);
        if ((uint8_t)sub_144fbcfc0(v83->f0xa0_32, v83->f0x110_64, 0) == 0) {
            if (!(as_f32((uint32_t)v24) > 0.0f)) {
                return;
            }
            if (v80 * 1.5f > v79) goto L_b46;
            return;
        }
    }
    if (!(as_f32((uint32_t)v24) > 0.0f)) {
        return;
    }
L_b46:
    if (v81 != 0) {
        return;
    }
    sub_144e40a00(v3, &local_108);
    v84 = local_108;
    v85 = v_fmul32x4(v84, v84);
    v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    v87 = as_f32(rsqrtss(as_u32(v86)));
    v88 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v86), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86), 0, 32);
    v89 = 1.0f > as_f32((uint32_t)v88);
    if (v89) {
        v90 = v88;
    } else {
        v90 = insert128(0xbe800000, as_u32(f32_fma(as_f32((uint32_t)v88), -0.25f, 1.25f)), 0, 32);
    }
    v91 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 1.0f), 0, 32), u128(0x3dccccc83dccccc8, 0x3dccccc83dccccc8), u128(0x3dccccd03dccccd0, 0x3dccccd03dccccd0));
    if (v89) {
        v92 = 0x3f4ccccd;
    } else {
        v92 = 0x3f666666;
    }
    v93 = v2->f0x30_32;
    v94 = (void *)v2->f0x38_64;
    v95 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
    v96 = f32_max_x86(as_f32((uint32_t)v95), as_f32((uint32_t)v90));
    v97 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v96) * as_f32((uint32_t)v91)), 0, 32);
    v98 = insert128(v95, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32);
    if (v93 == 0) {
        v99 = 0xffffffff;
    } else {
        v100 = v93 - 1;
        v101 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v102 = ((v101 >> 16) ^ v101) * 0x85ebca6b;
        v103 = ((v102 >> 13) ^ v102) * 0xc2b2ae35;
        v104 = (v103 >> 16) ^ v103;
        v105 = (uint8_t)v104 & 0x7f;
        v106 = v104 >> 7;
        for (;;) {
            v107 = v106 & v100;
            v108 = v94 + (uint64_t)v107 * 144;
            v109 = *(uint128_t *)v108;
            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v110 != 0) {
                v111 = (uint16_t)v110;
                do {
                    v112 = ctz32(v111);
                    if (*(uint32_u *)(v108 + ((uint64_t)v112 << 3) + 16) == v101) {
                        v99 = v112 | (v107 << 4);
                        goto break_b61;
                    }
                    v113 = (v111 - 1) & v111;
                    v111 = v113;
                } while (v111 != 0);
            }
            if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) {
                v99 = 0xffffffff;
                break;
            }
            v106 = v107 + 1;
        }
    }
break_b61:
    v114 = a1->f0x9c_32;
    v115 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v94 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 20) << 3)) + 92);
    v116 = (struct s_143809730_50 *)sub_144eb3750(v114);
    if (v116 == NULL) {
        v117 = 1.0f;
    } else if ((uint8_t)sub_144da28f0(v116->f0x9c_32) == 0) {
        v117 = 1.0f;
    } else {
        v117 = *(float_u *)&g_14a9add00 * 0.01f;
    }
    v118 = as_f32((uint32_t)v92) + as_f32((uint32_t)v_select32x4(v98, u128(0x8000000080000000, 0x8000000080000000), v97));
    v119 = v115 * (v117 * f32_fma(f32_max_x86(a1->f0x58_f32, 0.0f), -0.75f, 1.0f));
    v120 = (struct s_143809730_51 *)sub_144eb3750(v114);
    if (v120 != NULL) {
        if ((*(uint8_t *)(sub_144dd7540(v120->f0x9c_32) + 58) & 0x10) != 0) {
            v121 = ~insert128(v92, (uint32_t)-(int32_t)(v118 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v118)), 0, 32);
            v122 = *(uint32_u *)(sub_144eb3750(v114) + 156);
            v123 = sub_144dd7540(v122) + 58;
            *(uint8_t *)v123 = *(uint8_t *)v123 & 0xef;
            v124 = (void *)a1 + 80;
            v125 = *(uint128_t *)v124;
            v126 = *(uint128_t *)((void *)a1 + 64);
            v127 = a1->f0x44_32;
            v128 = a1->f0x48_32;
            v129 = a1->f0x9c_32;
            v130 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 1, 2, 4, 7), 0x3f800000));
            v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
            v134 = rsqrtps(v133);
            v135 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v133), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130), v126);
            v136 = *(uint128_t *)(*(uint64_u *)&local_208[16] + 112);
            v137 = v_shuffle32x4(v_fmul32x4(v135, v136), 0, 0, 1, 2, 7);
            v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
            v139 = v_fmuladd32x4(v_fneg32x4(v135), v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)), v136);
            v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
            v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
            v143 = rsqrtps(v142);
            *(uint128_t *)&local_208[32] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v142), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v139), u128(0x3f800000, 0x0));
            v144 = (struct s_143809730_56 *)sub_144eb3750(v129);
            if (v144 == NULL) {
                v145 = as_f32((uint32_t)v121);
                v146 = *(uint128_t *)&local_208[32];
            } else if ((uint8_t)sub_144da28f0(v144->f0x9c_32) == 0) {
                v145 = as_f32((uint32_t)v121);
                v146 = *(uint128_t *)&local_208[32];
            } else {
                v147 = (struct s_143809730_57 *)local_210;
                *(uint128_t *)&local_208[48] = v121;
                v148 = v147->f0x118_f32;
                if (!(f32_max_x86(as_f32(as_u32(v148) ^ 0x80000000), v148) > 1.1920929e-7f)) {
                    sub_144ec2da0(v147, local_208, 0xaec0682700000000);
                    v149 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                    if (!(f32_max_x86(as_f32(as_u32(v149) ^ 0x80000000), v149) > 1.1920929e-7f)) {
                        v145 = as_f32((uint32_t)*(uint128_t *)&local_208[48]);
                        v146 = *(uint128_t *)&local_208[32];
                        goto L_b80;
                    }
                    v148 = v147->f0x118_f32;
                }
                v147->f0xfc_8 = v147->f0xfc_8 | 0x10;
                *(uint32_u *)&local_208[28] = v128;
                v150 = v_shuffle32x4(v125, v125, 1, 1, 3, 3);
                v151 = v_shuffle64x2(v125, v125, 1, 2);
                v152 = v117 * -0.5f * v148;
                v153 = cosf(v152);
                *(uint32_u *)&local_208[24] = v127;
                v154 = sinf(v152);
                v155 = 1.0f - as_f32((uint32_t)v153);
                v156 = as_f32((uint32_t)v125) * v155;
                v157 = as_f32((uint32_t)v151) * as_f32((uint32_t)v154);
                v158 = as_f32((uint32_t)v150) * v156;
                v159 = as_f32((uint32_t)v151) * v156;
                v160 = as_f32((uint32_t)v150) * as_f32((uint32_t)v154);
                v161 = as_f32((uint32_t)v125) * as_f32((uint32_t)v154);
                v162 = v155 * (as_f32((uint32_t)v150) * as_f32((uint32_t)v151));
                v163 = v_shuffle32x4(v_shuffle32x4(insert128(v125, as_u32(f32_fma(v155, as_f32((uint32_t)v125) * as_f32((uint32_t)v125), as_f32((uint32_t)v153))), 0, 32), insert128(v150, as_u32(v158 + v157), 0, 32), 0, 4, 2, 3), insert128(v151, as_u32(v159 - v160), 0, 32), 0, 1, 4, 3);
                v164 = v_shuffle32x4(v_shuffle32x4(insert128(v150, as_u32(v158 - v157), 0, 32), insert128(v150, as_u32(f32_fma(v155, as_f32((uint32_t)v150) * as_f32((uint32_t)v150), as_f32((uint32_t)v153))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v162 + v161), 0, 32), 0, 1, 4, 3);
                v165 = v_fmul32x4(v163, 0);
                v166 = v_shuffle32x4(v_shuffle32x4(insert128(v151, as_u32(v159 + v160), 0, 32), insert128(0x3f800000, as_u32(v162 - v161), 0, 32), 0, 4, 2, 3), insert128(v151, as_u32(f32_fma(v155, as_f32((uint32_t)v151) * as_f32((uint32_t)v151), as_f32((uint32_t)v153))), 0, 32), 0, 1, 4, 3);
                v167 = v_fmuladd32x4(v166, 0, v_fmuladd32x4(v164, 0, v163));
                v168 = v_fmuladd32x4(v166, 0, v_fadd32x4(v164, v165));
                *(uint128_t *)&local_208[80] = v_fadd32x4(v_fmuladd32x4(v164, 0, v165), v166);
                sub_144ec2da0(v147, local_208, 0xaec0682700000000);
                v169 = v117 * 0.5f * as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_208, *(uint32_u *)&local_208[4]));
                v170 = cosf(v169);
                v171 = sinf(v169);
                v172 = *(float_u *)&local_208[24];
                v173 = *(float_u *)&local_208[28];
                *(uint128_t *)&local_208[64] = v126;
                v174 = 1.0f - as_f32((uint32_t)v170);
                v175 = as_f32((uint32_t)v126) * v174;
                v176 = v173 * as_f32((uint32_t)v171);
                v177 = v172 * v175;
                v178 = v173 * v175;
                v179 = v172 * as_f32((uint32_t)v171);
                v180 = as_f32((uint32_t)v171) * *(float_u *)&local_208[64];
                v181 = *(uint128_t *)&local_208[32];
                v182 = v173 * v172 * v174;
                v183 = v_shuffle32x4(v_shuffle32x4(insert128(v126, as_u32(f32_fma(v174, as_f32((uint32_t)v126) * as_f32((uint32_t)v126), as_f32((uint32_t)v170))), 0, 32), (uint128_t)as_u32(v177 + v176), 0, 4, 2, 3), (uint128_t)as_u32(v178 - v179), 0, 1, 4, 3);
                v184 = *(uint128_t *)&local_208[80];
                v185 = (uint32_t)v167;
                v186 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v177 - v176), (uint128_t)as_u32(f32_fma(v174, v172 * v172, as_f32((uint32_t)v170))), 0, 4, 2, 3), (uint128_t)as_u32(v182 + v180), 0, 1, 4, 3);
                v187 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v178 + v179), (uint128_t)as_u32(v182 - v180), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v174, v173 * v173, as_f32((uint32_t)v170))), 0, 1, 4, 3);
                v188 = (uint32_t)v168;
                v189 = (uint32_t)v184;
                v190 = (uint32_t)v181;
                v145 = as_f32((uint32_t)*(uint128_t *)&local_208[48]);
                v146 = v_fmuladd32x4(v_fmuladd32x4(v187, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v183))), v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v187, v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v183))), v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v_fmuladd32x4(v187, v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_fmuladd32x4(v186, v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v183))), v_shuffle32x4(v190, v190, 0, 0, 0, 0))));
            }
        L_b80:
            v191 = (struct s_143809730_58 *)sub_145504340(a1->f0x9c_32);
            v192 = *(uint128_t *)v124;
            v193 = a1->f0x58_32;
            v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
            v195 = atan2f(a1->f0x44_32, a1->f0x54_32);
            v196 = v_fmul32x4(v192, v192);
            v197 = *(ptr_u *)&local_208[16];
            v198 = (uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
            v199 = v_shuffle32x4(v198, v198, 0, 0, 0, 0);
            v200 = rsqrtps(v199);
            v201 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199);
            v202 = v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 96), 0);
            v203 = v_select32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), v201 ^ u128(0x8000000080000000, 0x8000000080000000), v201);
            v204 = rcpps(v203);
            v205 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), v204, v204), v194);
            v206 = rcpps(v205);
            v207 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v205 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v208 = as_f32((uint32_t)v_select32x4(v207, v_fmuladd32x4(v_fmuladd32x4(v205, v206, u128(0xbf800000bf800000, 0xbf800000bf800000)), v206, v_fneg32x4(v206)), v205));
            v209 = v208 * v208;
            v210 = v209 * v209;
            v211 = f32_fma(v210 * v210 * v208, f32_fma(v209, f32_fma(v209, f32_fma(v209, f32_fma(v209, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v209 * v208, f32_fma(v209, f32_fma(v209, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v207 & (((uint32_t)v205 & 0x80000000) | 0x3fc90fdb)) + v208));
            v191->f0x94_32 = v_select32x4(insert128(v201, (uint32_t)-(int32_t)(as_f32((uint32_t)v201) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v194)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v203, (uint32_t)-(int32_t)(as_f32((uint32_t)v203) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v211 + as_f32((uint32_t)v_select32x4(insert128(v194, (uint32_t)-(int32_t)(as_f32((uint32_t)v194) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v211), 0, 32)));
            v191->f0x98_32 = v195;
            v212 = v119 * v145 * v197->f0xa8_f32;
            v197->f0xa8_32 = 0;
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v3->f0x8_64,   &v213);
            v214 = (uint128_t)as_u32(v212 * as_f32((uint32_t)v213));
            local_118 = v_fmul32x4(v146, v_shuffle32x4(v214, v214, 0, 0, 0, 0));
            local_178 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_178, &local_138);
            local_128 = v_fmuladd32x4(v125, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), local_138);
            sub_141ae3400(v3->f0x8_64, &local_128, &local_118);
            sub_144555bf0(a1, v212);
            *(uint32_u *)local_1a0 = 0;
            sub_144ec2e30(local_1a0, 0.0f);
            local_188 = *(uint64_u *)local_1a0;
            v215 = (struct s_145299ca0_0 *)local_210;
            sub_145299a50(v215, 0xbe0320700000000, &local_188, 0, 0);
            *(uint32_u *)local_1a8 = 0;
            sub_144ec2e30(local_1a8, 0.0f);
            local_198 = *(uint64_u *)local_1a8;
            sub_145299a50(v215, 0x67b210b400000000, &local_198, 0, 0);
            v216 = (struct s_143809730_60 *)sub_145504340(a1->f0x9c_32);
            v216->f0xa0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    v217 = as_f32((uint32_t)(~insert128(v92, (uint32_t)-(int32_t)(v118 < 0.0f), 0, 32) & insert128(0x3f933333, as_u32(f32_min_x86(1.15f, v118)), 0, 32)));
    if (!(0.15f > v217)) {
        if (1.0f > v217) {
            v218 = 1.0f;
        } else {
            v218 = f32_fma(v217, -6.6666665f, 7.6666665f);
        }
    } else {
        v218 = v217 * 6.6666665f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v114) + 8),   &v219);
    v220 = (uint128_t)as_u32(v119 * -1.5f * (v218 * as_f32((uint32_t)v219)));
    local_148 = v_shuffle32x4(v220, v220, -1, -1, 4, -1);
    sub_14084f010(v3->f0x8_64, &local_148);
    return;
}
