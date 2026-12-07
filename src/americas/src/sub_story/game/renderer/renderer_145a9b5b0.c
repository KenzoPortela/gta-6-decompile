#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9b5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"

void sub_145a9b5b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v18, v19, v20, v21, v22, v23, v29;
    struct s_145a9b5b0_34 *v7;
    struct s_145a9b5b0_35 *v8;
    struct s_145a9b5b0_36 *v9;
    uint32_t v10, v27, v38, v43, v48, v53, v58, v64, v69, v74, v80;
    struct s_145a9b5b0_37 *v11;
    struct s_145a9b5b0_38 *v12;
    struct s_145a9b5b0_39 *v13;
    struct s_145a9b5b0_40 *v14;
    struct s_145a9b5b0_41 *v15;
    uint16_t v16, v37, v42, v47, v52, v57, v63, v68, v73;
    struct s_145a9b5b0_42 *v17;
    struct s_145a9b5b0_43 *v24;
    struct s_145a9b5b0_44 *v25;
    struct s_145a9b5b0_45 *v26;
    struct s_145a9b5b0_46 *v28;
    struct s_145a9b5b0_47 *v30;
    struct s_145a9b5b0_48 *v31;
    struct s_145a9b5b0_49 *v32;
    struct s_145a9b5b0_50 *v33;
    struct s_145a9b5b0_51 *v34;
    struct s_1415f23f0_1 *v35;
    struct s_145a9b5b0_52 *v36;
    struct s_145a9b5b0_54 *v39;
    struct s_145a9b5b0_78 *v40;
    uint8_t v41, v46, v51, v56, v62, v67, v72, v77, v79, v81, v82, v84;
    struct s_145a9b5b0_57 *v44;
    struct s_145a9b5b0_79 *v45;
    struct s_145a9b5b0_59 *v49;
    struct s_145a9b5b0_80 *v50;
    struct s_145a9b5b0_62 *v54;
    struct s_145a9b5b0_81 *v55;
    struct s_145a9b5b0_64 *v59;
    struct s_145a9b5b0_82 *v60;
    struct s_145a9b5b0_83 *v61;
    struct s_145a9b5b0_66 *v65;
    struct s_145a9b5b0_84 *v66;
    struct s_145a9b5b0_68 *v70;
    struct s_145a9b5b0_85 *v71;
    struct s_145a9b5b0_70 *v75;
    struct s_145a9b5b0_86 *v76;
    struct s_145a9b5b0_87 *v78;
    struct s_145a9b5b0_73 *v83;
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_f0[24];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[12];
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    sub_140b5b6b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_141d18680(0);
    v2 = sub_141d18680(1);
    v3 = sub_141d18680(2);
    v4 = sub_141d18680(3);
    v5 = sub_141d18680(4);
    v6 = sub_141d18680(5);
    *(uint128_t *)local_88 = 0;
    sub_140cc13b0(local_88, 6);
    v7 = *(ptr_u *)&local_88[8];
    v7->f0x0_64 = v1;
    v7->f0x8_64 = v2;
    v7->f0x10_64 = v3;
    v7->f0x18_64 = v4;
    v7->f0x20_64 = v5;
    v7->f0x28_64 = v6;
    v8 = (struct s_145a9b5b0_35 *)sub_141d18690();
    *(uint64_u *)local_108 = 0;
    *(uint16_u *)&local_108[8] = 0;
    v9 = (struct s_145a9b5b0_36 *)v7->f0x0_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        *(uint8_t *)local_108 = v9->f0x13_8;
        v10 = 1;
    }
    v11 = (struct s_145a9b5b0_37 *)v7->f0x8_64;
    if (v11 != NULL) {
        *(uint8_t *)(local_198 + v10 + 144) = v11->f0x13_8;
        v10 = v10 + 1;
    }
    v12 = (struct s_145a9b5b0_38 *)v7->f0x10_64;
    if (v12 != NULL) {
        *(uint8_t *)(local_198 + v10 + 144) = v12->f0x13_8;
        v10 = v10 + 1;
    }
    v13 = (struct s_145a9b5b0_39 *)v7->f0x18_64;
    if (v13 != NULL) {
        *(uint8_t *)(local_198 + v10 + 144) = v13->f0x13_8;
        v10 = v10 + 1;
    }
    v14 = (struct s_145a9b5b0_40 *)v7->f0x20_64;
    if (v14 != NULL) {
        *(uint8_t *)(local_198 + v10 + 144) = v14->f0x13_8;
        v10 = v10 + 1;
    }
    v15 = (struct s_145a9b5b0_41 *)v7->f0x28_64;
    if (v15 != NULL) {
        *(uint8_t *)(local_198 + v10 + 144) = v15->f0x13_8;
    }
    if (v8 != NULL) {
        *(uint8_t *)&local_108[8] = v8->f0x13_8;
    }
    *(uint128_t *)local_78 = 0;
    sub_141d65570(local_78, 1);
    v16 = *(uint16_u *)&local_108[8];
    v17 = *(ptr_u *)&local_78[8];
    *(ptr_u *)&local_f0[16] = v17;
    v17->f0x8_16 = v16;
    v17->f0x0_64 = *(uint64_u *)local_108;
    *(uint32_u *)&local_78[4] = 1;
    sub_144d9c130(v7);
    v18 = sub_141d18680(0);
    v19 = sub_141d18680(1);
    v20 = sub_141d18680(2);
    v21 = sub_141d18680(3);
    v22 = sub_141d18680(6);
    v23 = sub_141d18680(7);
    *(uint128_t *)local_108 = 0;
    sub_140cc13b0(local_108, 6);
    v24 = *(ptr_u *)&local_108[8];
    v24->f0x0_64 = v18;
    v24->f0x8_64 = v19;
    v24->f0x10_64 = v20;
    v24->f0x18_64 = v21;
    v24->f0x20_64 = v22;
    v24->f0x28_64 = v23;
    v25 = (struct s_145a9b5b0_44 *)sub_141d18690();
    *(uint64_u *)local_148 = 0;
    *(uint16_u *)&local_148[8] = 0;
    v26 = (struct s_145a9b5b0_45 *)v24->f0x0_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        *(uint8_t *)local_148 = v26->f0x13_8;
        v27 = 1;
    }
    v28 = (struct s_145a9b5b0_46 *)v24->f0x8_64;
    if (v28 != NULL) {
        *(uint8_t *)(local_198 + v27 + 80) = v28->f0x13_8;
        v27 = v27 + 1;
    }
    v29 = *(uint64_u *)&local_f0[16];
    v30 = (struct s_145a9b5b0_47 *)v24->f0x10_64;
    if (v30 != NULL) {
        *(uint8_t *)(local_198 + v27 + 80) = v30->f0x13_8;
        v27 = v27 + 1;
    }
    v31 = (struct s_145a9b5b0_48 *)v24->f0x18_64;
    if (v31 != NULL) {
        *(uint8_t *)(local_198 + v27 + 80) = v31->f0x13_8;
        v27 = v27 + 1;
    }
    v32 = (struct s_145a9b5b0_49 *)v24->f0x20_64;
    if (v32 != NULL) {
        *(uint8_t *)(local_198 + v27 + 80) = v32->f0x13_8;
        v27 = v27 + 1;
    }
    v33 = (struct s_145a9b5b0_50 *)v24->f0x28_64;
    if (v33 != NULL) {
        *(uint8_t *)(local_198 + v27 + 80) = v33->f0x13_8;
    }
    if (v25 != NULL) {
        *(uint8_t *)&local_148[8] = v25->f0x13_8;
    }
    *(uint128_t *)local_88 = 0;
    sub_141d65570(local_88, 1);
    v34 = *(ptr_u *)&local_88[8];
    v34->f0x8_16 = *(uint16_u *)&local_148[8];
    v34->f0x0_64 = *(uint64_u *)local_148;
    *(uint32_u *)&local_88[4] = 1;
    sub_144d9c130(v24);
    v35 = (struct s_1415f23f0_1 *)sub_145b68e80();
    sub_1415f23f0(local_148, v35, sub_141d18690());
    *(uint128_t *)local_108 = 0;
    sub_141d65570(local_108, 1);
    v36 = *(ptr_u *)&local_108[8];
    v36->f0x8_16 = *(uint16_u *)&local_148[8];
    v36->f0x0_64 = *(uint64_u *)local_148;
    *(uint32_u *)&local_108[4] = 1;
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
                    }
                }
            }
        }
    }
    v37 = *(uint16_u *)&g_148527e08;
    v38 = *(uint32_u *)&g_148527e04;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v38;
    *(uint16_u *)&local_158[4] = v37;
    sub_141d186a0(local_148, 1);
    v39 = *(ptr_u *)&local_148[8];
    v39->f0x4_16 = *(uint16_u *)&local_158[4];
    v39->f0x0_32 = *(uint32_u *)local_158;
    *(uint32_u *)&local_148[4] = 1;
    *(uint32_u *)local_bc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_10c = 0x10000;
        if (v40->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_10c = 0x10000;
    }
    *(ptr_u *)local_158 = v39;
    *(uint64_u *)local_f0 = v29;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    v41 = *(uint8_t *)&g_146ade730;
    local_8c = 9;
    sub_1419f4070(v41, 0xfffff, local_f0, local_158, &local_8c, &local_10c, local_bc, 0);
    sub_144d9c130(v39);
    sub_145a9c550(3, v29, 1, &g_148527e0a, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_148527e26;
    v43 = *(uint32_u *)&g_148527e22;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v43;
    *(uint16_u *)&local_158[4] = v42;
    sub_141d186a0(local_148, 1);
    v44 = *(ptr_u *)&local_148[8];
    v44->f0x4_16 = *(uint16_u *)&local_158[4];
    v44->f0x0_32 = *(uint32_u *)local_158;
    *(uint32_u *)&local_148[4] = 1;
    local_c0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_110 = 0x10010;
        if (v45->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_110 = 0x10010;
    }
    v46 = *(uint8_t *)&g_146ade730;
    *(ptr_u *)&local_bc[4] = v34;
    *(ptr_u *)local_158 = v44;
    *(ptr_u *)local_f0 = v34;
    local_90 = 4;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    sub_1419f4070(v46, 0xfffff, local_f0, local_158, &local_90, &local_110, &local_c0, 0);
    sub_144d9c130(v44);
    v47 = *(uint16_u *)&g_148527e08;
    v48 = *(uint32_u *)&g_148527e04;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v48;
    *(uint16_u *)&local_158[4] = v47;
    sub_141d186a0(local_148, 1);
    v49 = *(ptr_u *)&local_148[8];
    v49->f0x4_16 = *(uint16_u *)&local_158[4];
    v49->f0x0_32 = *(uint32_u *)local_158;
    *(uint32_u *)&local_148[4] = 1;
    local_c4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_114 = 0x10000;
        if (v50->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_114 = 0x10000;
    }
    *(ptr_u *)local_158 = v49;
    *(uint64_u *)local_f0 = v29;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    v51 = *(uint8_t *)&g_146ade738;
    local_94 = 9;
    sub_1419f4070(v51, 0xfffff, local_f0, local_158, &local_94, &local_114, &local_c4, 0);
    sub_144d9c130(v49);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = *(uint16_u *)&g_148527e20;
    v53 = *(uint32_u *)&g_148527e1c;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v53;
    *(uint16_u *)&local_158[4] = v52;
    sub_141d186a0(local_148, 1);
    v54 = *(ptr_u *)&local_148[8];
    v54->f0x4_16 = *(uint16_u *)&local_158[4];
    v54->f0x0_32 = *(uint32_u *)local_158;
    *(uint32_u *)&local_148[4] = 1;
    local_c8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_118 = 16;
        if (v55->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_118 = 16;
    }
    v56 = *(uint8_t *)&g_146ade730;
    *(ptr_u *)local_158 = v54;
    *(uint64_u *)local_f0 = v29;
    local_98 = 1;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    sub_1419f4070(v56, 0xfffff, local_f0, local_158, &local_98, &local_118, &local_c8, 0);
    sub_144d9c130(v54);
    v57 = *(uint16_u *)&g_148527e1a;
    v58 = *(uint32_u *)&g_148527e16;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v58;
    *(uint16_u *)&local_158[4] = v57;
    sub_141d186a0(local_148, 1);
    v59 = *(ptr_u *)&local_148[8];
    v59->f0x4_16 = *(uint16_u *)&local_158[4];
    v59->f0x0_32 = *(uint32_u *)local_158;
    *(uint32_u *)&local_148[4] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_11c = 0;
        if (v60->f0x8_8 != 0) {
            local_120 = 20;
        } else {
            sub_1455db994();
            v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_120 = 20;
            if (v61->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_11c = 0;
        local_120 = 20;
    }
    *(ptr_u *)local_158 = v59;
    *(uint64_u *)local_f0 = v29;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    v62 = *(uint8_t *)&g_146ade734;
    local_9c = 8;
    sub_1419f4070(v62, 0xfffff, local_f0, local_158, &local_9c, &local_120, &local_11c, 0);
    sub_144d9c130(v59);
    v63 = *(uint16_u *)&g_148527e14;
    v64 = *(uint32_u *)&g_148527e10;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v64;
    *(uint16_u *)&local_158[4] = v63;
    sub_141d186a0(local_148, 1);
    v65 = *(ptr_u *)&local_148[8];
    v65->f0x4_16 = *(uint16_u *)&local_158[4];
    v65->f0x0_32 = *(uint32_u *)local_158;
    local_cc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_124 = 0x10000;
        if (v66->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_124 = 0x10000;
    }
    *(ptr_u *)local_158 = v65;
    *(uint64_u *)local_f0 = v29;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    v67 = *(uint8_t *)&g_146ade734;
    local_a0 = 8;
    sub_1419f4070(v67, 0xfffff, local_f0, local_158, &local_a0, &local_124, &local_cc, 0);
    sub_144d9c130(v65);
    v68 = *(uint16_u *)&g_148527e2c;
    v69 = *(uint32_u *)&g_148527e28;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v69;
    *(uint16_u *)&local_158[4] = v68;
    sub_141d186a0(local_148, 1);
    v70 = *(ptr_u *)&local_148[8];
    v70->f0x4_16 = *(uint16_u *)&local_158[4];
    v70->f0x0_32 = *(uint32_u *)local_158;
    local_d0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_128 = 0x10000;
        if (v71->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_128 = 0x10000;
    }
    v72 = *(uint8_t *)&g_146ade730;
    *(ptr_u *)local_158 = v70;
    *(uint64_u *)local_f0 = v29;
    local_a4 = 1;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    sub_1419f4070(v72, 0xfffff, local_f0, local_158, &local_a4, &local_128, &local_d0, 0);
    sub_145a9c550(3, v29, 1, v70, 1);
    sub_144d9c130(v70);
    v73 = *(uint16_u *)&g_148527e34;
    v74 = *(uint32_u *)&g_148527e30;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)local_158 = v74;
    *(uint16_u *)&local_158[4] = v73;
    sub_141d186a0(local_148, 1);
    v75 = *(ptr_u *)&local_148[8];
    v75->f0x4_16 = *(uint16_u *)&local_158[4];
    v75->f0x0_32 = *(uint32_u *)local_158;
    local_d4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_12c = 0x10000;
        if (v76->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_12c = 0x10000;
    }
    *(ptr_u *)local_158 = v75;
    *(ptr_u *)local_f0 = v36;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    v77 = *(uint8_t *)&g_146ade740;
    local_a8 = 2;
    sub_1419f4070(v77, 0xfffff, local_f0, local_158, &local_a8, &local_12c, &local_d4, 0);
    local_d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_130 = 0x10000;
        if (v78->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_130 = 0x10000;
    }
    v79 = *(uint8_t *)&g_146ade740;
    *(ptr_u *)local_158 = v75;
    *(ptr_u *)local_f0 = v36;
    local_ac = 1;
    *(uint32_u *)&local_158[8] = 1;
    *(uint32_u *)&local_f0[8] = 1;
    sub_1419f4070(v79, 0xfffff, local_f0, local_158, &local_ac, &local_130, &local_d8, 0);
    v80 = *(uint32_u *)&g_148527e30;
    v81 = *(uint8_t *)&g_148527e35;
    v82 = *(uint8_t *)&g_146b4e13c;
    *(uint128_t *)local_158 = 0;
    sub_141d186a0(local_158, 1);
    v83 = *(ptr_u *)&local_158[8];
    v83->f0x0_32 = v80;
    v83->f0x4_8 = v82;
    v83->f0x5_8 = v81;
    *(ptr_u *)local_f0 = v83;
    *(uint32_u *)&local_f0[8] = 1;
    v84 = *(uint8_t *)&g_146ade740;
    *(ptr_u *)local_68 = v36;
    *(uint32_u *)&local_68[8] = 1;
    sub_1415f21c0(sub_141adcc20("cable", 0), v84, 0xfffff, local_68, local_f0);
    sub_144d9c130(v83);
    sub_144d9c130(v75);
    sub_140b5b6f0();
    sub_144d9c130(v36);
    sub_144d9c130(*(uint64_u *)&local_bc[4]);
    sub_144d9c130(*(uint64_u *)&local_f0[16]);
    return;
}
