#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/system/system_140b26740.h"
#include "americas/src/sub_story/game/system/system_140b267c0.h"
#include "americas/src/sub_story/game/control/control_140bb6ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8710.h"
#include "americas/src/sub_story/game/renderer/renderer_14154f4c0.h"
#include "americas/src/sub_story/game/physics/physics_143281cc0.h"
#include "americas/src/sub_story/game/physics/physics_143282450.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0280.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14146da10(void)
{
    sub_14146da20();
    return 1;
}

void sub_14146da20(void)
{
    uint64_t r14;
    uint64_t rbx;
    uint8_t v1, v3, v4, v17, v26, v36, v40, v41, v42, v43, v44, v56, v118, v119, v128, v129, v131, v132,
        v133, v136, v139;
    float v2, v5, v20, v33, v47, v49, v51, v52, v54, v55, v57, v58, v59, v61, v62, v64, v65, v66, v67,
        v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v93,
        v97, v115, v135;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v22, v24, v28, v30, v31, v48, v50, v53, v60, v63, v76, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v116,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v187, v188, v189, v190, v191, v192, v193, v194, v195, v205, v206, v207, v208, v209,
        v210, v211, v212, v213;
    v256_t v13, v21, v23;
    uint64_t v14, v16, v18, v25, v27, v29, v35, v37, v38, v45, v46, v90, v91, v96, v121, v123, v126, v130,
        v134, v137, v138, v140, v143, v161, v179, v197;
    uint32_t v15, v94, v95, v113, v124, v125, v142, v145, v146, v147, v149, v160, v163, v164, v165, v167,
        v178, v181, v182, v183, v185, v196, v199, v200, v201, v203;
    void *v19, *v34, *v68, *v69, *v148, *v150, *v166, *v168, *v184, *v186, *v202, *v204;
    struct s_14146da20_36 *v32;
    struct s_14146da20_37 *v39;
    struct s_14146da20_48 *v70;
    int32_t v89;
    struct s_14146da20_40 *v117;
    struct s_143281e80_0 *v120;
    struct s_14146da20_41 *v122;
    struct s_14146da20_42 *v127;
    struct s_14146da20_43 *v141;
    struct s_14146da20_44 *v144;
    struct s_14146da20_45 *v162;
    struct s_14146da20_46 *v180;
    struct s_14146da20_47 *v198;
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint128_t local_9a8;
    uint8_t local_998[64];
    uint8_t local_958[388];
    uint8_t local_7c8[64];

    sub_1450ce160(1);
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143284140();
    v1 = *(uint8_t *)&g_1484dda00;
    v2 = *(float_u *)&g_1498e6494;
    v3 = 1;
    v4 = (v1 & 0xfd) | ((uint8_t)(((rbx & 0xffffffffffffff00) | v1) << 1) & 2);
    *(uint8_t *)&g_1484dda00 = v4;
    if (v2 >= *(float_u *)&g_1484ddbf0) {
        if ((*(uint8_t *)&g_1498e64cc & 0x40) != 0) {
            v5 = *(float_u *)&g_1484ddc00;
            v6 = *(uint128_t *)&g_1498e6470;
            if (v5 > 0.0f) {
                v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_9b8 = v7;
                sub_143293110(local_7c8, &local_9b8, v_shuffle32x4(v7, v7, 2, 3, 4, 5), v5);
                v6 = *(uint128_u *)local_7c8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint8_t *)&g_1484dda00 = v4 | 0x31;
            v8 = v_shuffle32x4(v6, v_fmin_x86_32x4(u128(0xbe19999abe19999a, 0xbe19999abe19999a), v_shuffle32x4(v6, v6, 2, 2, 6, 6)), 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            local_9c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            sub_143293210(local_7c8, &local_9c8);
            v13 = *(v256_u *)local_7c8;
            *(v256_u *)&g_1484dda20 = *(v256_u *)&local_7c8[16];
            *(v256_u *)&g_1484dda10 = v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v15 = *(uint32_u *)v14;
            if (((uint8_t)v15 & 6) != 0) {
                v16 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint32_u *)v14;
                } else {
                    v17 = v15;
                }
                if ((v17 & 0x20) == 0) {
                    v16 = 88;
                } else {
                    v16 = 92;
                }
            }
            v18 = (int64_t)*(int32_u *)(g_14a210cb8 + v16) * 1840;
            v19 = ((char *)((void *)g_14a94bbb0)) + v18;
            if (*(uint8_t *)&g_1484ddf20 != 1 || *(uint8_t *)&g_1484ddf23 != 1) {
                sub_1451d17a0(((struct s_140031a00_35 *)(local_7c8)));
                memcpy(&g_1484ddf40, local_7c8, 1840);
                *(v256_u *)&g_1484de670 = v256(0, 0, 0, 0);
                *(v256_u *)&g_1484de690 = v256(0, 0, 0, 0);
            } else {
                v20 = *(float_u *)&g_14ab49014 * 8.0f;
                memcpy(&g_1484ddf40, v19, 1840);
                v21 = *(v256_u *)(g_14a94bc90 + v18);
                *(v256_u *)local_958 = *(v256_u *)(g_14a94bc70 + v18);
                *(v256_u *)&local_958[32] = v21;
                v22 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), *(uint128_u *)&local_958[32]);
                *(uint128_t *)&local_958[48] = v_fadd32x4(v22, *(uint128_u *)&local_958[48]);
                sub_144fa32f0(((struct s_140031a00_35 *)(&g_1484ddf40)), ((struct s_1401ec2b0_35 *)(local_958)), 0);
                memcpy(local_7c8, v19, 1840);
                *(uint128_t *)&local_958[48] = v22;
                sub_144fa32f0(((struct s_140031a00_35 *)(local_7c8)), ((struct s_1401ec2b0_35 *)(local_958)), 0);
                sub_14022eca0(((struct s_140031a00_35 *)(local_7c8)), local_998);
                v23 = *(v256_u *)local_998;
                *(v256_u *)&g_1484de690 = *(v256_u *)&local_998[32];
                *(v256_u *)&g_1484de670 = v23;
                r14 = (uint64_t)local_998;
            }
            v24 = *(uint32_u *)&g_1484dda38;
            v25 = *(int32_u *)&g_148527a90;
            v26 = *(uint8_t *)&g_1484dda00;
            v27 = v25 * 0x20d60;
            v28 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v29 = *(uint8_t *)&g_1484ddf26 == 0 ? 0 : (uint64_t)&g_1484ddf40;
            v30 = rcpps(v28);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), *(uint128_u *)&g_1484dda30);
            *(uint32_u *)(g_1484eb750 + v27) = 0;
            *(uint32_u *)(g_1484f0ee0 + v27) = 0;
            *(uint32_u *)(g_148501570 + v27) = 0;
            v32 = ((struct s_1410c8710_32 *)(*(ptr_u *)&g_14a02cf00));
            *(uint128_t *)(g_148506d10 + v27) = v31;
            if (v32 != NULL && v32->f0x7b0_64 != 0) {
                v33 = *(float_u *)&g_14ab4905c;
                v34 = (void *)(v27 + 0x1484e5fd0);
                *(uint32_u *)&local_958[384] = 0;
                v35 = v27 + (uint64_t)g_148506d20;
                *(uint16_u *)v35 = 257;
                *(uint8_t *)(g_148506d22 + v27) = 1;
                v36 = v33 > 0.0f;
                v37 = v27 + (uint64_t)g_148506d23;
                *(uint8_t *)v37 = v36;
                v38 = v27 + (uint64_t)g_148506d24;
                *(uint16_u *)v38 = 0;
                *(uint8_t *)(g_148506d26 + v27) = (v26 >> 2) & 1;
                v39 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
                v40 = v36;
                if (v39 != NULL) {
                    r14 = v39->f0xc8_64;
                    if (r14 == 0) {
                        *(uint8_t *)v35 = 0;
                        v41 = 0;
                        *(uint8_t *)v37 = v40 | v41;
                    } else {
                        memcpy(local_7c8, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
                        sub_14097fb70(((struct s_140031a00_35 *)(local_7c8)), 0.01f);
                        sub_1432932d0(((struct s_1432932d0_0 *)(v34)), ((struct s_1401decb0_36 *)(r14)), ((struct s_1402e0870_1 *)(local_958)), ((uint64_t)(local_7c8)), v29);
                        v42 = *(uint8_t *)v37;
                        v43 = (*(uint8_t *)v38 & 1) == 0 ? (uint32_t)*(uint8_t *)(g_148506d25 + v27) : 1;
                        v25 = *(int32_u *)&g_148527a90;
                        *(uint8_t *)v37 = v42 | v43;
                    }
                } else {
                    *(uint8_t *)v35 = 0;
                    v44 = 0;
                    *(uint8_t *)v37 = v40 | v44;
                }
            }
            sub_1451a1110(local_7c8);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_7c8, *(uint16_u *)&local_7c8[2]) != 0) {
                v45 = v25 * 0x20d60;
                v46 = v45 + (uint64_t)g_148506d20;
                if (*(uint8_t *)v46 != 1) {
                    v3 = 0;
                } else if (*(uint8_t *)(g_148506d21 + v45) != 1) {
                    v3 = 0;
                } else if (*(uint8_t *)(g_148506d23 + v45) != 1) {
                    v3 = *(uint8_t *)(g_148506d26 + v45) ^ 1;
                } else {
                    sub_1451a1110(local_7c8);
                    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_7c8, *(uint16_u *)&local_7c8[2]) == 0) {
                        v3 = 0;
                    } else if (*(uint8_t *)v46 != 1) {
                        v3 = 0;
                    } else if (*(uint8_t *)(g_148506d22 + v45) != 1) {
                        v3 = 0;
                    } else {
                        v3 = *(uint8_t *)(g_148506d26 + v45) ^ 1;
                    }
                }
            } else {
                v3 = 0;
            }
            v47 = *(float_u *)&g_1484ddd34;
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v47), (uint128_t)as_u32(v47), u128(0x3f6666663f666666, 0x3f6666663f666666));
            if ((uint8_t)sub_1451b40e0() == 0) {
                *(uint32_u *)&g_148527b00 = 0;
            } else if ((uint8_t)sub_144dacd70() != 0) {
                *(uint32_u *)&g_148527b00 = 0;
            } else if ((uint8_t)sub_144f862f0() != 0) {
                *(uint32_u *)&g_148527b00 = 0;
            }
            if (*(uint8_t *)&g_1484ddd58 != 1 || *(uint8_t *)&g_1484ddd59 != 1) {
                v49 = 1.0f;
            } else {
                v50 = *(uint32_u *)&g_1484ddd38;
                *(uint32_u *)local_958 = 0x3f800000;
                if ((uint8_t)sub_1402ee3f0(local_7c8, local_958, v50, local_998) == 0) {
                    v49 = 1.0f;
                } else {
                    v51 = as_f32((uint32_t)v48) * 1.1111112f;
                    v52 = *(float_u *)&local_7c8[12];
                    if (*(uint8_t *)&g_1484ddd8e == 0) {
                        v53 = (uint128_t)as_u32(v52);
                    } else {
                        v53 = (uint128_t)as_u32(f32_max_x86(v52, 2.0f));
                    }
                    v54 = *(float_u *)&g_1484dddf0;
                    v55 = *(float_u *)&g_1484dddec;
                    v56 = *(uint16_u *)&g_14a02cfe4;
                    v57 = *(float_u *)&g_1484ddde4;
                    v58 = (as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v55), 0, 32), (uint128_t)as_u32(v55), (uint128_t)as_u32(f32_min_x86(v54, as_f32((uint32_t)v53))))) - v55) / (v54 - v55);
                    v59 = v51 * f32_fma(f32_fma(v58, 2.0f, -3.0f), v58 * v58 * (v57 - *(float_u *)&g_1484ddde8), v57);
                    v60 = insert128(v48, as_u32(v59), 0, 32);
                    v61 = *(float_u *)&g_1484dde00;
                    v62 = *(float_u *)&g_1484dddfc;
                    v63 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v62), 0, 32), (uint128_t)as_u32(v62), (uint128_t)as_u32(f32_min_x86(v61, as_f32((uint32_t)v53))));
                    v64 = *(float_u *)&g_1484dddf4;
                    v65 = (as_f32((uint32_t)v63) - v62) / (v61 - v62);
                    v66 = v64 - *(float_u *)&g_1484dddf8;
                    v67 = f32_fma(f32_fma(v65, 2.0f, -3.0f), v65 * v65 * v66, v64);
                    v49 = v67;
                    if (*(uint8_t *)&g_1484ddd8d == 0) {
                        v68 = (void *)sub_1450ea1c0();
                        if (v68 != NULL) {
                            v69 = *(ptr_u *)v68;
                            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v69, 1))(v68, 0xd9b9a56e, v69, v66)   != 0) {
                                v70 = (struct s_14146da20_48 *)sub_144f4a070(1);
                                v71 = as_f32(*(uint32_u *)(((v70->f0x29c_8 & 2) == 0 ? (uint64_t)v70 + 32 : (uint64_t)v70 + 208) + 24) & 0x7fffffff);
                                if (v71 > 0.35f) {
                                    v72 = f32_fma(v71, 4.0f, -1.4f);
                                    v73 = as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72)));
                                    v49 = v67 * f32_fma(v73, -0.2f, 1.0f);
                                    v60 = insert128(v48, as_u32(v59 * f32_fma(v73, -0.45f, 1.0f)), 0, 32);
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)&g_1484ddd8d == 1) {
                        v74 = *(float_u *)&g_1484ddde0;
                        v75 = *(float_u *)&g_1484ddddc;
                        v76 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v75), 0, 32), (uint128_t)as_u32(v75), (uint128_t)as_u32(f32_min_x86(v74, as_f32((uint32_t)v53))));
                        v77 = (as_f32((uint32_t)v76) - v75) / (v74 - v75);
                        v78 = *(float_u *)&g_1484dddd4;
                        v79 = f32_fma(f32_fma(v77, 2.0f, -3.0f), v77 * v77 * (v78 - *(float_u *)&g_1484dddd8), v78);
                        if ((v56 & 0xc) != 0) {
                            v49 = v79;
                        } else {
                            v49 = f32_fma(v79 - v49, *(float_u *)&g_1484ddd84, v49);
                        }
                        v80 = *(float_u *)&g_1484ddd80;
                        if (v80 > -1.0f) {
                            v81 = *(float_u *)&g_1484dde00;
                            v82 = *(float_u *)&g_1484dddfc;
                            v83 = *(float_u *)&g_1484dddf4;
                            v84 = (as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v82), 0, 32), (uint128_t)as_u32(v82), (uint128_t)as_u32(f32_min_x86(v81, as_f32((uint32_t)v53))))) - v82) / (v81 - v82);
                            v85 = f32_fma(f32_fma(v84, 2.0f, -3.0f), v84 * v84 * (v83 - *(float_u *)&g_1484dddf8), v83);
                            v49 = f32_fma(v49 - v85, v80, v85);
                        }
                        v60 = *(uint32_u *)&g_1484ddd5c;
                    } else if ((v56 & 0xc) == 0) {
                        v86 = *(float_u *)&g_1484ddd88;
                        v49 = f32_fma(v49 - v86, *(float_u *)&g_1484ddda4, v86);
                    }
                    if (*(uint8_t *)&g_1484ddd91 == 1) {
                        if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) != 0) {
                            v60 = *(uint32_u *)&g_1484dddc0;
                        }
                    }
                    v87 = *(float_u *)&g_1484ddd7c;
                    if (v87 > 0.0f) {
                        v60 = insert128(v60, as_u32(f32_fma(*(float_u *)&g_1484dddac - as_f32((uint32_t)v60), v87, as_f32((uint32_t)v60))), 0, 32);
                    }
                    *(float_u *)&g_1484ddd88 = v49;
                    v48 = v60;
                }
            }
            v88 = v49 * *(float_u *)&g_1484ddd30;
            sub_140cc1410(*(uint32_u *)&g_1484ddbe0);
            *(uint128_t *)g_1484ddb40 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)as_u32(v88), 0, 0, 0, 0), *(uint128_u *)g_1484ddb40);
            *(float_u *)&g_1484ddb50 = v88 * *(float_u *)&g_1484ddb50;
            sub_140cc1690(v48);
            v89 = *(uint32_u *)&g_1484ddbe0;
            if (v89 <= 4 && *(uint8_t *)&g_1484ddd90 == 1) {
                v90 = v89;
                do {
                    v91 = (v90 << 2) + (uint64_t)g_1484ddb40;
                    *(float_u *)v91 = *(float_u *)v91 * *(float_u *)&g_1484ddd94;
                    v90 = v90 + 1;
                } while ((uint32_t)v90 != 5);
            }
            *(uint64_u *)&g_1484ddb60 = 0xc1a00000c1a00000;
            *(uint64_u *)(((char *)((void *)&g_1484ddb60)) + 8) = 0xc1a00000c1a00000;
            *(uint64_u *)&g_1484ddb70 = 0x44bb800044bb8000;
            *(uint64_u *)(((char *)((void *)&g_1484ddb70)) + 8) = 0x44bb800044bb8000;
            if (*(uint8_t *)&g_1484ddd3d == 1) {
                v92 = *(float_u *)(g_14a94bca0 + v18);
                v93 = *(float_u *)(g_14a94bca4 + v18);
                *(uint32_u *)local_7c8 = 0;
                *(uint32_u *)local_958 = 0;
                sub_144e78950(local_7c8, local_958, v92, v93);
                v94 = *(uint32_u *)local_7c8;
                v95 = *(uint32_u *)local_958;
                if (*(uint32_u *)&g_146ade5a0 != v94 || *(uint32_u *)&g_146ade5a4 != v95 || *(uint8_t *)&g_1484ddbb4 == 1) {
                    *(uint32_u *)&g_146ade5a0 = v94;
                    v96 = *(int32_u *)&g_1484ddbd4;
                    *(uint32_u *)&g_146ade5a4 = v95;
                    v97 = *(float_u *)(g_1484ddb40 + (v96 << 2)) + 50.0f;
                    v98 = (uint128_t)as_u32(v97 + v93);
                    v99 = (uint128_t)as_u32(v97 + v92);
                    v100 = (uint128_t)as_u32(v93 - v97);
                    v101 = (uint128_t)as_u32(v92 - v97);
                    v102 = sub_14154f4c0(v101, v100, v99, v98);
                    v103 = sub_1408aedb0(v101, v100, v99, v98);
                    v104 = (uint32_t)v102;
                    v105 = (uint32_t)v103;
                    *(uint128_t *)&g_1484ddb90 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                    *(uint128_t *)&g_1484ddba0 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                    *(uint8_t *)&g_1484ddbb4 = 0;
                }
            }
            v106 = *(uint128_t *)&g_1484ddb90;
            *(uint32_u *)&g_1484ddbb0 = v106;
            if (*(uint8_t *)&g_1484ddbf4 == 1) {
                sub_144f2b0e0(local_7c8);
                v107 = *(uint32_u *)&local_7c8[8];
                v106 = v_fmin_x86_32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v106);
                *(uint128_t *)&g_1484ddb90 = v106;
            }
            sub_144f2b0e0(local_7c8);
            if (2.0f > *(float_u *)&local_7c8[8]) {
                ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v108);
                if (as_f32((uint32_t)v108) > 0.0f) {
                    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v109);
                    v110 = (uint128_t)as_u32(-100.0f - as_f32((uint32_t)v109));
                    *(uint128_t *)&g_1484ddb60 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v111);
                    v112 = (uint128_t)as_u32(100.0f - as_f32((uint32_t)v111));
                    *(uint128_t *)&g_1484ddb70 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
                    *(v256_u *)&g_1484ddb90 = *(v256_u *)&g_1484ddb60;
                    goto L_b53;
                }
                v106 = *(uint128_t *)&g_1484ddb90;
            }
            if ((v_fcmp_une32x4(v106, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint64_u *)&g_1484ddb90 = 0xc1200000c1200000;
                *(uint64_u *)(((char *)((void *)&g_1484ddb90)) + 8) = 0xc1200000c1200000;
            }
        }
    }
