#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14150ed50(void)
{
    sub_14150ed60(); return;
}

void sub_14150ed60(void)
{
    struct s_14150ed60_33 *v1;
    struct s_144e6cf90_0 *v2;
    uint64_t v3, v7, v18, v50, v51, v52, v55, v56, v59, v60, v63, v64, v67, v68, v71, v72, v75, v76, v78,
        v86, v87, v89, v90, v92, v93, v128, v129, v132, v133, v136, v137, v140, v141, v144, v145, v148,
        v149, v152, v153, v156, v158, v165, v172, v175, v177, v184;
    struct s_14150ed60_36 *v4, *v17, *v21, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v49, *v54, *v58,
        *v62, *v66, *v70, *v74, *v80, *v82, *v95, *v98, *v101, *v104, *v105, *v110, *v113, *v116, *v119,
        *v122, *v125, *v127, *v131, *v135, *v139, *v143, *v147, *v151, *v171, *v188;
    struct s_14150ed60_37 *v5;
    struct s_14150ed60_38 *v6;
    struct s_14150ed60_39 *v8;
    uint8_t v9, v14, v15, v84, v85, v169, v189;
    uint32_t v10, v11, v12, v13, v91;
    uint16_t v16, v22, v23, v24, v25, v48, v53, v57, v61, v65, v69, v73, v88, v94, v126, v130, v134, v138,
        v142, v146;
    struct s_14150ed60_82 *v19;
    struct s_144fc6950_2 *v20;
    struct s_14150ed60_88 *v26;
    struct s_14150ed60_90 *v27;
    struct s_14150ed60_91 *v28;
    struct s_14150ed60_93 *v30;
    struct s_14150ed60_94 *v31;
    struct s_14150ed60_96 *v33;
    struct s_14150ed60_97 *v34;
    struct s_14150ed60_99 *v36;
    struct s_14150ed60_100 *v37;
    struct s_14150ed60_102 *v39;
    struct s_14150ed60_103 *v40;
    struct s_14150ed60_105 *v42;
    struct s_14150ed60_106 *v43;
    struct s_14150ed60_108 *v45;
    struct s_14150ed60_109 *v46;
    struct s_14150ed60_117 *v77;
    struct s_1454793f0_0 *v79;
    void *v81, *v157, *v159, *v160, *v161, *v162, *v163, *v164, *v166, *v168, *v176, *v178, *v179, *v180,
        *v181, *v182, *v183, *v185, *v187;
    struct s_14150ed60_122 *v83;
    struct s_14150ed60_44 *v96;
    struct s_14150ed60_45 *v97;
    struct s_14150ed60_47 *v99;
    struct s_14150ed60_48 *v100;
    struct s_14150ed60_50 *v102;
    struct s_14150ed60_51 *v103;
    struct s_14150ed60_53 *v106;
    struct s_14150ed60_54 *v107;
    struct s_14150ed60_56 *v108;
    struct s_14150ed60_57 *v109;
    struct s_14150ed60_59 *v111;
    struct s_14150ed60_60 *v112;
    struct s_14150ed60_62 *v114;
    struct s_14150ed60_63 *v115;
    struct s_14150ed60_65 *v117;
    struct s_14150ed60_66 *v118;
    struct s_14150ed60_68 *v120;
    struct s_14150ed60_69 *v121;
    struct s_14150ed60_71 *v123;
    struct s_14150ed60_72 *v124;
    struct s_14150ed60_79 *v150;
    struct s_14150ed60_81 *v154, *v155, *v173, *v174;
    struct s_14248ca90_1 *v167;
    struct s_14150ed60_139 *v170;
    struct s_14248ca90_1 *v186;
    uint8_t local_a0[6];
    uint8_t local_98[64];
    uint8_t local_50[28];

    v1 = *(ptr_u *)&g_149188b88;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)&g_14ab1a5b8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    v5 = *(ptr_u *)((void *)v2 + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(v4, 0, v5, local_98, 257);
        }
    }
    v6 = *(ptr_u *)&g_14aaf6bc8;
    v7 = sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0xe3a5891e);
    *(uint32_u *)&local_50[24] = 0;
    v8 = (struct s_14150ed60_39 *)v1->f0x8_64;
    v9 = (v1->f0x12_8 >> 1) & 0xf;
    v10 = lshr32((uint32_t)v8->f0x3a_16, v9);
    v11 = lshr32((uint32_t)v8->f0x38_16, v9);
    v12 = v10 + (v10 == 0);
    v13 = v11 + (v11 == 0);
    *(uint64_u *)local_50 = ((uint64_t)v12 << 32) + v13;
    v14 = ctz32(*(uint32_u *)&g_14aaf6b40);
    *(uint32_u *)&local_50[8] = (v13 + 7) >> 3;
    *(uint32_u *)&local_50[12] = (v12 + 7) >> 3;
    v15 = v14 & 0x1f;
    *(uint32_u *)&local_50[16] = shl32(127, v15);
    *(uint32_u *)&local_50[20] = shl32(384, v15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_14ab1a4c2;
    if (v16 != 0) {
        v17 = *(ptr_u *)v3;
        v18 = (uint32_t)v16 >> 2;
        sub_144da8e20(v17, v16, sub_144e3d460(v17, v16, local_50, 28));
        *(uint16_u *)((void *)v17 + (v18 << 1) + 0x70c0) = 0;
    }
    if ((uint8_t)v7 == 255 || *(uint8_t *)&g_14ab3cbc8 == 0) {
        v19 = *(ptr_u *)&g_149188b88;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453fa0a0(*(uint64_u *)v3);
        v20 = *(ptr_u *)&g_149188b78;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1402aab70(*(uint64_u *)v3, 8, local_98, v20, 0, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(ptr_u *)v3;
        v22 = *(uint16_u *)&g_149dd6f40;
        v23 = v21->f0x1236e_16;
        if (v23 != v22) {
            v21->f0x1236e_16 = v22;
            v21->f0x12520_64 = ((uint32_t)(v21->f0x123ee_16 != v22) << 20) | (v21->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(ptr_u *)v3;
        }
        v24 = *(uint16_u *)&g_1490a2e7a;
        v25 = v21->f0x12378_16;
        if (v25 != v24) {
            v21->f0x12378_16 = v24;
            v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(ptr_u *)v3;
        }
        if (v19 != NULL) {
            v26 = (struct s_14150ed60_88 *)v19->f0x8_64;
            if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_a0[4] = v19->f0x1c_16;
                *(uint32_u *)local_a0 = v19->f0x18_32;
                v21->f0x121a4_8 = 1;
                sub_144dbce00(v21, 1, v26, local_a0, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(ptr_u *)&g_149188b90;
        if (v27 != NULL) {
            v28 = (struct s_14150ed60_91 *)v27->f0x8_64;
            if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v29 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v27->f0x16_16;
                *(uint32_u *)local_a0 = v27->f0x12_32;
                v29->f0x121a4_8 = 1;
                sub_144dbce00(v29, 1, v28, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(ptr_u *)&g_149188c00;
        if (v30 != NULL) {
            v31 = (struct s_14150ed60_94 *)v30->f0x8_64;
            if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v32 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v30->f0x16_16;
                *(uint32_u *)local_a0 = v30->f0x12_32;
                v32->f0x121a4_8 = 1;
                sub_144dbce00(v32, 1, v31, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)&g_149188c08;
        if (v33 != NULL) {
            v34 = (struct s_14150ed60_97 *)v33->f0x8_64;
            if ((uint16_t)(v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v35 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v33->f0x16_16;
                *(uint32_u *)local_a0 = v33->f0x12_32;
                v35->f0x121a4_8 = 1;
                sub_144dbce00(v35, 1, v34, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(ptr_u *)&g_149188c10;
        if (v36 != NULL) {
            v37 = (struct s_14150ed60_100 *)v36->f0x8_64;
            if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v38 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v36->f0x16_16;
                *(uint32_u *)local_a0 = v36->f0x12_32;
                v38->f0x121a4_8 = 1;
                sub_144dbce00(v38, 1, v37, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = *(ptr_u *)&g_149188c18;
        if (v39 != NULL) {
            v40 = (struct s_14150ed60_103 *)v39->f0x8_64;
            if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v41 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v39->f0x16_16;
                *(uint32_u *)local_a0 = v39->f0x12_32;
                v41->f0x121a4_8 = 1;
                sub_144dbce00(v41, 1, v40, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = *(ptr_u *)&g_149188c20;
        if (v42 != NULL) {
            v43 = (struct s_14150ed60_106 *)v42->f0x8_64;
            if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v44 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v42->f0x16_16;
                *(uint32_u *)local_a0 = v42->f0x12_32;
                v44->f0x121a4_8 = 1;
                sub_144dbce00(v44, 1, v43, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(ptr_u *)&g_149188c28;
        if (v45 != NULL) {
            v46 = (struct s_14150ed60_109 *)v45->f0x8_64;
            if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v47 = *(ptr_u *)v3;
                *(uint16_u *)&local_a0[4] = v45->f0x16_16;
                *(uint32_u *)local_a0 = v45->f0x12_32;
                v47->f0x121a4_8 = 1;
                sub_144dbce00(v47, 1, v46, local_a0, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = *(uint16_u *)&g_14ab1a4c0;
        if (v48 != 0) {
            v49 = *(ptr_u *)v3;
            v50 = (uint32_t)v48 >> 2;
            v51 = *(uint64_u *)(v19->f0x8_64 + 40);
            v52 = (uint64_t)v49 + (v50 << 3) + 64;
            if (*(uint64_u *)v52 != v51) {
                *(uint64_u *)v52 = v51;
                v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
                sub_144d9dcb0(v49, v48, 0);
                *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = *(uint16_u *)&g_14ab1a4cc;
        if (v53 != 0) {
            v54 = *(ptr_u *)v3;
            v55 = *(uint64_u *)&g_149188c00;
            v56 = (uint64_t)v54 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v56 != v55) {
                *(uint64_u *)v56 = v55;
                v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = *(uint16_u *)&g_14ab1a4ce;
        if (v57 != 0) {
            v58 = *(ptr_u *)v3;
            v59 = *(uint64_u *)&g_149188c08;
            v60 = (uint64_t)v58 + ((uint64_t)((uint32_t)v57 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v60 != v59) {
                *(uint64_u *)v60 = v59;
                v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)16 << ((uint8_t)v57 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v61 = *(uint16_u *)&g_14ab1a4d0;
        if (v61 != 0) {
            v62 = *(ptr_u *)v3;
            v63 = *(uint64_u *)&g_149188c10;
            v64 = (uint64_t)v62 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v64 != v63) {
                *(uint64_u *)v64 = v63;
                v62->f0x20_64 = v62->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = *(uint16_u *)&g_14ab1a4d2;
        if (v65 != 0) {
            v66 = *(ptr_u *)v3;
            v67 = *(uint64_u *)&g_149188c18;
            v68 = (uint64_t)v66 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v68 != v67) {
                *(uint64_u *)v68 = v67;
                v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)16 << ((uint8_t)v65 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v69 = *(uint16_u *)&g_14ab1a4d4;
        if (v69 != 0) {
            v70 = *(ptr_u *)v3;
            v71 = *(uint64_u *)&g_149188c20;
            v72 = (uint64_t)v70 + ((uint64_t)((uint32_t)v69 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v72 != v71) {
                *(uint64_u *)v72 = v71;
                v70->f0x20_64 = v70->f0x20_64 | ((uint64_t)16 << ((uint8_t)v69 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v73 = *(uint16_u *)&g_14ab1a4d6;
        if (v73 != 0) {
            v74 = *(ptr_u *)v3;
            v75 = *(uint64_u *)&g_149188c28;
            v76 = (uint64_t)v74 + ((uint64_t)((uint32_t)v73 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v76 != v75) {
                *(uint64_u *)v76 = v75;
                v74->f0x20_64 = v74->f0x20_64 | ((uint64_t)16 << ((uint8_t)v73 & 3));
            }
        }
        v77 = *(ptr_u *)&g_14aaf6bc8;
        v78 = sub_144f28cd0(v77->f0xc80_64, v77->f0xcf8_16, 0xec3b22c2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v3, 36);
        v79 = *(ptr_u *)&g_14aaf6bc8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v79, *(uint64_u *)v3, (uint8_t)v78, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(ptr_u *)v3;
        if (v80->f0x12320_64 != 0) {
            v80->f0x12320_64 = 0;
            v80->f0x12522_8 = v80->f0x12522_8 | 0x80;
        }
        if (v80->f0x12530_32 != 0) {
            *(v256_t *)((void *)v80 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v80 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v80 + 0x12618) = v256(0, 0, 0, 0);
            v80->f0x12523_8 = v80->f0x12523_8 | 0x20;
        }
        v80->f0x12530_32 = 0;
        sub_14517acc0(v80, 3, 0);
        if ((*(uint32_u *)v80->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v80) != 0) {
                v81 = (void *)v80->f0x12198_64;
                while ((*(uint32_u *)v81 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v81, 0, 1);
                }
                sub_140056cb0(v80, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v82 = *(ptr_u *)v3;
        v83 = (struct s_14150ed60_122 *)v82->f0x12748_64;
        if (v83 != NULL) {
            v84 = v83->f0xa_8;
            if ((v84 & 0xf) != 0) {
                if ((v84 & 1) != 0) {
                    v85 = v82->f0x12750_8;
                    if (v82->f0x1236c_8 != v85) {
                        v82->f0x1236c_8 = v85;
                        v86 = v82->f0x12520_64;
                        if (v82->f0x123ec_8 == v85) {
                            v87 = v86 & 0xfffffffffff7ffff;
                        } else {
                            v87 = v86 | 0x80000;
                        }
                        v82->f0x12520_64 = v87;
                    }
                }
                if ((v84 & 2) != 0) {
                    v88 = v82->f0x12752_16;
                    if (v82->f0x1236e_16 != v88) {
                        v82->f0x1236e_16 = v88;
                        v89 = v82->f0x12520_64;
                        if (v82->f0x123ee_16 == v88) {
                            v90 = v89 & 0xffffffffffefffff;
                        } else {
                            v90 = v89 | 0x100000;
                        }
                        v82->f0x12520_64 = v90;
                    }
                }
                if ((v84 & 8) != 0) {
                    v91 = v82->f0x12758_32;
                    if (v82->f0x12368_32 != v91) {
                        v82->f0x12368_32 = v91;
                        v92 = v82->f0x12520_64;
                        if (v82->f0x123e8_32 == v91) {
                            v93 = v92 & 0xfffffffffdffffff;
                        } else {
                            v93 = v92 | 0x2000000;
                        }
                        v82->f0x12520_64 = v93;
                    }
                }
                if ((v84 & 4) != 0) {
                    v94 = v82->f0x12754_16;
                    if (v82->f0x12378_16 != v94) {
                        v82->f0x12378_16 = v94;
                        v82->f0x12522_8 = v82->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v82->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v82 = *(ptr_u *)v3;
        }
        sub_144fa7ab0(v82);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v95 = *(ptr_u *)v3;
        if (v95->f0x1236e_16 != v23) {
            v95->f0x1236e_16 = v23;
            v95->f0x12520_64 = ((uint32_t)(v95->f0x123ee_16 != v23) << 20) | (v95->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v95 = *(ptr_u *)v3;
        }
        if (v95->f0x12378_16 != v25) {
            v95->f0x12378_16 = v25;
            v95->f0x12522_8 = v95->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v95 = *(ptr_u *)v3;
        }
        sub_1453f9fa0(v95);
    } else {
        sub_1439e5240();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v3, 36);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v96 = *(ptr_u *)&g_14ab1a4a0;
        if (v96 != NULL) {
            v97 = (struct s_14150ed60_45 *)v96->f0x8_64;
            if ((uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v98 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v96->f0x16_16;
                *(uint32_u *)local_98 = v96->f0x12_32;
                v98->f0x121a4_8 = 1;
                sub_144dbce00(v98, 1, v97, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v99 = *(ptr_u *)&g_14ab1a4b0;
        if (v99 != NULL) {
            v100 = (struct s_14150ed60_48 *)v99->f0x8_64;
            if ((uint16_t)(v100->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v101 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v99->f0x16_16;
                *(uint32_u *)local_98 = v99->f0x12_32;
                v101->f0x121a4_8 = 1;
                sub_144dbce00(v101, 1, v100, local_98, 262);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v102 = *(ptr_u *)&g_14ab1a4b8;
        if (v102 != NULL) {
            v103 = (struct s_14150ed60_51 *)v102->f0x8_64;
            if ((uint16_t)(v103->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v104 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v102->f0x16_16;
                *(uint32_u *)local_98 = v102->f0x12_32;
                v104->f0x121a4_8 = 1;
                sub_144dbce00(v104, 1, v103, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v105 = *(ptr_u *)v3;
        v106 = (struct s_14150ed60_53 *)sub_144e6b070();
        if (v106 != NULL) {
            v107 = (struct s_14150ed60_54 *)v106->f0x8_64;
            if ((uint16_t)(v107->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_98[4] = v106->f0x1c_16;
                *(uint32_u *)local_98 = v106->f0x18_32;
                v105->f0x121a4_8 = 1;
                sub_144dbce00(v105, 1, v107, local_98, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v108 = *(ptr_u *)&g_149188c00;
        if (v108 != NULL) {
            v109 = (struct s_14150ed60_57 *)v108->f0x8_64;
            if ((uint16_t)(v109->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v110 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v108->f0x16_16;
                *(uint32_u *)local_98 = v108->f0x12_32;
                v110->f0x121a4_8 = 1;
                sub_144dbce00(v110, 1, v109, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v111 = *(ptr_u *)&g_149188c08;
        if (v111 != NULL) {
            v112 = (struct s_14150ed60_60 *)v111->f0x8_64;
            if ((uint16_t)(v112->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v113 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v111->f0x16_16;
                *(uint32_u *)local_98 = v111->f0x12_32;
                v113->f0x121a4_8 = 1;
                sub_144dbce00(v113, 1, v112, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v114 = *(ptr_u *)&g_149188c10;
        if (v114 != NULL) {
            v115 = (struct s_14150ed60_63 *)v114->f0x8_64;
            if ((uint16_t)(v115->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v116 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v114->f0x16_16;
                *(uint32_u *)local_98 = v114->f0x12_32;
                v116->f0x121a4_8 = 1;
                sub_144dbce00(v116, 1, v115, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v117 = *(ptr_u *)&g_149188c18;
        if (v117 != NULL) {
            v118 = (struct s_14150ed60_66 *)v117->f0x8_64;
            if ((uint16_t)(v118->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v119 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v117->f0x16_16;
                *(uint32_u *)local_98 = v117->f0x12_32;
                v119->f0x121a4_8 = 1;
                sub_144dbce00(v119, 1, v118, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v120 = *(ptr_u *)&g_149188c20;
        if (v120 != NULL) {
            v121 = (struct s_14150ed60_69 *)v120->f0x8_64;
            if ((uint16_t)(v121->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v122 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v120->f0x16_16;
                *(uint32_u *)local_98 = v120->f0x12_32;
                v122->f0x121a4_8 = 1;
                sub_144dbce00(v122, 1, v121, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v123 = *(ptr_u *)&g_149188c28;
        if (v123 != NULL) {
            v124 = (struct s_14150ed60_72 *)v123->f0x8_64;
            if ((uint16_t)(v124->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v125 = *(ptr_u *)v3;
                *(uint16_u *)&local_98[4] = v123->f0x16_16;
                *(uint32_u *)local_98 = v123->f0x12_32;
                v125->f0x121a4_8 = 1;
                sub_144dbce00(v125, 1, v124, local_98, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v126 = *(uint16_u *)&g_14ab1a4cc;
        if (v126 != 0) {
            v127 = *(ptr_u *)v3;
            v128 = *(uint64_u *)&g_149188c00;
            v129 = (uint64_t)v127 + ((uint64_t)((uint32_t)v126 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v129 != v128) {
                *(uint64_u *)v129 = v128;
                v127->f0x20_64 = v127->f0x20_64 | ((uint64_t)16 << ((uint8_t)v126 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v130 = *(uint16_u *)&g_14ab1a4ce;
        if (v130 != 0) {
            v131 = *(ptr_u *)v3;
            v132 = *(uint64_u *)&g_149188c08;
            v133 = (uint64_t)v131 + ((uint64_t)((uint32_t)v130 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v133 != v132) {
                *(uint64_u *)v133 = v132;
                v131->f0x20_64 = v131->f0x20_64 | ((uint64_t)16 << ((uint8_t)v130 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v134 = *(uint16_u *)&g_14ab1a4d0;
        if (v134 != 0) {
            v135 = *(ptr_u *)v3;
            v136 = *(uint64_u *)&g_149188c10;
            v137 = (uint64_t)v135 + ((uint64_t)((uint32_t)v134 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v137 != v136) {
                *(uint64_u *)v137 = v136;
                v135->f0x20_64 = v135->f0x20_64 | ((uint64_t)16 << ((uint8_t)v134 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v138 = *(uint16_u *)&g_14ab1a4d2;
        if (v138 != 0) {
            v139 = *(ptr_u *)v3;
            v140 = *(uint64_u *)&g_149188c18;
            v141 = (uint64_t)v139 + ((uint64_t)((uint32_t)v138 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v141 != v140) {
                *(uint64_u *)v141 = v140;
                v139->f0x20_64 = v139->f0x20_64 | ((uint64_t)16 << ((uint8_t)v138 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v142 = *(uint16_u *)&g_14ab1a4d4;
        if (v142 != 0) {
            v143 = *(ptr_u *)v3;
            v144 = *(uint64_u *)&g_149188c20;
            v145 = (uint64_t)v143 + ((uint64_t)((uint32_t)v142 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v145 != v144) {
                *(uint64_u *)v145 = v144;
                v143->f0x20_64 = v143->f0x20_64 | ((uint64_t)16 << ((uint8_t)v142 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v146 = *(uint16_u *)&g_14ab1a4d6;
        if (v146 != 0) {
            v147 = *(ptr_u *)v3;
            v148 = *(uint64_u *)&g_149188c28;
            v149 = (uint64_t)v147 + ((uint64_t)((uint32_t)v146 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v149 != v148) {
                *(uint64_u *)v149 = v148;
                v147->f0x20_64 = v147->f0x20_64 | ((uint64_t)16 << ((uint8_t)v146 & 3));
            }
        }
        v150 = *(ptr_u *)&g_14aaf6bc8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v151 = *(ptr_u *)v3;
        v152 = (uint64_t)(uint8_t)v7 << 2;
        v153 = v150->f0xc70_64 + (uint64_t)((*(uint32_u *)(v150->f0xc68_64 + v152) >> 15) & 0x1ff) * 24;
        v151->f0x12298_64 = v153;
        v154 = *(ptr_u *)(v150->f0xc60_64 + ((uint64_t)*(uint8_t *)(v153 + 5) << 3));
        v155 = (struct s_14150ed60_81 *)v151->f0x10_64;
        if (v155 != v154) {
            if (v154 == NULL || v155 == NULL) {
                v156 = 0x700002f0ff;
            } else {
                v157 = (void *)v155->f0xe8_64;
                if (v157 == NULL) {
                    v158 = 4113;
                } else {
                    v159 = (void *)v154->f0xe8_64;
                    if (v159 == NULL) {
                        v158 = 4113;
                    } else if (*(uint64_u *)v157 != *(uint64_u *)v159) {
                        v158 = 4113;
                    } else if (v154->f0x108_8 != v155->f0x108_8) {
                        v158 = 4113;
                    } else {
                        v158 = 0;
                    }
                }
                v160 = (void *)v155->f0xf0_64;
                if (v160 == NULL) {
                    v158 = v158 | 0x2022;
                } else {
                    v161 = (void *)v154->f0xf0_64;
                    if (v161 == NULL) {
                        v158 = v158 | 0x2022;
                    } else if (*(uint64_u *)v160 != *(uint64_u *)v161) {
                        v158 = v158 | 0x2022;
                    } else if (v154->f0x109_8 != v155->f0x109_8) {
                        v158 = v158 | 0x2022;
                    }
                }
                v162 = (void *)v155->f0xf8_64;
                if (v162 == NULL) {
                    v158 = v158 | 0x4044;
                } else {
                    v163 = (void *)v154->f0xf8_64;
                    if (v163 == NULL) {
                        v158 = v158 | 0x4044;
                    } else if (*(uint64_u *)v162 != *(uint64_u *)v163) {
                        v158 = v158 | 0x4044;
                    } else if (v154->f0x10a_8 != v155->f0x10a_8) {
                        v158 = v158 | 0x4044;
                    }
                }
                v164 = (void *)v155->f0x100_64;
                if (v164 == NULL) {
                    v165 = v158 | 0x8088;
                    v156 = v165 | 0x20000;
                } else {
                    v166 = (void *)v154->f0x100_64;
                    if (v166 == NULL) {
                        v158 = v158 | 0x8088;
                    } else if (*(uint64_u *)v164 != *(uint64_u *)v166) {
                        v158 = v158 | 0x8088;
                    } else if (v154->f0x10b_8 != v155->f0x10b_8) {
                        v158 = v158 | 0x8088;
                    }
                    v156 = v158 | 0x20000;
                }
            }
            v151->f0x10_64 = (uint64_t)v154;
            v151->f0x20_64 = v151->f0x20_64 | v156;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v151 = *(ptr_u *)v3;
        }
        v167 = *(ptr_u *)(*(uint64_u *)&g_14ab1a4b0 + 8);
        v151->f0x121a4_8 = 1;
        sub_14248ca90(v151, v167, 0);
        if ((*(uint32_u *)v151->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v151) != 0) {
                v168 = (void *)v151->f0x12198_64;
                while ((*(uint32_u *)v168 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v168, 0, 1);
                }
                sub_140056cb0(v151, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v169 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(*(uint64_u *)v3 + 0x12748) = 0;
            if (v169 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v170 = *(ptr_u *)&g_14aaf6bc8;
                                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b260;
                                                sub_1455db994();
                                                goto L_b260;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            *(uint64_u *)(*(uint64_u *)v3 + 0x12748) = 0;
        }
        v170 = *(ptr_u *)&g_14aaf6bc8;
    L_b260:
        v171 = *(ptr_u *)v3;
        v172 = v170->f0xc70_64 + (uint64_t)((*(uint32_u *)(v170->f0xc68_64 + v152) >> 15) & 0x1ff) * 24;
        v171->f0x12298_64 = v172 + 24;
        v173 = *(ptr_u *)(v170->f0xc60_64 + ((uint64_t)*(uint8_t *)(v172 + 29) << 3));
        v174 = (struct s_14150ed60_81 *)v171->f0x10_64;
        if (v174 != v173) {
            if (v173 == NULL || v174 == NULL) {
                v175 = 0x700002f0ff;
            } else {
                v176 = (void *)v174->f0xe8_64;
                if (v176 == NULL) {
                    v177 = 4113;
                } else {
                    v178 = (void *)v173->f0xe8_64;
                    if (v178 == NULL) {
                        v177 = 4113;
                    } else if (*(uint64_u *)v176 != *(uint64_u *)v178) {
                        v177 = 4113;
                    } else if (v173->f0x108_8 != v174->f0x108_8) {
                        v177 = 4113;
                    } else {
                        v177 = 0;
                    }
                }
                v179 = (void *)v174->f0xf0_64;
                if (v179 == NULL) {
                    v177 = v177 | 0x2022;
                } else {
                    v180 = (void *)v173->f0xf0_64;
                    if (v180 == NULL) {
                        v177 = v177 | 0x2022;
                    } else if (*(uint64_u *)v179 != *(uint64_u *)v180) {
                        v177 = v177 | 0x2022;
                    } else if (v173->f0x109_8 != v174->f0x109_8) {
                        v177 = v177 | 0x2022;
                    }
                }
                v181 = (void *)v174->f0xf8_64;
                if (v181 == NULL) {
                    v177 = v177 | 0x4044;
                } else {
                    v182 = (void *)v173->f0xf8_64;
                    if (v182 == NULL) {
                        v177 = v177 | 0x4044;
                    } else if (*(uint64_u *)v181 != *(uint64_u *)v182) {
                        v177 = v177 | 0x4044;
                    } else if (v173->f0x10a_8 != v174->f0x10a_8) {
                        v177 = v177 | 0x4044;
                    }
                }
                v183 = (void *)v174->f0x100_64;
                if (v183 == NULL) {
                    v184 = v177 | 0x8088;
                    v175 = v184 | 0x20000;
                } else {
                    v185 = (void *)v173->f0x100_64;
                    if (v185 == NULL) {
                        v177 = v177 | 0x8088;
                    } else if (*(uint64_u *)v183 != *(uint64_u *)v185) {
                        v177 = v177 | 0x8088;
                    } else if (v173->f0x10b_8 != v174->f0x10b_8) {
                        v177 = v177 | 0x8088;
                    }
                    v175 = v177 | 0x20000;
                }
            }
            v171->f0x10_64 = (uint64_t)v173;
            v171->f0x20_64 = v171->f0x20_64 | v175;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v171 = *(ptr_u *)v3;
        }
        v186 = *(ptr_u *)(*(uint64_u *)&g_14ab1a4b0 + 8);
        v171->f0x121a4_8 = 1;
        sub_14248ca90(v171, v186, 32);
        if ((*(uint32_u *)v171->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v171) != 0) {
                v187 = (void *)v171->f0x12198_64;
                while ((*(uint32_u *)v187 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v187, 0, 1);
                }
                sub_140056cb0(v171, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v188 = *(ptr_u *)v3;
            v189 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v188->f0x12748_64 = 0;
            if (v189 == 0) {
                sub_1455db994();
                v188 = *(ptr_u *)v3;
            }
        } else {
            v188 = *(ptr_u *)v3;
            v188->f0x12748_64 = 0;
        }
        sub_144fa7ab0(v188);
    }
    return;
}
