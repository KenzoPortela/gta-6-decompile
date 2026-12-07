#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14175db80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/camera/camera_142626ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145523f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/renderer/renderer_145cb6870.h"

void sub_141ee1200(struct class_1463ddb40 *a1)
{
    struct s_141ee1200_36 *v1;
    uint128_t v2, v8, v51;
    void *v3, *v9, *v131;
    struct s_141ee1200_37 *v4;
    v256_t v5, v11;
    uint32_t v6, v12, v38, v55;
    struct s_141ee1200_38 *v7;
    struct s_141ee1200_39 *v10;
    struct s_141ee1200_40 *v13;
    uint16_t v14, v25, v27, v49, v57, v70, v71, v97, v99, v108, v109, v115, v117;
    struct s_141ee1200_44 *v15;
    struct s_141ee1200_46 *v16;
    struct s_141ee1200_47 *v17;
    uint64_t v18, v23, v24, v44, v46, v47, v48, v61, v63, v64, v66, v68, v69, v76, v77, v78, v81, v87,
        v88, v89, v91, v92, v93, v95, v96, v102, v104, v106, v107, v114, v119, v120, v121, v136;
    struct s_141ee1200_50 *v19;
    struct s_141ee1200_52 *v20;
    uint8_t v21, v30, v32, v34, v37, v39, v40, v42, v43, v60, v72, v83, v85, v110, v123, v125, v127, v129,
        v132;
    struct s_141ee1200_54 *v22;
    struct s_141ee1200_55 *v26;
    struct s_141ee1200_56 *v28;
    struct s_141ee1200_58 *v29;
    struct s_141ee1200_60 *v31;
    struct s_141ee1200_62 *v33;
    struct s_141ee1200_63 *v35;
    struct s_141ee1200_64 *v36;
    struct s_141ee1200_65 *v41;
    struct s_141ee1200_67 *v45;
    struct s_141ee1200_68 *v50;
    struct s_141ee1200_69 *v52;
    struct s_141ee1200_70 *v53;
    struct s_141ee1200_71 *v54;
    struct s_141ee1200_72 *v56;
    struct s_141ee1200_75 *v58;
    struct s_141ee1200_77 *v59;
    struct s_141ee1200_79 *v62;
    struct s_141ee1200_81 *v65;
    struct s_141ee1200_83 *v67;
    struct s_141ee1200_84 *v73;
    struct s_141ee1200_85 *v74;
    struct s_141ee1200_86 *v75;
    struct s_141ee1200_89 *v79;
    struct s_141ee1200_125 *v80;
    struct s_141ee1200_91 *v82;
    struct s_141ee1200_93 *v84;
    struct s_141ee1200_95 *v86;
    struct s_141ee1200_97 *v90;
    struct s_141ee1200_99 *v94;
    struct s_141ee1200_100 *v98;
    struct s_141ee1200_101 *v100;
    struct s_141ee1200_103 *v101;
    struct s_141ee1200_105 *v103;
    struct s_141ee1200_107 *v105;
    struct s_141ee1200_108 *v111;
    struct s_141ee1200_126 *v112;
    struct s_141ee1200_127 *v113;
    struct s_141ee1200_111 *v116;
    struct s_141ee1200_112 *v118;
    struct s_141ee1200_114 *v122;
    struct s_141ee1200_116 *v124;
    struct s_141ee1200_118 *v126;
    struct s_141ee1200_120 *v128;
    struct s_141ee1200_121 *v130;
    struct s_141ee1200_122 *v133;
    struct s_141ee1200_124 *v134;
    struct s_141ee1200_128 *v135;
    struct class_1463ddb40 *v137;
    uint8_t local_268[72];
    uint8_t local_220[12];
    uint8_t local_210[12];
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[84];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    *(ptr_u *)&local_124[68] = a1;
    sub_140b5b6b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = (struct s_141ee1200_36 *)sub_144d9c140(2, 18);
    if (v1 == NULL) {
        __trap("bp");
    }
    v1->f0x10_16 = *(uint16_u *)&g_14ab560f2;
    *(uint128_u *)v1 = *(uint128_u *)&g_14ab560e2;
    v2 = *(uint128_t *)&g_149188b60;
    *(v256_u *)&local_124[12] = *(v256_t *)&g_149188b40;
    v3 = (void *)sub_144d9c140(8, 48);
    if (v3 == NULL) {
        __trap("bp");
    }
    *(v256_u *)v3 = *(v256_u *)&local_124[12];
    *(uint128_u *)(v3 + 32) = v2;
    v4 = (struct s_141ee1200_37 *)sub_1452159a0();
    v5 = *(v256_u *)&local_124[12];
    *(uint64_u *)local_220 = 0;
    *(uint16_u *)&local_220[8] = 0;
    if (trunc64_256(v5) == 0) {
        v6 = 0;
    } else {
        *(uint8_t *)local_220 = *(uint8_t *)(trunc64_256(v5) + 19);
        v6 = 1;
    }
    if (extract64_256(v5, 64) != 0) {
        *(uint8_t *)(local_268 + v6 + 72) = *(uint8_t *)(extract64_256(v5, 64) + 19);
        v6 = v6 + 1;
    }
    if (extract64_256(v5, 128) != 0) {
        *(uint8_t *)(local_268 + v6 + 72) = *(uint8_t *)(extract64_256(v5, 128) + 19);
        v6 = v6 + 1;
    }
    if (extract64_256(v5, 192) != 0) {
        *(uint8_t *)(local_268 + v6 + 72) = *(uint8_t *)(extract64_256(v5, 192) + 19);
        v6 = v6 + 1;
    }
    if ((uint64_t)v2 != 0) {
        *(uint8_t *)(local_268 + v6 + 72) = *(uint8_t *)((uint64_t)v2 + 19);
        v6 = v6 + 1;
    }
    if ((uint64_t)(v2 >> 64) != 0) {
        *(uint8_t *)(local_268 + v6 + 72) = *(uint8_t *)((uint64_t)(v2 >> 64) + 19);
    }
    if (v4 != NULL) {
        *(uint8_t *)&local_220[8] = v4->f0x13_8;
    }
    v7 = (struct s_141ee1200_38 *)sub_144d9c140(1, 10);
    if (v7 == NULL) {
        __trap("bp");
    }
    v7->f0x8_16 = *(uint16_u *)&local_220[8];
    v7->f0x0_64 = *(uint64_u *)local_220;
    sub_144d9c130(v3);
    v8 = *(uint128_t *)&g_1491886a0;
    *(v256_u *)&local_124[12] = *(v256_t *)&g_149188680;
    v9 = (void *)sub_144d9c140(8, 48);
    if (v9 == NULL) {
        __trap("bp");
    }
    *(v256_u *)v9 = *(v256_u *)&local_124[12];
    *(uint128_u *)(v9 + 32) = v8;
    v10 = (struct s_141ee1200_39 *)sub_1452159a0();
    v11 = *(v256_u *)&local_124[12];
    *(uint64_u *)local_220 = 0;
    *(uint16_u *)&local_220[8] = 0;
    if (trunc64_256(v11) == 0) {
        v12 = 0;
    } else {
        *(uint8_t *)local_220 = *(uint8_t *)(trunc64_256(v11) + 19);
        v12 = 1;
    }
    if (extract64_256(v11, 64) != 0) {
        *(uint8_t *)(local_268 + v12 + 72) = *(uint8_t *)(extract64_256(v11, 64) + 19);
        v12 = v12 + 1;
    }
    if (extract64_256(v11, 128) != 0) {
        *(uint8_t *)(local_268 + v12 + 72) = *(uint8_t *)(extract64_256(v11, 128) + 19);
        v12 = v12 + 1;
    }
    if (extract64_256(v11, 192) != 0) {
        *(uint8_t *)(local_268 + v12 + 72) = *(uint8_t *)(extract64_256(v11, 192) + 19);
        v12 = v12 + 1;
    }
    if ((uint64_t)v8 != 0) {
        *(uint8_t *)(local_268 + v12 + 72) = *(uint8_t *)((uint64_t)v8 + 19);
        v12 = v12 + 1;
    }
    if ((uint64_t)(v8 >> 64) != 0) {
        *(uint8_t *)(local_268 + v12 + 72) = *(uint8_t *)((uint64_t)(v8 >> 64) + 19);
    }
    if (v10 != NULL) {
        *(uint8_t *)&local_220[8] = v10->f0x13_8;
    }
    v13 = (struct s_141ee1200_40 *)sub_144d9c140(1, 10);
    if (v13 == NULL) {
        __trap("bp");
    }
    v13->f0x8_16 = *(uint16_u *)&local_220[8];
    v13->f0x0_64 = *(uint64_u *)local_220;
    sub_144d9c130(v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v14 = *(uint16_u *)&g_148769c62;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c5e;
    *(uint16_u *)&local_220[4] = v14;
    v15 = (struct s_141ee1200_44 *)sub_144d9c140(2, 6);
    if (v15 == NULL) {
        __trap("bp");
    }
    v15->f0x4_16 = *(uint16_u *)&local_220[4];
    v15->f0x0_32 = *(uint32_u *)local_220;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_184 = 0;
        local_188 = 16;
    } else {
        sub_1455db994();
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_184 = 0;
        if (v16->f0x8_8 != 0) {
            local_188 = 16;
        } else {
            sub_1455db994();
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_188 = 16;
            if (v17->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    }
    *(ptr_u *)local_220 = v15;
    *(ptr_u *)local_210 = v7;
    local_5c = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v18 = sub_145523f60();
    sub_1419f4070((uint8_t)v18, 0xfffff, local_210, local_220, &local_5c, &local_188, &local_184, 0);
    sub_144d9c130(v15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v19 = (struct s_141ee1200_50 *)sub_144d9c140(2, 24);
    if (v19 == NULL) {
        __trap("bp");
    }
    v19->f0x10_64 = *(uint64_u *)&g_1491884d0;
    *(uint128_u *)v19 = *(uint128_u *)&g_1491884c0;
    *(uint32_u *)local_124 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_18c = 0x12010;
    } else {
        sub_1455db994();
        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_18c = 0x12010;
        if (v20->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v21 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_220 = v19;
    local_60 = 4;
    *(uint32_u *)&local_220[8] = 4;
    *(ptr_u *)local_210 = v13;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v21, 0xfffff, local_210, local_220, &local_60, &local_18c, local_124, 0);
    local_128 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_190 = 0x10000;
    } else {
        sub_1455db994();
        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_190 = 0x10000;
        if (v22->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v1;
    *(ptr_u *)local_210 = v13;
    local_64 = 4;
    *(uint32_u *)&local_220[8] = 3;
    *(uint32_u *)&local_210[8] = 1;
    v23 = sub_145523f60();
    v24 = sub_145523f70((uint32_t)v23);
    sub_1419f4070((uint8_t)v24, 0xfffff, local_210, local_220, &local_64, &local_190, &local_128, 0);
    sub_144d9c130(v19);
    v25 = *(uint16_u *)&g_148769ca4;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769ca0;
    *(uint16_u *)&local_220[4] = v25;
    v26 = (struct s_141ee1200_55 *)sub_144d9c140(2, 6);
    if (v26 == NULL) {
        __trap("bp");
    }
    v26->f0x4_16 = *(uint16_u *)&local_220[4];
    v26->f0x0_32 = *(uint32_u *)local_220;
    v27 = *(uint16_u *)&g_148769cac;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769ca8;
    *(uint16_u *)&local_220[4] = v27;
    v28 = (struct s_141ee1200_56 *)sub_144d9c140(2, 6);
    if (v28 == NULL) {
        __trap("bp");
    }
    v28->f0x4_16 = *(uint16_u *)&local_220[4];
    v28->f0x0_32 = *(uint32_u *)local_220;
    local_12c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_194 = 0x10000;
    } else {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_194 = 0x10000;
        if (v29->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v26;
    *(ptr_u *)local_210 = v7;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v30 = *(uint8_t *)&g_148769ba0;
    local_68 = 9;
    sub_1419f4070(v30, 0xfffff, local_210, local_220, &local_68, &local_194, &local_12c, 0);
    local_130 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_198 = 8192;
    } else {
        sub_1455db994();
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_198 = 8192;
        if (v31->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v26;
    *(ptr_u *)local_210 = v7;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v32 = *(uint8_t *)&g_146ade8f0;
    local_6c = 9;
    sub_1419f4070(v32, 0xfffff, local_210, local_220, &local_6c, &local_198, &local_130, 0);
    local_134 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_19c = 8192;
    } else {
        sub_1455db994();
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_19c = 8192;
        if (v33->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v26;
    *(ptr_u *)local_210 = v7;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v34 = *(uint8_t *)&g_146ade8f1;
    local_70 = 9;
    sub_1419f4070(v34, 0xfffff, local_210, local_220, &local_70, &local_19c, &local_134, 0);
    local_138 = 0;
    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_124[76] = v1;
    *(ptr_u *)&local_124[12] = v26;
    if (v35->f0x8_8 != 0) {
        local_1a0 = 256;
    } else {
        sub_1455db994();
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1a0 = 256;
        if (v36->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v37 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)&local_124[52] = v28;
    *(ptr_u *)local_220 = v28;
    *(ptr_u *)local_210 = v7;
    local_74 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v37, 0xfffff, local_210, local_220, &local_74, &local_1a0, &local_138, 0);
    v38 = *(uint32_u *)&g_148769ca0;
    v39 = *(uint8_t *)&g_148769ca5;
    v40 = *(uint8_t *)&g_146b4e13c;
    v41 = (struct s_141ee1200_65 *)sub_144d9c140(2, 6);
    if (v41 == NULL) {
        __trap("bp");
    }
    v41->f0x0_32 = v38;
    v41->f0x4_8 = v40;
    v41->f0x5_8 = v39;
    *(ptr_u *)local_220 = v41;
    *(uint32_u *)&local_220[8] = 1;
    v42 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_210 = v7;
    *(uint32_u *)&local_210[8] = 1;
    sub_1415f21c0(sub_141adcc20("cable", 0), v42, 0xfffff, local_210, local_220);
    v41->f0x4_8 = *(uint8_t *)&g_146b4e144;
    *(ptr_u *)local_220 = v41;
    *(ptr_u *)local_210 = v7;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v43 = *(uint8_t *)&g_148769ba0;
    sub_1415f21c0(sub_141adcc20("rope_standard", 0), v43, 0xfffff, local_210, local_220);
    sub_144d9c130(v41);
    sub_145a9c550(0, v7, 1, &g_148769ca8, 1);
    sub_142626ea0();
    local_13c = 0;
    v44 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1a4 = 0x10000;
    } else {
        sub_1455db994();
        v44 = *(uint64_t __seg_gs *)0x58;
        v45 = *(ptr_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1a4 = 0x10000;
        if (v45->f0x8_8 == 0) {
            sub_1455db994();
            v44 = __clobbered_rcx;
        }
    }
    v46 = *(uint64_u *)&local_124[12];
    v47 = (v44 & 0xffffffffffffff00) | *(uint8_t *)&g_148769ba0;
    local_78 = 9;
    *(ptr_u *)local_210 = v7;
    *(uint64_u *)local_220 = v46;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v48 = sub_145523f70(v47);
    sub_1419f4070((uint8_t)v48, 0xfffff, local_210, local_220, &local_78, &local_1a4, &local_13c, 0);
    v49 = *(uint16_u *)&g_148769b76;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769b72;
    *(uint16_u *)&local_220[4] = v49;
    v50 = (struct s_141ee1200_68 *)sub_144d9c140(2, 6);
    if (v50 == NULL) {
        __trap("bp");
    }
    v50->f0x4_16 = *(uint16_u *)&local_220[4];
    v50->f0x0_32 = *(uint32_u *)local_220;
    v51 = *(uint128_t *)&g_149188b40;
    v52 = *(ptr_u *)&g_149188b60;
    v53 = (struct s_141ee1200_70 *)sub_144d9c140(8, 24);
    if (v53 == NULL) {
        __trap("bp");
    }
    *(uint128_u *)v53 = v51;
    v53->f0x10_64 = (uint64_t)v52;
    v54 = (struct s_141ee1200_71 *)sub_1452159a0();
    *(uint64_u *)local_220 = 0;
    *(uint16_u *)&local_220[8] = 0;
    if ((uint64_t)v51 == 0) {
        v55 = 0;
    } else {
        *(uint8_t *)local_220 = *(uint8_t *)((uint64_t)v51 + 19);
        v55 = 1;
    }
    if ((uint64_t)(v51 >> 64) != 0) {
        *(uint8_t *)(local_268 + v55 + 72) = *(uint8_t *)((uint64_t)(v51 >> 64) + 19);
        v55 = v55 + 1;
    }
    if (v52 != NULL) {
        *(uint8_t *)(local_268 + v55 + 72) = v52->f0x13_8;
    }
    if (v54 != NULL) {
        *(uint8_t *)&local_220[8] = v54->f0x13_8;
    }
    v56 = (struct s_141ee1200_72 *)sub_144d9c140(1, 10);
    if (v56 == NULL) {
        __trap("bp");
    }
    v56->f0x8_16 = *(uint16_u *)&local_220[8];
    v56->f0x0_64 = *(uint64_u *)local_220;
    sub_144d9c130(v53);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v57 = *(uint16_u *)&g_148769c68;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c64;
    *(uint16_u *)&local_220[4] = v57;
    v58 = (struct s_141ee1200_75 *)sub_144d9c140(2, 6);
    if (v58 == NULL) {
        __trap("bp");
    }
    v58->f0x4_16 = *(uint16_u *)&local_220[4];
    v58->f0x0_32 = *(uint32_u *)local_220;
    local_140 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1a8 = 16;
    } else {
        sub_1455db994();
        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1a8 = 16;
        if (v59->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v60 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_220 = v58;
    *(ptr_u *)local_210 = v7;
    local_7c = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v60, 0xfffff, local_210, local_220, &local_7c, &local_1a8, &local_140, 0);
    local_144 = 0;
    v61 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1ac = 16;
    } else {
        sub_1455db994();
        v61 = *(uint64_t __seg_gs *)0x58;
        v62 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1ac = 16;
        if (v62->f0x8_8 == 0) {
            sub_1455db994();
            v61 = __clobbered_rcx;
        }
    }
    v63 = (v61 & 0xffffffffffffff00) | *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_220 = v58;
    *(ptr_u *)local_210 = v7;
    local_80 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v64 = sub_145523f70(v63);
    sub_1419f4070((uint8_t)v64, 0xfffff, local_210, local_220, &local_80, &local_1ac, &local_144, 0);
    local_148 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1b0 = 4;
    } else {
        sub_1455db994();
        v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1b0 = 4;
        if (v65->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v50;
    *(ptr_u *)local_210 = v56;
    local_84 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v66 = sub_1452ed8c0();
    sub_1419f4070((uint8_t)v66, 0xfffff, local_210, local_220, &local_84, &local_1b0, &local_148, 0);
    local_14c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1b4 = 4;
    } else {
        sub_1455db994();
        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1b4 = 4;
        if (v67->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)&local_124[4] = v50;
    *(ptr_u *)local_220 = v50;
    *(ptr_u *)local_210 = v56;
    local_88 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v68 = sub_1452ed8c0();
    v69 = sub_145523f70((uint32_t)v68);
    sub_1419f4070((uint8_t)v69, 0xfffff, local_210, local_220, &local_88, &local_1b4, &local_14c, 0);
    v70 = *(uint16_u *)&g_14ab560d2;
    v71 = *(uint16_u *)&g_14ab560dc;
    v72 = *(uint8_t *)&g_14a9583d8;
    v73 = (struct s_141ee1200_84 *)sub_144d9c140(2, 6);
    if (v73 == NULL) {
        __trap("bp");
    }
    v73->f0x0_16 = v71;
    v73->f0x2_16 = v70;
    v73->f0x4_8 = v72;
    v73->f0x5_8 = 0;
    local_150 = 0;
    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_124[60] = v13;
    if (v74->f0x8_8 != 0) {
        local_1b8 = 4;
    } else {
        sub_1455db994();
        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1b8 = 4;
        if (v75->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    *(ptr_u *)local_220 = v73;
    *(ptr_u *)local_210 = v56;
    local_8c = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v76 = sub_1452ed8c0();
    v77 = sub_145523f70((uint32_t)v76);
    sub_1419f4070((uint8_t)v77, 0xfffff, local_210, local_220, &local_8c, &local_1b8, &local_150, 0);
    sub_144d9c130(v73);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint64_u *)&local_124[4];
    *(ptr_u *)local_210 = v56;
    local_90 = 8;
    *(uint32_u *)&local_210[8] = 1;
    *(uint64_u *)local_220 = v78;
    *(uint32_u *)&local_220[8] = 1;
    sub_145cb6870(local_210, local_220, &local_90);
    sub_144d9c130(v58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1bc = 0;
        if (v79->f0x8_8 == 0) {
            sub_1455db994();
            v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_1c0 = 8;
            if (v80->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_1c0 = 8;
        }
    } else {
        local_1bc = 0;
        local_1c0 = 8;
    }
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    local_94 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v81 = sub_1452ed8c0();
    sub_1419f4070((uint8_t)v81, 0xfffff, local_210, local_220, &local_94, &local_1c0, &local_1bc, 0);
    local_154 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1c4 = 8;
        if (v82->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1c4 = 8;
    }
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v83 = *(uint8_t *)&g_148d7aa4c;
    local_98 = 8;
    sub_1419f4070(v83, 0xfffff, local_210, local_220, &local_98, &local_1c4, &local_154, 0);
    local_158 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1c8 = 8;
        if (v84->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1c8 = 8;
    }
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v85 = *(uint8_t *)&g_148d7aa48;
    local_9c = 8;
    sub_1419f4070(v85, 0xfffff, local_210, local_220, &local_9c, &local_1c8, &local_158, 0);
    local_15c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1cc = 8;
        if (v86->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1cc = 8;
    }
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    local_a0 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v87 = sub_1452ed8c0();
    v88 = sub_145523f70((uint32_t)v87);
    sub_1419f4070((uint8_t)v88, 0xfffff, local_210, local_220, &local_a0, &local_1cc, &local_15c, 0);
    local_160 = 0;
    v89 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v89 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v89 = *(uint64_t __seg_gs *)0x58;
        v90 = *(ptr_u *)(v89 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1d0 = 8;
        if (v90->f0x8_8 == 0) {
            sub_1455db994();
            v89 = __clobbered_rcx;
        }
    } else {
        local_1d0 = 8;
    }
    v91 = (v89 & 0xffffffffffffff00) | *(uint8_t *)&g_148d7aa4c;
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    local_a4 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v92 = sub_145523f70(v91);
    sub_1419f4070((uint8_t)v92, 0xfffff, local_210, local_220, &local_a4, &local_1d0, &local_160, 0);
    local_164 = 0;
    v93 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v93 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v93 = *(uint64_t __seg_gs *)0x58;
        v94 = *(ptr_u *)(v93 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1d4 = 8;
        if (v94->f0x8_8 == 0) {
            sub_1455db994();
            v93 = __clobbered_rcx;
        }
    } else {
        local_1d4 = 8;
    }
    v95 = (v93 & 0xffffffffffffff00) | *(uint8_t *)&g_148d7aa48;
    *(uint64_u *)local_220 = v78;
    *(ptr_u *)local_210 = v56;
    local_a8 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v96 = sub_145523f70(v95);
    sub_1419f4070((uint8_t)v96, 0xfffff, local_210, local_220, &local_a8, &local_1d4, &local_164, 0);
    v97 = *(uint16_u *)&g_148769c5c;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c58;
    *(uint16_u *)&local_220[4] = v97;
    v98 = (struct s_141ee1200_100 *)sub_144d9c140(2, 6);
    if (v98 == NULL) {
        __trap("bp");
    }
    v98->f0x4_16 = *(uint16_u *)&local_220[4];
    v98->f0x0_32 = *(uint32_u *)local_220;
    v99 = *(uint16_u *)&g_148769c62;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c5e;
    *(uint16_u *)&local_220[4] = v99;
    v100 = (struct s_141ee1200_101 *)sub_144d9c140(2, 6);
    if (v100 == NULL) {
        __trap("bp");
    }
    v100->f0x4_16 = *(uint16_u *)&local_220[4];
    v100->f0x0_32 = *(uint32_u *)local_220;
    local_168 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1d8 = 0x10000;
        if (v101->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1d8 = 0x10000;
    }
    *(ptr_u *)local_220 = v98;
    *(ptr_u *)local_210 = v7;
    local_ac = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v102 = sub_145523f60();
    sub_1419f4070((uint8_t)v102, 0xfffff, local_210, local_220, &local_ac, &local_1d8, &local_168, 0);
    local_16c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1dc = 0x10000;
        if (v103->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1dc = 0x10000;
    }
    *(ptr_u *)local_220 = v100;
    *(ptr_u *)local_210 = v7;
    local_b0 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v104 = sub_145523f60();
    sub_1419f4070((uint8_t)v104, 0xfffff, local_210, local_220, &local_b0, &local_1dc, &local_16c, 0);
    local_170 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1e0 = 0x10000;
        if (v105->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1e0 = 0x10000;
    }
    *(ptr_u *)local_220 = v98;
    *(ptr_u *)local_210 = v7;
    local_b4 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v106 = sub_145523f60();
    v107 = sub_145523f70((uint32_t)v106);
    sub_1419f4070((uint8_t)v107, 0xfffff, local_210, local_220, &local_b4, &local_1e0, &local_170, 0);
    v108 = *(uint16_u *)&g_146ba7c38;
    v109 = *(uint16_u *)&g_148769b78;
    v110 = *(uint8_t *)&g_149c3d7e4;
    v111 = (struct s_141ee1200_108 *)sub_144d9c140(2, 6);
    if (v111 == NULL) {
        __trap("bp");
    }
    v111->f0x0_16 = v108;
    v111->f0x2_16 = v109;
    v111->f0x4_8 = v110;
    v111->f0x5_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_1e4 = 0;
        local_200 = 512;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_1e4 = 0;
            if (v112->f0x8_8 != 0) {
                local_200 = 512;
            } else {
                sub_1455db994();
                v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_200 = 512;
                if (v113->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            local_1e4 = 0;
            local_200 = 512;
        }
    }
    *(ptr_u *)local_220 = v111;
    *(ptr_u *)local_210 = v7;
    local_b8 = 8;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    v114 = sub_145523f60();
    sub_1419f4070((uint8_t)v114, 0xfffff, local_210, local_220, &local_b8, &local_200, &local_1e4, 1);
    sub_144d9c130(v111);
    sub_144d9c130(v100);
    sub_144d9c130(v98);
    v115 = *(uint16_u *)&g_148769c8e;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c8a;
    *(uint16_u *)&local_220[4] = v115;
    v116 = (struct s_141ee1200_111 *)sub_144d9c140(2, 6);
    if (v116 == NULL) {
        __trap("bp");
    }
    v116->f0x4_16 = *(uint16_u *)&local_220[4];
    v116->f0x0_32 = *(uint32_u *)local_220;
    v117 = *(uint16_u *)&g_148769c94;
    *(uint32_u *)local_220 = *(uint32_u *)&g_148769c90;
    *(uint16_u *)&local_220[4] = v117;
    v118 = (struct s_141ee1200_112 *)sub_144d9c140(2, 6);
    v119 = *(uint64_u *)&local_124[76];
    v120 = *(uint64_u *)&local_124[60];
    v121 = *(uint64_u *)&local_124[4];
    if (v118 == NULL) {
        __trap("bp");
    }
    v118->f0x4_16 = *(uint16_u *)&local_220[4];
    v118->f0x0_32 = *(uint32_u *)local_220;
    local_174 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1e8 = 0x10000;
        if (v122->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1e8 = 0x10000;
    }
    v123 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_220 = v116;
    *(ptr_u *)local_210 = v7;
    local_bc = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v123, 0xfffff, local_210, local_220, &local_bc, &local_1e8, &local_174, 0);
    local_178 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v124 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1ec = 8192;
        if (v124->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1ec = 8192;
    }
    v125 = *(uint8_t *)&g_146ade8f0;
    *(ptr_u *)local_220 = v116;
    *(ptr_u *)local_210 = v7;
    local_c0 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v125, 0xfffff, local_210, local_220, &local_c0, &local_1ec, &local_178, 0);
    local_17c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1f0 = 8192;
        if (v126->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1f0 = 8192;
    }
    v127 = *(uint8_t *)&g_146ade8f1;
    *(ptr_u *)local_220 = v116;
    *(ptr_u *)local_210 = v7;
    local_c4 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v127, 0xfffff, local_210, local_220, &local_c4, &local_1f0, &local_17c, 0);
    local_180 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1f4 = 256;
        if (v128->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_1f4 = 256;
    }
    v129 = *(uint8_t *)&g_148769ba0;
    *(ptr_u *)local_220 = v118;
    *(ptr_u *)local_210 = v7;
    local_c8 = 1;
    *(uint32_u *)&local_220[8] = 1;
    *(uint32_u *)&local_210[8] = 1;
    sub_1419f4070(v129, 0xfffff, local_210, local_220, &local_c8, &local_1f4, &local_180, 0);
    sub_144d9c130(v118);
    sub_144d9c130(v116);
    v130 = (struct s_141ee1200_121 *)sub_1452159a0();
    v131 = (void *)sub_144d9c140(8, 8);
    if (v131 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)v131 = 0;
    if (v130 == NULL) {
        v132 = 0;
    } else {
        v132 = v130->f0x13_8;
    }
    sub_144d9c130(v131);
    v133 = (struct s_141ee1200_122 *)sub_144d9c140(1, 10);
    if (v133 == NULL) {
        __trap("bp");
    }
    v133->f0x0_64 = 0;
    v133->f0x8_8 = v132;
    v133->f0x9_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v134 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1f8 = 0;
        if (v134->f0x8_8 == 0) {
            sub_1455db994();
            v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_1fc = 0x10000;
            if (v135->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_1fc = 0x10000;
        }
    } else {
        local_1f8 = 0;
        local_1fc = 0x10000;
    }
    v136 = *(uint64_u *)&local_124[12];
    v137 = *(ptr_u *)&local_124[68];
    *(ptr_u *)local_210 = v133;
    local_cc = 1;
    *(uint32_u *)&local_210[8] = 1;
    *(uint64_u *)local_220 = v136;
    *(uint32_u *)&local_220[8] = 1;
    sub_1419f4070(v137->f0x73b0_8, 0xfffff, local_210, local_220, &local_cc, &local_1fc, &local_1f8, 1);
    sub_144d9c130(v133);
    sub_140b5b6f0();
    sub_144d9c130(v56);
    sub_144d9c130(v121);
    sub_144d9c130(*(uint64_u *)&local_124[52]);
    sub_144d9c130(v136);
    sub_144d9c130(v120);
    sub_144d9c130(v7);
    sub_144d9c130(v119); return;
}