L_b53:
    sub_144f2b0e0(&local_9a8);
    local_9d8 = local_9a8;
    sub_14006ceb0(local_7c8, &local_9d8);
    v113 = *(uint32_u *)&g_14ab49058;
    v114 = *(uint128_t *)&g_1484dda30;
    v115 = 1.0f - *(float_u *)local_7c8;
    v116 = sub_1432905b0(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, *(uint32_u *)(*(uint64_u *)&g_14ab7f990 + 432));
    v117 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v117 == NULL) {
        v118 = 0;
    } else {
        v119 = v117->f0xfa_8;
        v118 = 1;
        if (v119 <= 11 && ((uint32_t)3586 >> ((uint32_t)v119 & 0x1f)) & 1) {
            v118 = 0.5f > v115;
        }
    }
    v120 = ((struct s_143281e80_0 *)(*(ptr_u *)&g_14ab7f990));
    v121 = sub_1453d0280(*(uint32_u *)&g_1484ddc34);
    v122 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v123 = sub_144fd1a30(v122->f0x8_32, ((struct class_1461e0498 *)(v122->f0x248_64)));
    if ((uint8_t)sub_140b26740() != 0) {
        v124 = 0x3f800000;
    } else {
        v124 = 0;
    }
    v125 = (uint32_t)sub_140b267c0();
    ((struct class_1463def10 *)(v120))->sub_143281e80(v3, v115, *(uint32_u *)&g_14ab4be0c, v125, v124, (uint32_t)v_shuffle64x2(v114, v114, 1, 2) ^ 0x80000000, (uint8_t)v123, (uint8_t)v121, v113, (uint32_t)v116, v118, (uint64_t)(&v126));
    if (v3 == 0) {
        v127 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
        v128 = v127->f0x18d_8;
        v129 = v128;
        if (v128 == 1) {
            ((struct class_1463def10 *)(v127))->sub_140980830(((struct s_140980830_1 *)(local_7c8)), (uint64_t)(&v130));
            if (*(uint8_t *)local_7c8 == 0) {
                v131 = *(uint8_t *)&g_1484dda00;
                *(uint8_t *)&g_1484dda00 = (v131 & 0xf6) | ((uint8_t)(((v130 & 0xffffffffffffff00) | v131) << 2) & 8);
                v129 = v127->f0x18d_8;
            }
        }
    } else {
        v127 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
        v132 = *(uint8_t *)&g_1484dda00;
        *(uint8_t *)&g_1484dda00 = (v132 & 0xf6) | ((uint8_t)(((v126 & 0xffffffffffffff00) | v132) << 2) & 8);
        v129 = v127->f0x18d_8;
    }
    *(uint8_t *)&g_1484ddf3c = 0;
    if ((v129 & 1) != 0) {
        ((struct class_1463def10 *)(v127))->sub_140980830(((struct s_140980830_1 *)(local_7c8)));
        if (*(uint32_u *)&local_7c8[4] == 0) {
            if (*(uint8_t *)&g_1484ddf20 != 1) {
                v133 = *(uint8_t *)&g_1484dda00 & 0xef;
            } else {
                *(uint8_t *)&g_1484ddf3c = 1;
                v133 = *(uint8_t *)&g_1484dda00;
            }
            *(uint8_t *)&g_1484dda00 = v133 & 0xdf;
        }
    }
    v134 = ((struct class_1463def10 *)(v127))->sub_143282450();
    v135 = (float)*(int32_u *)&g_14ab5cdd0;
    *(uint8_t *)&g_1484dda01 = v134;
    *(uint8_t *)&g_1484dda02 = 0;
    v136 = *(uint8_t *)&g_1484dda00;
    v137 = (int64_t)*(int32_u *)&g_148527a90 * 13152;
    v138 = v137 + (uint64_t)g_1484e2b70;
    v139 = ((uint8_t)v134 << 5) | (((v136 >> 3) & 6) | (v136 & 1) | (*(uint8_t *)v138 & 0xd8));
    *(float_u *)(g_1484e27c8 + v137) = f32_fma((float)*(int32_u *)&g_14ab5cddc, 2.777778e-7f, f32_fma((float)*(int32_u *)&g_14ab5cdd8, 0.00027777778f, f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, v135))) * 0.041666668f;
    *(uint32_u *)(g_1484e2b00 + v137) = *(uint32_u *)&g_1484ddbd4;
    *(uint32_u *)(g_1484e2b04 + v137) = *(uint32_u *)&g_1484ddbdc;
    *(uint8_t *)v138 = v139;
    v140 = v137 + (uint64_t)g_1484e2b71;
    *(uint8_t *)v140 = *(uint8_t *)v140 & 0xfd;
    v141 = (struct s_14146da20_43 *)sub_144f2b4a0();
    *(uint32_u *)(g_1484e2b40 + (int64_t)*(int32_u *)&g_148527a90 * 13152) = v141->f0x40_32;
    if (*(uint8_t *)&g_1484ddc3a == 1) {
        v142 = *(uint32_u *)&g_1484ddcb0;
        v143 = (uint64_t)v142 & 0x1ffff;
        if (v143 != 0x1ffff) {
            v144 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v142 >> 17) & 0x1f) << 3))));
            if (v144 != NULL) {
                v145 = *(uint32_u *)(v144->f0x28_64 + (v143 << 2));
                v146 = (v145 >> 17) & 0x3ff;
                if (v146 == v142 >> 22) {
                    v147 = v144->f0x30_32;
                    if ((v145 & v147) == v147) {
                        v148 = (void *)v144->f0x0_64;
                        if (v148 != NULL) {
                            v149 = *(uint32_u *)&g_1484ddcc0;
                            v150 = ((char *)(v148)) + (uint32_t)v143 * v144->f0x8_32;
                            if (v149 == -1) {
                                v151 = *(uint128_t *)(((char *)(v150)) + 112);
                                v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v153 = *(uint128_t *)(((char *)(v150)) + 64);
                                v154 = v_fmuladd32x4(v_shuffle64x2(v152, v152, 1, 3), 0x4200000042000000, v151);
                                v155 = *(uint128_t *)(((char *)(v150)) + 80);
                                v156 = *(uint128_t *)(((char *)(v150)) + 96);
                            } else {
                                VCALL(v150, 29)(v150, v149, local_7c8, v146);
                                v153 = *(uint128_t *)local_7c8;
                                v154 = *(uint128_t *)&local_7c8[48];
                                v155 = *(uint128_t *)&local_7c8[16];
                                v156 = *(uint128_t *)&local_7c8[32];
                            }
                            v157 = *(uint32_u *)&g_1484ddcd0;
                            v158 = *(uint32_u *)&g_1484ddcd4;
                            v159 = *(uint32_u *)&g_1484ddcd8;
                            *(uint128_t *)&g_1484ddc70 = v_shuffle32x4(v_fmuladd32x4(v156, v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fmuladd32x4(v155, v_shuffle32x4(v158, v158, 0, 0, 0, 0), v_fmuladd32x4(v153, v_shuffle32x4(v157, v157, 0, 0, 0, 0), v154))), *(uint128_u *)&g_1484ddcd0, 0, 1, 2, 7);
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3b == 1) {
        v160 = *(uint32_u *)&g_1484ddcb4;
        v161 = (uint64_t)v160 & 0x1ffff;
        if (v161 != 0x1ffff) {
            v162 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v160 >> 17) & 0x1f) << 3))));
            if (v162 != NULL) {
                v163 = *(uint32_u *)(v162->f0x28_64 + (v161 << 2));
                v164 = (v163 >> 17) & 0x3ff;
                if (v164 == v160 >> 22) {
                    v165 = v162->f0x30_32;
                    if ((v163 & v165) == v165) {
                        v166 = (void *)v162->f0x0_64;
                        if (v166 != NULL) {
                            v167 = *(uint32_u *)&g_1484ddcc4;
                            v168 = ((char *)(v166)) + (uint32_t)v161 * v162->f0x8_32;
                            if (v167 == -1) {
                                v169 = *(uint128_t *)(((char *)(v168)) + 112);
                                v170 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v169, v169, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v171 = *(uint128_t *)(((char *)(v168)) + 64);
                                v172 = v_fmuladd32x4(v_shuffle64x2(v170, v170, 1, 3), 0x4200000042000000, v169);
                                v173 = *(uint128_t *)(((char *)(v168)) + 80);
                                v174 = *(uint128_t *)(((char *)(v168)) + 96);
                            } else {
                                VCALL(v168, 29)(v168, v167, local_7c8, v164);
                                v171 = *(uint128_t *)local_7c8;
                                v172 = *(uint128_t *)&local_7c8[48];
                                v173 = *(uint128_t *)&local_7c8[16];
                                v174 = *(uint128_t *)&local_7c8[32];
                            }
                            v175 = *(uint32_u *)&g_1484ddce0;
                            v176 = *(uint32_u *)&g_1484ddce4;
                            v177 = *(uint32_u *)&g_1484ddce8;
                            *(uint128_t *)&g_1484ddc80 = v_shuffle32x4(v_fmuladd32x4(v174, v_shuffle32x4(v177, v177, 0, 0, 0, 0), v_fmuladd32x4(v173, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmuladd32x4(v171, v_shuffle32x4(v175, v175, 0, 0, 0, 0), v172))), *(uint128_u *)&g_1484ddce0, 0, 1, 2, 7);
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3c == 1) {
        v178 = *(uint32_u *)&g_1484ddcb8;
        v179 = (uint64_t)v178 & 0x1ffff;
        if (v179 != 0x1ffff) {
            v180 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v178 >> 17) & 0x1f) << 3))));
            if (v180 != NULL) {
                v181 = *(uint32_u *)(v180->f0x28_64 + (v179 << 2));
                v182 = (v181 >> 17) & 0x3ff;
                if (v182 == v178 >> 22) {
                    v183 = v180->f0x30_32;
                    if ((v181 & v183) == v183) {
                        v184 = (void *)v180->f0x0_64;
                        if (v184 != NULL) {
                            v185 = *(uint32_u *)&g_1484ddcc8;
                            v186 = ((char *)(v184)) + (uint32_t)v179 * v180->f0x8_32;
                            if (v185 == -1) {
                                v187 = *(uint128_t *)(((char *)(v186)) + 112);
                                v188 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v189 = *(uint128_t *)(((char *)(v186)) + 64);
                                v190 = v_fmuladd32x4(v_shuffle64x2(v188, v188, 1, 3), 0x4200000042000000, v187);
                                v191 = *(uint128_t *)(((char *)(v186)) + 80);
                                v192 = *(uint128_t *)(((char *)(v186)) + 96);
                            } else {
                                VCALL(v186, 29)(v186, v185, local_7c8, v182);
                                v189 = *(uint128_t *)local_7c8;
                                v190 = *(uint128_t *)&local_7c8[48];
                                v191 = *(uint128_t *)&local_7c8[16];
                                v192 = *(uint128_t *)&local_7c8[32];
                            }
                            v193 = *(uint32_u *)&g_1484ddcf0;
                            v194 = *(uint32_u *)&g_1484ddcf4;
                            v195 = *(uint32_u *)&g_1484ddcf8;
                            *(uint128_t *)&g_1484ddc90 = v_shuffle32x4(v_fmuladd32x4(v192, v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_fmuladd32x4(v191, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v189, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v190))), *(uint128_u *)&g_1484ddcf0, 0, 1, 2, 7);
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_1484ddc3d != 1) {
        sub_1408ec0e0();
        return;
    }
    v196 = *(uint32_u *)&g_1484ddcbc;
    v197 = (uint64_t)v196 & 0x1ffff;
    if (v197 == 0x1ffff) {
        sub_1408ec0e0();
        return;
    }
    v198 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v196 >> 17) & 0x1f) << 3))));
    if (v198 == NULL) {
        sub_1408ec0e0();
        return;
    }
    v199 = *(uint32_u *)(v198->f0x28_64 + (v197 << 2));
    v200 = (v199 >> 17) & 0x3ff;
    if (v200 != v196 >> 22) {
        sub_1408ec0e0();
        return;
    }
    v201 = v198->f0x30_32;
    if ((v199 & v201) != v201) {
        sub_1408ec0e0();
        return;
    }
    v202 = (void *)v198->f0x0_64;
    if (v202 == NULL) {
        sub_1408ec0e0();
        return;
    }
    v203 = *(uint32_u *)&g_1484ddccc;
    v204 = ((char *)(v202)) + (uint32_t)v197 * v198->f0x8_32;
    if (v203 == -1) {
        v205 = *(uint128_t *)(((char *)(v204)) + 112);
        v206 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v205, v205, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v207 = *(uint128_t *)(((char *)(v204)) + 64);
        v208 = v_fmuladd32x4(v_shuffle64x2(v206, v206, 1, 3), 0x4200000042000000, v205);
        v209 = *(uint128_t *)(((char *)(v204)) + 80);
        v210 = *(uint128_t *)(((char *)(v204)) + 96);
    } else {
        VCALL(v204, 29)(v204, v203, local_7c8, v200);
        v207 = *(uint128_t *)local_7c8;
        v208 = *(uint128_t *)&local_7c8[48];
        v209 = *(uint128_t *)&local_7c8[16];
        v210 = *(uint128_t *)&local_7c8[32];
    }
    v211 = *(uint32_u *)&g_1484ddd00;
    v212 = *(uint32_u *)&g_1484ddd04;
    v213 = *(uint32_u *)&g_1484ddd08;
    *(uint128_t *)&g_1484ddca0 = v_shuffle32x4(v_fmuladd32x4(v210, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v_fmuladd32x4(v209, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v_fmuladd32x4(v207, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v208))), *(uint128_u *)&g_1484ddd00, 0, 1, 2, 7);
    sub_1408ec0e0();
    return;
}
