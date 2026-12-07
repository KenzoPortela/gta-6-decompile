#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143991b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/system/system_140513920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9e20.h"
#include "americas/src/sub_story/game/peds/peds_140bb0740.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/physics/physics_141246db0.h"
#include "americas/src/sub_story/game/physics/physics_141248e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c172a0.h"
#include "americas/src/sub_story/game/peds/peds_142068a70.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_143989fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143991b80(struct s_143991b80_0 *a1, void *a2, void *a3, struct s_143991b80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143991b80_33 *v1;
    uint128_t v2, v3, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v30, v32, v33, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v60, v63, v64, v84, v85, v86, v87, v94, v95, v99, v112, v120, v121, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v141, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v161, v163;
    uint32_t v4, v5, v9, v20, v21, v24, v26, v27, v28, v61, v67, v68, v71, v73, v75, v88, v90, v92, v93,
        v96, v97, v100, v102, v103, v104, v107, v109, v110, v113, v115, v116, v117, v122, v123, v126,
        v127, v142;
    float v7, v59, v62, v139, v154, v155, v156, v157, v158, v159, v162;
    void *v8, *v22, *v25, *v91, *v98, *v101, *v106, *v108, *v111, *v114;
    uint64_t v29, v70, v83, v89, v118, v124, v160;
    uint8_t v31, v34, v65, v119;
    struct s_143991b80_34 *v66;
    bool v69, v72, v77, v81, v105, v164, v165, v166, v167;
    uint64_t v74, v76, v78, v79, v80;
    struct s_14547cdc0_0 *v82;
    struct s_143991b80_36 *v125;
    int32_t v143;
    uint8_t local_2c9;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[40];
    uint128_t local_248;
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[40];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143991b80_33 *)a5;
    v2 = *(uint128_t *)((void *)a4 + 96);
    v3 = *(uint128_t *)v1;
    *(uint64_u *)a3 = 0;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint64_u *)(a3 + 8) = 0x3f800000;
    v4 = a1->f0x230_32;
    local_2c8 = 0;
    if (v4 == 0) {
        v5 = 0x3d4ccccd;
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_2b8 = u128(0x3f800000, 0x0);
        v7 = 3.4028235e38f;
    } else {
        v8 = (void *)a1->f0x240_64;
        v9 = v4 - 1;
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v2);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v20 = 0x1d9baad;
        for (;;) {
            v21 = v20 & v9;
            v22 = v8 + (uint64_t)v21 * 2832;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, u128(0x707070707070707, 0x707070707070707)));
            if (v24 != 0) {
                v25 = v22 + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(v25 + (uint64_t)v27 * 176) != 0xecdd5687) goto continue_143991d0e;
                    v28 = (v21 << 4) | v27;
                    if (v28 == -1) {
                        v5 = 0x3d4ccccd;
                        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        local_2b8 = u128(0x3f800000, 0x0);
                        v7 = 3.4028235e38f;
                        goto L_b16;
                    }
                    v29 = (uint64_t)(v27 & 0xf) * 176 + ((uint64_t)v8 + (uint64_t)(v28 >> 4) * 2832);
                    local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    local_108 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                    local_118 = *(uint128_t *)v1;
                    sub_141246db0(a4, v29 + 32, &local_118, &local_108, &local_f8);
                    v5 = *(uint32_u *)(v29 + 136);
                    v30 = *(uint32_u *)(v29 + 128);
                    v6 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v31 = *(uint8_t *)(v29 + 144);
                    local_2c8 = *(uint32_u *)(v29 + 140);
                    if (__builtin_expect(!!(v31 != 1), 0)) {
                        local_2b8 = u128(0x3f800000, 0x0);
                        v7 = 3.4028235e38f;
                        goto L_b16;
                    }
                    v32 = *(uint128_t *)(v29 + 112);
                    local_2c0 = v5;
                    v33 = *(uint128_t *)(v29 + 96);
                    v34 = a1->f0xd65_8;
                    local_2b8 = v32;
                    v35 = v_shuffle32x4(v_fmul32x4(v32, v19), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                    v40 = rsqrtps(v39);
                    v41 = v_fmul32x4(v37, v37);
                    if (v34 == 1 && (v_fcmp_uge32x4(v37, u128(0x3f441b7e3f441b7e, 0x3f441b7e3f441b7e)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v42 = local_2b8;
                        v43 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                        v44 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                        v45 = v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v43);
                        v46 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v45);
                        v47 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), u128(0x3f708fb23f708fb2, 0x3f708fb23f708fb2), u128(0xbf708fb2bf708fb2, 0xbf708fb2bf708fb2));
                        v48 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = rsqrtps(v50);
                        v52 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v46, u128(0x3eaf1d433eaf1d43, 0x3eaf1d433eaf1d43))), v47, 0, 1, 2, 7);
                        v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                        v54 = v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7));
                        v55 = v_fmuladd32x4(v54, v43, v_fmul32x4(v44, v53));
                        v56 = v_fadd32x4(v55, v55);
                        local_2b8 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v47, v47, 3, 3, 7, 7), v19), v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53)));
                    }
                    v57 = local_2b8;
                    local_128 = u128(0x3f800000, 0x0);
                    v58 = *(uint128_t *)v1;
                    local_148 = v57;
                    local_158 = v33;
                    local_138 = v58;
                    sub_140bb0740(local_278, &local_158, &local_148, &local_138, &local_128);
                    v3 = *(uint128_t *)local_278;
                    v5 = local_2c0;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x42a0000042a00000, 0x42a0000042a00000), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), u128(0x42652ee142652ee1, 0x42652ee142652ee1)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39)))) == 0) {
                        v59 = as_f32(local_2c8) + v1->f0x8_f32;
                        local_188 = local_2b8;
                        v7 = as_f32((uint32_t)sub_143993cc0(v_shuffle64x2(v3, v3, 1, 2), &local_188, v59));
                        goto L_b16;
                    }
                    v60 = local_2b8;
                    *(uint128_t *)a3 = v60;
                    *(uint128_t *)a2 = v3;
                    return 1;
                continue_143991d0e:
                    v61 = (v26 - 1) & v26;
                    v26 = v61;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                v5 = 0x3d4ccccd;
                v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                break;
            }
            v20 = v21 + 1;
        }
        local_2b8 = u128(0x3f800000, 0x0);
        v7 = 3.4028235e38f;
    }
