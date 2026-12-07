#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/physics/physics_1404dde70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_140c3df80.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/peds/peds_142006f50.h"
#include "americas/src/sub_story/game/peds/peds_142007d80.h"
#include "americas/src/sub_story/game/peds/peds_142007de0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1432086d0.h"
#include "americas/src/sub_story/game/physics/physics_1442ba840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/streaming/streaming_145418be0.h"
#include "americas/src/sub_story/game/network/network_145d3fe50.h"
#include "americas/src/sub_story/game/network/network_145ed61f0.h"

uint64_t sub_140d841d0(struct class_1465cf1b0 *a1)
{
    struct s_140d841d0_32 *v1;
    uint32_t v2, v10, v12, v13, v30, v33, v50, v51, v55, v56, v60, v66, v83, v95, v96, v97, v104, v109,
        v112, v117, v118, v123, v128, v149, v150;
    struct s_140d841d0_33 *v3;
    struct s_140d841d0_34 *v4;
    struct s_140d841d0_35 *v5, *v64;
    uint8_t v6, v8, v15, v17, v31, v35, v38, v39, v42, v43, v45, v48, v62, v65, v74, v76, v85, v89, v90,
        v91, v94, v103;
    uint64_t v7, v11, v16, v18, v19, v24, v25, v26, v27, v29, v32, v34, v37, v41, v47, v52, v53, v57,
        v58, v68, v72, v73, v84, v87, v93, v113, v115, v116, v120, v121, v122, v124, v173;
    void *v9, *v21, *v69, *v70, *v81, *v82, *v86, *v111;
    bool v14;
    uint128_t v20, v22, v23, v71, v75, v77, v78, v79, v80, v98, v99, v100, v101, v102, v106, v107, v110,
        v119, v125, v126, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172;
    struct s_140066b50_0 *v28;
    struct s_140066b50_0 *v36;
    struct s_1404dde70_0 *v40, *v46, *v54, *v59;
    struct s_140066b50_0 *v44;
    struct s_140d841d0_37 *v49;
    struct s_140d841d0_38 *v61;
    struct s_14529f360_0 *v63;
    struct s_140d841d0_39 *v67;
    struct s_14529f360_0 *v88;
    struct s_140d841d0_40 *v92;
    float v105;
    struct s_140d841d0_41 *v108;
    int8_t v114;
    struct s_140f20b70_0 *v129;
    struct s_14529f360_0 *v151;
    uint8_t local_737;
    uint8_t local_736;
    uint8_t local_735[45];
    uint32_t local_708;
    uint8_t local_702;
    uint8_t local_701[13];
    uint8_t local_6f4[28];
    uint8_t local_6d8[25];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint8_t local_698[16];
    uint8_t local_688[20];
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[248];
    uint8_t local_4d8[858];
    uint8_t local_178[144];

    v1 = (struct s_140d841d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d841d0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_140d841d0_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    if (v4->f0x489_8 != 0) {
        return (uint64_t)v3;
    }
    v5 = (struct s_140d841d0_35 *)v4->f0x78_64;
    v6 = 1;
    v7 = sub_14527f5c0(v1, 1, 0, 1);
    v8 = (uint8_t)sub_144edd2a0(v2);
    if (v8 == 0) {
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = (uint8_t)sub_145272f60(((char *)((void *)v5)) + 24, 1, 2);
        }
    }
    *(uint8_t *)local_735 = v6;
    if (v4->f0xf0_32 != v4->f0xe8_32) {
        v9 = ((char *)((void *)v3)) + 8144;
        sub_140bd3520(((struct s_140030170_0 *)(v9)));
        sub_140a00ca0(((struct s_140030170_0 *)(v9)));
        sub_140fc8c50(((struct s_140030170_0 *)(v9)));
        sub_140437dc0(((struct s_140030170_0 *)(v9)));
    }
    if (v5 != NULL) {
        if ((uint8_t)sub_145272f60(((char *)((void *)v5)) + 24, 0, 8) != 0) {
            ((void (*)(FD_ANYARGS))sub_140c3df80)(a1, 0);
            v1 = (struct s_140d841d0_32 *)sub_1404b8f10(((struct class_146400d50 *)(((char *)((void *)a1)) + 128)), ((uint64_t)(local_735)));
            return (uint64_t)v1;
        }
    }
    v10 = v1->f0x9c_32;
    v11 = sub_144e6ea40(v10);
    if (v11 == 0) {
        return v11;
    }
    *(uint8_t *)&local_701[1] = v8;
    *(uint8_t *)&local_735[23] = v7;
    *(ptr_u *)&local_6f4[12] = v5;
    *(uint64_u *)&local_735[5] = ((uint64_u)(sub_144e6e9f0(((void *)(v11)))));
    v12 = v4->f0xf0_32;
    v13 = v4->f0xe8_32;
    *(uint8_t *)&local_735[29] = v12 == 0x981f195b;
    *(uint8_t *)&local_6f4[4] = v12 == 0xae2016c6;
    v14 = v13 != 0x981f195b;
    v15 = (v13 != 0xae2016c6) & v14;
    v16 = *(uint64_u *)(((char *)(sub_144d9f7c0(v10))) + 7784);
    *(uint32_u *)&local_735[1] = v13;
    *(uint64_u *)&local_6f4[20] = v16;
    if (v13 == 0xae2016c6 || !v14) {
        v17 = v16 != 0;
        v18 = sub_144e238f0(v10);
        v19 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | (~(uint8_t)v18 & v17);
    } else {
        v19 = 0;
    }
    *(uint8_t *)&local_735[22] = (uint8_t)sub_140afc630(v10);
    *(uint8_t *)&local_735[24] = (uint8_t)sub_140700320(v1, ((struct s_1409622f0_0 *)(0x8a6c62cda2230d8e)));
    v20 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v3))), v1, local_4d8, 2, 0);
    if (((uint8_t)v19 | *(uint8_t *)&local_701[1] | v15) != 1) {
        sub_140cb1dc0(a1);
    } else {
        sub_140c3df80(a1);
        sub_1404b8f10(((struct class_146400d50 *)(((char *)((void *)a1)) + 128)), ((uint64_t)(local_735)));
    }
    v21 = ((char *)((void *)v4)) + 288;
    v22 = v4->f0x130_32;
    local_608 = *(uint128_t *)v21;
    if ((uint8_t)sub_145238410(&local_608, v22) == 0) {
        *(uint32_u *)&local_735[41] = 0;
    } else {
        v23 = v4->f0x170_32;
        local_618 = *(uint128_t *)(((char *)((void *)v4)) + 352);
        *(uint32_u *)&local_735[41] = (uint32_t)sub_145238410(&local_618, v23);
    }
    v24 = sub_1450b4630(v1->f0x9c_32);
    v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&local_735[21] = v24;
    v26 = (v19 & 0xffffffffffffff00) | 1;
    v27 = sub_140e183b0(v1, 1);
    v28 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
    v29 = sub_140066b50(v28, 0xe943cc16);
    v30 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v4->f0xf0_32 == 0x2739e59b) {
        v31 = v30;
    } else {
        v31 = (v4->f0xe8_32 == 0x2739e59b) | (((uint8_t)v27 ^ 1) & ((uint8_t)v29 == 3));
    }
    *(uint8_t *)&local_735[20] = v31;
    v32 = sub_140066b50(v28, 0x50b6e7d4);
    v33 = v1->f0x9c_32;
    local_737 = v32;
    if ((uint8_t)sub_140e19000(v33) == 0) {
        v26 = (uint32_t)sub_140e19180(v1->f0x9c_32);
    }
    v34 = sub_140e190c0(v1->f0x9c_32);
    *(uint32_u *)&local_735[25] = v30;
    if ((uint8_t)v34 != 0) {
        v35 = 1;
    } else {
        v35 = (uint8_t)sub_140e18f40(v1->f0x9c_32);
    }
    v36 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
    v37 = sub_140066b50(v36, 0x2a285ce4);
    if ((uint8_t)sub_140066b50(v36, 0xb6070d77) == 0) {
        if ((uint8_t)sub_140066b50(v36, 0x6d6a0d2d) != 0) {
            v38 = 1;
        } else {
            v38 = (uint8_t)sub_140e18590(v1, 1);
            *(uint32_u *)&local_735[25] = 0;
        }
    } else {
        v38 = 1;
    }
    v39 = (uint8_t)v26 | v35;
    v40 = (struct s_1404dde70_0 *)((v26 & 0xffffffffffffff00) | v39);
    v41 = sub_142007de0(v1);
    local_708 = 0;
    local_736 = v41;
    if ((uint8_t)v41 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1432086d0)(v1, (v38 ^ 1) & v39 & (uint8_t)v37, &local_708, ((char *)((void *)a1)) + 328, ((char *)((void *)a1)) + 324,   &v41);
        if ((uint8_t)v41 != 0) {
            *(uint32_u *)&local_701[9] = 0;
            goto L_b38;
        }
    }
    a1->f0x148_8 = 0;
    a1->f0x144_32 = 0x7f7fffff;
    *(uint32_u *)&local_701[9] = (v41 & 0xffffffffffffff00) | 1;
