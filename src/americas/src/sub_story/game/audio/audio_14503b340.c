#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075220.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_140180ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180d00.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143295b30.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1950.h"
#include "americas/src/sub_story/game/audio/audio_144ee28e0.h"
#include "americas/src/sub_story/game/network/network_145d42650.h"

void sub_14503b340(void *a1, struct s_14503b340_1 *a2)
{
    void *v1, *v5, *v22, *v29, *v32, *v52, *v77, *v78, *v80, *v81, *v109, *v110, *v124, *v125, *v155,
        *v158, *v166, *v167, *v168, *v175, *v177, *v197, *v199, *v205, *v213, *v222, *v226, *v233, *v235,
        *v238, *v241, *v242, *v249, *v250, *v253, *v255, *v256, *v260, *v262, *v264, *v268, *v269, *v273;
    struct s_14503b340_32 *v2;
    uint64_t v3, v4, v10, v15, v23, v24, v37, v40, v47, v48, v50, v53, v54, v61, v74, v75, v76, v108,
        v117, v119, v128, v132, v139, v142, v146, v147, v148, v149, v165, v169, v170, v178, v179, v184,
        v188, v196, v198, v206, v207, v208, v209, v211, v212, v217, v221, v228, v229, v231, v232, v234,
        v236, v237, v240, v245, v246, v247, v248, v257, v258, v259, v261, v267, v271, v274;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v16, v17, v18, v20, v26, v30, v58, v87, v152, v156, v200,
        v218;
    uint32_t v11, v21, v25, v27, v28, v31, v33, v34, v35, v39, v41, v42, v46, v49, v60, v62, v63, v65,
        v67, v68, v82, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v111, v112, v113, v114, v116, v126, v130, v131, v133, v134, v135, v136, v137, v138,
        v140, v141, v143, v145, v150, v151, v153, v154, v157, v159, v160, v161, v162, v163, v164, v171,
        v172, v173, v174, v176, v183, v189, v190, v191, v192, v193, v194, v195, v201, v202, v203, v204,
        v210, v219, v220, v227, v230, v239, v244, v252, v254, v263, v265, v266, v270;
    v256_t v19, v120, v121, v122, v123, v180, v181, v182, v185, v186, v187, v214, v215, v216, v223, v224,
        v225;
    struct s_14503b340_37 *v36;
    struct s_144e93bd0_2 *v38;
    uint8_t v43, v64, v66, v243, v272;
    struct s_14503b340_33 *v44;
    float v45, v56, v57, v59, v71, v72, v73, v84, v85, v86, v88;
    uint16_t v51, v79, v98;
    struct s_14503b340_34 *v55;
    int32_t v69, v70;
    struct s_14503b340_38 *v83;
    int64_t v89;
    struct s_14503b340_39 *v115;
    struct s_14503b340_40 *v118;
    struct s_14503b340_42 *v127;
    struct s_14503b340_43 *v129;
    struct s_14503b340_44 *v144;
    struct s_144ee1870_0 *v251;
    uint8_t local_368[8];
    uint8_t local_360;
    uint8_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint8_t local_340;
    uint8_t local_338;
    uint8_t local_330;
    uint8_t local_328;
    uint8_t local_312;
    uint8_t local_311;
    uint64_t local_310;
    uint8_t local_308[8];
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2e0[112];
    uint8_t local_270[8];
    uint8_t local_268[64];
    uint8_t local_228[116];
    uint8_t local_1a8[192];
    uint8_t local_e8[64];

    local_2e8 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_14503cc20() == 0), 0)) {
        return;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_14503b340_32 *)VCALL(v1, 37)(v1);
    if (v2->f0x384_32 != 0 || v2->f0x388_32 != 0) {
        v3 = VCALL(v1, 37)(v1);
        *(uint64_u *)local_2e0 = v3;
        local_310 = (uint64_t)v2;
        v4 = sub_14503ccc0(v2);
        v5 = *(ptr_u *)v1;
        local_312 = v4;
        local_2f8 = (uint64_t)v1;
        VTCALL(v5, 22)(v1, local_e8);
        v6 = *(uint128_t *)&local_e8[48];
        v7 = *(uint128_t *)&g_14840d8c0;
        *(uint128_t *)&local_1a8[176] = v_sub16x8(v6, v7);
        v8 = v_shuffle32x4(v_fsub32x4(v6, v7), *(uint128_u *)&local_1a8[176], 0, 1, 2, 7);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        v11 = *(uint32_u *)(g_14840d870 + v10);
        v12 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fround_rtz32x4(v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13)));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        *(uint128_t *)&local_e8[48] = v16;
        v17 = *(uint128_t *)&local_e8[16];
        v18 = v_fadd32x4(v_shuffle32x4(v17, v_shuffle32x4(v17, *(uint128_u *)&local_e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = *(v256_u *)&local_e8[16];
        *(v256_u *)local_268 = *(v256_u *)local_e8;
        *(v256_u *)&local_268[16] = v19;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_268[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v16);
        *(uint128_t *)local_268 = v_fmul32x4(v18, *(uint128_u *)local_268);
        *(uint128_t *)&local_268[16] = v_fmul32x4(v18, *(uint128_u *)&local_268[16]);
        *(uint128_t *)&local_268[32] = v_fmul32x4(v18, *(uint128_u *)&local_268[32]);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v21 = v11 - 1;
            v22 = *(ptr_u *)(g_14840d878 + v10);
            v23 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = (v24 >> 33) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & v21;
                v29 = v22 + (uint64_t)v28 * 1936;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v31 != 0), 0)) {
                    v32 = v29 + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint64_u *)(v32 + (uint64_t)v34 * 120) != v3) goto continue_14503b8d2;
                        v35 = (v28 << 4) | v34;
                        if (v35 == -1) goto break_b8;
                        v36 = (struct s_14503b340_37 *)local_2e8;
                        v37 = (uint64_t)(v34 & 0xf) * 120 + ((uint64_t)v22 + (uint64_t)(v35 >> 4) * 1936);
                        v38 = (struct s_144e93bd0_2 *)(v37 + 24);
                        v39 = *(uint32_u *)(v37 + 40);
                        v40 = sub_140180ce0(v36->f0x40d_8, local_312);
                        v41 = *(uint16_u *)(v37 + 26);
                        local_350 = v39;
                        local_360 = v40;
                        local_348 = 0;
                        local_358 = 1;
                        local_328 = 0;
                        local_330 = 0;
                        local_338 = 0;
                        local_340 = 0;
                        *(uint32_u *)local_368 = v41;
                        sub_144e93bd0(v36, a2, v38, local_268, *(uint64_u *)local_368, local_360, local_358, local_350, local_348, local_340, local_338, local_330, local_328);
                        return;
                    continue_14503b8d2:
                        v42 = (v33 - 1) & v33;
                        v33 = v42;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        }
    break_b8:
        v43 = *(uint8_t *)&g_1484207d8;
        v44 = (struct s_14503b340_33 *)local_310;
        *(ptr_u *)&local_2e0[16] = a2;
        if (*(uint32_u *)&g_14840d8ec >= (v43 != 0 ? (uint32_t)1024 : 384)) {
            return;
        }
        if (local_312 != 0 && *(uint8_t *)(local_2e8 + 1037) == 1) {
            v45 = 43690.0f;
        } else {
            v45 = 65535.0f;
        }
        v46 = v44->f0x1c_32;
        *(uint64_u *)local_300 = v46;
        if (v46 == 0) {
            return;
        }
        v47 = 0;
        v48 = 0;
        v49 = 0;
        do {
            if (!((*(uint32_u *)((void *)v44 + ((uint64_t)((uint32_t)v47 >> 5) << 2) + 900) >> ((uint32_t)v47 & 0x1f)) & 1)) goto continue_b12;
            v50 = v44->f0xe0_64 + (v47 << 4);
            v51 = *(uint16_u *)(v50 + 8);
            if (v51 == 0) goto continue_b12;
            v52 = *(ptr_u *)v50;
            v53 = (uint32_t)v51 << 2;
            v54 = 0;
            do {
                v55 = (struct s_14503b340_34 *)sub_14503cb20(*(uint32_u *)(v52 + v54));
                if (v55 == NULL || v55->f0xe1_8 == 0) goto continue_b23;
                v56 = v55->f0x54_f32 / v55->f0x4c_f32;
                v57 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v56 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v56)), 0, 32))) * (float)(int64_t)(uint64_t)v55->f0x74_32;
                if (!(v57 > 1e-6f)) {
                    v58 = 0;
                } else {
                    v59 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v57))));
                    v58 = exp2f(v59);
                }
                v60 = f32_to_i64_trunc(as_f32((uint32_t)v58));
                if (v60 == 0) goto continue_b23;
                v61 = sub_14503caf0(v55);
                if ((v55->f0xe8_8 & 0x20) != 0) {
                    v62 = v55->f0xdb_8;
                } else {
                    v62 = 1;
                }
                v48 = (uint32_t)(v48 + ((uint64_t)(v60 * (uint32_t)v61 * v62) << 1));
                v49 = v49 + v62 * v60 * (uint32_t)(((uint64_t)(uint32_t)(v61 * 3) << 1) - 6);
            continue_b23:
                v44 = (struct s_14503b340_33 *)local_310;
                v54 = v54 + 4;
            } while (v53 != v54);
        continue_b12:
            v47 = v47 + 1;
        } while (v47 != *(uint64_u *)local_300);
        if (v49 == 0) {
            return;
        }
        if ((uint32_t)v48 == 0) {
            return;
        }
        v63 = *(uint32_u *)&g_1484207e8;
        v64 = *(uint8_t *)(local_2f8 + 2760);
        *(uint32_u *)&local_2e0[36] = *(uint16_u *)&g_14840d918;
        v65 = *(uint32_u *)&g_1484207ec;
        v66 = ~v64 & 1;
        v67 = lshr32(*(uint32_u *)&g_14840d924, v66);
        v68 = lshr32(*(uint32_u *)&g_14840d920, v66);
        v69 = v68 < v63 ? v68 : v63;
        v70 = (v67 < v65 ? v67 : v65) / 3 * 3;
        *(uint32_u *)&local_2e0[40] = v69;
        *(uint32_u *)&local_2e0[44] = v70;
        v71 = f32_min_x86(1.0f, f32_min_x86((float)v69 / (float)(int64_t)(uint64_t)(uint32_t)v48, (float)v70 / (float)(int64_t)(uint64_t)v49));
        if (!(v71 > 1e-6f)) {
            v72 = 0.0f;
        } else {
            v73 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v71))));
            v72 = as_f32((uint32_t)as_u128(exp2f(v73)));
        }
        *(uint32_u *)&g_14840dcd4 = 0;
        *(uint32_u *)&g_14840f4dc = 0;
        *(uint32_u *)&g_14840f8e4 = 0;
        *(uint32_u *)&g_14840fcec = 0;
        *(uint32_u *)&g_14840fef4 = 0;
        *(uint32_u *)&g_1484100fc = 0;
        *(uint32_u *)&g_148410504 = 0;
        *(uint32_u *)&g_148410914 = 0;
        *(uint32_u *)&g_148416924 = 0;
        *(uint32_u *)&g_148416d2c = 0;
        *(uint32_u *)&g_148416e34 = 0;
        *(uint64_u *)&local_2e0[72] = *(uint32_u *)&g_14840c814;
        *(uint32_u *)&local_2e0[48] = (uint32_t)sub_144ee01b0();
        local_2f8 = 0;
        v74 = 0;
        v75 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v76 = 0;
        do {
            if (!((*(uint32_u *)((void *)v44 + ((uint64_t)((uint32_t)v74 >> 5) << 2) + 900) >> ((uint32_t)v74 & 0x1f)) & 1)) goto continue_b40;
            v77 = (void *)v44->f0xe0_64;
            local_311 = v75;
            v75 = v74 << 4;
            v78 = v77 + v75;
            v79 = *(uint16_u *)(v78 + 8);
            if (v79 == 0) goto continue_b40;
            v80 = *(ptr_u *)v78;
            v81 = v80 + ((uint64_t)v79 << 2);
            *(ptr_u *)&local_2e0[80] = v81;
            do {
                v82 = *(uint32_u *)v80;
                v83 = (struct s_14503b340_38 *)sub_14503cb20(v82);
                if (__builtin_expect(!!(v83 == NULL || v83->f0xe1_8 == 0), 1)) {
                    v75 = v82;
                    goto continue_b64;
                }
                v84 = v83->f0x54_f32 / v83->f0x4c_f32;
                v85 = (float)(int64_t)(uint64_t)v83->f0x74_32;
                v86 = v85 * v72 * as_f32((uint32_t)~(int32_t)-(int32_t)(v84 < 0.0f) & as_u32(f32_min_x86(1.0f, v84)));
                if (!(v86 > 1e-6f)) {
                    v87 = 0;
                    v75 = v82;
                } else {
                    v88 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(v86))));
                    v87 = exp2f(v88);
                    v75 = __clobbered_rcx;
                }
                v89 = f32_to_i64_trunc(as_f32((uint32_t)v87));
                if ((uint32_t)v89 == 0) goto continue_b64;
                v90 = (uint32_t)sub_14503caf0(v83);
                if ((v83->f0xe8_8 & 0x20) != 0) {
                    v91 = v83->f0xdb_8;
                } else {
                    v91 = 1;
                }
                v92 = v90 << 1;
                v75 = 0x10000 / (uint64_t)v92;
                *(uint64_u *)&local_2e0[104] = v75;
                if (__builtin_expect(!!((uint32_t)((uint32_t)(v89 + v75 - 1) / v75) * v91 + *(uint32_u *)&g_14840c814 <= 1024), 0)) {
                    v93 = v91 * (uint32_t)v89;
                    v94 = v93 * v92;
                    if ((uint32_t)local_2f8 + v94 > *(uint32_u *)&local_2e0[40]) {
                        v75 = v94;
                    } else {
                        v95 = ((uint64_t)(v90 * 3) << 1) - 6;
                        v96 = v93 * v95;
                        *(uint32_u *)&local_2e0[60] = v95;
                        if ((uint32_t)(v96 + v76) > *(uint32_u *)&local_2e0[44]) {
                            v75 = v94;
                        } else {
                            v97 = v94 + *(uint32_u *)&g_14840d8f0;
                            if (v97 > *(uint32_u *)&g_1484207e8) {
                                v75 = v97;
                            } else if (v96 + *(uint32_u *)&g_14840d8f4 > *(uint32_u *)&g_1484207ec) {
                                v75 = v97;
                            } else {
                                if (v91 == 0) {
                                    v75 = v97;
                                    goto continue_b64;
                                }
                                *(uint64_u *)&local_2e0[96] = v89;
                                *(uint64_u *)&local_2e0[64] = v90;
                                *(uint32_u *)&local_2e0[56] = v91;
                                *(uint32_u *)&local_2e0[52] = v92;
                                *(uint64_u *)&local_2e0[88] = (uint32_t)f32_to_i64_trunc(0.5f + v45 * (float)(int64_t)(uint64_t)(uint32_t)v89 / v85) << 16;
                                v98 = *(uint16_u *)&g_14840d918;
                                v99 = 0;
                                v100 = v92;
                                v101 = v90;
                                v75 = v97;
                                for (;;) {
                                    v102 = 0;
                                    v103 = v89;
                                    for (;;) {
                                        if (v98 >= *(uint16_u *)&local_2e0[48]) {
                                            v75 = (v75 & 0xffffffffffffff00) | local_311;
                                            goto break_b70;
                                        }
                                        v104 = *(uint64_u *)&local_2e0[104];
                                        *(uint32_u *)&local_2e0[8] = v102;
                                        v105 = *(uint32_u *)&g_14840c814;
                                        v106 = v103 < v104 ? v103 : v104;
                                        if (__builtin_expect(!!(v105 == *(uint32_u *)&g_14840c810), 0)) {
                                            v107 = v105 >> 1;
                                            ((void (*)(FD_ANYARGS))sub_145d42650)((v105 > 1 ? v107 : 1) + v105, (uint8_t)v107);
                                            v108 = *(uint32_u *)&g_14840c814;
                                            v99 = v99;
                                            v102 = *(uint32_u *)&local_2e0[8];
                                            v101 = *(uint64_u *)&local_2e0[64];
                                        } else {
                                            v108 = v105;
                                        }
                                        v109 = *(ptr_u *)&g_14840c818;
                                        local_2f0 = v76;
                                        *(uint32_u *)&g_14840c814 = v108 + 1;
                                        v110 = v109 + (uint64_t)(uint32_t)v108 * 24;
                                        if (v109 != NULL) {
                                            *(uint64_u *)(v110 + 16) = 0;
                                        }
                                        *(uint32_u *)local_308 = v99;
                                        v111 = v103 - v106;
                                        *(uint32_u *)&local_2e0[24] = v106;
                                        v112 = v106 * v100;
                                        v113 = v106 * *(uint32_u *)&local_2e0[60];
                                        *(uint32_u *)v110 = *(uint32_u *)&g_14840d8f0;
                                        *(uint32_u *)(v110 + 4) = v112;
                                        v114 = *(uint32_u *)&g_14840d8f4;
                                        *(uint32_u *)(v110 + 8) = v114;
                                        *(uint32_u *)(v110 + 12) = v113;
                                        *(uint32_u *)(v110 + 16) = ((v83->f0xe8_8 & 0x20) == 0 ? 0 : (uint32_t)(uint16_t)((v99 << 13) + 8192)) | (v83->f0xac_32 & 0x1fff) | *(uint32_u *)&local_2e0[88];
                                        *(uint32_u *)(v110 + 20) = (v102 << 8) | v101;
                                        v115 = (struct s_14503b340_39 *)local_2e8;
                                        v116 = v83->f0xe3_8;
                                        *(uint64_u *)&local_1a8[128] = 0;
                                        *(v256_u *)&local_1a8[96] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                                        *(uint32_u *)&local_1a8[136] = v116 << 16;
                                        *(uint32_u *)&local_1a8[140] = 8;
                                        *(uint32_u *)&local_1a8[148] = 0xffffffff;
                                        *(uint16_u *)&local_1a8[152] = 0;
                                        *(uint32_u *)&local_1a8[160] = 0;
                                        v117 = *(uint64_u *)*(uint64_u *)&local_2e0[16];
                                        *(uint32_u *)&local_1a8[144] = v114;
                                        v118 = *(ptr_u *)&g_148406390;
                                        *(v256_u *)&local_228[84] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
                                        *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
                                        *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                        *(uint64_u *)&local_1a8[8] = v117;
                                        sub_144ee0570(local_1a8, local_228, v115->f0xfc_32, v115->f0xf8_32, (uint32_t)((*(uint64_u *)(v118->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), v115->f0xe9_8 ^ 1);
                                        v119 = *(uint16_u *)&g_14840d918;
                                        v120 = *(v256_u *)local_228;
                                        v121 = *(v256_u *)&local_228[32];
                                        v122 = *(v256_u *)&local_228[64];
                                        v123 = *(v256_u *)&local_228[84];
                                        v124 = *(ptr_u *)&g_1484063d8;
                                        v98 = v119 + 1;
                                        *(uint16_u *)&g_14840d918 = v98;
                                        v125 = v124 + v119 * 116;
                                        *(v256_u *)(v125 + 84) = v123;
                                        *(v256_u *)(v125 + 64) = v122;
                                        *(v256_u *)(v125 + 32) = v121;
                                        *(v256_u *)v125 = v120;
                                        v126 = *(uint32_u *)&g_14840dcd4;
                                        v127 = *(ptr_u *)&g_148406380;
                                        *(uint32_u *)&g_14840dcd4 = v126 + 1;
                                        v128 = (uint64_t)v126 * 48;
                                        v129 = *(ptr_u *)&g_148406390;
                                        v130 = v129->f0xc_16;
                                        v131 = (uint32_t)v127->f0xc_16 & 0xfff;
                                        v132 = v128 + (uint64_t)g_14840dcd8;
                                        *(uint8_t *)v132 = (*(uint8_t *)v132 & 0xf8) | 3;
                                        v133 = *(uint32_u *)&g_14840d8f0;
                                        *(uint64_u *)(g_14840dce0 + v128) = v127->f0x18_64;
                                        *(uint8_t *)(g_14840dcf0 + v128) = 6;
                                        *(uint16_u *)(g_14840dcf2 + v128) = v131 < 13 ? 12 : v131;
                                        v134 = *(uint32_u *)&local_2e0[8];
                                        *(uint32_u *)(g_14840dcfc + v128) = v133 * v131;
                                        v135 = *(uint32_u *)&g_14840d8f4;
                                        *(uint32_u *)(g_14840dcf4 + v128) = v112;
                                        *(uint32_u *)(g_14840dcf8 + v128) = v113;
                                        *(uint64_u *)(g_14840dce8 + v128) = (v130 & 0xfff) * v135 + v129->f0x18_64;
                                        v102 = v134 + *(uint32_u *)&local_2e0[24];
                                        v136 = *(uint32_u *)local_308;
                                        *(uint8_t *)(g_14840dcf1 + v128) = (v129->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
                                        *(uint64_u *)(g_14840dd00 + v128) = 0;
                                        v75 = (uint32_t)local_2f8 + v112;
                                        *(uint32_u *)&g_14840d8f0 = v112 + v133;
                                        v137 = local_2f0;
                                        local_2f8 = v75;
                                        v76 = v137 + v113;
                                        v101 = *(uint64_u *)&local_2e0[64];
                                        *(uint32_u *)&g_14840d8f4 = v113 + v135;
                                        v100 = *(uint32_u *)&local_2e0[52];
                                        if (v103 != v106) {
                                            v103 = v111;
                                            v99 = v136;
                                        } else {
                                            break;
                                        }
                                    }
                                    v138 = v136 + 1;
                                    if (v138 == *(uint32_u *)&local_2e0[56]) {
                                        v81 = *(ptr_u *)&local_2e0[80];
                                        goto continue_b64;
                                    }
                                    v89 = *(uint64_u *)&local_2e0[96];
                                    v99 = v138;
                                }
                            }
                        }
                    }
                }
                v44 = (struct s_14503b340_33 *)local_310;
                goto continue_b40;
            continue_b64:
                v44 = (struct s_14503b340_33 *)local_310;
                v80 = v80 + 4;
            } while (v80 != v81);
        continue_b40:
            v74 = v74 + 1;
            v139 = *(uint64_u *)local_300;
            v75 = (v75 & 0xffffffffffffff00) | (uint8_t)(v74 < v139);
        } while (v74 != v139);
    break_b70:
        if (((uint8_t)v75 & 1) != 0) {
            return;
        }
        v140 = *(uint32_u *)&g_14840dcd4;
        if (v140 == 0) {
            return;
        }
        v141 = *(uint32_u *)&g_14840d8a8;
        *(uint64_u *)&local_2e0[24] = v141;
        v142 = (1 - v141) << 4;
        v143 = *(uint32_u *)(g_14840d870 + v142);
        if (v143 == 0) {
            v144 = *(ptr_u *)(g_14840d878 + v142);
            v145 = v143 << 4;
            v146 = v145;
        } else {
            v147 = *(uint64_u *)local_2e0;
            v144 = *(ptr_u *)(g_14840d878 + v142);
            v148 = ((v147 >> 33) ^ v147) * 0xff51afd7ed558ccd;
            v149 = ((v148 >> 33) ^ v148) * 0xc4ceb9fe1a85ec53;
            v150 = (v149 >> 33) ^ v149;
            v151 = v143 - 1;
            v152 = (uint8_t)v150 & 0x7f;
            v153 = v150 >> 7;
            for (;;) {
                v154 = v153 & v151;
                v155 = (void *)v144 + (uint64_t)v154 * 1936;
                v156 = *(uint128_t *)v155;
                v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v157 != 0) {
                    v158 = v155 + 16;
                    v159 = (uint16_t)v157;
                    do {
                        v160 = ctz32(v159);
                        if (*(uint64_u *)(v158 + (uint64_t)v160 * 120) != v147) goto continue_14503c855;
                        v161 = v160 | (v154 << 4);
                        if (__builtin_expect(!!(v161 == -1), 1)) {
                            v145 = v143 << 4;
                            v146 = v145;
                            goto L_b81;
                        }
                        v162 = v143 << 4;
                        if (__builtin_expect(!!(v161 == v162), 0)) {
                            v146 = v161;
                            v145 = v161;
                            goto L_b81;
                        }
                        v146 = v161;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((void *)v144 + (uint64_t)((uint32_t)v146 >> 4) * 1936 + ((uint32_t)v146 & 0xf)))) {
                                v145 = v162;
                                goto L_b81;
                            }
                            v163 = (uint32_t)v146 + 1;
                            if (v162 == v163) {
                                v145 = v162;
                                v146 = v145;
                                goto L_b81;
                            }
                            v146 = v163;
                        }
                    continue_14503c855:
                        v164 = (v159 - 1) & v159;
                        v159 = v164;
                    } while (v159 != 0);
                }
                if (movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0)) != 0) break;
                v153 = v154 + 1;
            }
            v145 = v143 << 4;
            v146 = v145;
        }
    L_b81:
        v165 = ((uint32_t)v146 & 0xf) * 120 + (uint64_t)((uint32_t)v146 >> 4) * 1936;
        if (v165 != (uint64_t)(v143 & 0xfffffff) * 1936) {
            v166 = (void *)v144 + v165;
            v167 = *(ptr_u *)(v166 + 64);
            if (v167 != NULL) {
                v168 = v166 + 88;
                if ((*(uint32_u *)v168 & 0x1fff) == v140 && *(uint32_u *)(v166 + 92) == (uint32_t)local_2f8 && *(uint32_u *)(v166 + 96) == (uint32_t)v76) {
                    v169 = *(uint64_u *)(v166 + 48);
                    *(uint64_u *)&local_2e0[8] = v169;
                    if (v169 != 0) {
                        *(uint64_u *)local_308 = v146;
                        local_310 = (uint64_t)v144;
                        *(uint32_u *)local_300 = v145;
                        local_2f0 = v76;
                        v144 = (struct s_14503b340_44 *)g_14840dcf8;
                        v170 = 1;
                        for (;;) {
                            v171 = *(uint32_u *)((void *)v144 - 4);
                            v172 = v144->f0x0_32;
                            *(uint32_u *)local_1a8 = 0;
                            *(uint32_u *)local_228 = 0;
                            sub_144ee28a0(v167, (uint32_t)(v170 - 1), local_1a8, local_228, local_270);
                            v173 = (v172 ^ *(uint32_u *)local_228) | (v171 ^ *(uint32_u *)local_1a8);
                            v144 = (void *)v144 + 48;
                            if (((v173 == 0) & (v170 < v140)) != 0) {
                                v170 = v170 + 1;
                            } else {
                                break;
                            }
                        }
                        v76 = local_2f0;
                        v174 = *(uint32_u *)local_300;
                        v175 = (void *)local_310;
                        v176 = *(uint64_u *)local_308;
                        if (v173 == 0) {
                            v177 = v166 + 72;
                            if (__builtin_expect(!!((uint8_t)sub_144ee28e0(*(uint64_u *)&local_2e0[8], *(uint32_u *)v177) == 0), 0)) {
                                return;
                            }
                            v178 = *(uint64_u *)local_2e0;
                            v179 = *(uint32_u *)&g_14840d8a8;
                            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v177;
                            *(uint64_u *)local_1a8 = v178;
                            v180 = *(v256_u *)(v166 + 24);
                            v181 = *(v256_u *)(v166 + 56);
                            v182 = *(v256_u *)(v166 + 104);
                            *(v256_u *)&local_1a8[72] = *(v256_u *)v168;
                            *(v256_u *)&local_1a8[8] = v180;
                            *(v256_u *)&local_1a8[40] = v181;
                            *(v256_u *)&local_1a8[88] = v182;
                            sub_140180d00(g_14840d870 + (v179 << 4), local_228, local_1a8);
                            if (*(uint8_t *)&local_228[16] == 1) {
                                v183 = *(uint32_u *)&local_228[12];
                                v184 = (uint64_t)(v183 & 0xf) * 120 + ((uint64_t)(v183 >> 4) * 1936 + *(uint64_u *)local_228);
                                *(uint64_u *)(v184 + 16) = v178;
                                v185 = *(v256_u *)&local_1a8[8];
                                v186 = *(v256_u *)&local_1a8[40];
                                v187 = *(v256_u *)&local_1a8[88];
                                *(v256_u *)(v184 + 88) = *(v256_u *)&local_1a8[72];
                                *(v256_u *)(v184 + 24) = v185;
                                *(v256_u *)(v184 + 56) = v186;
                                *(v256_u *)(v184 + 104) = v187;
                            }
                            v188 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
                            if (v176 == v174) {
                                v189 = v174;
                                v190 = v189 >> 4;
                                v144 = (void *)g_14840d870 + v188;
                                v191 = v190;
                                v192 = v189 & 0xf;
                            } else {
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v175 + (uint64_t)(v176 >> 4) * 1936 + (v176 & 0xf)))) goto continue_14503ca69;
                                    v193 = v176;
                                    v190 = v193 >> 4;
                                    v144 = (void *)g_14840d870 + v188;
                                    v191 = v190;
                                    v192 = v193 & 0xf;
                                    goto L_b98;
                                continue_14503ca69:
                                    v194 = v176 + 1;
                                    v176 = v194;
                                } while (v174 != v176);
                                v195 = v174;
                                v190 = v195 >> 4;
                                v144 = (void *)g_14840d870 + v188;
                                v191 = v190;
                                v192 = v195 & 0xf;
                            }
                            for (;;) {
                            L_b98:
                                v196 = v190;
                                v197 = (void *)v144->f0x8_64;
                                v198 = v196 * 1936;
                                v199 = v197 + v198;
                                v200 = *(uint128_t *)v199;
                                v201 = movemask8x16(v_select8x16(v200, v_neg8x16(v200), v200) & v_ne8x16(v200, 0));
                                v202 = v201 == 0 ? 16 : ctz32(v201);
                                if (__builtin_expect(!!(v190 != v191), 0)) {
                                    *(uint32_u *)local_300 = v192;
                                    *(ptr_u *)local_308 = v144;
                                    if (v202 == 0) {
                                        v192 = *(uint32_u *)local_300;
                                        v144 = *(ptr_u *)local_308;
                                        v76 = local_2f0;
                                        break;
                                    }
                                    v203 = *(uint32_u *)*(uint64_u *)local_308;
                                    local_310 = v202;
                                    v204 = v203 - 1;
                                    v205 = v199 + 16;
                                    v206 = 0;
                                    for (;;) {
                                        v207 = *(uint64_u *)v205;
                                        v208 = ((v207 >> 33) ^ v207) * 0xff51afd7ed558ccd;
                                        v209 = ((v208 >> 33) ^ v208) * 0xc4ceb9fe1a85ec53;
                                        v210 = (((uint32_t)(v209 >> 33) ^ (uint32_t)v209) >> 7) & v204;
                                        if (v191 - v210 + (v191 < v210 ? v203 : 0) <= v190 - v210 + (v190 < v210 ? v203 : 0)) break;
                                        v206 = v206 + 1;
                                        if (local_310 == v206) {
                                            v211 = v202;
                                            v144 = *(ptr_u *)local_308;
                                            v192 = *(uint32_u *)local_300;
                                            v76 = local_2f0;
                                            goto L_b102;
                                        }
                                        v205 = v205 + 120;
                                    }
                                    v212 = *(uint32_u *)local_300;
                                    v144 = *(ptr_u *)local_308;
                                    v76 = local_2f0;
                                    v213 = v197 + (uint64_t)v191 * 1936;
                                    *(uint8_t *)(v213 + v212) = *(uint8_t *)(v199 + v206);
                                    v214 = *(v256_u *)v205;
                                    v215 = *(v256_u *)(v205 + 32);
                                    v216 = *(v256_u *)(v205 + 64);
                                    v217 = v212 * 120 + (uint64_t)v213;
                                    *(v256_u *)(v217 + 104) = *(v256_u *)(v205 + 88);
                                    *(v256_u *)(v217 + 80) = v216;
                                    *(v256_u *)(v217 + 48) = v215;
                                    *(v256_u *)(v217 + 16) = v214;
                                    v199 = (void *)(v144->f0x8_64 + v198);
                                    v218 = *(uint128_t *)v199;
                                    v219 = movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0));
                                    v211 = v219 != 0 ? ctz32(v219) : 16;
                                } else {
                                    v211 = v202;
                                    v206 = v192;
                                }
                                v220 = v211 - 1;
                                if (v220 != (uint32_t)v206) {
                                    v221 = (uint32_t)v206;
                                    *(uint8_t *)(v199 + v221) = *(uint8_t *)(v199 + v220);
                                    v222 = v199 + (uint64_t)v220 * 120;
                                    v223 = *(v256_u *)(v222 + 16);
                                    v224 = *(v256_u *)(v222 + 48);
                                    v225 = *(v256_u *)(v222 + 80);
                                    v226 = v199 + v221 * 120;
                                    *(v256_u *)(v226 + 104) = *(v256_u *)(v222 + 104);
                                    *(v256_u *)(v226 + 80) = v225;
                                    *(v256_u *)(v226 + 48) = v224;
                                    *(v256_u *)(v226 + 16) = v223;
                                    v191 = v196;
                                    v192 = v220;
                                } else {
                                    v191 = v196;
                                    v192 = v206;
                                }
                            L_b102:
                                if (__builtin_expect(!!((uint32_t)v211 != 16), 1)) {
                                    v197 = (void *)v144->f0x8_64;
                                    break;
                                }
                                v190 = (v190 + 1) & (v144->f0x0_32 - 1);
                            }
                            *(uint8_t *)(v197 + (uint64_t)v191 * 1936 + v192) = 128;
                            v144->f0x4_32 = v144->f0x4_32 - 1;
                            v227 = *(uint32_u *)&local_228[12];
                            v228 = (uint64_t)(v227 & 0xf) * 120;
                            v229 = (uint64_t)(v227 >> 4) * 1936 + *(uint64_u *)local_228;
                            goto L_b107;
                        }
                    }
                }
            }
        }
        sub_140180d00(g_14840d870 + (*(uint64_u *)&local_2e0[24] << 4), local_1a8, local_2e0);
        v230 = *(uint32_u *)&local_1a8[12];
        if (*(uint8_t *)&local_1a8[16] == 0) {
            v232 = v230 & 0xf;
            v231 = v230 >> 4;
            v233 = *(ptr_u *)local_1a8;
            v178 = *(uint64_u *)local_2e0;
            v228 = v232 * 120;
            v229 = v231 * 1936 + (uint64_t)v233;
        } else {
            v234 = v230 & 0xf;
            v235 = *(ptr_u *)local_1a8;
            v178 = *(uint64_u *)local_2e0;
            v236 = v230 >> 4;
            v237 = v234 * 120 + (v236 * 1936 + (uint64_t)v235);
            *(uint64_u *)(v237 + 16) = v178;
            *(v256_u *)(v237 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v237 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v237 + 80) = 0xffff000000000000;
            v238 = (void *)(v237 + 24);
            v239 = *(uint32_u *)v238 & 0x180;
            *(v256_u *)(v237 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v237 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v238 = v239 | 0xffff0000;
            v228 = v234 * 120;
            v229 = v236 * 1936 + (uint64_t)v235;
        }
    L_b107:
        v240 = v228 + v229;
        v38 = (struct s_144e93bd0_2 *)(v240 + 24);
        v241 = (void *)(v240 + 32);
        *(uint64_u *)v241 = v178;
        v242 = (void *)(v240 + 76);
        if (*(uint32_u *)v242 == 0) {
            *(uint32_u *)v38 = (*(uint32_u *)v38 & 0xfffffff0) | 8;
            v243 = 0;
        } else if ((*(uint64_u *)(v240 + 56) | *(uint64_u *)(v240 + 48)) == 0) {
            *(uint32_u *)v38 = (*(uint32_u *)v38 & 0xfffffff0) | 8;
            v243 = 0;
        } else {
            v243 = 1;
        }
        v244 = *(uint32_u *)&g_14840dcd4 & 0x3ffffff;
        *(ptr_u *)local_1a8 = (void *)g_14840dcd8;
        v245 = ((uint32_t)*(uint8_t *)&g_14840d8b1 << 30) + (uint64_t)v244 + 0x20000000;
        *(uint32_u *)&local_1a8[16] = v245;
        *(uint64_u *)&local_1a8[32] = 0;
        v246 = sub_144ee1820(v244);
        v247 = *(uint64_u *)&g_14840a4b0;
        v248 = v246 + v247;
        if (v248 <= *(uint64_u *)&g_14840a4b8) {
            v249 = (void *)(v247 + *(uint64_u *)(g_14840a4a0 + ((uint64_t)*(uint32_u *)&g_14840a4c0 << 3)));
            *(ptr_u *)&local_1a8[32] = v249;
            v250 = (void *)(v240 + 64);
            v251 = *(ptr_u *)v250;
            if (v251 != NULL) {
                sub_144ee1830(v251, v249);
                *(ptr_u *)v250 = v249;
                v248 = v246 + *(uint64_u *)&g_14840a4b0;
            }
            *(uint64_u *)&g_14840a4b0 = v248;
        }
        *(uint32_u *)&g_14840d8ec = *(uint32_u *)&g_14840d8ec + 1;
        if (__builtin_expect(!!(v243 == 0), 0)) {
            *(uint64_u *)local_270 = 0;
            *(uint64_u *)local_228 = 0;
            sub_140075220(g_14840dcd8, v245, local_228, local_270);
            v252 = *(uint64_u *)local_228;
            a2 = *(ptr_u *)&local_2e0[16];
            v253 = (void *)(v240 + 72);
            *(uint32_u *)v253 = v252;
            v254 = *(uint32_u *)local_270;
            *(uint32_u *)v242 = v254;
            v255 = (void *)(v240 + 88);
            *(uint32_u *)v255 = (*(uint32_u *)v255 & 0xffffe000) | (*(uint32_u *)&g_14840dcd4 & 0x1fff);
            *(uint8_t *)v38 = *(uint8_t *)v38 & 0xcf;
            v256 = (void *)(v240 + 48);
            *(uint128_u *)v256 = 0;
            if (v252 == 0 || v254 == 0) goto L_b121;
            *(uint32_u *)(v240 + 92) = local_2f8;
            *(uint32_u *)(v240 + 96) = v76;
            if (__builtin_expect(!!(*(uint64_u *)&g_14840db10 + v252 > *(uint64_u *)&g_1484207f0 - *(uint64_u *)&g_148420800), 1)) {
                return;
            }
            v257 = sub_140075230(v252, 0);
            *(uint64_u *)v256 = v257;
            if (v257 == 0) {
                v258 = ((uint64_t)*(uint32_u *)&g_14840d8a8 << 3) + (uint64_t)g_14840db20;
                *(uint64_u *)v258 = *(uint64_u *)v258 + 1;
                return;
            }
            *(uint64_u *)(v240 + 64) = sub_144ee1860(local_1a8);
            *(uint64_u *)(v240 + 128) = *(uint64_u *)&local_1a8[40];
            *(uint32_u *)(v240 + 100) = *(uint32_u *)&g_14840d904;
            *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v253;
            v259 = *(uint64_u *)v241;
        } else {
            if (*(uint32_u *)&g_14840dcd4 != 0) {
                v260 = (void *)g_14840dcfc;
                v261 = 0;
                do {
                    v262 = (void *)(v240 + 64);
                    sub_14503ca90(*(uint64_u *)v262, (uint32_t)v261, *(uint32_u *)v260 + *(uint64_u *)(v260 - 28), *(uint16_u *)(v260 - 10), *(uint32_u *)(v260 - 8));
                    sub_14503cae0(*(uint64_u *)v262, (uint32_t)v261, *(uint64_u *)(v260 - 20), (uint32_t)*(uint16_u *)(*(uint64_u *)&g_148406390 + 12) & 0xfff, *(uint32_u *)(v260 - 4));
                    v261 = v261 + 1;
                    v260 = v260 + 48;
                } while (v261 < *(uint32_u *)&g_14840dcd4);
            }
            v259 = *(uint64_u *)v241;
            a2 = *(ptr_u *)&local_2e0[16];
            v263 = *(uint32_u *)v38 & 0xffffffcf;
            *(uint32_u *)v38 = v263 + 32;
            if (__builtin_expect(!!(*(uint8_t *)&g_14840d928 == 0), 0)) {
                v264 = (void *)(v240 + 100);
                if (*(uint32_u *)&g_14840d904 - *(uint32_u *)v264 >= *(uint32_u *)(local_2e8 + 800)) {
                    *(uint32_u *)v38 = v263 | 0x10;
                    *(uint32_u *)v264 = *(uint32_u *)&g_14840d904;
                    *(uint8_t *)&g_14840d928 = 1;
                }
            }
        }
        v265 = *(uint32_u *)&g_14840634c;
        if (v265 == *(uint32_u *)&g_148406348) {
            v266 = v265 >> 1;
            ((void (*)(FD_ANYARGS))sub_140075a10)((v265 > 1 ? v266 : 1) + v265, (uint8_t)v266);
            v267 = *(uint32_u *)&g_14840634c;
        } else {
            v267 = v265;
        }
        v268 = *(ptr_u *)&g_148406350;
        *(uint32_u *)&g_14840634c = v267 + 1;
        v269 = v268 + ((uint64_t)(uint32_t)v267 << 4);
        *(uint64_u *)v269 = v259;
        *(uint8_t *)(v269 + 8) = 1;
    L_b121:
        v270 = *(uint32_u *)&local_2e0[36];
        v271 = *(uint64_u *)&local_2e0[72];
        v36 = (struct s_14503b340_37 *)local_2e8;
        v272 = local_312;
        *(uint16_u *)(v240 + 26) = v270;
        v273 = (void *)(v240 + 40);
        *(uint64_u *)v273 = (*(uint64_u *)v273 & 0x8000000000000000) | v271;
        v274 = sub_140180ce0(v36->f0x40d_8, v272);
        local_350 = v271;
        local_360 = v274;
        *(uint32_u *)local_368 = v270;
        local_348 = 0;
        local_358 = 1;
        local_328 = 0;
        local_330 = 0;
        local_338 = 0;
        local_340 = 0;
        sub_144e93bd0(v36, a2, v38, local_268, *(uint64_u *)local_368, local_360, local_358, local_350, local_348, local_340, local_338, local_330, local_328);
    }
    return;
}