L_b16:
    *(uint64_u *)local_238 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_238[8] = 0x7f7fffff7f7fffff;
    local_248 = u128(0x3f800000, 0x0);
    if (a1->f0xd61_8 != 1) {
        v62 = 3.4028235e38f;
        v63 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v64 = u128(0x3f800000, 0x0);
    } else {
        v65 = a1->f0xd64_8;
        local_2c0 = v5;
        if (v65 != 1) {
            v62 = 3.4028235e38f;
            v63 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v64 = u128(0x3f800000, 0x0);
        } else {
            v66 = (struct s_143991b80_34 *)a7;
            local_2a0 = (uint64_t)a3;
            local_2a8 = (uint64_t)a2;
            v67 = v66->f0x90_32;
            for (;;) {
            continue_b19:
                if ((v67 & 0x1ff0000) == 0) {
                    v68 = atomic_cas32((uint64_t)&v66->f0x90_32, v67, v67 + 1);
                    v69 = v67 == v68;
                    if (v67 == v68) break;
                    v67 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                } else {
                    v70 = v67;
                    v71 = atomic_cas32((uint64_t)&v66->f0x90_32, v67, v67 + 256);
                    v72 = v67 == v71;
                    if (__builtin_expect(!!(v67 != v71), 1)) {
                        v67 = v72 ? v70 : (uint64_t)v71;
                        continue;
                    }
                    v73 = ((uint32_t)v66->f0x98_64 >> 7) & 0xffffff;
                    v74 = v66->f0x98_64;
                    v75 = v73;
                    while (v75 != 0) {
                        if (__builtin_expect(!!(v74 < 4294967296), 0)) {
                            pause();
                            v74 = v66->f0x98_64;
                        } else {
                            v76 = atomic_cas64((uint64_t)&v66->f0x98_64, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
                            v77 = v74 == v76;
                            v78 = v77 ? v74 : v76;
                            if (v74 == v78) {
                                v67 = v70;
                                goto continue_b19;
                            }
                            v74 = v78;
                        }
                        v75 = v75 - 1;
                    }
                    v79 = v66->f0x98_64;
                    do {
                        *(uint64_u *)local_278 = v79;
                        for (; v79 <= 4294967295; v79 = *(uint64_u *)local_278) {
                            if ((uint8_t)sub_140006180((void *)v66 + 152, 1, local_278) != 0) {
                                v67 = v70;
                                goto continue_b19;
                            }
                        }
                        v80 = atomic_cas64((uint64_t)&v66->f0x98_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                        v81 = v79 == v80;
                        v79 = v81 ? v79 : v80;
                    } while (*(uint64_u *)local_278 != (uint64_t)v79);
                    v67 = v70;
                }
            }
            local_2c9 = (uint8_t)sub_144e72530(a4->f0x9c_32);
            if (__builtin_expect(!!(*(int32_u *)&g_149097244 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_149097244);
                if (*(uint32_u *)&g_149097244 == -1) {
                    *(uint64_u *)g_149097230 = 0xa126aee1d7228c31;
                    *(uint64_u *)(g_149097230 + 8) = 0xe40e7fd61c00c80f;
                    *(uint32_u *)&g_149097240 = 0x6706ff7d;
                    sub_1455db934(&g_149097244);
                }
            }
            sub_144e72fd0(local_278);
            v82 = (struct s_14547cdc0_0 *)a6;
            if (v82 != NULL) {
                sub_14547cdc0(v82, local_1d8);
                sub_144e2aaa0(local_278, *(uint64_u *)local_1d8, 1);
                *(v256_u *)&local_278[8] = *(v256_u *)&local_1d8[8];
                sub_144e2aa90(local_1d8);
            }
            local_2bc = 0;
            local_2c4 = 0x7f7fffff;
            *(uint128_t *)&local_238[32] = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v83 = 0;
            v84 = 0;
            v85 = 0;
            v86 = 0;
            v87 = 0;
            do {
                v88 = a1->f0x230_32;
                if (v88 == 0) goto L_b76;
                v89 = v83 << 2;
                v90 = *(uint32_u *)(g_149097230 + v89);
                v91 = (void *)a1->f0x240_64;
                v92 = v88 - 1;
                v93 = v90 >> 7;
                v94 = (uint8_t)v90 & 0x7f;
                v95 = v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v96 = v93;
                for (;;) {
                    v97 = v96 & v92;
                    v98 = v91 + (uint64_t)v97 * 2832;
                    v99 = *(uint128_t *)v98;
                    v100 = movemask8x16(v_eq8x16(v99, v95));
                    if (__builtin_expect(!!(v100 != 0), 0)) {
                        v101 = v98 + 16;
                        v102 = (uint16_t)v100;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint32_u *)(v101 + (uint64_t)v103 * 176) != v90) goto continue_143992460;
                            v104 = (v97 << 4) | v103;
                            v105 = v104 == -1;
                            v106 = (void *)(v105 ? 0 : (v105 ? 0 : (uint64_t)(v103 & 0xf) * 176 + ((uint64_t)v91 + (uint64_t)(v104 >> 4) * 2832) + 16) + 16);
                            if (v105) goto L_b76;
                            v107 = a1->f0x0_32;
                            if (v107 != 0) {
                                v108 = (void *)a1->f0x10_64;
                                v109 = v107 - 1;
                                for (;;) {
                                    v110 = v93 & v109;
                                    v111 = v108 + (uint64_t)v110 * 528;
                                    v112 = *(uint128_t *)v111;
                                    v113 = movemask8x16(v_eq8x16(v112, v95));
                                    if (__builtin_expect(!!(v113 != 0), 0)) {
                                        v114 = v111 + 16;
                                        v115 = (uint16_t)v113;
                                        do {
                                            v116 = ctz32(v115);
                                            if (*(uint32_u *)(v114 + (v116 << 5)) != v90) goto continue_14399250d;
                                            if (a6 == 0) goto break_b64;
                                            v117 = (v110 << 4) | v116;
                                            if (v117 == -1) goto break_b64;
                                            v118 = ((v116 & 0xf) << 5) + ((uint64_t)v108 + (uint64_t)(v117 >> 4) * 528);
                                            if (*(uint8_t *)(v118 + 44) != 1) goto break_b64;
                                            if (*(uint8_t *)(v118 + 45) != 0) goto break_b64;
                                            v119 = local_2c9;
                                            local_298 = v85;
                                            local_288 = v86;
                                            if ((uint8_t)sub_14398d8b0(local_278, *(uint32_u *)((v119 != 0 ? (uint64_t)&g_14651e650 : (uint64_t)&g_14651e670) + v89), local_1d8, local_168, v90 == 0x6706ff7d) != 0) {
                                                v120 = *(uint128_t *)local_1d8;
                                                local_1e8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                                                local_1f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
                                                v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                local_208 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v120);
                                                sub_141246db0(a4, v106, &local_208, &local_1f8, &local_1e8);
                                            }
                                            v86 = local_288;
                                            v85 = local_298;
                                            goto break_b64;
                                        continue_14399250d:
                                            v122 = (v115 - 1) & v115;
                                            v115 = v122;
                                        } while (v115 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) break;
                                    v93 = v110 + 1;
                                }
                            }
                        break_b64:
                            v123 = *(uint32_u *)v106;
                            v124 = (uint64_t)v123 & 0x1ffff;
                            if (v124 == 0x1ffff) goto L_b76;
                            v125 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v123 >> 17) & 0x1f) << 3));
                            if (v125 == NULL) goto L_b76;
                            v126 = *(uint32_u *)(v125->f0x28_64 + (v124 << 2));
                            if (((v126 >> 17) & 0x3ff) != v123 >> 22) goto L_b76;
                            v127 = v125->f0x30_32;
                            if ((v126 & v127) != v127 || (uint32_t)v124 * v125->f0x8_32 + v125->f0x0_64 != (uint64_t)a4 || *(uint8_t *)(v106 + 112) != 1) goto L_b76;
                            v128 = *(uint128_t *)(v106 + 16);
                            v129 = *(uint128_t *)a5;
                            v130 = v_fsub32x4(v128, v129);
                            v131 = v_fmul32x4(v130, v130);
                            if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)))) {
                                v132 = *(uint128_t *)(v106 + 64);
                                local_288 = v86;
                                local_298 = v85;
                                *(uint128_t *)&local_238[16] = v3;
                                v133 = v_fsub32x4(v132, v129);
                                v134 = v_fmul32x4(v133, v133);
                                v135 = (uint32_t)v_fadd32x4(v_shuffle32x4(v134, v128, 0, 2, 4, 6), v_shuffle32x4(v134, v128, 1, 3, 5, 7));
                                v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                                if (~v_fcmp_ole32x4(v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) == 0) {
                                    v137 = rcpps(v6);
                                    v138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v137, *(uint128_u *)&local_238[32], u128(0x3f8000003f800000, 0x3f8000003f800000)), v137, v137), v_shuffle32x4(v133, v133, 2, 2, 6, 6));
                                    v136 = v_fmul32x4(v138, v138);
                                }
                                v139 = as_f32(local_2c4);
                                v3 = *(uint128_t *)&local_238[16];
                                local_2bc = local_2bc + 1;
                                local_2c4 = as_u32(f32_min_x86(as_f32((uint32_t)v136), v139));
                                v140 = rcpps(v136);
                                v141 = v_select32x4(v_fcmp_oeq32x4(v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140));
                                v84 = v_fmuladd32x4(v141, *(uint128_u *)(v106 + 80), v84);
                                v85 = v_fmuladd32x4(v141, v128, local_298);
                                v86 = v_fmuladd32x4(v141, v132, local_288);
                                v87 = v_fadd32x4(v87, v141);
                            }
                            goto L_b76;
                        continue_143992460:
                            v142 = (v102 - 1) & v102;
                            v102 = v142;
                        } while (v102 != 0);
                    }
                    if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                    v96 = v97 + 1;
                }
            L_b76:
                v83 = v83 + 1;
            } while (v83 != 5);
            v143 = local_2bc;
            if (v143 < 1) {
                v1 = (struct s_143991b80_33 *)a5;
                v62 = 3.4028235e38f;
                v63 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                a2 = (void *)local_2a8;
                v64 = u128(0x3f800000, 0x0);
                a3 = (void *)local_2a0;
            } else {
                v144 = rcpps(v87);
                v1 = (struct s_143991b80_33 *)a5;
                v145 = v_fcmp_oeq32x4(v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
                v146 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144);
                v63 = v_select32x4(v145, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v146, v86));
                v147 = v_select32x4(v145, u128(0x3f800000, 0x0), v_fmul32x4(v146, v84));
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                v151 = rsqrtps(v150);
                v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v150), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v147), u128(0x3f800000, 0x0));
                v152 = v_fsub32x4(*(uint128_t *)v1, v_select32x4(v145, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmul32x4(v146, v85)));
                v153 = v_fmul32x4(v152, v152);
                v154 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)));
                v155 = as_f32(rsqrtss(as_u32(v154)));
                v156 = as_f32(local_2c8) + v1->f0x8_f32;
                v157 = (float)(v143 * v143);
                v158 = f32_sqrt(as_f32(local_2c4)) / as_f32(local_2c0);
                local_198 = v64;
                v159 = f32_min_x86(v158, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v154) & as_u32(f32_fma(f32_fma(v155 * v155 * v154, -0.5f, 0.5f), v155, v155) * v154)));
                v62 = v159 * (as_f32((uint32_t)sub_143993cc0(v_shuffle64x2(v63, v63, 1, 2), &local_198, v156)) * 4.0f) / v157;
                a2 = (void *)local_2a8;
                a3 = (void *)local_2a0;
            }
            sub_144e2aa90(local_278);
            sub_140323580((void *)v66 + 144);
        }
    }
    local_178 = *(uint128_t *)v1;
    v160 = sub_142068a70(a4, &local_178, local_238, &local_248);
    if ((uint8_t)v160 == 0) {
        v161 = 0x7f7fffff;
    } else {
        v162 = as_f32(local_2c8) + v1->f0x8_f32;
        v163 = *(uint32_u *)&local_238[8];
        local_1a8 = local_248;
        v161 = sub_143993cc0(v163, &local_1a8, v162);
    }
    v164 = f32_unordered(as_f32((uint32_t)v161), 3.4028235e38f);
    if (!f32_lessgreater(as_f32((uint32_t)v161), 3.4028235e38f) && !v164) {
        v165 = f32_unordered(v62, 3.4028235e38f);
        if (!f32_lessgreater(v62, 3.4028235e38f) && !v165) {
            v62 = 3.4028235e38f;
            v63 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v64 = u128(0x3f800000, 0x0);
            goto L_b90;
        }
    }
    if (v62 > as_f32((uint32_t)v161)) {
        v62 = as_f32((uint32_t)v161);
        v63 = *(uint128_t *)local_238;
        v64 = local_248;
    }