L_b38:
    v42 = *(uint8_t *)&local_735[29] | *(uint8_t *)&local_6f4[4];
    v43 = *(uint8_t *)&local_735[25];
    v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
    *(ptr_u *)&local_6f4[4] = v21;
    if (v43 != 0) {
        if (v39 == 0) {
            v45 = local_737 | (v4->f0xe8_32 == 0x867858a2);
            local_737 = v45;
            if (v45 != 0) {
                sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 32)));
                goto L_b59;
            }
        } else if (local_737 != 0) {
            sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 32)));
            goto L_b59;
        }
    }
    if ((v38 | (*(uint8_t *)&local_735[24] ^ 1)) == 0) {
        sub_144fb8210(((struct s_140030e40_0 *)(sub_145033e90(v3))), local_4d8, 1);
        v46 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 32));
        v47 = (uint64_t)local_4d8;
        sub_1404dde70(v46, v47, 0x7e2ebc56, v1);
    } else if (local_736 == 0) {
        v48 = *(uint8_t *)&local_701[1] | (*(uint8_t *)&local_735[21] | *(uint8_t *)&local_735[20] | (*(uint8_t *)&local_735[23] | *(uint8_t *)&local_735[22]));
        *(uint8_t *)&local_701[1] = v48;
        if (v48 == 0) {
            v49 = ((struct s_14000b810_32 *)(*(ptr_u *)&local_6f4[12]));
            if (v49 != NULL && v49->f0x40_64 != 0 && *(uint8_t *)&local_735[41] != 0) {
                if ((uint8_t)sub_145272f60(((char *)((void *)v49)) + 24, 0, 4) == 0 && *(uint64_u *)&local_6f4[20] != 0) {
                    v50 = v4->f0x170_32;
                    local_628 = *(uint128_t *)(((char *)((void *)v4)) + 352);
                    sub_1403aaf10(((struct s_140004220_32 *)(*(uint64_u *)&local_6f4[4])), ((struct s_140003340_34 *)(local_4d8)), ((struct s_140005a50_0 *)(&local_628)), v50);
                    v51 = *(uint32_u *)&local_4d8[16];
                    *(uint128_t *)local_5d8 = 0;
                    *(uint64_u *)&local_5d8[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_5d8[24] = 2;
                    sub_144e2d0f0(local_5d8, v51);
                    v52 = (uint64_t)local_5d8;
                    v53 = (uint64_t)local_178;
                    v54 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 32));
                    sub_144fb8210(((struct s_140030e40_0 *)(v52)), ((void *)(v53)), 0);
                    v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
                    v40 = v54;
                    sub_1404dde70(v54, v53, 0x7e2ebc56, v1);
                    goto L_b59;
                }
            }
            if (a1->f0x34_32 == 1) {
                sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 32)));
            }
        } else {
            v55 = v4->f0x3a0_32;
            *(uint128_t *)local_4d8 = 0;
            *(uint64_u *)&local_4d8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_4d8[24] = 2;
            sub_144e2d0f0(local_4d8, v55);
            v40 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 32));
            sub_144fb8210(((struct s_140030e40_0 *)(local_4d8)), local_5d8, 0);
            v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
            sub_1404dde70(v40, ((uint64_t)(local_5d8)), 0x7e2ebc56, v1);
            v4->f0x492_8 = 0;
        }
    } else {
        v56 = local_708;
        *(uint128_t *)local_4d8 = 0;
        *(uint64_u *)&local_4d8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_4d8[24] = 2;
        sub_144e2d0f0(local_4d8, v56);
        v57 = (uint64_t)local_4d8;
        v58 = (uint64_t)local_5d8;
        v59 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 32));
        sub_144fb8210(((struct s_140030e40_0 *)(v57)), ((void *)(v58)), 0);
        v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
        v40 = v59;
        sub_1404dde70(v59, v58, 0x7e2ebc56, v1);
    }