void sub_14503ca90(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    sub_14503caa0(a1, a2, a3, a4, a5); return;
}

void sub_14503caa0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint64_u *)(v2 + 104) = a3;
    v3 = v2 + 112;
    *(uint64_u *)v3 = (a4 & 0x7fff) | (*(uint32_u *)v3 & 0x8000);
    *(uint32_u *)(v2 + 92) = v1;
    *(uint32_u *)(v2 + 84) = 6;
    return;
}

void sub_14503cae0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint64_u *)(v2 + 96) = a3;
    *(uint32_u *)(v2 + 88) = v1;
    *(uint32_u *)(v2 + 80) = a4 == 2 ? (uint32_t)57 : 42;
    return;
}

int8_t sub_14503caf0(struct s_14503caf0_0 *a1)
{
    return *(uint8_t *)((void *)a1 - ((a1->f0xe8_8 & 0x20) == 0) + 226);
}

uint64_t sub_14503cb10(struct class_14646e990 *self)
{
    return self->f0x158_64;
}

void *sub_14503cb20(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147c17760;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147c17768;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_14503cbd4;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                return (void *)((uint64_t)*(uint16_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) * 240 + *(uint64_u *)&g_147c17738);
            continue_14503cbd4:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

int8_t sub_14503cc20(void)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_147c177b0 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14503cc40();
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_14503cc40(void)
{
    return *(uint8_t *)&g_148564306 ^ 1;
}

void *class_14646e990__vf22(struct class_14646e990 *self, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)((void *)self + 368);
    v2 = *(uint128_t *)((void *)self + 384);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a2 = v_fmul32x4(v3, *(uint128_u *)((void *)self + 352));
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 48) = *(uint128_t *)((void *)self + 400);
    return a2;
}

int32_t sub_14503ccc0(struct s_14503ccc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8;
    uint16_t v5;
    void *v6;
    struct s_14503ccc0_32 *v9;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 900) >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b3;
            v4 = a1->f0xe0_64 + (v3 << 4);
            v5 = *(uint16_u *)(v4 + 8);
            if (v5 == 0) goto continue_b3;
            v6 = *(ptr_u *)v4;
            v7 = (uint32_t)v5 << 2;
            v8 = 0;
            for (;;) {
                v9 = (struct s_14503ccc0_32 *)sub_14503cb20(*(uint32_u *)(v6 + v8));
                if (v9 != NULL) {
                    if (v9->f0x4c_f32 > 0.4f) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
                v8 = v8 + 4;
                if (v7 == v8) break;
            }
        continue_b3:
            v3 = v3 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
        } while (v3 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