L_b90:
    v166 = f32_unordered(v7, 3.4028235e38f);
    if (!f32_lessgreater(v7, 3.4028235e38f) && !v166) {
        v167 = f32_unordered(v62, 3.4028235e38f);
        if (!f32_lessgreater(v62, 3.4028235e38f) && !v167) {
            return 0;
        }
    }
    if (__builtin_expect(!!(!(v7 > v62)), 0)) {
        v63 = v3;
        v64 = local_2b8;
    }
    *(uint128_t *)a2 = v63;
    *(uint128_t *)a3 = v64;
    return 1;
}

int8_t sub_143992b80(void *a1, struct s_143992b80_1 *a2, uint32_t a3, struct s_143992b80_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_143992b80_32 *v1;
    uint64_t v2, v10, v24, v115;
    struct s_143992b80_33 *v3;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v15, v18, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109,
        v112, v113, v114, v116, v120, v121, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188;
    struct s_1420cad50_1 *v11;
    uint8_t v12, v13, v117;
    struct s_143992b80_34 *v14;
    struct s_143992b80_35 *v16;
    uint32_t v17, v119, v176;
    void *v19, *v20, *v110, *v111, *v123;
    float v105;
    struct s_143992b80_38 *v118;
    struct s_143992b80_37 *v122;
    struct s_143992b80_39 *v175;
    uint8_t local_240[88];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_143992b80_32 *)a9;
    v2 = a3;
    v3 = (struct s_143992b80_33 *)sub_14030c4a0(a2->f0x20_64, a3);
    v4 = v3 == NULL;
    if (v4) {
        v5 = a8;
        v6 = a7;
        if (a1 == NULL) {
            *(uint64_u *)local_1e8 = 0x3f800000;
            v7 = *(uint128_t *)a4;
            *(uint64_u *)&local_1e8[8] = 0;
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
            v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
            *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1e8[24] = 0;
            *(uint64_u *)&local_1e8[32] = 0;
            *(uint64_u *)&local_1e8[40] = 0x3f800000;
            v11 = (struct s_1420cad50_1 *)sub_141c172a0(local_1e8, v5, v6);
        } else {
            *(uint64_u *)local_1e8 = 0x3f800000;
            *(uint64_u *)&local_1e8[8] = 0;
            *(uint64_u *)&local_1e8[24] = 0;
            *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1e8[32] = 0;
            *(uint64_u *)&local_1e8[40] = 0x3f800000;
            *(uint128_t *)&local_1e8[48] = 0;
            v11 = (struct s_1420cad50_1 *)sub_14021d1d0(a1, v5, v6, local_1e8);
        }
        if (v11 == NULL) {
            return 0;
        }
        sub_144e3ba40(*(uint64_u *)(sub_1404b0710(a2, a3, v11) + 8), local_240);
        v12 = v1->f0x10_8;
    } else {
        sub_144e3ba40(v3->f0x8_64, local_240);
        v13 = v1->f0x10_8;
        v12 = v13;
        if (v13 == 0) {
            v14 = *(ptr_u *)local_240;
        } else {
            v14 = *(ptr_u *)local_240;
            if (v1->f0x11_8 == 1) {
                v15 = *(uint128_t *)a4;
                v16 = (struct s_143992b80_35 *)sub_1400e0260(v14);
                v17 = v16->f0x40_32;
                local_128 = *(uint128_t *)((void *)v16 + 16);
                sub_140658fc0(&local_128, v17, &local_1a8);
                v18 = *(uint128_t *)(sub_1400e0260(v14) + 32);
                if (a1 != NULL) {
                    *(uint128_t *)&local_240[40] = v18;
                    v19 = (void *)v14->f0x18_64;
                    v20 = *(ptr_u *)v19;
                    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
                    v23 = v_fround_rtz32x4(v_fmul32x4(v15, v22));
                    v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
                    *(uint128_t *)&local_240[8] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
                    VTCALL(v20, 37)(v19, local_1e8, &local_1a8);
                    v25 = *(uint128_t *)&local_1e8[32];
                    v26 = *(uint128_t *)&local_1e8[16];
                    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                    *(uint64_u *)&local_240[24] = 0x8000000080000000;
                    *(uint64_u *)&local_240[32] = 0x8000000080000000;
                    v29 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v25), u128(0x3f800000, 0x0));
                    v34 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                    v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                    v36 = v_fmuladd32x4(v_fneg32x4(v35), v28, v_fmul32x4(v27, v34));
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v40 = rsqrtps(v39);
                        v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
                    } else {
                        v42 = v_fmuladd32x4(u128(0x3f800000, 0x0), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v34, 0x3f800000));
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v46 = rsqrtps(v45);
                            v41 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
                        } else {
                            v47 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v28, v_fmul32x4(v27, 0x3f800000));
                            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = rsqrtps(v50);
                            v41 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51)), 0x3f800000);
                        }
                    }
                    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7)), v34, v_fmul32x4(v35, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                    v53 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v26, v_shuffle32x4(v25, v26, 3, 0, 7, 4), 3, 3, 4, 6));
                    v54 = *(uint128_t *)&local_1e8[48];
                    v55 = v_shuffle32x4(v33, v_shuffle32x4(v41, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                    v56 = v_shuffle32x4(v_shuffle32x4(v41, v52, 4, 5, 2, 3), v33, 0, 5, 2, 3);
                    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
                    v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
                    v59 = v_fadd32x4(v58, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
                    v60 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v55, v58), v59, 0, 1, 2, 7));
                    v61 = rsqrtps(v60);
                    v62 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                    v63 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                    v64 = v_shuffle32x4(v_shuffle32x4(v52, v33, 4, 5, 2, 3), v41, 2, 0, 5, 4);
                    v65 = (uint32_t)v41;
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    v67 = v_fadd32x4(v57, v64);
                    v68 = v_fsub32x4(v64, v57);
                    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
                    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
                    v72 = (uint32_t)v69;
                    v73 = (uint32_t)v_fcmp_olt32x4(0, v59);
                    v74 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v63) & v_fcmp_olt32x4(v66, v63), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v60, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v62), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v60, 4, 1, 2, 3), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))));
                    v75 = *(uint128_t *)&local_240[8];
                    *(uint128_t *)&local_240[72] = v_sub16x8(v75, v54);
                    v76 = v_shuffle32x4(v_fsub32x4(v75, v54), *(uint128_u *)&local_240[72], 0, 1, 2, 7);
                    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v76, v76, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v76);
                    v79 = v_shuffle32x4(v74 ^ *(uint128_u *)&local_240[24], v74, 0, 1, 2, 7);
                    v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v81 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    v82 = v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
                    v83 = v_fadd32x4(v82, v82);
                    v84 = rcpps(v53);
                    v85 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80))), v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_fneg32x4(v78))), v_fmuladd32x4(v_fmuladd32x4(v84, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)));
                    v86 = v_fround_rtz32x4(v_fmul32x4(v85, v22));
                    v87 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v86, u128(0xc2000000c2000000, 0xc2000000c2000000), v85), 4, 5, 2, 3), ((uint128_t)0x7fff7fff << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v86)), 0, 1, 2, 4);
                    v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = *(ptr_u *)local_240;
                    v18 = *(uint128_t *)&local_240[40];
                    v15 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v87);
                }
                v89 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
                v90 = v_fmul32x4(v89, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v91 = v_ftosi_rtz32x4(v_fadd32x4(v90, (v90 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v92 = v_sitof32x4(v91);
                v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89));
                v94 = v91 & u128(0x100000001, 0x100000001);
                v95 = v_fmul32x4(v93, v93);
                v96 = v_fmuladd32x4(v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v95, v93), v93);
                v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v98 = v_select32x4(v_eq32x4(v94, 0), v96, v97);
                v99 = v_select32x4(v_sub32x4(0, v94), v96, v97);
                v100 = v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000));
                v101 = (uint32_t)v100;
                v102 = v_select32x4(v_eq32x4(v_sub32x4(v91, v_eq32x4(v95, v95)) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
                v103 = (uint32_t)v102;
                v104 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v102, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v100, v102, 1, 1, 5, 4), v_shuffle32x4(v103, v103, 0, 0, 0, 0)), v_shuffle32x4(v102, v100, 2, 6, 3, 7)));
                if ((uint8_t)sub_1408989b0(v14, 2) != 0) {
                    v105 = 0.001f;
                } else {
                    v105 = 0.05f;
                }
                v106 = local_1a8;
                local_f8 = v15;
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_108 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
                local_148 = u128(0x3f800000, 0x0);
                local_138 = v104;
                sub_140bb07b0(local_1e8, &local_108, &local_138, &local_f8, &local_148);
                v12 = as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) - *(float_u *)&local_1e8[8]) & 0x7fffffff) > v105;
            }
        }
        sub_1409c9e20(v14, v1->f0x0_32, v1->f0x4_32, v1->f0x8_32);
        sub_140513920(v14, v1->f0xc_32);
    }
    v108 = *(uint128_t *)a4;
    v109 = a4->f0x8_32;
    v110 = (void *)a6;
    v111 = (void *)a5;
    v112 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v113 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v112), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v112, v112);
    v114 = v_fround_rtz32x4(v_fmul32x4(v113, v108));
    v115 = v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
    local_158 = v_shuffle32x4(v_shuffle32x4(v108, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v108), 4, 5, 2, 3), ((uint128_t)v115 << 64) | v115, 0, 1, 2, 4);
    sub_1408983b0(local_240, &local_158, v109, v12, v4, v1);
    v116 = *(uint128_t *)v111;
    local_178 = *(uint128_t *)v110;
    v117 = v4 & v1->f0x10_8;
    local_168 = v116;
    sub_141248e70(local_240, &local_168, &local_178, v117, v1);
    if (a1 == NULL) {
        v118 = (struct s_143992b80_38 *)sub_1400e0260(*(uint64_u *)local_240);
        v119 = v118->f0x40_32;
        local_198 = *(uint128_t *)((void *)v118 + 16);
        sub_140658fc0(&local_198, v119, local_1e8);
        v120 = *(uint128_t *)local_1e8;
        v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v120);
    } else {
        v122 = *(ptr_u *)local_240;
        v123 = (void *)v122->f0x18_64;
        VCALL(v123, 37)(v123, local_1e8);
        v124 = *(uint128_t *)&local_1e8[32];
        v125 = *(uint128_t *)&local_1e8[16];
        v126 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
        v127 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
        v128 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = rsqrtps(v130);
        v132 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v130), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v124), u128(0x3f800000, 0x0));
        v133 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
        v134 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
        v135 = v_fmuladd32x4(v_fneg32x4(v134), v127, v_fmul32x4(v126, v133));
        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v138) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v139 = rsqrtps(v138);
            v140 = v_fmul32x4(v_fmul32x4(v139, v139), v138);
            v141 = v_fmul32x4(v135, v_fmuladd32x4(v_fmuladd32x4(v140, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139));
        } else {
            v142 = v_fmuladd32x4(u128(0x3f800000, 0x0), v134 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v133));
            v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
            v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
            v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v145) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v146 = rsqrtps(v145);
                v147 = v_fmul32x4(v_fmul32x4(v146, v146), v145);
                v141 = v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(v147, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146));
            } else {
                v148 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v127, v_fmul32x4(v126, 0x3f800000));
                v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v152 = rsqrtps(v151);
                v141 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v151), v_fmul32x4(v148, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152)), 0x3f800000);
            }
        }
        v153 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7)), v133, v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v134));
        v154 = v_shuffle32x4(v132, v_shuffle32x4(v141, v153, 0, 5, 2, 3), 4, 5, 2, 3);
        v155 = v_shuffle32x4(v_shuffle32x4(v141, v153, 4, 5, 2, 3), v132, 0, 5, 2, 3);
        v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 4);
        v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 2, 0, 5, 6), v_shuffle32x4(v154, v154, 1, 2, 4, 5));
        v158 = v_fadd32x4(v157, v_shuffle32x4(v154, v154, 0, 1, 6, 4));
        v159 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v154, v157), v158, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v160 = rsqrtps(v159);
        v161 = v_shuffle32x4(v153, v153, 1, 1, 5, 5);
        v162 = v_shuffle32x4(v132, v132, 2, 2, 6, 6);
        v163 = v_shuffle32x4(v_shuffle32x4(v153, v132, 4, 5, 2, 3), v141, 2, 0, 5, 4);
        v164 = (uint32_t)v141;
        v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
        v166 = v_fadd32x4(v163, v156);
        v167 = v_fsub32x4(v163, v156);
        v168 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v169 = v_shuffle32x4(v166, v167, 4, 1, 2, 3);
        v170 = v_shuffle32x4(v166, v167, 0, 5, 2, 3);
        v171 = (uint32_t)v168;
        v172 = *(uint128_t *)&local_1e8[48];
        v173 = (uint32_t)v_fcmp_olt32x4(0, v158);
        v174 = v_select32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v168, v168, 3, 3, 7, 7), v_shuffle32x4(v167, v159, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v161, v162) & v_fcmp_olt32x4(v165, v162), v_fmul32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v166, v167, 1, 0, 6, 6), v159, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v165, v161), v_fmul32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v170, v170, 1, 2), v159, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v169, v169, 0, 2, 5, 4), v159, 4, 1, 2, 3)))));
        v175 = (struct s_143992b80_39 *)sub_1400e0260(v122);
        v176 = v175->f0x40_32;
        local_188 = *(uint128_t *)((void *)v175 + 16);
        sub_140658fc0(&local_188, v176, &local_118);
        v177 = local_118;
        *(uint128_t *)&local_240[56] = v172;
        v178 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v177, v177, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v179 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v125, v_shuffle32x4(v124, v125, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v178, v178, 1, 3), v177));
        v180 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
        v181 = v_fneg32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7));
        v182 = v_fmuladd32x4(v181, v_shuffle32x4(v179, v179, 1, 2, 4, 7), v_fmul32x4(v180, v_shuffle32x4(v179, v179, 2, 0, 5, 7)));
        v183 = v_fadd32x4(v182, v182);
        v184 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v183, v_shuffle32x4(v174, v174, 3, 3, 7, 7), v_fadd32x4(v179, v172)), v_fmuladd32x4(v181, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v180))), *(uint128_u *)&local_240[56], 0, 1, 2, 7);
        v185 = v_fround_rtz32x4(v_fmul32x4(v184, v113));
        v186 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v185));
        v187 = v_shuffle32x4(v_shuffle32x4(v184, v_fmuladd32x4(v185, u128(0xc2000000c2000000, 0xc2000000c2000000), v184), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v184), 0, 1, 2, 7);
        v188 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(0x4200000042000000, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v188, v188, 1, 3), v187);
    }
    return 1;
}