L_b59:
    *(uint8_t *)&local_735[29] = v42;
    if ((v42 & 1) != 0 && *(uint32_u *)&local_735[1] != 0x981f195b && *(uint32_u *)&local_735[1] != 0xae2016c6 && v4->f0x489_8 == 0) {
        sub_140437e10(((struct s_140437e10_0 *)(v44)), 0x3f19c6fd, 0);
    }
    *(uint32_u *)local_6f4 = 0;
    if (a1->f0x140_32 != 0) {
        v60 = v1->f0x9c_32;
        v61 = (struct s_140d841d0_38 *)sub_144da10f0(v60);
        if (v61 == NULL) {
            v62 = 0;
        } else {
            v62 = sub_141178da0(((struct class_146628a10 *)(v61->f0x660_64))) != 0;
        }
        v63 = (struct s_14529f360_0 *)sub_144dd79f0(v60);
        if ((uint8_t)sub_1451565c0(a1->f0xf0_32, a1->f0x108_32) != 0 && v62 != 0 && v63 != NULL) {
            if ((uint8_t)sub_1407fb410(v63, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 176))) == 0) goto L_b74;
        }
        a1->f0x140_32 = 0;
        sub_1400b25e0(v44, 0x3654569b);
        *(uint8_t *)local_701 = 255;
        sub_140ac7480(v44, 0xe2cfe47f, ((uint64_t)(sub_1442ba840)), a1, ((uint64_t)(local_701)));
        if (a1->f0xf0_32 == -1) {
        } else {
            a1->f0xf0_32 = 0xffffffff;
        }
    }
