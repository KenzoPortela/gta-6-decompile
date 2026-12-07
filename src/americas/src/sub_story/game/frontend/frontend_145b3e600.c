#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e600.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d65750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145846f20.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_145b3e600(void)
{
    struct s_145b3e600_32 *v1;
    struct s_145b3e600_33 *v2;
    uint16_t v3, v4, v5, v6, v14, v15, v16, v17, v18, v20, v28, v29, v30, v31, v32, v38, v39, v40, v50,
        v51, v52, v69, v70, v71, v81, v82, v83, v84, v85, v86, v87, v90, v92, v93, v109, v110;
    uint8_t v7, v8, v11, v19, v23, v33, v41, v53, v62, v67, v72, v75, v88, v89, v97, v111;
    struct s_145b3e600_34 *v9;
    struct s_140cc94e0_1 *v10;
    struct s_140cc94e0_1 *v12;
    struct s_140cc94e0_1 *v13;
    struct s_145b3e600_35 *v21;
    struct s_140cc94e0_1 *v22;
    struct s_140cc94e0_1 *v24;
    struct s_145b3e600_36 *v25;
    uint32_t v26, v27, v45, v46, v59, v60, v64, v77, v80, v95, v107, v108;
    struct s_145b3e600_37 *v34;
    struct s_141d65750_1 *v35;
    struct s_141d65750_0 *v36;
    uint64_t v37, v49, v57, v58, v61, v63, v66, v74, v78, v79, v94, v96, v98, v99, v100, v101, v102, v103,
        v104, v105, v113, v114;
    struct s_145b3e600_38 *v42;
    struct s_145b3e600_39 *v43;
    struct s_145b3e600_40 *v44;
    struct s_141d65750_1 *v47;
    struct s_141d65750_0 *v48;
    struct s_145b3e600_41 *v54;
    struct s_145b3e600_42 *v55;
    struct s_145b3e600_43 *v56;
    struct s_140cc94e0_1 *v65;
    struct s_140cc94e0_1 *v68;
    struct s_145b3e600_44 *v73;
    struct s_140cc94e0_1 *v76;
    struct s_145b3e600_45 *v91;
    struct s_145b3e600_46 *v106;
    struct s_145b3e600_47 *v112;
    uint8_t local_188[16];
    uint8_t local_170[4];
    uint32_t local_16c;
    uint16_t local_168;
    uint16_t local_164;
    uint16_t local_162;
    uint8_t local_160[7];
    uint8_t local_158[7];
    uint8_t local_150[8];
    uint8_t local_148[31];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    *(uint32_u *)local_158 = 0;
    *(uint32_u *)local_160 = 0;
    *(uint32_u *)&local_148[24] = 0;
    *(uint32_u *)&local_148[16] = 0;
    local_16c = 0;
    local_168 = 0;
    *(uint32_u *)&local_158[3] = 0;
    *(uint32_u *)&local_160[3] = 0;
    *(uint32_u *)&local_148[27] = 0;
    *(uint32_u *)&local_148[19] = 0;
    *(uint128_t *)local_78 = 0;
    sub_141d65570(local_78, 1);
    v1 = *(ptr_u *)&local_78[8];
    v1->f0x0_8 = 87;
    v1->f0x1_64 = 0;
    v1->f0x9_8 = 0;
    *(uint32_u *)&local_78[4] = 1;
    *(uint128_t *)local_b8 = 0;
    sub_141d65570(local_b8, 1);
    v2 = *(ptr_u *)&local_b8[8];
    v2->f0x0_16 = 0x5757;
    v2->f0x2_64 = 0x14000000000000;
    *(uint32_u *)&local_b8[4] = 1;
    v3 = *(uint16_u *)&g_147bc6580;
    v4 = *(uint16_u *)&g_14745727a;
    v5 = *(uint16_u *)&g_149188c68;
    v6 = *(uint16_u *)&g_147457280;
    v7 = *(uint8_t *)&g_149c3d7e4;
    v8 = *(uint8_t *)&g_14a9583d8;
    *(uint128_t *)local_128 = 0;
    sub_141d186a0(local_128, 4);
    v9 = *(ptr_u *)&local_128[8];
    v9->f0x0_16 = v4;
    v9->f0x2_16 = v3;
    v9->f0x4_8 = v7;
    v9->f0x5_8 = 0;
    v9->f0x6_16 = v4;
    v9->f0x8_16 = v5;
    v9->f0xa_8 = v7;
    v9->f0xb_8 = 0;
    v9->f0xc_16 = v4;
    v9->f0xe_16 = v5;
    v9->f0x10_8 = v8;
    v9->f0x11_8 = 0;
    v9->f0x12_16 = v4;
    v9->f0x14_16 = v6;
    v9->f0x16_8 = v7;
    v9->f0x17_8 = 0;
    *(uint32_u *)&local_128[4] = 4;
    v10 = *(ptr_u *)&g_147457210;
    *(ptr_u *)local_108 = v9;
    *(uint32_u *)&local_108[8] = 4;
    *(ptr_u *)local_148 = v2;
    *(uint32_u *)&local_148[8] = 1;
    sub_1415f21c0(v10, 2, 0xfffff, local_148, local_108);
    v11 = *(uint8_t *)&g_147457224;
    v12 = *(ptr_u *)&g_147457210;
    *(ptr_u *)local_148 = v2;
    *(uint32_u *)&local_148[8] = 1;
    *(ptr_u *)local_108 = v9;
    *(uint32_u *)&local_108[8] = 4;
    sub_1415f21c0(v12, v11, 0xfffff, local_148, local_108);
    v13 = (struct s_140cc94e0_1 *)sub_141adcc20("minimap_hd_buildings", 0);
    *(ptr_u *)local_108 = v9;
    *(ptr_u *)local_148 = v2;
    *(uint32_u *)&local_108[8] = 4;
    *(uint32_u *)&local_148[8] = 1;
    sub_1415f21c0(v13, 2, 0xfffff, local_148, local_108);
    sub_144d9c130(v9);
    v14 = *(uint16_u *)&g_149188c68;
    v15 = *(uint16_u *)&g_147457282;
    v16 = *(uint16_u *)&g_14745727e;
    v17 = *(uint16_u *)&g_147bc6580;
    v18 = *(uint16_u *)&g_14745727c;
    v19 = *(uint8_t *)&g_149c3d7e4;
    *(uint128_t *)local_128 = 0;
    *(uint16_u *)local_150 = v14;
    sub_141d186a0(local_128, 3);
    v20 = *(uint16_u *)local_150;
    v21 = *(ptr_u *)&local_128[8];
    v21->f0x0_16 = v16;
    v21->f0x2_16 = v15;
    v21->f0x4_8 = v19;
    v21->f0x5_8 = 0;
    v21->f0x6_16 = v18;
    v21->f0x8_16 = v17;
    v21->f0xa_8 = v19;
    v21->f0xb_8 = 0;
    v21->f0xc_16 = v18;
    v21->f0xe_16 = v20;
    v21->f0x10_8 = v19;
    v21->f0x11_8 = 0;
    *(uint32_u *)&local_128[4] = 3;
    *(ptr_u *)local_108 = v21;
    *(uint32_u *)&local_108[8] = 3;
    v22 = *(ptr_u *)&g_147457218;
    *(ptr_u *)local_148 = v2;
    *(uint32_u *)&local_148[8] = 1;
    sub_1415f21c0(v22, 2, 0xfffff, local_148, local_108);
    v23 = *(uint8_t *)&g_147457220;
    v24 = *(ptr_u *)&g_147457218;
    *(ptr_u *)local_148 = v2;
    *(uint32_u *)&local_148[8] = 1;
    *(ptr_u *)local_108 = v21;
    *(uint32_u *)&local_108[8] = 3;
    sub_1415f21c0(v24, v23, 0xfffff, local_148, local_108);
    sub_144d9c130(v21);
    *(uint128_t *)local_128 = 0;
    sub_141d65570(local_128, 2);
    v25 = *(ptr_u *)&local_128[8];
    v25->f0x0_8 = 87;
    v26 = *(uint32_u *)&local_158[3];
    v25->f0x1_32 = *(uint32_u *)local_158;
    v25->f0x4_32 = v26;
    v25->f0x8_16 = 0;
    v25->f0xa_8 = 87;
    v27 = *(uint32_u *)&local_160[3];
    v25->f0xb_32 = *(uint32_u *)local_160;
    v25->f0xe_32 = v27;
    v25->f0x12_16 = 20;
    *(uint32_u *)&local_128[4] = 2;
    *(uint128_t *)local_108 = 0;
    v28 = *(uint16_u *)&g_149dd6f40;
    v29 = *(uint16_u *)&g_147457274;
    v30 = *(uint16_u *)&g_14745727a;
    v31 = *(uint16_u *)&g_149dd6f42;
    v32 = *(uint16_u *)&g_149188c68;
    v33 = *(uint8_t *)&g_14a9583d8;
    ((void (*)(FD_ANYARGS))sub_141d186a0)(local_108, 4, (__clobbered_r8 & 0xffffffffffffff00) | 87);
    v34 = *(ptr_u *)&local_108[8];
    v34->f0x0_16 = v29;
    v34->f0x2_16 = v28;
    v34->f0x4_8 = v33;
    v34->f0x5_8 = 0;
    v34->f0x6_16 = v30;
    v34->f0x8_16 = v28;
    v34->f0xa_8 = v33;
    v34->f0xb_8 = 0;
    v34->f0xc_16 = v31;
    v34->f0xe_16 = v28;
    v34->f0x10_8 = v33;
    v34->f0x11_8 = 0;
    v34->f0x12_16 = v31;
    v34->f0x14_16 = v32;
    v34->f0x16_8 = v33;
    v34->f0x17_8 = 0;
    v35 = *(ptr_u *)&g_147bc6588;
    v36 = *(ptr_u *)&g_147bc6590;
    *(uint32_u *)&local_108[4] = 4;
    *(uint128_u *)local_188 = 0;
    v37 = sub_141d65750(v36, v35, 0, 0, *(uint64_u *)local_188, *(uint64_u *)&local_188[8], 0);
    v38 = *(uint16_u *)&g_147bc6598;
    v39 = *(uint16_u *)&g_147bc65a2;
    v40 = *(uint16_u *)&g_149dd6f40;
    v41 = *(uint8_t *)&g_1485f9bf0;
    *(uint128_t *)local_148 = 0;
    sub_141d186a0(local_148, 2);
    v42 = *(ptr_u *)&local_148[8];
    v42->f0x0_16 = v39;
    v42->f0x2_16 = v38;
    v42->f0x4_8 = v41;
    v42->f0x5_8 = 0;
    v42->f0x6_16 = v39;
    v42->f0x8_16 = v40;
    v42->f0xa_8 = v41;
    v42->f0xb_8 = 0;
    *(uint32_u *)&local_148[4] = 2;
    *(uint128_t *)local_c8 = 0;
    sub_14586fd90(local_c8, 1);
    v43 = *(ptr_u *)&local_c8[8];
    v43->f0x0_64 = v37;
    v43->f0x8_64 = 0;
    v43->f0x10_8 = 4;
    v43->f0x12_16 = 511;
    v43->f0x14_8 = 255;
    v43->f0x16_16 = 511;
    *(uint32_u *)&local_c8[4] = 1;
    *(uint128_t *)local_88 = 0;
    sub_141d65570(local_88, 3);
    v44 = *(ptr_u *)&local_88[8];
    v44->f0x0_8 = 87;
    v45 = *(uint32_u *)&local_158[3];
    v44->f0x1_32 = *(uint32_u *)local_158;
    v44->f0x4_32 = v45;
    v44->f0x8_16 = 0;
    v44->f0xa_8 = 87;
    v46 = *(uint32_u *)&local_160[3];
    v44->f0xb_32 = *(uint32_u *)local_160;
    v44->f0xe_32 = v46;
    v44->f0x12_32 = 0x57570014;
    v44->f0x16_32 = local_16c;
    v44->f0x1a_16 = local_168;
    v44->f0x1c_16 = 20;
    *(uint32_u *)&local_88[4] = 3;
    *(ptr_u *)local_d8 = v42;
    *(uint32_u *)&local_d8[8] = 2;
    *(ptr_u *)local_e8 = v44;
    *(uint32_u *)&local_e8[8] = 3;
    sub_141d655d0(v43, 1, local_e8, local_d8);
    v47 = *(ptr_u *)&g_147bc67a0;
    v48 = *(ptr_u *)&g_147bc6590;
    *(uint128_u *)local_188 = 0;
    v49 = sub_141d65750(v48, v47, 0, 0, *(uint64_u *)local_188, *(uint64_u *)&local_188[8], 0);
    v50 = *(uint16_u *)&g_147bc6598;
    v51 = *(uint16_u *)&g_147bc65a6;
    v52 = *(uint16_u *)&g_149dd6f40;
    v53 = *(uint8_t *)&g_1485f9bf0;
    *(uint128_t *)local_d8 = 0;
    sub_141d186a0(local_d8, 2);
    v54 = *(ptr_u *)&local_d8[8];
    v54->f0x0_16 = v51;
    v54->f0x2_16 = v50;
    v54->f0x4_8 = v53;
    v54->f0x5_8 = 0;
    v54->f0x6_16 = v51;
    v54->f0x8_16 = v52;
    v54->f0xa_8 = v53;
    v54->f0xb_8 = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint32_u *)&local_d8[4] = 2;
    sub_14586fd90(local_e8, 1);
    v55 = *(ptr_u *)&local_e8[8];
    v55->f0x0_64 = v49;
    v55->f0x8_64 = 0;
    v55->f0x10_8 = 4;
    v55->f0x12_16 = 511;
    v55->f0x14_8 = 255;
    v55->f0x16_16 = 511;
    *(uint32_u *)&local_e8[4] = 1;
    *(uint128_t *)local_98 = 0;
    sub_141d65570(local_98, 1);
    v56 = *(ptr_u *)&local_98[8];
    v56->f0x0_16 = 0x5757;
    v56->f0x2_32 = local_16c;
    v56->f0x6_16 = local_168;
    v56->f0x8_16 = 20;
    *(uint32_u *)&local_98[4] = 1;
    *(ptr_u *)local_118 = v56;
    *(uint32_u *)&local_118[8] = 1;
    *(ptr_u *)local_f8 = v54;
    *(uint32_u *)&local_f8[8] = 2;
    sub_141d655d0(v55, 1, local_118, local_f8);
    v57 = *(uint64_u *)&g_149dd6f38;
    v58 = *(uint64_u *)&local_108[8];
    v59 = *(uint32_u *)&local_108[4];
    *(uint64_u *)local_f8 = v58;
    *(uint32_u *)&local_f8[8] = v59;
    v60 = *(uint32_u *)&local_b8[4];
    *(uint64_u *)local_118 = *(uint64_u *)&local_b8[8];
    *(uint32_u *)&local_118[8] = v60;
    sub_1415f2100(*(uint64_u *)&g_147457208, *(uint8_t *)&g_14745726a, 5, local_118, local_f8, v57);
    *(uint64_u *)local_150 = v58;
    *(uint64_u *)local_f8 = v58;
    *(uint32_u *)local_170 = v59;
    *(uint32_u *)&local_f8[8] = v59;
    v61 = *(uint64_u *)&g_149dd6f38;
    v62 = *(uint8_t *)&g_14745726e;
    v63 = *(uint64_u *)&local_128[8];
    v64 = *(uint32_u *)&local_128[4];
    v65 = *(ptr_u *)&g_147457208;
    *(uint64_u *)local_118 = v63;
    *(uint32_u *)&local_118[8] = v64;
    sub_1415f2100(v65, v62, 5, local_118, local_f8, v61);
    v66 = *(uint64_u *)&g_149dd6f38;
    v67 = *(uint8_t *)&g_147457268;
    v68 = *(ptr_u *)&g_147457208;
    *(uint64_u *)local_f8 = v58;
    *(uint64_u *)local_118 = v63;
    *(uint32_u *)&local_f8[8] = v59;
    *(uint32_u *)&local_118[8] = v64;
    sub_1415f2100(v68, v67, 5, local_118, local_f8, v66);
    v69 = *(uint16_u *)&g_149dd6f40;
    v70 = *(uint16_u *)&g_147457274;
    v71 = *(uint16_u *)&g_147457276;
    v72 = *(uint8_t *)&g_14a9583d8;
    *(uint128_t *)local_f8 = 0;
    sub_141d186a0(local_f8, 2);
    v73 = *(ptr_u *)&local_f8[8];
    v73->f0x0_16 = v70;
    v73->f0x2_16 = v69;
    v73->f0x4_8 = v72;
    v73->f0x5_8 = 0;
    v73->f0x6_16 = v71;
    v73->f0x8_16 = v69;
    v73->f0xa_8 = v72;
    v73->f0xb_8 = 0;
    *(ptr_u *)local_118 = v73;
    v74 = *(uint64_u *)&g_149dd6f38;
    *(uint32_u *)&local_f8[4] = 2;
    *(uint32_u *)&local_118[8] = 2;
    v75 = *(uint8_t *)&g_147457263;
    v76 = *(ptr_u *)&g_147457208;
    *(uint64_u *)local_a8 = v63;
    *(uint32_u *)&local_a8[8] = v64;
    sub_1415f2100(v76, v75, 5, local_a8, local_118, v74);
    v77 = *(uint32_u *)local_170;
    v78 = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)local_118 = *(uint64_u *)local_150;
    *(uint32_u *)&local_118[8] = v77;
    v79 = *(uint64_u *)&local_78[8];
    v80 = *(uint32_u *)&local_78[4];
    *(uint64_u *)local_a8 = v79;
    *(uint64_u *)local_150 = v79;
    *(uint32_u *)&local_a8[8] = v80;
    sub_1415f2100(*(uint64_u *)&g_147457208, *(uint8_t *)&g_14745726c, 5, local_a8, local_118, v78);
    v81 = *(uint16_u *)&g_14745728a;
    v82 = *(uint16_u *)&g_149dd6f40;
    v83 = *(uint16_u *)&g_149c3d7e8;
    v84 = *(uint16_u *)&g_147457286;
    v85 = *(uint16_u *)&g_147457272;
    v86 = *(uint16_u *)&g_147457284;
    v87 = *(uint16_u *)&g_147457288;
    v88 = *(uint8_t *)&g_14a9583d8;
    v89 = *(uint8_t *)&g_149c3d7e4;
    *(uint128_t *)local_118 = 0;
    local_162 = v81;
    *(uint16_u *)local_170 = v82;
    local_164 = v83;
    sub_141d186a0(local_118, 6);
    v90 = local_162;
    v91 = *(ptr_u *)&local_118[8];
    v92 = local_164;
    v93 = *(uint16_u *)local_170;
    v91->f0x0_16 = v85;
    v91->f0x2_16 = v84;
    v91->f0x4_8 = v88;
    v91->f0x5_8 = 0;
    v91->f0x6_16 = v85;
    v91->f0x8_16 = v86;
    v91->f0xa_8 = v88;
    v91->f0xb_8 = 0;
    v91->f0xc_16 = v85;
    v91->f0xe_16 = v86;
    v91->f0x10_8 = v89;
    v91->f0x11_8 = 0;
    v91->f0x12_16 = v85;
    v91->f0x14_16 = v87;
    v91->f0x16_8 = v88;
    v91->f0x17_8 = 0;
    v91->f0x18_16 = v85;
    v91->f0x1a_16 = v90;
    v91->f0x1c_8 = v88;
    v91->f0x1d_8 = 0;
    v91->f0x1e_16 = v92;
    v91->f0x20_16 = v93;
    v91->f0x22_8 = v88;
    v91->f0x23_8 = 0;
    *(ptr_u *)local_a8 = v91;
    *(uint32_u *)&local_a8[8] = 6;
    v94 = *(uint64_u *)&local_128[8];
    v95 = *(uint32_u *)&local_128[4];
    v96 = *(uint64_u *)&g_149dd6f38;
    v97 = *(uint8_t *)&g_14745726d;
    *(uint64_u *)local_68 = v94;
    *(uint32_u *)&local_68[8] = v95;
    sub_1415f2100(*(uint64_u *)&g_147457208, v97, 4, local_68, local_a8, v96);
    sub_144d9c130(v91);
    v98 = *(uint64_u *)&local_f8[8];
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    v99 = *(uint64_u *)&local_98[8];
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    v100 = *(uint64_u *)&local_e8[8];
    if (v100 != 0) {
        sub_144d9c130(v100);
    }
    v101 = *(uint64_u *)&local_d8[8];
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    v102 = *(uint64_u *)&local_88[8];
    if (v102 != 0) {
        sub_144d9c130(v102);
    }
    v103 = *(uint64_u *)&local_c8[8];
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    v104 = *(uint64_u *)&local_148[8];
    if (v104 != 0) {
        sub_144d9c130(v104);
    }
    v105 = *(uint64_u *)&local_108[8];
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    *(uint128_t *)local_128 = 0;
    sub_141d65570(local_128, 2);
    v106 = *(ptr_u *)&local_128[8];
    v106->f0x0_8 = 24;
    v107 = *(uint32_u *)&local_148[27];
    v106->f0x1_32 = *(uint32_u *)&local_148[24];
    v106->f0x4_32 = v107;
    v106->f0x8_16 = 0;
    v106->f0xa_8 = 26;
    v108 = *(uint32_u *)&local_148[19];
    v106->f0xb_32 = *(uint32_u *)&local_148[16];
    v106->f0xe_32 = v108;
    v106->f0x12_16 = 0;
    *(uint128_t *)local_108 = 0;
    v109 = *(uint16_u *)&g_149dd6f40;
    v110 = *(uint16_u *)&g_149dd6f42;
    v111 = *(uint8_t *)&g_14a9583d8;
    sub_141d186a0(local_108, 1);
    v112 = *(ptr_u *)&local_108[8];
    v112->f0x0_16 = v110;
    v112->f0x2_16 = v109;
    v112->f0x4_8 = v111;
    v112->f0x5_8 = 0;
    *(ptr_u *)local_148 = v112;
    *(ptr_u *)local_c8 = v106;
    *(uint32_u *)&local_148[8] = 1;
    *(uint32_u *)&local_c8[8] = 2;
    sub_1415f2100(*(uint64_u *)&g_147457208, *(uint8_t *)&g_14745726f, 5, local_c8, local_148, *(uint64_u *)&g_149dd6f38);
    sub_144d9c130(v112);
    sub_144d9c130(v106);
    v113 = *(uint64_u *)&local_b8[8];
    if (v113 != 0) {
        sub_144d9c130(v113);
    }
    v114 = *(uint64_u *)local_150;
    if (v114 == 0) {
        return;
    }
    sub_144d9c130(v114); return;
}