int8_t sub_143993950(struct s_143993950_0 *a1, struct s_143993950_1 *a2, void *a3, struct s_141246db0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_143993950_32 *v1;
    void *v2, *v12;
    uint64_t v3, v4, v5;
    struct s_143993950_33 *v6;
    float v7, v10, v11, v13;
    bool v8;
    uint128_t v9, v14;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143993950_32 *)a5;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f800000;
    if (a1 == NULL) {
        return 0;
    }
    if (a8 != 0) {
        v2 = (void *)a9;
        if (*(uint8_t *)v2 != 1) {
            local_a8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            local_b8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
            v3 = (uint64_t)&local_a8;
            v4 = (uint64_t)&local_b8;
            v5 = (uint64_t)local_c8;
        } else {
            local_78 = *(uint128_t *)(v2 + 32);
            local_88 = *(uint128_t *)(v2 + 16);
            v3 = (uint64_t)&local_78;
            v4 = (uint64_t)&local_88;
            v5 = (uint64_t)local_98;
        }
        *(uint128_t *)v5 = *(uint128_t *)v1;
        sub_141246db0(a4, a1, v5, v4, v3);
    }
    if (a1->f0x70_8 != 1) {
        return 0;
    }
    if (0.01f > a1->f0x58_f32 && a1->f0x79_8 != 1) {
        return 0;
    }
    v6 = (struct s_143993950_33 *)a6;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)a3 = *(uint128_t *)(a1->f0x79_8 == 0 ? (uint64_t)a1 + 80 : (uint64_t)&g_146723390);
    v7 = a1->f0x58_f32;
    local_138 = *(uint128_t *)v1;
    v8 = 0.175f > v7;
    if (v8) {
        v9 = u128(0x3f800000, 0x0);
    } else {
        v9 = *(uint128_t *)a3;
    }
    local_e8 = *(uint128_t *)a2;
    local_108 = u128(0x3f800000, 0x0);
    local_f8 = v9;
    sub_140bb07b0(&local_d8, &local_e8, &local_f8, &local_138, &local_108);
    *(uint128_t *)a2 = local_d8;
    v10 = a2->f0x8_f32;
    v11 = v6->f0x8_f32;
    if ((v8 || v10 > v11) && a1->f0x79_8 == 0) {
        v12 = (void *)a7;
        v13 = v1->f0x8_f32 + a1->f0x6c_f32;
        local_118 = *(uint128_t *)a3;
        v14 = sub_143993cc0(v10, &local_118, v13);
        local_128 = *(uint128_t *)v12;
        if (__builtin_expect(!!(as_f32((uint32_t)v14) > as_f32((uint32_t)sub_143993cc0(v11, &local_128, v13))), 0)) {
            return 0;
        }
    }
    return 1;
}

void sub_143993ba0(void *a1, void *a2, struct s_143993ba0_2 *a3, struct s_143993ba0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15;
    uint64_t v6, v9;
    float v16, v17, v18;

    v1 = (void *)a5;
    *(uint128_t *)a4 = *(uint128_t *)a1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)v1 = 0;
    *(uint64_u *)(v1 + 8) = 0x3f800000;
    v3 = *(uint128_t *)a4;
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = *(uint128_t *)a2;
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v4));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fsub32x4(v10, v11), v_sub16x8(v10, v11), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    a4->f0x8_f32 = v16;
    v17 = a3->f0x8_f32;
    if (v17 != 0.0f) {
        v18 = v16 / v17;
    } else {
        v18 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    }
    a4->f0x8_f32 = v18;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    return;
}

float sub_143993cc0(uint128_t a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)(insert128(a1, as_u32(as_f32((uint32_t)a1) - a3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
}