L_b74:
    if (v4->f0x492_8 == 0 && a1->f0x140_32 == 0) {
        v4->f0x493_8 = 1;
    }
    v64 = (struct s_140d841d0_35 *)v4->f0x78_64;
    v65 = *(uint8_t *)&local_735[29];
    if (v64 == NULL) {
        v66 = 0;
    } else {
        v67 = (struct s_140d841d0_39 *)v64->f0x40_64;
        if (v67 == NULL) {
            v66 = 0;
        } else {
            v68 = *(uint64_u *)&local_6f4[20];
            v69 = (void *)v64->f0x48_64;
            *(uint128_t *)local_4d8 = 0;
            *(uint128_t *)local_5d8 = 0;
            if (v68 != 0) {
                v70 = (void *)(*(uint64_u *)&local_6f4[12] + 24);
                if ((uint8_t)sub_145272f60(v70, 0, 5) == 0) {
                    if ((uint8_t)sub_145272f60(v70, 0, 4) == 0) {
                        v71 = !f32_lessgreater(as_f32((uint32_t)v20), 0.0f) & !f32_unordered(as_f32((uint32_t)v20), 0.0f);
                        v72 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & 0xc0490fdb40490fdb;
                    } else {
                        v72 = 0xc0490fdb40490fdb;
                    }
                } else {
                    v73 = v67->f0x20_64;
                    v74 = !f32_lessgreater(as_f32((uint32_t)v73), 0.0f) & !f32_unordered(as_f32((uint32_t)v73), 0.0f);
                    v65 = v74;
                    v75 = v4->f0x3b0_32;
                    v76 = !f32_lessgreater(as_f32((uint32_t)(v73 >> 32)), 0.0f) & !f32_unordered(as_f32((uint32_t)(v73 >> 32)), 0.0f);
                    v77 = v_fmuladd32x4((uint128_t)v73, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v_shuffle32x4(v75, v75, 0, 0, 0, 0));
                    v78 = v_select32x4(v_fcmp_olt32x4(v77, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v77), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v77 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v79 = (uint32_t)v78;
                    v80 = (uint8_t)sub_1452dd700(v1->f0x9c_32) & v74 & v76;
                    v72 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v78, v78, 1, 0, 6, 7), v78), v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 1, 1, 3, 3));
                }
                *(uint32_u *)&local_4d8[8] = (uint32_t)(v72 >> 32);
                *(uint32_u *)&local_5d8[8] = v72;
                v81 = ((char *)((void *)a1)) + 80;
                if (a1->f0x64_32 != 1) {
                    sub_140c3e0b0(((struct class_146400d50 *)(v81)), 0xdb546a5e, v1);
                }
                v65 = *(uint8_t *)&local_735[29];
                v82 = ((char *)((void *)a1)) + 56;
                if (a1->f0x4c_32 != 1) {
                    sub_140c3e0b0(((struct class_146400d50 *)(v82)), 0xac06b78c, v1);
                }
                sub_14125bc70(((struct class_146400d50 *)(v81)), ((uint64_t)(local_4d8)));
                sub_14125bc70(((struct class_146400d50 *)(v82)), ((uint64_t)(local_5d8)));
            }
            if (v69 == NULL || v4->f0x492_8 != 1) {
                v66 = 0;
            } else {
                v83 = *(uint32_u *)v69;
                *(uint32_u *)local_6f4 = v83;
                v66 = v83;
            }
            v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_735[5]));
        }
    }
    v4->f0x492_8 = 0;
    *(uint32_u *)&local_735[5] = v66;
    *(uint64_u *)&local_735[29] = sub_144dd79f0(v1->f0x9c_32);
    if ((v65 & 1) == 0 || *(uint32_u *)&local_735[1] == 0xae2016c6 || *(uint32_u *)&local_735[1] == 0x981f195b) {
        if ((uint8_t)sub_145126dc0(v3->f0x1b8_32, (uint8_t)v3->f0x1bc_32) == 0) {
            v84 = sub_140700320(v1, ((struct s_1409622f0_0 *)(0x6d75c8f810082bf)));
            *(uint32_u *)&local_735[1] = (v84 & 0xffffffffffffff00) | 1;
            v85 = v84;
        } else {
            *(uint32_u *)&local_735[1] = 0;
            v85 = 0;
        }
    } else {
        *(uint32_u *)&local_735[1] = 0;
        v85 = 0;
    }
    v86 = ((char *)((void *)a1)) + 176;
    v87 = sub_1451565c0(a1->f0xf0_32, a1->f0x108_32);
    v88 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_735[29]));
    v89 = *(uint32_u *)&local_735[25];
    v90 = v87;
    *(ptr_u *)&local_701[1] = v86;
    v91 = v88 == NULL;
    if (((v89 ^ 1) | v91) != 0) {
        v92 = (struct s_140d841d0_40 *)((v87 & 0xffffffffffffff00) | v91);
    } else {
        v92 = (struct s_140d841d0_40 *)sub_145418be0(v88, ((struct class_1461bf888 *)(v86)));
        if (v92 != NULL) {
            v90 = v92->f0xf0_64 == 0x14c614fd10b77637;
        }
    }
    if ((v85 | (*(uint32_u *)&local_735[5] == 0)) != 0) {
        v93 = ((uint64_t)v92 & 0xffffffffffffff00) | 1;
    } else {
        v93 = ((uint64_t)v92 & 0xffffffffffffff00) | (local_736 | v90);
    }
    v94 = *(uint32_u *)&local_701[9];
    if ((v94 & (uint8_t)v93) != 0) {
        return v93;
    }
    v95 = *(uint32_u *)&local_735[41];
    if ((uint8_t)v95 != 1) {
        return ((uint64_t)v95 & 0xffffffffffffff00) | ((uint8_t)v95 ^ 1);
    }
    local_702 = 255;
    sub_140ac7480(v44, 0xe2cfe47f, ((uint64_t)(sub_1442ba840)), a1, ((uint64_t)(&local_702)));
    sub_1404b8950(v44, 0x3654569b, local_6f4, 0x8000);
    v96 = v4->f0x170_32;
    local_638 = *(uint128_t *)(((char *)((void *)v4)) + 352);
    sub_1403aaf10(((struct s_140004220_32 *)(*(uint64_u *)&local_6f4[4])), ((struct s_140003340_34 *)(local_688)), ((struct s_140005a50_0 *)(&local_638)), v96);
    if (*(uint8_t *)&local_735[25] == 0) {
        v97 = 0x3cf5c28f;
    } else {
        *(uint64_u *)local_4d8 = 0x7f8000007f800000;
        *(uint64_u *)&local_4d8[8] = 0x7f8000007f800000;
        if ((uint8_t)sub_140e195d0(v1, v44, ((struct s_140005a50_0 *)(local_4d8))) == 0) {
            v97 = 0x3cf5c28f;
        } else {
            *(uint128_t *)local_688 = *(uint128_t *)local_4d8;
            v97 = 0;
        }
    }
    v98 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    *(uint128_t *)local_6d8 = 0;
    *(uint64_u *)&local_6d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_6d8[24] = 2;
    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = rsqrtps(v101);
    local_6b8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v_fmul32x4(v98, v_shuffle32x4((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0)), *(uint128_u *)local_688);
    if (v94 == 0) {
        sub_144e2d0f0(local_6d8, local_708);
        if ((uint8_t)sub_140066b50(v44, 0x219c44487) == 0) {
            *(uint32_u *)&local_735[5] = 0x74e30d28;
            v103 = 0;
            goto L_b119;
        }
        v104 = 0x74e30d28;
    } else {
        v105 = *(float_u *)&local_688[16];
        if (*(uint8_t *)&local_735[1] != 0) {
            v106 = sub_145ed61f0(v3->f0x3d0_32);
            v107 = insert128(v106, as_u32(as_f32((uint32_t)v106) + v105), 0, 32);
        } else {
            v107 = (uint128_t)as_u32(v105);
        }
        sub_144e2d0f0(local_6d8, v107);
        if ((uint8_t)sub_140066b50(v44, 0x219c44487) == 0) {
            v103 = 0;
            goto L_b120;
        }
        v104 = *(uint32_u *)&local_735[5];
    }
    *(uint32_u *)&local_735[5] = v104;
    v108 = (struct s_140d841d0_41 *)sub_144ecfea0(v3);
    v109 = v108->f0x10_32;
    v103 = 1;
    local_648 = *(uint128_t *)v108;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_648, v109, 1,   &v110);
    sub_144e2d0f0(local_6d8, v110);
    local_658 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_658, &local_6b8);
