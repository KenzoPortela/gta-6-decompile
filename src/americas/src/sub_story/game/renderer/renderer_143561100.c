#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143561100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/system/system_14013e340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/audio/audio_14076b7d0.h"
#include "americas/src/sub_story/game/task/ai_1407d20f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/renderer/renderer_14202de10.h"
#include "americas/src/sub_story/game/renderer/renderer_14202df20.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e180.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/physics/physics_14355d380.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f25d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a4940.h"

uint64_t sub_143561100(uint8_t a1)
{
    struct s_14249d0f0_1 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_14249d0f0(1, v1, 0x6a5d7011);
    sub_143561180(a1);
    if (*(uint64_u *)&g_148d59be0 != 0) {
        sub_143562730();
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v1, 0x6a5d7011);
}

void sub_143561180(uint8_t a1)
{
    struct s_143561180_33 *v1;
    uint64_t v2, v10, v52, v54, v57, v59, v66, v70, v73, v74, v77, v78, v81, v82, v84, v86, v89, v90,
        v93, v94, v97, v98, v101, v102, v108, v112, v116, v120, v124, v126, v128, v130, v133, v135, v142,
        v146, v149, v150, v153, v154, v157, v158, v160, v162, v165, v166, v169, v170, v173, v174, v177,
        v178;
    struct s_143561180_35 *v3;
    uint16_t v4, v7, v16, v20, v24, v28, v32, v42, v46, v50, v68, v71, v75, v79, v85, v87, v91, v95, v99,
        v144, v147, v151, v155, v161, v163, v167, v171, v175;
    uint32_t v5, v8;
    struct s_143561180_37 *v6;
    void *v9, *v58, *v60, *v61, *v62, *v63, *v64, *v65, *v67, *v104, *v125, *v134, *v136, *v137, *v138,
        *v139, *v140, *v141, *v143, *v179, *v180, *v182;
    struct s_143561180_34 *v11;
    struct s_143561180_46 *v12, *v14, *v18, *v22, *v25, *v30, *v35, *v38, *v40, *v44, *v48, *v53, *v69,
        *v72, *v76, *v80, *v83, *v88, *v92, *v96, *v100, *v103, *v106, *v110, *v114, *v117, *v122;
    struct s_143561180_49 *v13;
    struct s_143561180_50 *v15;
    struct s_143561180_52 *v17;
    struct s_143561180_53 *v19;
    struct s_143561180_55 *v21;
    struct s_143561180_56 *v23;
    struct s_143561180_58 *v26;
    struct s_143561180_59 *v27;
    struct s_143561180_61 *v29;
    struct s_143561180_62 *v31;
    struct s_143561180_64 *v33;
    struct s_143561180_65 *v34;
    struct s_143561180_67 *v36;
    struct s_143561180_68 *v37;
    struct s_143561180_70 *v39;
    struct s_143561180_71 *v41;
    struct s_143561180_73 *v43;
    struct s_143561180_74 *v45;
    struct s_143561180_76 *v47;
    struct s_143561180_77 *v49;
    struct s_143561180_78 *v51;
    struct s_143561180_80 *v55, *v56;
    struct s_143561180_102 *v105;
    struct s_143561180_103 *v107;
    struct s_143561180_105 *v109;
    struct s_143561180_106 *v111;
    struct s_143561180_108 *v113;
    struct s_143561180_109 *v115;
    struct s_143561180_111 *v118;
    struct s_143561180_112 *v119;
    struct s_143561180_114 *v121;
    struct s_143561180_115 *v123;
    struct s_143561180_42 *v127;
    struct s_143561180_41 *v129, *v145, *v148, *v152, *v156, *v159, *v164, *v168, *v172, *v176, *v181;
    struct s_143561180_44 *v131, *v132;
    uint32_t local_c8;
    uint16_t local_c4;
    uint8_t local_c0[6];
    uint8_t local_b8[48];

    *(uint128_t *)&local_b8[32] = 0;
    sub_14355d380(local_b8);
    v1 = (struct s_143561180_33 *)sub_144e6b070();
    v2 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)local_b8 = v2;
    v3 = (struct s_143561180_35 *)sub_144e6b070();
    v4 = *(uint16_u *)(v3->f0x8_64 + 56);
    v5 = (((uint32_t)v4 >> ((v3->f0x12_8 >> 1) & 0xf) >> 1) + 7) >> 3;
    v6 = (struct s_143561180_37 *)((void * (*)(FD_ANYARGS))sub_144e6b070)((uint8_t)v4, 1);
    v7 = *(uint16_u *)(v6->f0x8_64 + 58);
    v8 = (((uint32_t)v7 >> ((v6->f0x12_8 >> 1) & 0xf) >> 1) + 7) >> 3;
    ((void (*)(FD_ANYARGS))sub_143562eb0)((uint8_t)v7, 1);
    if (a1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 4776;
        sub_1452d22e0(*(uint64_u *)v10, 1);
        if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_143561180_34 *)v1->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v10;
            *(uint16_u *)&local_c0[4] = v1->f0x1c_16;
            *(uint32_u *)local_c0 = v1->f0x18_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v11, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)&g_148d59c08;
        v14 = *(ptr_u *)v10;
        local_c4 = v13->f0x16_16;
        local_c8 = v13->f0x12_32;
        v15 = (struct s_143561180_50 *)v13->f0x8_64;
        if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14->f0x121a4_8 = 1;
            v16 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v16;
            sub_144dbce00(v14, 1, v15, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)&g_148d59c10;
        v18 = *(ptr_u *)v10;
        local_c4 = v17->f0x16_16;
        local_c8 = v17->f0x12_32;
        v19 = (struct s_143561180_53 *)v17->f0x8_64;
        if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18->f0x121a4_8 = 1;
            v20 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v20;
            sub_144dbce00(v18, 1, v19, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(ptr_u *)&g_148d59c18;
        v22 = *(ptr_u *)v10;
        local_c4 = v21->f0x16_16;
        local_c8 = v21->f0x12_32;
        v23 = (struct s_143561180_56 *)v21->f0x8_64;
        if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v22->f0x121a4_8 = 1;
            v24 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v24;
            sub_144dbce00(v22, 1, v23, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(ptr_u *)v10;
        v26 = (struct s_143561180_58 *)sub_14076b7d0();
        local_c4 = v26->f0x16_16;
        local_c8 = v26->f0x12_32;
        v27 = (struct s_143561180_59 *)v26->f0x8_64;
        if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25->f0x121a4_8 = 1;
            v28 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v28;
            sub_144dbce00(v25, 1, v27, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(ptr_u *)&g_148d59c20;
        v30 = *(ptr_u *)v10;
        local_c4 = v29->f0x16_16;
        local_c8 = v29->f0x12_32;
        v31 = (struct s_143561180_62 *)v29->f0x8_64;
        if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v30->f0x121a4_8 = 1;
            v32 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v32;
            sub_144dbce00(v30, 1, v31, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)&g_149188b58;
        v34 = (struct s_143561180_65 *)v33->f0x8_64;
        if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v35 = *(ptr_u *)v10;
            *(uint16_u *)&local_c0[4] = v33->f0x1c_16;
            *(uint32_u *)local_c0 = v33->f0x18_32;
            v35->f0x121a4_8 = 1;
            sub_144dbce00(v35, 0, v34, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(ptr_u *)&g_149188b40;
        v37 = (struct s_143561180_68 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v38 = *(ptr_u *)v10;
            *(uint16_u *)&local_c0[4] = v36->f0x1c_16;
            *(uint32_u *)local_c0 = v36->f0x18_32;
            v38->f0x121a4_8 = 1;
            sub_144dbce00(v38, 0, v37, local_c0, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = *(ptr_u *)&g_148d59be8;
        v40 = *(ptr_u *)v10;
        local_c4 = v39->f0x16_16;
        local_c8 = v39->f0x12_32;
        v41 = (struct s_143561180_71 *)v39->f0x8_64;
        if (v41 != NULL && (uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v40->f0x121a4_8 = 1;
            v42 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v42;
            sub_144dbce00(v40, 1, v41, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(ptr_u *)&g_148d59bf0;
        v44 = *(ptr_u *)v10;
        local_c4 = v43->f0x16_16;
        local_c8 = v43->f0x12_32;
        v45 = (struct s_143561180_74 *)v43->f0x8_64;
        if (v45 != NULL && (uint16_t)(v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v44->f0x121a4_8 = 1;
            v46 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v46;
            sub_144dbce00(v44, 1, v45, local_c0, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = *(ptr_u *)&g_148d59c30;
        v48 = *(ptr_u *)v10;
        local_c4 = v47->f0x16_16;
        local_c8 = v47->f0x12_32;
        v49 = (struct s_143561180_77 *)v47->f0x8_64;
        if (v49 != NULL && (uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v48->f0x121a4_8 = 1;
            v50 = local_c4;
            *(uint32_u *)local_c0 = local_c8;
            *(uint16_u *)&local_c0[4] = v50;
            sub_144dbce00(v48, 1, v49, local_c0, 261);
        }
        v51 = *(ptr_u *)&g_148769ce0;
        v52 = *(uint8_t *)&g_148769ce9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = *(ptr_u *)v10;
        v54 = v51->f0xc70_64 + (uint64_t)((*(uint32_u *)(v51->f0xc68_64 + (v52 << 2)) >> 15) & 0x1ff) * 24;
        v53->f0x12298_64 = v54 + 120;
        v55 = *(ptr_u *)(v51->f0xc60_64 + ((uint64_t)*(uint8_t *)(v54 + 125) << 3));
        v56 = (struct s_143561180_80 *)v53->f0x10_64;
        if (v56 != v55) {
            if (v55 == NULL || v56 == NULL) {
                v57 = 0x700002f0ff;
            } else {
                v58 = (void *)v56->f0xe8_64;
                if (v58 == NULL) {
                    v59 = 4113;
                } else {
                    v60 = (void *)v55->f0xe8_64;
                    if (v60 == NULL) {
                        v59 = 4113;
                    } else if (*(uint64_u *)v58 != *(uint64_u *)v60) {
                        v59 = 4113;
                    } else if (v55->f0x108_8 != v56->f0x108_8) {
                        v59 = 4113;
                    } else {
                        v59 = 0;
                    }
                }
                v61 = (void *)v56->f0xf0_64;
                if (v61 == NULL) {
                    v59 = v59 | 0x2022;
                } else {
                    v62 = (void *)v55->f0xf0_64;
                    if (v62 == NULL) {
                        v59 = v59 | 0x2022;
                    } else if (*(uint64_u *)v61 != *(uint64_u *)v62) {
                        v59 = v59 | 0x2022;
                    } else if (v55->f0x109_8 != v56->f0x109_8) {
                        v59 = v59 | 0x2022;
                    }
                }
                v63 = (void *)v56->f0xf8_64;
                if (v63 == NULL) {
                    v59 = v59 | 0x4044;
                } else {
                    v64 = (void *)v55->f0xf8_64;
                    if (v64 == NULL) {
                        v59 = v59 | 0x4044;
                    } else if (*(uint64_u *)v63 != *(uint64_u *)v64) {
                        v59 = v59 | 0x4044;
                    } else if (v55->f0x10a_8 != v56->f0x10a_8) {
                        v59 = v59 | 0x4044;
                    }
                }
                v65 = (void *)v56->f0x100_64;
                if (v65 == NULL) {
                    v66 = v59 | 0x8088;
                    v57 = v66 | 0x20000;
                } else {
                    v67 = (void *)v55->f0x100_64;
                    if (v67 == NULL) {
                        v59 = v59 | 0x8088;
                    } else if (*(uint64_u *)v65 != *(uint64_u *)v67) {
                        v59 = v59 | 0x8088;
                    } else if (v55->f0x10b_8 != v56->f0x10b_8) {
                        v59 = v59 | 0x8088;
                    }
                    v57 = v59 | 0x20000;
                }
            }
            v53->f0x10_64 = (uint64_t)v55;
            v53->f0x20_64 = v53->f0x20_64 | v57;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(uint16_u *)&g_148769d20;
        if (v68 != 0) {
            v69 = *(ptr_u *)v10;
            v70 = (uint32_t)v68 >> 2;
            sub_144da8e20(v69, v68, sub_144e3d460(v69, v68, local_b8, 128));
            *(uint16_u *)((void *)v69 + (v70 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(uint16_u *)&g_148769d08;
        if (v71 != 0) {
            v72 = *(ptr_u *)v10;
            v73 = *(uint64_u *)&g_148d59c08;
            v74 = (uint64_t)v72 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v74 != v73) {
                *(uint64_u *)v74 = v73;
                v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v75 = *(uint16_u *)&g_148769cfc;
        if (v75 != 0) {
            v76 = *(ptr_u *)v10;
            v77 = *(uint64_u *)&g_148d59c10;
            v78 = (uint64_t)v76 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v78 != v77) {
                *(uint64_u *)v78 = v77;
                v76->f0x20_64 = v76->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v79 = *(uint16_u *)&g_148769d00;
        if (v79 != 0) {
            v80 = *(ptr_u *)v10;
            v81 = *(uint64_u *)&g_148d59c18;
            v82 = (uint64_t)v80 + ((uint64_t)((uint32_t)v79 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v82 != v81) {
                *(uint64_u *)v82 = v81;
                v80->f0x20_64 = v80->f0x20_64 | ((uint64_t)16 << ((uint8_t)v79 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v83 = *(ptr_u *)v10;
        v84 = sub_14076b7d0();
        v85 = *(uint16_u *)&g_148769d0a;
        if (v85 != 0) {
            v86 = (uint64_t)v83 + ((uint64_t)((uint32_t)v85 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v86 != v84) {
                *(uint64_u *)v86 = v84;
                v83->f0x20_64 = v83->f0x20_64 | ((uint64_t)16 << ((uint8_t)v85 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v87 = *(uint16_u *)&g_148769cfe;
        if (v87 != 0) {
            v88 = *(ptr_u *)v10;
            v89 = *(uint64_u *)&g_148d59c20;
            v90 = (uint64_t)v88 + ((uint64_t)((uint32_t)v87 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v90 != v89) {
                *(uint64_u *)v90 = v89;
                v88->f0x20_64 = v88->f0x20_64 | ((uint64_t)16 << ((uint8_t)v87 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v91 = *(uint16_u *)&g_148769d06;
        if (v91 != 0) {
            v92 = *(ptr_u *)v10;
            v93 = *(uint64_u *)&g_148d59be8;
            v94 = (uint64_t)v92 + ((uint64_t)((uint32_t)v91 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v94 != v93) {
                *(uint64_u *)v94 = v93;
                v92->f0x20_64 = v92->f0x20_64 | ((uint64_t)16 << ((uint8_t)v91 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v95 = *(uint16_u *)&g_148769d04;
        if (v95 != 0) {
            v96 = *(ptr_u *)v10;
            v97 = *(uint64_u *)&g_148d59bf0;
            v98 = (uint64_t)v96 + ((uint64_t)((uint32_t)v95 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v98 != v97) {
                *(uint64_u *)v98 = v97;
                v96->f0x20_64 = v96->f0x20_64 | ((uint64_t)16 << ((uint8_t)v95 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v99 = *(uint16_u *)&g_148769d02;
        if (v99 != 0) {
            v100 = *(ptr_u *)v10;
            v101 = *(uint64_u *)&g_148d59c30;
            v102 = (uint64_t)v100 + ((uint64_t)((uint32_t)v99 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v102 != v101) {
                *(uint64_u *)v102 = v101;
                v100->f0x20_64 = v100->f0x20_64 | ((uint64_t)16 << ((uint8_t)v99 & 3));
            }
        }
        sub_14202df20();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v103 = *(ptr_u *)v10;
        v103->f0x121a4_8 = 1;
        sub_140056a20(v103, v5, v8, 1);
        if ((*(uint32_u *)v103->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v103) != 0) {
                v104 = (void *)v103->f0x12198_64;
                while ((*(uint32_u *)v104 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v104, 0, 1);
                }
                sub_140056cb0(v103, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v105 = *(ptr_u *)&g_148d59c08;
        v106 = *(ptr_u *)v10;
        v107 = (struct s_143561180_103 *)v105->f0x8_64;
        if ((uint16_t)((uint32_t)v107->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b215;
            v106->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v108 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)((uint32_t)v107->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b215;
            *(uint16_u *)&local_c0[4] = v105->f0x16_16;
            *(uint32_u *)local_c0 = v105->f0x12_32;
            v106->f0x121a4_8 = 1;
            v108 = (uint64_t)local_c0;
        }
        sub_144dbce00(v106, 0, v107, v108, 259);
    L_b215:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v109 = *(ptr_u *)&g_148d59c10;
        v110 = *(ptr_u *)v10;
        v111 = (struct s_143561180_106 *)v109->f0x8_64;
        if ((uint16_t)((uint32_t)v111->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v111->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b223;
            v110->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v112 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)((uint32_t)v111->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b223;
            *(uint16_u *)&local_c0[4] = v109->f0x16_16;
            *(uint32_u *)local_c0 = v109->f0x12_32;
            v110->f0x121a4_8 = 1;
            v112 = (uint64_t)local_c0;
        }
        sub_144dbce00(v110, 0, v111, v112, 259);
    L_b223:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = *(ptr_u *)&g_148d59c18;
        v114 = *(ptr_u *)v10;
        v115 = (struct s_143561180_109 *)v113->f0x8_64;
        if ((uint16_t)((uint32_t)v115->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v115->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b231;
            v114->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v116 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)((uint32_t)v115->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b231;
            *(uint16_u *)&local_c0[4] = v113->f0x16_16;
            *(uint32_u *)local_c0 = v113->f0x12_32;
            v114->f0x121a4_8 = 1;
            v116 = (uint64_t)local_c0;
        }
        sub_144dbce00(v114, 0, v115, v116, 259);
    L_b231:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v117 = *(ptr_u *)v10;
        v118 = (struct s_143561180_111 *)sub_14076b7d0();
        v119 = (struct s_143561180_112 *)v118->f0x8_64;
        if ((v119->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v119->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b239;
            v117->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v120 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)(v119->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b239;
            *(uint16_u *)&local_c0[4] = v118->f0x16_16;
            *(uint32_u *)local_c0 = v118->f0x12_32;
            v117->f0x121a4_8 = 1;
            v120 = (uint64_t)local_c0;
        }
        sub_144dbce00(v117, 0, v119, v120, 259);
    L_b239:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v121 = *(ptr_u *)&g_148d59c20;
        v122 = *(ptr_u *)v10;
        v123 = (struct s_143561180_115 *)v121->f0x8_64;
        if ((uint16_t)((uint32_t)v123->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v123->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b247;
            v122->f0x121a4_8 = 1;
            *(uint32_u *)local_c0 = 0xffffffff;
            *(uint16_u *)&local_c0[4] = 0xffff;
            v124 = (uint64_t)local_c0;
        } else {
            if ((uint16_t)((uint32_t)v123->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b247;
            *(uint16_u *)&local_c0[4] = v121->f0x16_16;
            *(uint32_u *)local_c0 = v121->f0x12_32;
            v122->f0x121a4_8 = 1;
            v124 = (uint64_t)local_c0;
        }
        sub_144dbce00(v122, 0, v123, v124, 259);
    L_b247:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v10);
    } else {
        sub_1406c6580();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v125 = (void *)*(uint64_t __seg_gs *)0x58;
        v126 = *(uint64_u *)v125 + 4360;
        sub_14047e1a0(*(uint64_u *)v126, 1);
        v127 = *(ptr_u *)&g_148769ce0;
        v128 = *(uint8_t *)&g_148769ce9;
        if (*(uint8_t *)(*(uint64_u *)(v125 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v129 = *(ptr_u *)v126;
        v130 = v127->f0xc70_64 + (uint64_t)((*(uint32_u *)(v127->f0xc68_64 + (v128 << 2)) >> 15) & 0x1ff) * 24;
        v129->f0x12298_64 = v130 + 120;
        v131 = *(ptr_u *)(v127->f0xc60_64 + ((uint64_t)*(uint8_t *)(v130 + 125) << 3));
        v132 = (struct s_143561180_44 *)v129->f0x10_64;
        if (v132 != v131) {
            if (v131 == NULL || v132 == NULL) {
                v133 = 0x700002f0ff;
            } else {
                v134 = (void *)v132->f0xe8_64;
                if (v134 == NULL) {
                    v135 = 4113;
                } else {
                    v136 = (void *)v131->f0xe8_64;
                    if (v136 == NULL) {
                        v135 = 4113;
                    } else if (*(uint64_u *)v134 != *(uint64_u *)v136) {
                        v135 = 4113;
                    } else if (v131->f0x108_8 != v132->f0x108_8) {
                        v135 = 4113;
                    } else {
                        v135 = 0;
                    }
                }
                v137 = (void *)v132->f0xf0_64;
                if (v137 == NULL) {
                    v135 = v135 | 0x2022;
                } else {
                    v138 = (void *)v131->f0xf0_64;
                    if (v138 == NULL) {
                        v135 = v135 | 0x2022;
                    } else if (*(uint64_u *)v137 != *(uint64_u *)v138) {
                        v135 = v135 | 0x2022;
                    } else if (v131->f0x109_8 != v132->f0x109_8) {
                        v135 = v135 | 0x2022;
                    }
                }
                v139 = (void *)v132->f0xf8_64;
                if (v139 == NULL) {
                    v135 = v135 | 0x4044;
                } else {
                    v140 = (void *)v131->f0xf8_64;
                    if (v140 == NULL) {
                        v135 = v135 | 0x4044;
                    } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                        v135 = v135 | 0x4044;
                    } else if (v131->f0x10a_8 != v132->f0x10a_8) {
                        v135 = v135 | 0x4044;
                    }
                }
                v141 = (void *)v132->f0x100_64;
                if (v141 == NULL) {
                    v142 = v135 | 0x8088;
                    v133 = v142 | 0x20000;
                } else {
                    v143 = (void *)v131->f0x100_64;
                    if (v143 == NULL) {
                        v135 = v135 | 0x8088;
                    } else if (*(uint64_u *)v141 != *(uint64_u *)v143) {
                        v135 = v135 | 0x8088;
                    } else if (v131->f0x10b_8 != v132->f0x10b_8) {
                        v135 = v135 | 0x8088;
                    }
                    v133 = v135 | 0x20000;
                }
            }
            v129->f0x10_64 = (uint64_t)v131;
            v129->f0x20_64 = v129->f0x20_64 | v133;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v144 = *(uint16_u *)&g_148769d20;
        if (v144 != 0) {
            v145 = *(ptr_u *)v126;
            v146 = (uint32_t)v144 >> 2;
            sub_144e6cda0(v145, v144, sub_144e6b930(v145, v144, local_b8, 128));
            *(uint16_u *)((void *)v145 + (v146 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v147 = *(uint16_u *)&g_148769d08;
        if (v147 != 0) {
            v148 = *(ptr_u *)v126;
            v149 = *(uint64_u *)&g_148d59c08;
            v150 = (uint64_t)v148 + ((uint64_t)((uint32_t)v147 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v150 != v149) {
                *(uint64_u *)v150 = v149;
                v148->f0x20_64 = v148->f0x20_64 | ((uint64_t)16 << ((uint8_t)v147 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v151 = *(uint16_u *)&g_148769cfc;
        if (v151 != 0) {
            v152 = *(ptr_u *)v126;
            v153 = *(uint64_u *)&g_148d59c10;
            v154 = (uint64_t)v152 + ((uint64_t)((uint32_t)v151 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v154 != v153) {
                *(uint64_u *)v154 = v153;
                v152->f0x20_64 = v152->f0x20_64 | ((uint64_t)16 << ((uint8_t)v151 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v155 = *(uint16_u *)&g_148769d00;
        if (v155 != 0) {
            v156 = *(ptr_u *)v126;
            v157 = *(uint64_u *)&g_148d59c18;
            v158 = (uint64_t)v156 + ((uint64_t)((uint32_t)v155 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v158 != v157) {
                *(uint64_u *)v158 = v157;
                v156->f0x20_64 = v156->f0x20_64 | ((uint64_t)16 << ((uint8_t)v155 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v159 = *(ptr_u *)v126;
        v160 = sub_14076b7d0();
        v161 = *(uint16_u *)&g_148769d0a;
        if (v161 != 0) {
            v162 = (uint64_t)v159 + ((uint64_t)((uint32_t)v161 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v162 != v160) {
                *(uint64_u *)v162 = v160;
                v159->f0x20_64 = v159->f0x20_64 | ((uint64_t)16 << ((uint8_t)v161 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v163 = *(uint16_u *)&g_148769cfe;
        if (v163 != 0) {
            v164 = *(ptr_u *)v126;
            v165 = *(uint64_u *)&g_148d59c20;
            v166 = (uint64_t)v164 + ((uint64_t)((uint32_t)v163 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v166 != v165) {
                *(uint64_u *)v166 = v165;
                v164->f0x20_64 = v164->f0x20_64 | ((uint64_t)16 << ((uint8_t)v163 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v167 = *(uint16_u *)&g_148769d06;
        if (v167 != 0) {
            v168 = *(ptr_u *)v126;
            v169 = *(uint64_u *)&g_148d59be8;
            v170 = (uint64_t)v168 + ((uint64_t)((uint32_t)v167 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v170 != v169) {
                *(uint64_u *)v170 = v169;
                v168->f0x20_64 = v168->f0x20_64 | ((uint64_t)16 << ((uint8_t)v167 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v171 = *(uint16_u *)&g_148769d04;
        if (v171 != 0) {
            v172 = *(ptr_u *)v126;
            v173 = *(uint64_u *)&g_148d59bf0;
            v174 = (uint64_t)v172 + ((uint64_t)((uint32_t)v171 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v174 != v173) {
                *(uint64_u *)v174 = v173;
                v172->f0x20_64 = v172->f0x20_64 | ((uint64_t)16 << ((uint8_t)v171 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v175 = *(uint16_u *)&g_148769d02;
        if (v175 != 0) {
            v176 = *(ptr_u *)v126;
            v177 = *(uint64_u *)&g_148d59c30;
            v178 = (uint64_t)v176 + ((uint64_t)((uint32_t)v175 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v178 != v177) {
                *(uint64_u *)v178 = v177;
                v176->f0x20_64 = v176->f0x20_64 | ((uint64_t)16 << ((uint8_t)v175 & 3));
            }
        }
        sub_14202de10();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v179 = (void *)*(uint64_t __seg_gs *)0x58;
            v180 = *(ptr_u *)(*(uint64_u *)v179 + 4792);
            if (*(uint8_t *)(*(uint64_u *)(v179 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v180 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        }
        sub_1406b6110(v180, *(uint64_u *)v126);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v181 = *(ptr_u *)v126;
        v181->f0x121a4_8 = 1;
        sub_14013e340(v181, v5, v8, 1);
        if ((*(uint32_u *)v181->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144f25d00(v181) != 0) {
                v182 = (void *)v181->f0x12198_64;
                while ((*(uint32_u *)v182 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v182, 0, 1);
                }
                sub_1456a4940(v181, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ac0(*(uint64_u *)v126);
        sub_1407d20f0();
    }
    return;
}

void sub_143562730(void)
{
    struct s_143562730_35 *v1;
    struct s_143562730_36 *v2;
    uint16_t v3, v5, v17, v41, v44;
    struct s_143562730_37 *v4;
    struct s_143562730_38 *v6;
    struct s_143562730_39 *v7;
    struct s_143562730_40 *v8;
    struct s_143562730_41 *v9;
    struct s_143562730_42 *v10;
    struct s_143562730_43 *v11;
    struct s_143562730_44 *v12;
    struct s_143562730_45 *v13;
    struct s_143562730_47 *v14;
    struct s_143562730_48 *v15;
    struct s_143562730_49 *v16;
    uint64_t v18, v20, v23, v25, v32, v42, v43, v45, v46, v48, v51, v53, v60;
    struct s_143562730_50 *v19;
    struct s_143562730_51 *v21, *v22, *v49, *v50;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v52, *v54, *v55, *v56, *v57, *v58, *v59,
        *v61, *v70;
    uint32_t v34, v35, v64, v65, v68, v69;
    struct s_143562730_52 *v37;
    struct s_143562730_53 *v38;
    struct s_143562730_54 *v39;
    struct s_143562730_55 *v40;
    struct s_143562730_56 *v47;
    struct s_143562730_57 *v62;
    struct s_143562730_58 *v63;
    uint8_t v66, v67;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v1, 1);
    v2 = *(ptr_u *)&g_149188b40;
    v3 = *(uint16_u *)&g_14a943ab8;
    v4 = (struct s_143562730_37 *)v2->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) >= v3) {
        v5 = v3;
    } else {
        *(uint16_u *)&local_28[4] = v2->f0x1c_16;
        *(uint32_u *)local_28 = v2->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v4, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v6 = *(ptr_u *)&g_149188b48;
    v7 = (struct s_143562730_39 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v6->f0x1c_16;
        *(uint32_u *)local_28 = v6->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v7, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v8 = *(ptr_u *)&g_149188b50;
    v9 = (struct s_143562730_41 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v8->f0x1c_16;
        *(uint32_u *)local_28 = v8->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v9, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v10 = *(ptr_u *)&g_149188b68;
    v11 = (struct s_143562730_43 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v10->f0x1c_16;
        *(uint32_u *)local_28 = v10->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v11, local_28, 259);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v12 = *(ptr_u *)&g_1491886a0;
    v13 = (struct s_143562730_45 *)v12->f0x8_64;
    if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_28[4] = v12->f0x1c_16;
        *(uint32_u *)local_28 = v12->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v13, local_28, 259);
    }
    v14 = *(ptr_u *)(sub_144e6b070() + 8);
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 0, v14, local_28, 257);
    }
    v15 = *(ptr_u *)&g_148d59c38;
    if (v15 != NULL) {
        v16 = (struct s_143562730_49 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v15->f0x16_16;
            *(uint32_u *)local_28 = v15->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v16, local_28, 261);
            v15 = *(ptr_u *)&g_148d59c38;
        }
    }
    v17 = *(uint16_u *)&g_148769cf8;
    if (v17 != 0) {
        v18 = (uint64_t)v1 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != (uint64_t)v15) {
            *(ptr_u *)v18 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v19 = *(ptr_u *)&g_148769ce0;
    v20 = v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v20 + 240;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 245) << 3));
    v22 = (struct s_143562730_51 *)v1->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v21;
        v1->f0x20_64 = v1->f0x20_64 | v23;
    }
    v34 = *(uint32_u *)&g_1499fecf8;
    v35 = *(uint32_u *)&g_1499fecfc;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v34 + 7) >> 3, (v35 + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v36 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v36 & 0xe000000) != 0x2000000) {
                sub_140037a50(v36, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v37 = *(ptr_u *)&g_148d59c38;
    if (v37 != NULL) {
        v38 = (struct s_143562730_53 *)v37->f0x8_64;
        if ((uint16_t)(v38->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v37->f0x16_16;
            *(uint32_u *)local_28 = v37->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v38, local_28, 261);
        }
    }
    v39 = *(ptr_u *)&g_148d59c40;
    if (v39 != NULL) {
        v40 = (struct s_143562730_55 *)v39->f0x8_64;
        if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v39->f0x16_16;
            *(uint32_u *)local_28 = v39->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v40, local_28, 261);
        }
    }
    v41 = *(uint16_u *)&g_148769cf8;
    if (v41 != 0) {
        v42 = *(uint64_u *)&g_148d59c38;
        v43 = (uint64_t)v1 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v44 = *(uint16_u *)&g_148769cfa;
    if (v44 != 0) {
        v45 = *(uint64_u *)&g_148d59c40;
        v46 = (uint64_t)v1 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v46 != v45) {
            *(uint64_u *)v46 = v45;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    v47 = *(ptr_u *)&g_148769ce0;
    v48 = v47->f0xc70_64 + (uint64_t)((*(uint32_u *)(v47->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v48 + 264;
    v49 = *(ptr_u *)(v47->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 269) << 3));
    v50 = (struct s_143562730_51 *)v1->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v49;
        v1->f0x20_64 = v1->f0x20_64 | v51;
    }
    v62 = *(ptr_u *)&g_148d59c48;
    v63 = (struct s_143562730_58 *)v62->f0x8_64;
    v64 = v63->f0x38_16;
    v65 = v63->f0x3a_16;
    v66 = v62->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v67 = v66 & 0xf;
    v68 = lshr32(v64, v67);
    v69 = lshr32(v65, v67);
    sub_140056a20(v1, (v68 + 7 + (v68 == 0)) >> 3, (v69 + 7 + (v69 == 0)) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v70 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v70 & 0xe000000) != 0x2000000) {
        sub_140037a50(v70, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_143562eb0(void)
{
    uint64_t v1, v4, v5, v8, v10, v17;
    struct s_143562eb0_35 *v2;
    struct s_143562eb0_36 *v3;
    struct s_143562eb0_37 *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v21;
    uint32_t v19, v20;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    sub_1452d22e0(v2, 1);
    sub_14202e180();
    v3 = *(ptr_u *)&g_14876f238;
    v4 = *(uint8_t *)&g_14876f240;
    local_28 = 3;
    v5 = v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v3->f0xc68_64 + (v4 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v5 + 120;
    v6 = *(ptr_u *)(v3->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 125) << 3));
    v7 = (struct s_143562eb0_37 *)v2->f0x10_64;
    if (v7 != v6) {
        if (v6 == NULL || v7 == NULL) {
            v8 = 0x700002f0ff;
        } else {
            v9 = (void *)v7->f0xe8_64;
            if (v9 == NULL) {
                v10 = 4113;
            } else {
                v11 = (void *)v6->f0xe8_64;
                if (v11 == NULL) {
                    v10 = 4113;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                    v10 = 4113;
                } else if (v6->f0x108_8 != v7->f0x108_8) {
                    v10 = 4113;
                } else {
                    v10 = 0;
                }
            }
            v12 = (void *)v7->f0xf0_64;
            if (v12 == NULL) {
                v10 = v10 | 0x2022;
            } else {
                v13 = (void *)v6->f0xf0_64;
                if (v13 == NULL) {
                    v10 = v10 | 0x2022;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v10 = v10 | 0x2022;
                } else if (v6->f0x109_8 != v7->f0x109_8) {
                    v10 = v10 | 0x2022;
                }
            }
            v14 = (void *)v7->f0xf8_64;
            if (v14 == NULL) {
                v10 = v10 | 0x4044;
            } else {
                v15 = (void *)v6->f0xf8_64;
                if (v15 == NULL) {
                    v10 = v10 | 0x4044;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v10 = v10 | 0x4044;
                } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                    v10 = v10 | 0x4044;
                }
            }
            v16 = (void *)v7->f0x100_64;
            if (v16 == NULL) {
                v17 = v10 | 0x8088;
                v8 = v17 | 0x20000;
            } else {
                v18 = (void *)v6->f0x100_64;
                if (v18 == NULL) {
                    v10 = v10 | 0x8088;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v10 = v10 | 0x8088;
                } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                    v10 = v10 | 0x8088;
                }
                v8 = v10 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v6;
        v2->f0x20_64 = v2->f0x20_64 | v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e89080(*(uint64_u *)v1, &local_28, 4, 0);
    v19 = *(uint32_u *)&g_14876f764;
    v20 = *(uint32_u *)&g_14876f768;
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, (v19 + 7) >> 3, (v20 + 7) >> 3, 64);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(v2); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_144fa7ab0(v2); return;
    }
    v21 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
        sub_140037a50(v21, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_144fa7ab0(v2); return;
}
