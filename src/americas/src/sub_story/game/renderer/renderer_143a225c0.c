#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a225c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/scene/scene_1400fee90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/peds/peds_14206d6b0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbf20.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a225c0(void)
{
    uint16_t v1;
    uint64_t v2, v3;
    uint8_t local_28[34];

    if (*(uint32_u *)&g_14ab4e914 != 0) {
        v2 = *(uint64_u *)&g_149188b88;
        v1 = *(uint16_u *)&g_14ab560da;
        v3 = *(uint64_u *)&g_14ab560f8;
        *(uint64_u *)&local_28[24] = 0x2400000002;
        *(uint64_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = v3;
        *(uint64_u *)&local_28[16] = v3;
        *(uint16_u *)&local_28[32] = v1;
        ((void (*)(FD_ANYARGS))sub_143a22610)(local_28, (uint8_t)v1);
    }
    return;
}

void sub_143a22610(struct s_143a22610_0 *a1)
{
    struct s_143a22610_33 *v1;
    uint64_t v2, v6, v20, v22, v43, v44, v47, v48, v51, v52, v55, v56, v59, v60, v63, v64, v65, v67, v68,
        v71, v73, v80, v93, v96, v98, v105, v113, v114, v115, v129, v130, v131, v135, v143, v144, v146,
        v147, v149, v150;
    struct s_143a22610_34 *v3;
    uint32_t v4, v136, v148;
    void *v5, *v72, *v74, *v75, *v76, *v77, *v78, *v79, *v81, *v84, *v97, *v99, *v100, *v101, *v102, *v103,
        *v104, *v106, *v109, *v138;
    struct s_143a22610_40 *v7;
    struct s_143a22610_41 *v8;
    struct s_143a22610_37 *v9, *v12, *v13, *v16, *v19, *v25, *v28, *v31, *v34, *v37, *v40, *v42, *v46,
        *v50, *v54, *v58, *v62, *v66, *v82, *v91, *v92, *v107, *v110, *v118, *v121, *v128, *v134, *v137,
        *v139, *v152;
    struct s_143a22610_43 *v10;
    struct s_143a22610_44 *v11;
    struct s_143a22610_46 *v14;
    struct s_143a22610_47 *v15;
    struct s_143a22610_96 *v17;
    struct s_143a22610_97 *v18;
    uint16_t v21, v41, v45, v49, v53, v57, v61, v112, v122, v123, v124, v125, v127, v145, v151;
    struct s_143a22610_48 *v23;
    struct s_143a22610_50 *v24;
    struct s_143a22610_52 *v26;
    struct s_143a22610_53 *v27;
    struct s_143a22610_55 *v29;
    struct s_143a22610_56 *v30;
    struct s_143a22610_58 *v32;
    struct s_143a22610_59 *v33;
    struct s_143a22610_61 *v35;
    struct s_143a22610_62 *v36;
    struct s_143a22610_64 *v38;
    struct s_143a22610_65 *v39;
    struct s_143a22610_100 *v69, *v70, *v94, *v95;
    struct s_14248ca90_1 *v83;
    struct s_143a22610_105 *v85;
    uint8_t v86, v87, v89, v111, v141, v142;
    struct s_143a22610_106 *v88;
    struct s_143a22610_107 *v90;
    struct s_14248ca90_1 *v108;
    struct s_143a22610_73 *v116;
    struct s_143a22610_75 *v117;
    uint128_t v119;
    struct s_144fc6950_2 *v120;
    struct s_143a22610_80 *v126;
    struct s_143a22610_83 *v132;
    struct s_143a22610_84 *v133;
    struct s_143a22610_90 *v140;
    uint64_t local_98;
    uint8_t local_90[6];
    uint8_t local_88[64];

    local_98 = *(uint64_u *)&g_14ab56370;
    v1 = (struct s_143a22610_33 *)a1->f0x10_64;
    v2 = sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x3f0a2692);
    v3 = (struct s_143a22610_34 *)a1->f0x0_64;
    if ((uint8_t)v2 != 255) {
        if (*(uint8_t *)&g_14ab563d0 != 0) {
            ((void (*)(FD_ANYARGS))sub_143a23c20)(v3, a1->f0x8_64, 146);
            v4 = a1->f0x1c_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4776;
            sub_1452d22e0(*(uint64_u *)v6, v4);
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v7 = *(ptr_u *)&g_14ab56118;
            if (v7 != NULL) {
                v8 = (struct s_143a22610_41 *)v7->f0x8_64;
                if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v9 = *(ptr_u *)v6;
                    *(uint16_u *)&local_88[4] = v7->f0x16_16;
                    *(uint32_u *)local_88 = v7->f0x12_32;
                    v9->f0x121a4_8 = 1;
                    sub_144dbce00(v9, 1, v8, local_88, 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(ptr_u *)&g_14ab56128;
            if (v10 != NULL) {
                v11 = (struct s_143a22610_44 *)v10->f0x8_64;
                if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v12 = *(ptr_u *)v6;
                    *(uint16_u *)&local_88[4] = v10->f0x16_16;
                    *(uint32_u *)local_88 = v10->f0x12_32;
                    v12->f0x121a4_8 = 1;
                    sub_144dbce00(v12, 1, v11, local_88, 262);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(ptr_u *)v6;
            v14 = (struct s_143a22610_46 *)sub_144e6b070();
            if (v14 != NULL) {
                v15 = (struct s_143a22610_47 *)v14->f0x8_64;
                if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_88[4] = v14->f0x1c_16;
                    *(uint32_u *)local_88 = v14->f0x18_32;
                    v13->f0x121a4_8 = 1;
                    sub_144dbce00(v13, 1, v15, local_88, 257);
                }
            }
            if (a1->f0x18_32 != 2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v16 = *(ptr_u *)v6;
                v17 = (struct s_143a22610_96 *)sub_145425710();
                if (v17 != NULL) {
                    v18 = (struct s_143a22610_97 *)v17->f0x8_64;
                    if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_88[4] = v17->f0x16_16;
                        *(uint32_u *)local_88 = v17->f0x12_32;
                        v16->f0x121a4_8 = 1;
                        sub_144dbce00(v16, 1, v18, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v19 = *(ptr_u *)v6;
                v20 = sub_145425710();
                v21 = *(uint16_u *)&g_14ab56146;
                if (v21 != 0) {
                    v22 = (uint64_t)v19 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v22 != v20) {
                        *(uint64_u *)v22 = v20;
                        v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
                    }
                }
            } else {
                v23 = (struct s_143a22610_48 *)sub_144fbbf20(0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = (struct s_143a22610_50 *)v23->f0x8_64;
                if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v25 = *(ptr_u *)v6;
                    v25->f0x121a4_8 = 1;
                    *(uint32_u *)local_88 = 0xffffffff;
                    *(uint16_u *)&local_88[4] = 0xffff;
                    sub_144dbce00(v25, 0, v24, local_88, 259);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = *(ptr_u *)&g_149188c00;
                if (v26 != NULL) {
                    v27 = (struct s_143a22610_53 *)v26->f0x8_64;
                    if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v28 = *(ptr_u *)v6;
                        *(uint16_u *)&local_88[4] = v26->f0x16_16;
                        *(uint32_u *)local_88 = v26->f0x12_32;
                        v28->f0x121a4_8 = 1;
                        sub_144dbce00(v28, 1, v27, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v29 = *(ptr_u *)&g_149188c08;
                if (v29 != NULL) {
                    v30 = (struct s_143a22610_56 *)v29->f0x8_64;
                    if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v31 = *(ptr_u *)v6;
                        *(uint16_u *)&local_88[4] = v29->f0x16_16;
                        *(uint32_u *)local_88 = v29->f0x12_32;
                        v31->f0x121a4_8 = 1;
                        sub_144dbce00(v31, 1, v30, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v32 = *(ptr_u *)&g_149188c10;
                if (v32 != NULL) {
                    v33 = (struct s_143a22610_59 *)v32->f0x8_64;
                    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v34 = *(ptr_u *)v6;
                        *(uint16_u *)&local_88[4] = v32->f0x16_16;
                        *(uint32_u *)local_88 = v32->f0x12_32;
                        v34->f0x121a4_8 = 1;
                        sub_144dbce00(v34, 1, v33, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = *(ptr_u *)&g_149188c20;
                if (v35 != NULL) {
                    v36 = (struct s_143a22610_62 *)v35->f0x8_64;
                    if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v37 = *(ptr_u *)v6;
                        *(uint16_u *)&local_88[4] = v35->f0x16_16;
                        *(uint32_u *)local_88 = v35->f0x12_32;
                        v37->f0x121a4_8 = 1;
                        sub_144dbce00(v37, 1, v36, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v38 = *(ptr_u *)&g_149188c28;
                if (v38 != NULL) {
                    v39 = (struct s_143a22610_65 *)v38->f0x8_64;
                    if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v40 = *(ptr_u *)v6;
                        *(uint16_u *)&local_88[4] = v38->f0x16_16;
                        *(uint32_u *)local_88 = v38->f0x12_32;
                        v40->f0x121a4_8 = 1;
                        sub_144dbce00(v40, 1, v39, local_88, 261);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v41 = *(uint16_u *)&g_14ab5613a;
                if (v41 != 0) {
                    v42 = *(ptr_u *)v6;
                    v43 = *(uint64_u *)&g_149188c00;
                    v44 = (uint64_t)v42 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v44 != v43) {
                        *(uint64_u *)v44 = v43;
                        v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v45 = *(uint16_u *)&g_14ab5613c;
                if (v45 != 0) {
                    v46 = *(ptr_u *)v6;
                    v47 = *(uint64_u *)&g_149188c08;
                    v48 = (uint64_t)v46 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v48 != v47) {
                        *(uint64_u *)v48 = v47;
                        v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v49 = *(uint16_u *)&g_14ab5613e;
                if (v49 != 0) {
                    v50 = *(ptr_u *)v6;
                    v51 = *(uint64_u *)&g_149188c10;
                    v52 = (uint64_t)v50 + ((uint64_t)((uint32_t)v49 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v52 != v51) {
                        *(uint64_u *)v52 = v51;
                        v50->f0x20_64 = v50->f0x20_64 | ((uint64_t)16 << ((uint8_t)v49 & 3));
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v53 = *(uint16_u *)&g_14ab56140;
                if (v53 != 0) {
                    v54 = *(ptr_u *)v6;
                    v55 = *(uint64_u *)&g_149188c20;
                    v56 = (uint64_t)v54 + ((uint64_t)((uint32_t)v53 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v56 != v55) {
                        *(uint64_u *)v56 = v55;
                        v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)16 << ((uint8_t)v53 & 3));
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v57 = *(uint16_u *)&g_14ab56142;
                if (v57 != 0) {
                    v58 = *(ptr_u *)v6;
                    v59 = *(uint64_u *)&g_149188c28;
                    v60 = (uint64_t)v58 + ((uint64_t)((uint32_t)v57 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v60 != v59) {
                        *(uint64_u *)v60 = v59;
                        v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)16 << ((uint8_t)v57 & 3));
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v61 = *(uint16_u *)&g_14ab56144;
                if (v61 != 0) {
                    v62 = *(ptr_u *)v6;
                    v63 = *(uint64_u *)&g_1491aca08;
                    v64 = (uint32_t)v61 >> 2;
                    v65 = (uint64_t)v62 + (v64 << 3) + 64;
                    if (*(uint64_u *)v65 != v63) {
                        *(uint64_u *)v65 = v63;
                        v62->f0x20_64 = v62->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
                        sub_144d9dcb0(v62, v61, 0);
                        *(uint16_u *)((void *)v62 + (v64 << 1) + 0x6200) = 0;
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v66 = *(ptr_u *)v6;
            v67 = (uint64_t)(uint8_t)v2 << 2;
            v68 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + v67) >> 15) & 0x1ff) * 24;
            v66->f0x12298_64 = v68;
            v69 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v68 + 5) << 3));
            v70 = (struct s_143a22610_100 *)v66->f0x10_64;
            if (v70 != v69) {
                if (v69 == NULL || v70 == NULL) {
                    v71 = 0x700002f0ff;
                } else {
                    v72 = (void *)v70->f0xe8_64;
                    if (v72 == NULL) {
                        v73 = 4113;
                    } else {
                        v74 = (void *)v69->f0xe8_64;
                        if (v74 == NULL) {
                            v73 = 4113;
                        } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                            v73 = 4113;
                        } else if (v69->f0x108_8 != v70->f0x108_8) {
                            v73 = 4113;
                        } else {
                            v73 = 0;
                        }
                    }
                    v75 = (void *)v70->f0xf0_64;
                    if (v75 == NULL) {
                        v73 = v73 | 0x2022;
                    } else {
                        v76 = (void *)v69->f0xf0_64;
                        if (v76 == NULL) {
                            v73 = v73 | 0x2022;
                        } else if (*(uint64_u *)v75 != *(uint64_u *)v76) {
                            v73 = v73 | 0x2022;
                        } else if (v69->f0x109_8 != v70->f0x109_8) {
                            v73 = v73 | 0x2022;
                        }
                    }
                    v77 = (void *)v70->f0xf8_64;
                    if (v77 == NULL) {
                        v73 = v73 | 0x4044;
                    } else {
                        v78 = (void *)v69->f0xf8_64;
                        if (v78 == NULL) {
                            v73 = v73 | 0x4044;
                        } else if (*(uint64_u *)v77 != *(uint64_u *)v78) {
                            v73 = v73 | 0x4044;
                        } else if (v69->f0x10a_8 != v70->f0x10a_8) {
                            v73 = v73 | 0x4044;
                        }
                    }
                    v79 = (void *)v70->f0x100_64;
                    if (v79 == NULL) {
                        v80 = v73 | 0x8088;
                        v71 = v80 | 0x20000;
                    } else {
                        v81 = (void *)v69->f0x100_64;
                        if (v81 == NULL) {
                            v73 = v73 | 0x8088;
                        } else if (*(uint64_u *)v79 != *(uint64_u *)v81) {
                            v73 = v73 | 0x8088;
                        } else if (v69->f0x10b_8 != v70->f0x10b_8) {
                            v73 = v73 | 0x8088;
                        }
                        v71 = v73 | 0x20000;
                    }
                }
                v66->f0x10_64 = (uint64_t)v69;
                v66->f0x20_64 = v66->f0x20_64 | v71;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v66 = *(ptr_u *)v6;
            }
            sub_144e89080(v66, &local_98, 2, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v82 = *(ptr_u *)v6;
            v83 = *(ptr_u *)(*(uint64_u *)&g_14ab56128 + 8);
            v82->f0x121a4_8 = 1;
            sub_14248ca90(v82, v83, 0);
            if (__builtin_expect(!!((*(uint32_u *)v82->f0x12198_64 & 0xc000000) == 0), 0)) {
                if ((uint8_t)sub_144e88f60(v82) != 0) {
                    v84 = (void *)v82->f0x12198_64;
                    while ((*(uint32_u *)v84 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v84, 0, 1);
                    }
                    sub_140056cb0(v82, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v85->f0x8_8;
                *(uint64_u *)(*(uint64_u *)v6 + 0x12748) = 0;
                if (v86 != 0) {
                    v87 = v86;
                } else {
                    sub_1455db994();
                    v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v89 = v88->f0x8_8;
                    if (v89 != 0) {
                        v87 = v89;
                    } else {
                        sub_1455db994();
                        v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v87 = v90->f0x8_8;
                    }
                }
            } else {
                v91 = *(ptr_u *)v6;
                v91->f0x12748_64 = 0;
                v87 = 1;
            }
            if (a1->f0x18_32 != 2) {
                if (v87 == 0) {
                    sub_1455db994();
                }
            } else {
                if (v87 != 0) goto L_b211;
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b211;
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b211;
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b211;
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b211;
                sub_1455db994();
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        L_b211:
            v92 = *(ptr_u *)v6;
            v93 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + v67) >> 15) & 0x1ff) * 24;
            v92->f0x12298_64 = v93 + 24;
            v94 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v93 + 29) << 3));
            v95 = (struct s_143a22610_100 *)v92->f0x10_64;
            if (v95 != v94) {
                if (v94 == NULL || v95 == NULL) {
                    v96 = 0x700002f0ff;
                } else {
                    v97 = (void *)v95->f0xe8_64;
                    if (v97 == NULL) {
                        v98 = 4113;
                    } else {
                        v99 = (void *)v94->f0xe8_64;
                        if (v99 == NULL) {
                            v98 = 4113;
                        } else if (*(uint64_u *)v97 != *(uint64_u *)v99) {
                            v98 = 4113;
                        } else if (v94->f0x108_8 != v95->f0x108_8) {
                            v98 = 4113;
                        } else {
                            v98 = 0;
                        }
                    }
                    v100 = (void *)v95->f0xf0_64;
                    if (v100 == NULL) {
                        v98 = v98 | 0x2022;
                    } else {
                        v101 = (void *)v94->f0xf0_64;
                        if (v101 == NULL) {
                            v98 = v98 | 0x2022;
                        } else if (*(uint64_u *)v100 != *(uint64_u *)v101) {
                            v98 = v98 | 0x2022;
                        } else if (v94->f0x109_8 != v95->f0x109_8) {
                            v98 = v98 | 0x2022;
                        }
                    }
                    v102 = (void *)v95->f0xf8_64;
                    if (v102 == NULL) {
                        v98 = v98 | 0x4044;
                    } else {
                        v103 = (void *)v94->f0xf8_64;
                        if (v103 == NULL) {
                            v98 = v98 | 0x4044;
                        } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                            v98 = v98 | 0x4044;
                        } else if (v94->f0x10a_8 != v95->f0x10a_8) {
                            v98 = v98 | 0x4044;
                        }
                    }
                    v104 = (void *)v95->f0x100_64;
                    if (v104 == NULL) {
                        v105 = v98 | 0x8088;
                        v96 = v105 | 0x20000;
                    } else {
                        v106 = (void *)v94->f0x100_64;
                        if (v106 == NULL) {
                            v98 = v98 | 0x8088;
                        } else if (*(uint64_u *)v104 != *(uint64_u *)v106) {
                            v98 = v98 | 0x8088;
                        } else if (v94->f0x10b_8 != v95->f0x10b_8) {
                            v98 = v98 | 0x8088;
                        }
                        v96 = v98 | 0x20000;
                    }
                }
                v92->f0x10_64 = (uint64_t)v94;
                v92->f0x20_64 = v92->f0x20_64 | v96;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)v6;
            }
            sub_144e89080(v92, &local_98, 2, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v107 = *(ptr_u *)v6;
            v108 = *(ptr_u *)(*(uint64_u *)&g_14ab56128 + 8);
            v107->f0x121a4_8 = 1;
            sub_14248ca90(v107, v108, 32);
            if (__builtin_expect(!!((*(uint32_u *)v107->f0x12198_64 & 0xc000000) == 0), 0)) {
                if ((uint8_t)sub_144e88f60(v107) != 0) {
                    v109 = (void *)v107->f0x12198_64;
                    while ((*(uint32_u *)v109 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v109, 0, 1);
                    }
                    sub_140056cb0(v107, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v110 = *(ptr_u *)v6;
                v111 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v110->f0x12748_64 = 0;
                if (v111 == 0) {
                    sub_1455db994();
                    v110 = *(ptr_u *)v6;
                }
            } else {
                v110 = *(ptr_u *)v6;
                v110->f0x12748_64 = 0;
            }
            v112 = *(uint16_u *)&g_14ab56132;
            if (v112 != 0) {
                v113 = (uint32_t)v112 >> 2;
                v114 = (uint64_t)v110 + (v113 << 3) + 0x5540;
                if (*(uint64_u *)v114 != 0) {
                    *(uint64_u *)v114 = 0;
                    v110->f0x20_64 = v110->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v112 & 3));
                    sub_144da8e20(v110, v112, 0);
                    *(uint16_u *)((void *)v110 + (v113 << 1) + 0x70c0) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144fa7ab0(*(uint64_u *)v6); return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1453fa0a0(*(uint64_u *)v115);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    if (a1->f0x18_32 != 2) {
        *(uint64_u *)local_88 = sub_1452b8c10();
    } else {
        v116 = (struct s_143a22610_73 *)sub_144fbbf20(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v117 = (struct s_143a22610_75 *)v116->f0x8_64;
        if ((uint16_t)(v117->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v118 = *(ptr_u *)v115;
            v118->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v118, 0, v117, local_90, 259);
        }
        v119 = *(uint128_t *)&g_1491886a0;
        *(v256_u *)local_88 = *(v256_t *)&g_149188680;
        *(uint128_t *)&local_88[32] = v119;
    }
    v120 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1402aab70(*(uint64_u *)v115, 8, local_88, v120, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = *(ptr_u *)v115;
    v122 = *(uint16_u *)&g_149dd6f40;
    v123 = v121->f0x1236e_16;
    if (v123 != v122) {
        v121->f0x1236e_16 = v122;
        v121->f0x12520_64 = ((uint32_t)(v121->f0x123ee_16 != v122) << 20) | (v121->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v121 = *(ptr_u *)v115;
    }
    v124 = a1->f0x20_16;
    v125 = v121->f0x12378_16;
    if (v125 != v124) {
        v121->f0x12378_16 = v124;
        v121->f0x12522_8 = v121->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v121 = *(ptr_u *)v115;
    }
    if (v3 != NULL) {
        v126 = (struct s_143a22610_80 *)v3->f0x8_64;
        if ((uint16_t)(v126->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_90[4] = v3->f0x1c_16;
            *(uint32_u *)local_90 = v3->f0x18_32;
            v121->f0x121a4_8 = 1;
            sub_144dbce00(v121, 1, v126, local_90, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(uint16_u *)&g_14ab56130;
    if (v127 != 0) {
        v128 = *(ptr_u *)v115;
        v129 = (uint32_t)v127 >> 2;
        v130 = *(uint64_u *)(v3->f0x8_64 + 40);
        v131 = (uint64_t)v128 + (v129 << 3) + 64;
        if (*(uint64_u *)v131 != v130) {
            *(uint64_u *)v131 = v130;
            v128->f0x20_64 = v128->f0x20_64 | ((uint64_t)1 << ((uint8_t)v127 & 3));
            sub_144d9dcb0(v128, v127, 0);
            *(uint16_u *)((void *)v128 + (v129 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v132 = *(ptr_u *)&g_149188b90;
    if (v132 != NULL) {
        v133 = (struct s_143a22610_84 *)v132->f0x8_64;
        if ((uint16_t)(v133->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v134 = *(ptr_u *)v115;
            *(uint16_u *)&local_90[4] = v132->f0x16_16;
            *(uint32_u *)local_90 = v132->f0x12_32;
            v134->f0x121a4_8 = 1;
            sub_144dbce00(v134, 1, v133, local_90, 261);
        }
    }
    v135 = sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x288f65b6);
    v136 = a1->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v115, v136);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v1, *(uint64_u *)v115, (uint8_t)v135, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144da1210(*(uint64_u *)v115, &local_98, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v137 = *(ptr_u *)v115;
    if (v137->f0x12320_64 != 0) {
        v137->f0x12320_64 = 0;
        v137->f0x12522_8 = v137->f0x12522_8 | 0x80;
    }
    if (v137->f0x12530_32 != 0) {
        *(v256_t *)((void *)v137 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v137 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v137 + 0x12618) = v256(0, 0, 0, 0);
        v137->f0x12523_8 = v137->f0x12523_8 | 0x20;
    }
    v137->f0x12530_32 = 0;
    sub_14517acc0(v137, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v137->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v137) != 0) {
            v138 = (void *)v137->f0x12198_64;
            while ((*(uint32_u *)v138 & 0xe000000) != 0x2000000) {
                sub_140037a50(v138, 0, 1);
            }
            sub_140056cb0(v137, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v139 = *(ptr_u *)v115;
    v140 = (struct s_143a22610_90 *)v139->f0x12748_64;
    if (v140 != NULL) {
        v141 = v140->f0xa_8;
        if ((v141 & 0xf) != 0) {
            if ((v141 & 1) != 0) {
                v142 = v139->f0x12750_8;
                if (v139->f0x1236c_8 != v142) {
                    v139->f0x1236c_8 = v142;
                    v143 = v139->f0x12520_64;
                    if (__builtin_expect(!!(v139->f0x123ec_8 == v142), 0)) {
                        v144 = v143 & 0xfffffffffff7ffff;
                    } else {
                        v144 = v143 | 0x80000;
                    }
                    v139->f0x12520_64 = v144;
                }
            }
            if ((v141 & 2) != 0) {
                v145 = v139->f0x12752_16;
                if (v139->f0x1236e_16 != v145) {
                    v139->f0x1236e_16 = v145;
                    v146 = v139->f0x12520_64;
                    if (__builtin_expect(!!(v139->f0x123ee_16 == v145), 0)) {
                        v147 = v146 & 0xffffffffffefffff;
                    } else {
                        v147 = v146 | 0x100000;
                    }
                    v139->f0x12520_64 = v147;
                }
            }
            if ((v141 & 8) != 0) {
                v148 = v139->f0x12758_32;
                if (v139->f0x12368_32 != v148) {
                    v139->f0x12368_32 = v148;
                    v149 = v139->f0x12520_64;
                    if (__builtin_expect(!!(v139->f0x123e8_32 == v148), 0)) {
                        v150 = v149 & 0xfffffffffdffffff;
                    } else {
                        v150 = v149 | 0x2000000;
                    }
                    v139->f0x12520_64 = v150;
                }
            }
            if ((v141 & 4) != 0) {
                v151 = v139->f0x12754_16;
                if (v139->f0x12378_16 != v151) {
                    v139->f0x12378_16 = v151;
                    v139->f0x12522_8 = v139->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v139->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v139 = *(ptr_u *)v115;
    }
    sub_144fa7ab0(v139);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v152 = *(ptr_u *)v115;
    if (v152->f0x1236e_16 != v123) {
        v152->f0x1236e_16 = v123;
        v152->f0x12520_64 = ((uint32_t)(v152->f0x123ee_16 != v123) << 20) | (v152->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v152 = *(ptr_u *)v115;
    }
    if (v152->f0x12378_16 != v125) {
        v152->f0x12378_16 = v125;
        v152->f0x12522_8 = v152->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v152 = *(ptr_u *)v115;
    }
    sub_1453f9fa0(v152); return;
}

void sub_143a23c20(struct s_143a23c20_0 *a1, struct s_143a23c20_1 *a2)
{
    uint64_t v1, v3, v20, v21, v22, v25, v26, v29, v30, v33, v34, v43, v45, v46, v49, v51, v58, v69, v72,
        v74, v81, v85, v99, v102, v104, v111, v118, v121, v123, v130;
    void *v2, *v50, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v60, *v73, *v75, *v76, *v77, *v78, *v79,
        *v80, *v82, *v86, *v103, *v105, *v106, *v107, *v108, *v109, *v110, *v112, *v115, *v122, *v124,
        *v125, *v126, *v127, *v128, *v129, *v131, *v134;
    struct s_143a23c20_37 *v4, *v35;
    struct s_143a23c20_35 *v5, *v8, *v11, *v14, *v17, *v19, *v24, *v28, *v32, *v42, *v44, *v61, *v67,
        *v68, *v83, *v91, *v94, *v97, *v98, *v113, *v117, *v132;
    struct s_143a23c20_39 *v6;
    struct s_143a23c20_40 *v7;
    struct s_143a23c20_42 *v9;
    struct s_143a23c20_43 *v10;
    struct s_143a23c20_45 *v12;
    struct s_143a23c20_46 *v13;
    struct s_143a23c20_48 *v15;
    struct s_143a23c20_49 *v16;
    uint16_t v18, v23, v27, v31, v41;
    uint8_t v36, v62, v88, v89, v116, v136;
    uint32_t v37, v38, v39, v40, v84;
    struct s_143a23c20_56 *v47, *v48, *v70, *v71, *v100, *v101, *v119, *v120;
    struct s_143a23c20_60 *v63;
    struct s_143a23c20_61 *v64;
    struct s_143a23c20_63 *v65;
    struct s_143a23c20_64 *v66;
    struct s_143a23c20_68 *v87;
    struct s_143a23c20_69 *v90;
    struct s_143a23c20_71 *v92;
    struct s_143a23c20_72 *v93;
    struct s_143a23c20_74 *v95;
    struct s_143a23c20_75 *v96;
    struct s_14248ca90_1 *v114;
    struct s_14248ca90_1 *v133;
    struct s_143a23c20_88 *v135;
    struct s_143a23c20_89 *v137;
    uint8_t local_60[8];
    uint8_t local_58[20];
    uint8_t local_40[6];

    v1 = sub_144f28cd0(a2->f0xc80_64, a2->f0xcf8_16, 0x31ba8bee);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1452d22e0(*(uint64_u *)v3, 36);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1 != NULL) {
        v4 = (struct s_143a23c20_37 *)a1->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = *(ptr_u *)v3;
            *(uint16_u *)&local_58[4] = a1->f0x1c_16;
            *(uint32_u *)local_58 = a1->f0x18_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 1, v4, local_58, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)&g_149188b90;
    if (v6 != NULL) {
        v7 = (struct s_143a23c20_40 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = *(ptr_u *)v3;
            *(uint16_u *)&local_58[4] = v6->f0x16_16;
            *(uint32_u *)local_58 = v6->f0x12_32;
            v8->f0x121a4_8 = 1;
            sub_144dbce00(v8, 1, v7, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)&g_14ab56118;
    if (v9 != NULL) {
        v10 = (struct s_143a23c20_43 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = *(ptr_u *)v3;
            *(uint16_u *)&local_58[4] = v9->f0x16_16;
            *(uint32_u *)local_58 = v9->f0x12_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 1, v10, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_14ab56120;
    if (v12 != NULL) {
        v13 = (struct s_143a23c20_46 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = *(ptr_u *)v3;
            *(uint16_u *)&local_58[4] = v12->f0x16_16;
            *(uint32_u *)local_58 = v12->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 1, v13, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)&g_14ab56128;
    if (v15 != NULL) {
        v16 = (struct s_143a23c20_49 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v17 = *(ptr_u *)v3;
            *(uint16_u *)&local_58[4] = v15->f0x16_16;
            *(uint32_u *)local_58 = v15->f0x12_32;
            v17->f0x121a4_8 = 1;
            sub_144dbce00(v17, 1, v16, local_58, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_14ab56130;
    if (v18 != 0) {
        v19 = *(ptr_u *)v3;
        v20 = (uint32_t)v18 >> 2;
        v21 = *(uint64_u *)(a1->f0x8_64 + 40);
        v22 = (uint64_t)v19 + (v20 << 3) + 64;
        if (*(uint64_u *)v22 != v21) {
            *(uint64_u *)v22 = v21;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v19, v18, 0);
            *(uint16_u *)((void *)v19 + (v20 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_14ab56134;
    if (v23 != 0) {
        v24 = *(ptr_u *)v3;
        v25 = *(uint64_u *)&g_14ab56118;
        v26 = (uint64_t)v24 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_14ab56136;
    if (v27 != 0) {
        v28 = *(ptr_u *)v3;
        v29 = *(uint64_u *)&g_14ab56120;
        v30 = (uint64_t)v28 + ((uint64_t)((uint32_t)v27 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v27 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_14ab56138;
    if (v31 != 0) {
        v32 = *(ptr_u *)v3;
        v33 = *(uint64_u *)&g_14ab56128;
        v34 = (uint64_t)v32 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    *(uint32_u *)&local_58[16] = 0;
    v35 = (struct s_143a23c20_37 *)a1->f0x8_64;
    v36 = (a1->f0x12_8 >> 1) & 0xf;
    v37 = lshr32((uint32_t)v35->f0x3a_16, v36);
    v38 = lshr32((uint32_t)v35->f0x38_16, v36);
    v39 = v37 + (v37 == 0);
    v40 = v38 + (v38 == 0);
    *(uint32_u *)&local_58[8] = (v40 + 7) >> 3;
    *(uint64_u *)local_58 = ((uint64_t)v39 << 32) + v40;
    *(uint32_u *)&local_58[12] = (v39 + 7) >> 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_14ab56132;
    if (v41 != 0) {
        v42 = *(ptr_u *)v3;
        v43 = (uint32_t)v41 >> 2;
        sub_144da8e20(v42, v41, sub_144e3d460(v42, v41, local_58, 20));
        *(uint16_u *)((void *)v42 + (v43 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(ptr_u *)v3;
    v45 = (uint64_t)(uint8_t)v1 << 2;
    v46 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v44->f0x12298_64 = v46;
    v47 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v46 + 5) << 3));
    v48 = (struct s_143a23c20_56 *)v44->f0x10_64;
    if (v48 != v47) {
        if (v47 == NULL || v48 == NULL) {
            v49 = 0x700002f0ff;
        } else {
            v50 = (void *)v48->f0xe8_64;
            if (v50 == NULL) {
                v51 = 4113;
            } else {
                v52 = (void *)v47->f0xe8_64;
                if (v52 == NULL) {
                    v51 = 4113;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v52) {
                    v51 = 4113;
                } else if (v47->f0x108_8 != v48->f0x108_8) {
                    v51 = 4113;
                } else {
                    v51 = 0;
                }
            }
            v53 = (void *)v48->f0xf0_64;
            if (v53 == NULL) {
                v51 = v51 | 0x2022;
            } else {
                v54 = (void *)v47->f0xf0_64;
                if (v54 == NULL) {
                    v51 = v51 | 0x2022;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v51 = v51 | 0x2022;
                } else if (v47->f0x109_8 != v48->f0x109_8) {
                    v51 = v51 | 0x2022;
                }
            }
            v55 = (void *)v48->f0xf8_64;
            if (v55 == NULL) {
                v51 = v51 | 0x4044;
            } else {
                v56 = (void *)v47->f0xf8_64;
                if (v56 == NULL) {
                    v51 = v51 | 0x4044;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v51 = v51 | 0x4044;
                } else if (v47->f0x10a_8 != v48->f0x10a_8) {
                    v51 = v51 | 0x4044;
                }
            }
            v57 = (void *)v48->f0x100_64;
            if (v57 == NULL) {
                v58 = v51 | 0x8088;
                v49 = v58 | 0x20000;
            } else {
                v59 = (void *)v47->f0x100_64;
                if (v59 == NULL) {
                    v51 = v51 | 0x8088;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v59) {
                    v51 = v51 | 0x8088;
                } else if (v47->f0x10b_8 != v48->f0x10b_8) {
                    v51 = v51 | 0x8088;
                }
                v49 = v51 | 0x20000;
            }
        }
        v44->f0x10_64 = (uint64_t)v47;
        v44->f0x20_64 = v44->f0x20_64 | v49;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v44 = *(ptr_u *)v3;
    }
    v44->f0x121a4_8 = 1;
    sub_140056a20(v44, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v44->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v44) != 0) {
            v60 = (void *)v44->f0x12198_64;
            while ((*(uint32_u *)v60 & 0xe000000) != 0x2000000) {
                sub_140037a50(v60, 0, 1);
            }
            sub_140056cb0(v44, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v61 = *(ptr_u *)v3;
        v62 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v61->f0x12748_64 = 0;
        if (v62 == 0) {
            sub_1455db994();
            v61 = *(ptr_u *)v3;
        }
    } else {
        v61 = *(ptr_u *)v3;
        v61->f0x12748_64 = 0;
    }
    v63 = *(ptr_u *)&g_14ab56128;
    if (v63 != NULL) {
        v64 = (struct s_143a23c20_61 *)v63->f0x8_64;
        if ((uint16_t)((uint32_t)v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v63->f0x16_16;
            *(uint32_u *)local_60 = v63->f0x12_32;
            v61->f0x121a4_8 = 1;
            sub_144dbce00(v61, 1, v64, local_60, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = *(ptr_u *)&g_14ab56120;
    if (v65 != NULL) {
        v66 = (struct s_143a23c20_64 *)v65->f0x8_64;
        if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v67 = *(ptr_u *)v3;
            *(uint16_u *)&local_60[4] = v65->f0x16_16;
            *(uint32_u *)local_60 = v65->f0x12_32;
            v67->f0x121a4_8 = 1;
            sub_144dbce00(v67, 1, v66, local_60, 261);
        }
    }
    *(uint64_u *)local_60 = *(uint64_u *)&g_14ab56370;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(ptr_u *)v3;
    v69 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
    v68->f0x12298_64 = v69 + 24;
    v70 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v69 + 29) << 3));
    v71 = (struct s_143a23c20_56 *)v68->f0x10_64;
    if (v71 != v70) {
        if (v70 == NULL || v71 == NULL) {
            v72 = 0x700002f0ff;
        } else {
            v73 = (void *)v71->f0xe8_64;
            if (v73 == NULL) {
                v74 = 4113;
            } else {
                v75 = (void *)v70->f0xe8_64;
                if (v75 == NULL) {
                    v74 = 4113;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v75) {
                    v74 = 4113;
                } else if (v70->f0x108_8 != v71->f0x108_8) {
                    v74 = 4113;
                } else {
                    v74 = 0;
                }
            }
            v76 = (void *)v71->f0xf0_64;
            if (v76 == NULL) {
                v74 = v74 | 0x2022;
            } else {
                v77 = (void *)v70->f0xf0_64;
                if (v77 == NULL) {
                    v74 = v74 | 0x2022;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v74 = v74 | 0x2022;
                } else if (v70->f0x109_8 != v71->f0x109_8) {
                    v74 = v74 | 0x2022;
                }
            }
            v78 = (void *)v71->f0xf8_64;
            if (v78 == NULL) {
                v74 = v74 | 0x4044;
            } else {
                v79 = (void *)v70->f0xf8_64;
                if (v79 == NULL) {
                    v74 = v74 | 0x4044;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                    v74 = v74 | 0x4044;
                } else if (v70->f0x10a_8 != v71->f0x10a_8) {
                    v74 = v74 | 0x4044;
                }
            }
            v80 = (void *)v71->f0x100_64;
            if (v80 == NULL) {
                v81 = v74 | 0x8088;
                v72 = v81 | 0x20000;
            } else {
                v82 = (void *)v70->f0x100_64;
                if (v82 == NULL) {
                    v74 = v74 | 0x8088;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                    v74 = v74 | 0x8088;
                } else if (v70->f0x10b_8 != v71->f0x10b_8) {
                    v74 = v74 | 0x8088;
                }
                v72 = v74 | 0x20000;
            }
        }
        v68->f0x10_64 = (uint64_t)v70;
        v68->f0x20_64 = v68->f0x20_64 | v72;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v68 = *(ptr_u *)v3;
    }
    sub_144e89080(v68, local_60, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = *(ptr_u *)v3;
    v84 = *(uint32_u *)&local_58[8];
    v85 = *(uint32_u *)&local_58[12];
    v83->f0x121a4_8 = 1;
    sub_140056a20(v83, v84, v85, 1);
    if (__builtin_expect(!!((*(uint32_u *)v83->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v83) != 0), 1)) {
            v86 = (void *)v83->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v83, __noarg, __noarg);
        }
    }
    v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v88 = v87->f0x8_8;
    if (v88 != 0) {
        v89 = v88;
    } else {
        sub_1455db994();
        v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v89 = v90->f0x8_8;
    }
    v91 = *(ptr_u *)v3;
    v91->f0x12748_64 = 0;
    if (*(uint8_t *)&g_14ab563d1 == 1) {
        if (v89 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v92 = *(ptr_u *)&g_14ab56118;
        if (v92 != NULL) {
            v93 = (struct s_143a23c20_72 *)v92->f0x8_64;
            if ((uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v94 = *(ptr_u *)v3;
                *(uint16_u *)&local_40[4] = v92->f0x16_16;
                *(uint32_u *)local_40 = v92->f0x12_32;
                v94->f0x121a4_8 = 1;
                sub_144dbce00(v94, 1, v93, local_40, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v95 = *(ptr_u *)&g_14ab56120;
        if (v95 != NULL) {
            v96 = (struct s_143a23c20_75 *)v95->f0x8_64;
            if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v97 = *(ptr_u *)v3;
                *(uint16_u *)&local_40[4] = v95->f0x16_16;
                *(uint32_u *)local_40 = v95->f0x12_32;
                v97->f0x121a4_8 = 1;
                sub_144dbce00(v97, 1, v96, local_40, 262);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v98 = *(ptr_u *)v3;
        v99 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
        v98->f0x12298_64 = v99 + 48;
        v100 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v99 + 53) << 3));
        v101 = (struct s_143a23c20_56 *)v98->f0x10_64;
        if (v101 != v100) {
            if (v100 == NULL || v101 == NULL) {
                v102 = 0x700002f0ff;
            } else {
                v103 = (void *)v101->f0xe8_64;
                if (v103 == NULL) {
                    v104 = 4113;
                } else {
                    v105 = (void *)v100->f0xe8_64;
                    if (v105 == NULL) {
                        v104 = 4113;
                    } else if (*(uint64_u *)v103 != *(uint64_u *)v105) {
                        v104 = 4113;
                    } else if (v100->f0x108_8 != v101->f0x108_8) {
                        v104 = 4113;
                    } else {
                        v104 = 0;
                    }
                }
                v106 = (void *)v101->f0xf0_64;
                if (v106 == NULL) {
                    v104 = v104 | 0x2022;
                } else {
                    v107 = (void *)v100->f0xf0_64;
                    if (v107 == NULL) {
                        v104 = v104 | 0x2022;
                    } else if (*(uint64_u *)v106 != *(uint64_u *)v107) {
                        v104 = v104 | 0x2022;
                    } else if (v100->f0x109_8 != v101->f0x109_8) {
                        v104 = v104 | 0x2022;
                    }
                }
                v108 = (void *)v101->f0xf8_64;
                if (v108 == NULL) {
                    v104 = v104 | 0x4044;
                } else {
                    v109 = (void *)v100->f0xf8_64;
                    if (v109 == NULL) {
                        v104 = v104 | 0x4044;
                    } else if (*(uint64_u *)v108 != *(uint64_u *)v109) {
                        v104 = v104 | 0x4044;
                    } else if (v100->f0x10a_8 != v101->f0x10a_8) {
                        v104 = v104 | 0x4044;
                    }
                }
                v110 = (void *)v101->f0x100_64;
                if (v110 == NULL) {
                    v111 = v104 | 0x8088;
                    v102 = v111 | 0x20000;
                } else {
                    v112 = (void *)v100->f0x100_64;
                    if (v112 == NULL) {
                        v104 = v104 | 0x8088;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v112) {
                        v104 = v104 | 0x8088;
                    } else if (v100->f0x10b_8 != v101->f0x10b_8) {
                        v104 = v104 | 0x8088;
                    }
                    v102 = v104 | 0x20000;
                }
            }
            v98->f0x10_64 = (uint64_t)v100;
            v98->f0x20_64 = v98->f0x20_64 | v102;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v98 = *(ptr_u *)v3;
        }
        sub_144e89080(v98, local_60, 2, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = *(ptr_u *)v3;
        v114 = *(ptr_u *)(*(uint64_u *)&g_14ab56120 + 8);
        v113->f0x121a4_8 = 1;
        sub_14248ca90(v113, v114, 0);
        if (__builtin_expect(!!((*(uint32_u *)v113->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v113) != 0) {
                v115 = (void *)v113->f0x12198_64;
                while ((*(uint32_u *)v115 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v115, 0, 1);
                }
                sub_140056cb0(v113, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v116 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(*(uint64_u *)v3 + 0x12748) = 0;
            if (v116 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        } else {
            *(uint64_u *)(*(uint64_u *)v3 + 0x12748) = 0;
        }
        v117 = *(ptr_u *)v3;
        v118 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + v45) >> 15) & 0x1ff) * 24;
        v117->f0x12298_64 = v118 + 72;
        v119 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v118 + 77) << 3));
        v120 = (struct s_143a23c20_56 *)v117->f0x10_64;
        if (v120 != v119) {
            if (v119 == NULL || v120 == NULL) {
                v121 = 0x700002f0ff;
            } else {
                v122 = (void *)v120->f0xe8_64;
                if (v122 == NULL) {
                    v123 = 4113;
                } else {
                    v124 = (void *)v119->f0xe8_64;
                    if (v124 == NULL) {
                        v123 = 4113;
                    } else if (*(uint64_u *)v122 != *(uint64_u *)v124) {
                        v123 = 4113;
                    } else if (v119->f0x108_8 != v120->f0x108_8) {
                        v123 = 4113;
                    } else {
                        v123 = 0;
                    }
                }
                v125 = (void *)v120->f0xf0_64;
                if (v125 == NULL) {
                    v123 = v123 | 0x2022;
                } else {
                    v126 = (void *)v119->f0xf0_64;
                    if (v126 == NULL) {
                        v123 = v123 | 0x2022;
                    } else if (*(uint64_u *)v125 != *(uint64_u *)v126) {
                        v123 = v123 | 0x2022;
                    } else if (v119->f0x109_8 != v120->f0x109_8) {
                        v123 = v123 | 0x2022;
                    }
                }
                v127 = (void *)v120->f0xf8_64;
                if (v127 == NULL) {
                    v123 = v123 | 0x4044;
                } else {
                    v128 = (void *)v119->f0xf8_64;
                    if (v128 == NULL) {
                        v123 = v123 | 0x4044;
                    } else if (*(uint64_u *)v127 != *(uint64_u *)v128) {
                        v123 = v123 | 0x4044;
                    } else if (v119->f0x10a_8 != v120->f0x10a_8) {
                        v123 = v123 | 0x4044;
                    }
                }
                v129 = (void *)v120->f0x100_64;
                if (v129 == NULL) {
                    v130 = v123 | 0x8088;
                    v121 = v130 | 0x20000;
                } else {
                    v131 = (void *)v119->f0x100_64;
                    if (v131 == NULL) {
                        v123 = v123 | 0x8088;
                    } else if (*(uint64_u *)v129 != *(uint64_u *)v131) {
                        v123 = v123 | 0x8088;
                    } else if (v119->f0x10b_8 != v120->f0x10b_8) {
                        v123 = v123 | 0x8088;
                    }
                    v121 = v123 | 0x20000;
                }
            }
            v117->f0x10_64 = (uint64_t)v119;
            v117->f0x20_64 = v117->f0x20_64 | v121;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v117 = *(ptr_u *)v3;
        }
        sub_144e89080(v117, local_60, 2, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v132 = *(ptr_u *)v3;
        v133 = *(ptr_u *)(*(uint64_u *)&g_14ab56120 + 8);
        v132->f0x121a4_8 = 1;
        sub_14248ca90(v132, v133, 32);
        if (__builtin_expect(!!((*(uint32_u *)v132->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v132) != 0) {
                v134 = (void *)v132->f0x12198_64;
                while ((*(uint32_u *)v134 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v134, 0, 1);
                }
                sub_140056cb0(v132, __noarg, __noarg);
            }
        }
        v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v136 = v135->f0x8_8;
        if (v136 != 0) {
            v89 = v136;
        } else {
            sub_1455db994();
            v137 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v137->f0x8_8;
        }
        v91 = *(ptr_u *)v3;
        v91->f0x12748_64 = 0;
    }
    if (v89 == 0) {
        sub_1455db994();
        v91 = *(ptr_u *)v3;
    }
    sub_144fa7ab0(v91);
    return;
}

int32_t sub_143a24d20(uint64_t a1)
{
    void *v1, *v3, *v5, *v14, *v16;
    struct s_143a24d20_33 *v2, *v17;
    uint64_t v4, v7, v11, v12, v15, v24, v25, v30, v31, v33, v36, v41, v42, v43, v44;
    struct s_144fc6950_2 *v6;
    struct s_145003f30_0 *v8;
    struct s_143a24d20_35 *v9, *v22, *v28, *v37;
    uint8_t v10, v23, v29, v38, v39, v40;
    uint32_t v13, v34;
    struct s_143a24d20_42 *v18;
    struct s_143a24d20_43 *v19;
    struct s_143a24d20_44 *v20;
    uint16_t v21, v26, v27, v32;
    bool v35;
    uint8_t local_239;
    uint32_t local_238;
    uint8_t local_231[17];
    uint8_t local_220[56];
    uint8_t local_1e8[104];
    uint8_t local_171[89];
    uint8_t local_118[104];
    uint8_t local_a1[89];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_231[1] = a1;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_220[48] = v2;
    v2->f0xac0_32 = 5;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1453fa0a0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)&g_149188b78;
        v7 = *(uint64_u *)*(uint64_u *)&local_231[1];
        v8 = *(ptr_u *)(*(uint64_u *)v5 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = *(uint64_u *)*(uint64_u *)&local_231[1];
        v6 = *(ptr_u *)&g_149188b78;
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    }
    v9 = *(ptr_u *)v4;
    *(uint64_u *)local_1e8 = v7;
    sub_1402aab70(v9, v7 != 0, local_1e8, v6, 1, 1);
    sub_145003f30(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint64_u *)local_220 = 0xffffffff;
    *(uint8_t *)&local_220[8] = 255;
    *(uint8_t *)&local_220[9] = (*(uint8_t *)&local_220[9] & 0xc0) | 8;
    *(uint16_u *)&local_220[10] = 0xffff;
    *(uint64_u *)&local_220[12] = 0xffffffff00000000;
    *(uint64_u *)&local_220[28] = 0xffffffff00000000;
    *(uint64_u *)&local_220[20] = 0xffffffff000000ff;
    *(uint32_u *)&local_220[36] = 0xffffffff;
    *(uint16_u *)&local_220[40] = 256;
    *(uint8_t *)&local_220[42] = 1;
    *(uint32_u *)&local_220[43] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint8_t *)(*(uint64_u *)v4 + 0x12742);
    *(ptr_u *)local_1e8 = local_231;
    local_239 = v10;
    *(uint8_t *)local_231 = v10;
    *(ptr_u *)&local_1e8[8] = (void *)&g_14ab4e7d0;
    *(ptr_u *)&local_1e8[80] = (void *)sub_143a25490;
    *(ptr_u *)&local_1e8[88] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_1e8[96] = (void *)sub_140004380;
    v11 = (uint64_t)local_171 & 0xfffffffffffffff0;
    if (v11 != 0) {
        *(ptr_u *)v11 = local_231;
        *(ptr_u *)(v11 + 8) = (void *)&g_14ab4e7d0;
    }
    *(uint64_u *)&local_231[9] = v11;
    *(ptr_u *)&local_171[65] = (void *)sub_143a25510;
    *(ptr_u *)&local_171[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_171[81] = (void *)sub_140004380;
    *(ptr_u *)&local_118[80] = (void *)sub_143a255a0;
    *(ptr_u *)local_118 = local_231;
    *(ptr_u *)&local_118[88] = (void *)sub_1401167b0;
    *(ptr_u *)&local_118[96] = (void *)sub_140004380;
    v12 = (uint64_t)local_a1 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(ptr_u *)v12 = local_231;
    }
    v13 = *(uint32_u *)&g_14ab4e910;
    v14 = *(ptr_u *)&g_14ab4e918;
    *(ptr_u *)&local_a1[65] = (void *)sub_143a25600;
    *(ptr_u *)&local_a1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_a1[81] = (void *)sub_140004380;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v15 = 0;
    } else {
        v16 = v14;
        v15 = 0;
        while (*(uint64_u *)v16 == 0) {
            v15 = v15 + 1;
            if (__builtin_expect(!!(v13 == v15), 1)) {
                local_238 = 0;
                goto L_b18;
            }
            v16 = v16 + 16;
        }
    }
    local_238 = 0;
    if ((uint32_t)v15 != v13) {
        v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_238 = 0;
        v18 = v14 + ((uint64_t)(uint32_t)v15 << 4);
        do {
            v19 = (struct s_143a24d20_43 *)v18->f0x0_64;
            if (v19->f0x8_64 != 0) {
                v20 = (struct s_143a24d20_44 *)v18->f0x8_64;
                ((fn_t)*(uint64_u *)&local_1e8[80])(local_1e8, v20, local_220);
                if (*(uint32_u *)(*(uint64_u *)&local_231[1] + 24) == 2 || (v20->f0x40_8 & 0x10) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1452d22e0(*(uint64_u *)v4, 0);
                    v17->f0xaec_32 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v21 = *(uint16_u *)&g_14ab5614a;
                    v22 = *(ptr_u *)v4;
                    if (__builtin_expect(!!(v22->f0x1236e_16 != v21), 0)) {
                        v22->f0x1236e_16 = v21;
                        v22->f0x12520_64 = ((uint32_t)(v22->f0x123ee_16 != v21) << 20) | (v22->f0x12520_64 & 0xffffffffffefffff);
                    }
                    v23 = *(uint8_t *)&g_14ab5614c;
                    if (v22->f0x1236c_8 != v23) {
                        v22->f0x1236c_8 = v23;
                        v24 = v22->f0x12520_64;
                        if (__builtin_expect(!!(v22->f0x123ec_8 == v23), 0)) {
                            v25 = v24 & 0xfffffffffff7ffff;
                        } else {
                            v25 = v24 | 0x80000;
                        }
                        v22->f0x12520_64 = v25;
                    }
                    v26 = *(uint16_u *)&g_14ab56148;
                    if (__builtin_expect(!!(v22->f0x12378_16 != v26), 0)) {
                        v22->f0x12378_16 = v26;
                        v22->f0x12522_8 = v22->f0x12522_8 | 0x20;
                    }
                    VCALL(v19, 6)(v19, local_220);
                    v17->f0xaec_32 = 62;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_238 = local_238 + 1;
                    sub_144fa7ab0(*(uint64_u *)v4);
                }
                ((fn_t)*(uint64_u *)&local_118[80])(local_118);
                ((fn_t)*(uint64_u *)&local_171[65])(*(uint64_u *)&local_231[9], v20, local_220);
                if (*(uint32_u *)(*(uint64_u *)&local_231[1] + 24) == 2 || (v20->f0x40_8 & 0x10) != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1452d22e0(*(uint64_u *)v4, 0);
                    v17->f0xaec_32 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v27 = *(uint16_u *)&g_14ab5614a;
                    v28 = *(ptr_u *)v4;
                    if (__builtin_expect(!!(v28->f0x1236e_16 != v27), 0)) {
                        v28->f0x1236e_16 = v27;
                        v28->f0x12520_64 = ((uint32_t)(v28->f0x123ee_16 != v27) << 20) | (v28->f0x12520_64 & 0xffffffffffefffff);
                    }
                    v29 = *(uint8_t *)&g_14ab5614c;
                    if (v28->f0x1236c_8 != v29) {
                        v28->f0x1236c_8 = v29;
                        v30 = v28->f0x12520_64;
                        if (__builtin_expect(!!(v28->f0x123ec_8 == v29), 0)) {
                            v31 = v30 & 0xfffffffffff7ffff;
                        } else {
                            v31 = v30 | 0x80000;
                        }
                        v28->f0x12520_64 = v31;
                    }
                    v32 = *(uint16_u *)&g_14ab56148;
                    if (__builtin_expect(!!(v28->f0x12378_16 != v32), 0)) {
                        v28->f0x12378_16 = v32;
                        v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                    }
                    VCALL(v19, 6)(v19, local_220);
                    v17->f0xaec_32 = 62;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_238 = local_238 + 1;
                    sub_144fa7ab0(*(uint64_u *)v4);
                }
                ((fn_t)*(uint64_u *)&local_a1[65])(v12);
            }
            if ((uint32_t)v15 == v13) {
                v33 = v13;
                v34 = v13;
                goto continue_b72;
            }
            v34 = (uint32_t)v15 + 1;
            for (;;) {
                v35 = v34 == v13;
                if (v34 >= v13) {
                    if (v35) break;
                } else {
                    v33 = v34;
                    if (*(uint64_u *)(v14 + (v33 << 4)) != 0) goto continue_b72;
                }
                v34 = v34 + 1;
            }
            v33 = v13;
            v34 = v13;
        continue_b72:
            v18 = v14 + (v33 << 4);
            v15 = v34;
        } while ((uint64_t)v18 != ((uint64_t)*(uint32_u *)&g_14ab4e910 << 4) + *(uint64_u *)&g_14ab4e918);
    }
L_b18:
    v36 = *(uint64_u *)&local_220[48] + 2752;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)v4;
        v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v39 = local_239;
        v37->f0x12741_8 = 0;
        v37->f0x12742_8 = v39;
        if (v38 == 0) {
            sub_1455db994();
            v37 = *(ptr_u *)v4;
        }
    } else {
        v37 = *(ptr_u *)v4;
        v40 = local_239;
        v37->f0x12741_8 = 0;
        v37->f0x12742_8 = v40;
    }
    sub_1453f9fa0(v37);
    v41 = *(uint64_u *)&local_a1[81];
    *(uint32_u *)v36 = 0;
    if (v41 != 0) {
        ((fn_t)v41)(v12);
    }
    v42 = *(uint64_u *)&local_118[96];
    if (v42 != 0) {
        ((fn_t)v42)(local_118);
    }
    v43 = *(uint64_u *)&local_171[81];
    if (v43 != 0) {
        ((fn_t)v43)(*(uint64_u *)&local_231[9]);
    }
    v44 = *(uint64_u *)&local_1e8[96];
    if (v44 != 0) {
        ((fn_t)v44)(local_1e8);
    }
    return local_238;
}

void *sub_143a25490(struct s_143a25490_0 *a1, void *a2, struct s_14206d6b0_3 *a3)
{
    struct s_143a25490_33 *v1;
    uint8_t v2, v5;
    void *v3, *v4, *v6;

    v1 = (struct s_143a25490_33 *)a1->f0x8_64;
    sub_14206d6b0(67, 0, a2 + 40, a3);
    sub_14013a8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x7910_8;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v3 + 0x12741) = 0;
    v4 = v3 + 0x12742;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v2;
    v6 = (void *)a1->f0x0_64;
    *(uint8_t *)v6 = v5;
    return v6;
}

void *sub_143a25510(struct s_143a25510_0 *a1, void *a2, struct s_14206d6b0_3 *a3)
{
    struct s_143a25510_33 *v1;
    uint8_t v2, v5;
    void *v3, *v4, *v6;

    v1 = (struct s_143a25510_33 *)a1->f0x8_64;
    sub_14206d6b0(73, 3, a2 + 40, a3);
    sub_14013aae0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x7911_8;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v3 + 0x12741) = 0;
    v4 = v3 + 0x12742;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = v2;
    v6 = (void *)a1->f0x0_64;
    *(uint8_t *)v6 = v5;
    return v6;
}

uint64_t sub_143a255a0(void *a1)
{
    uint8_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)*(uint64_u *)a1;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v2 + 0x12741) = 0;
    *(uint8_t *)(v2 + 0x12742) = v1;
    return ((struct s_1401399d0_16 * (*)(FD_ANYARGS))sub_1401399d0)(v1);
}

uint64_t sub_143a25600(void *a1)
{
    uint8_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)*(uint64_u *)a1;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint8_t *)(v2 + 0x12741) = 0;
    *(uint8_t *)(v2 + 0x12742) = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_14013a6f0)(v1);
}

void sub_143a25660(void)
{
    uint64_t v1;
    uint128_t v2;
    uint16_t v3;
    struct s_143a25660_35 *v4;
    struct s_143a25660_37 *v5;
    struct s_143a25660_38 *v6;
    uint8_t local_38[6];
    uint8_t local_30[34];

    if (*(uint32_u *)&g_14ab4e914 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(*(uint64_u *)v1, 90);
    v2 = *(uint128_u *)&g_14ab560f8;
    *(uint64_u *)&local_30[24] = 0x1d00000003;
    *(uint64_u *)local_30 = *(uint64_u *)&g_14ab56108;
    v3 = *(uint16_u *)&g_14ab560dc;
    *(uint128_u *)&local_30[8] = v2;
    *(uint16_u *)&local_30[32] = v3;
    if ((uint32_t)sub_143a24d20(local_30) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v1;
    v5 = (struct s_143a25660_37 *)sub_14525c1e0();
    if (v5 != NULL) {
        v6 = (struct s_143a25660_38 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v5->f0x1c_16;
            *(uint32_u *)local_38 = v5->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v6, local_38, 257);
        }
    }
    sub_143a22610(local_30);
    return;
}