L_b119:
    v111 = ((char *)((void *)a1)) + 32;
    sub_144fb8210(((struct s_140030e40_0 *)(local_6d8)), local_4d8, 0);
    sub_1404dde70(((struct class_146400d50 *)(v111)), ((uint64_t)(local_4d8)), 0x7e2ebc56, v1);
L_b120:
    v4->f0x495_16 = 257;
    v112 = v1->f0x9c_32;
    v113 = sub_140a2f550(v112);
    v114 = v3->f0x1b8_32;
    v115 = sub_1405ec230(v112, v25);
    v116 = sub_1450b4630(v1->f0x9c_32);
    if ((uint8_t)v115 != 0 || (v103 | (uint8_t)v116 | (~(uint8_t)v113 & (v114 < 0))) != 0) {
        v117 = *(uint32_u *)&local_735[5];
        a1->f0x140_32 = v117;
        return v117;
    }
    sub_145384e50(local_698, v1);
    v118 = *(uint32_u *)&local_6d8[16];
    local_668 = *(uint128_t *)local_6d8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_668, v118, 1,   &v119);
    v120 = sub_142006f50(v1);
    v121 = sub_142007d80(v1);
    v122 = sub_140d110c0(v1, 2);
    if (((uint8_t)v120 & *(uint8_t *)&local_735[25] & ((uint8_t)v122 & (uint8_t)v121)) != 1) {
        v123 = v119;
    } else {
        v124 = sub_143200020(v1);
        v125 = sub_1431ffc40(v1, (uint32_t)v124);
        ((void (*)(FD_ANYARGS))sub_1431ffd70)(v1, v119, v125, sub_1431ffca0(v1, (uint32_t)v124), local_4d8,   &v126);
        v123 = v126;
    }
    v127 = v_shuffle32x4((uint128_t)v123, (uint128_t)v123, 0, 0, 0, 0);
    v128 = *(uint32_u *)&local_735[5];
    v129 = ((struct class_1461bf888 *)(*(ptr_u *)&local_701[1]));
    v130 = v_fcmp_olt32x4(v127, 0);
    v131 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v127, v_select32x4(v130, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v130, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v127);
    v132 = v_fmul32x4(v131, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v133 = v_ftosi_rtz32x4(v_fadd32x4(v132, (v132 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v134 = v_sitof32x4(v133);
    v135 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v134, v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v131, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v136 = v_fmul32x4(v135, v135);
    v137 = v_fmuladd32x4(v_fmul32x4(v136, v135), v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v135);
    v138 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v139 = v133 & u128(0x100000001, 0x100000001);
    v140 = v_select32x4(v_eq32x4(v139, 0), v137, v138);
    v141 = v_select32x4(v_sub32x4(0, v139), v137, v138);
    v142 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
    v143 = v_select32x4(v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0), v140, v142);
    v144 = v_select32x4(v_eq32x4(v_sub32x4(v133, v_eq32x4(v142, v142)) & u128(0x200000002, 0x200000002), 0), v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
    v145 = v_shuffle32x4(v143, v144, -1, 1, -1, 5);
    v146 = v_shuffle32x4(v_shuffle32x4(v143, v144, 0, 4, 1, 5), v143, 5, -1, -1, 3);
    v147 = v_fmuladd32x4(v146, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v145, u128(0x3f800000, 0x0)));
    v148 = v_fadd32x4(v147, v147);
    local_6a8 = v_fadd32x4(v_fmuladd32x4(v148, v_shuffle32x4(v144, v144, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v146), v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7), v145)));
    ((struct class_1465f6360 *)((struct class_1465f6360 *)local_5d8))->ctor(local_698, 0.7853982f);
    sub_141263b00(((struct s_1400f9670_36 *)(local_5d8)), &local_6b8, &local_6a8);
    v149 = *(uint32_u *)&local_5d8[236];
    v150 = *(uint8_t *)&local_735[25] == 0 ? (v149 & 0xffffffca) | 0x15 : v149 | 0x35;
    *(uint32_u *)&local_5d8[236] = *(uint8_t *)&local_735[1] == 0 ? v150 : v150 | 0x400;
    if (v128 == 0x74e30d28) {
        *(uint64_u *)&local_5d8[240] = 0x74e30d28;
    }
    v151 = ((struct s_1403e5eb0_0 *)(*(ptr_u *)&local_735[29]));
    if (v151 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->ctor_6(((struct s_141263ce0_1 *)(local_5d8)));
        *(uint8_t *)&local_4d8[857] = 1;
        sub_140f20540(v151, ((struct class_1461bf888 *)(local_178)), ((struct class_14641c458 *)(local_4d8)));
        sub_140f20b70(v129, ((struct class_1461bf888 *)(local_178)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->dtor();
    }
    if (*(uint8_t *)&local_735[1] != 0) {
        local_5e8 = local_6a8;
        v152 = v4->f0x130_32;
        v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
        v154 = v_fcmp_olt32x4(v153, 0);
        v155 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v153, v_select32x4(v154, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v154, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v153);
        v156 = v_fmul32x4(v155, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v157 = v_ftosi_rtz32x4(v_fadd32x4(v156, (v156 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v158 = v_sitof32x4(v157);
        v159 = v_fmuladd32x4(v158, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v158, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v155, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v160 = v_fmul32x4(v159, v159);
        v161 = v_fmuladd32x4(v160, v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v162 = v_eq32x4(v157 & u128(0x200000002, 0x200000002), 0);
        v163 = v_fmuladd32x4(v_fmul32x4(v159, v160), v_fmuladd32x4(v160, v_fmuladd32x4(v160, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v159);
        v164 = v157 & u128(0x100000001, 0x100000001);
        v165 = v_select32x4(v_eq32x4(v164, 0), v163, v161);
        v166 = v_select32x4(v_sub32x4(0, v164), v163, v161);
        v167 = v_select32x4(v162, v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000));
        v168 = v_select32x4(v_eq32x4(v_sub32x4(v157, v_eq32x4(v162, v162)) & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000));
        v169 = v_shuffle32x4(v167, v168, -1, 1, -1, 5);
        v170 = v_shuffle32x4(v_shuffle32x4(v167, v168, 0, 4, 1, 5), v167, 5, -1, -1, 3);
        v171 = v_fmuladd32x4(v170, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v169, u128(0x3f800000, 0x0)));
        v172 = v_fadd32x4(v171, v171);
        local_5f8 = v_fadd32x4(v_fmuladd32x4(v172, v_shuffle32x4(v168, v168, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v170), v_shuffle32x4(v172, v172, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v172, v172, 2, 0, 5, 7), v169)));
        sub_145d3fe50(((struct s_145d3fe50_0 *)(((char *)((void *)v3)) + 960)), &local_5f8, &local_5e8, v3);
    }
    *(ptr_u *)local_5d8 = (void *)&g_1465f6360;
    if (*(uint16_u *)&local_5d8[226] != 0) {
        v173 = *(uint64_u *)&local_5d8[216];
        if (v173 != 0) {
            sub_144d9c130(v173);
        }
    }
    v117 = *(uint32_u *)&local_735[5];
    a1->f0x140_32 = v117;
    return v117;
}
