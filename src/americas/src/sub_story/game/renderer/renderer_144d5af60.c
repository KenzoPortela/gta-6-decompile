#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5af60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d5af60(uint64_t a1, struct s_144d5af60_1 *a2, struct s_144d5af60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5af60_32 *v1;

    v1 = (struct s_144d5af60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5bc60(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5af80(uint64_t a1, struct s_144d5af80_1 *a2, struct s_144d5af80_2 *a3, uint64_t a4)
{
    struct s_144d5aff0_0 *v1;
    struct s_144d5af80_33 *v2;
    struct s_144d5af80_34 *v3;
    struct s_144d5af80_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d5aff0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d5aff0(v1, &local_10);
    v3 = (struct s_144d5af80_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d5af80_34 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d5af80_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d5aff0(struct s_144d5aff0_0 *a1, uint64_t a2)
{
    struct s_144d5aff0_32 *v1;
    struct s_144d5aff0_35 *v2;
    uint64_t v3, v8, v13, v18, v23, v28, v33, v45;
    struct s_144d5aff0_33 *v4, *v9, *v14, *v19, *v24, *v29, *v34, *v46;
    struct s_144d5aff0_36 *v5;
    struct s_144d5aff0_37 *v6;
    struct s_144d5aff0_38 *v7;
    struct s_144d5aff0_39 *v10;
    struct s_144d5aff0_40 *v11;
    struct s_144d5aff0_41 *v12;
    struct s_144d5aff0_42 *v15;
    struct s_144d5aff0_43 *v16;
    struct s_144d5aff0_44 *v17;
    struct s_144d5aff0_45 *v20;
    struct s_144d5aff0_46 *v21;
    struct s_144d5aff0_47 *v22;
    struct s_144d5aff0_48 *v25;
    struct s_144d5aff0_49 *v26;
    struct s_144d5aff0_50 *v27;
    struct s_144d5aff0_51 *v30;
    struct s_144d5aff0_52 *v31;
    struct s_144d5aff0_53 *v32;
    struct s_144d5aff0_54 *v35;
    struct s_141a324b0_0 *v36;
    void *v37, *v41;
    uint32_t v38, v42, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64, v65, v67, v69, v71, v73,
        v75, v77, v78, v80, v82, v84, v86, v88, v90, v91, v93, v95, v97, v99, v101, v103, v104, v106,
        v108, v110, v112, v114, v116, v117, v119, v121, v123, v125, v127, v129, v130, v132, v134, v136,
        v138, v140, v142, v143, v145;
    struct s_144d5aff0_55 *v39;
    struct s_141a324b0_0 *v40;
    struct s_144d5aff0_56 *v43;
    struct s_144d5aff0_57 *v44;
    struct s_144d5aff0_58 *v47;
    struct s_144d5aff0_59 *v48;
    struct s_144d5aff0_60 *v49;
    struct s_144d5aff0_61 *v50;
    struct s_144d5aff0_62 *v51;
    struct s_144d5aff0_63 *v61;
    struct s_144d5aff0_64 *v63;
    struct s_144d5aff0_65 *v66;
    struct s_144d5aff0_66 *v68;
    struct s_144d5aff0_67 *v70;
    struct s_144d5aff0_68 *v72;
    struct s_144d5aff0_69 *v74;
    struct s_144d5aff0_70 *v76;
    struct s_144d5aff0_71 *v79;
    struct s_144d5aff0_72 *v81;
    struct s_144d5aff0_73 *v83;
    struct s_144d5aff0_74 *v85;
    struct s_144d5aff0_75 *v87;
    struct s_144d5aff0_76 *v89;
    struct s_144d5aff0_77 *v92;
    struct s_144d5aff0_78 *v94;
    struct s_144d5aff0_79 *v96;
    struct s_144d5aff0_80 *v98;
    struct s_144d5aff0_81 *v100;
    struct s_144d5aff0_82 *v102;
    struct s_144d5aff0_83 *v105;
    struct s_144d5aff0_84 *v107;
    struct s_144d5aff0_85 *v109;
    struct s_144d5aff0_86 *v111;
    struct s_144d5aff0_87 *v113;
    struct s_144d5aff0_88 *v115;
    struct s_144d5aff0_89 *v118;
    struct s_144d5aff0_90 *v120;
    struct s_144d5aff0_91 *v122;
    struct s_144d5aff0_92 *v124;
    struct s_144d5aff0_93 *v126;
    struct s_144d5aff0_94 *v128;
    struct s_144d5aff0_95 *v131;
    struct s_144d5aff0_96 *v133;
    struct s_144d5aff0_97 *v135;
    struct s_144d5aff0_98 *v137;
    struct s_144d5aff0_99 *v139;
    struct s_144d5aff0_100 *v141;
    struct s_144d5aff0_101 *v144;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[24];
    uint64_t local_160;
    uint8_t local_158[24];
    uint64_t local_138;
    uint8_t local_130[24];
    uint8_t local_110[24];
    uint8_t local_f0[24];
    uint8_t local_d0[24];
    uint8_t local_b0[24];
    uint8_t local_90[24];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d5aff0_32 *)a1->f0x28_64;
    local_280 = a2;
    v2 = (struct s_144d5aff0_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536), "(redMultiplier=", 15, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = a1->f0x70_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_90 = 4;
    *(uint64_u *)&local_90[8] = 0;
    *(uint64_u *)&local_90[16] = v3;
    sub_1445fcc20(*(uint64_u *)(v4->f0x10_64 + 536), &local_210, local_90);
    v5 = (struct s_144d5aff0_36 *)local_210;
    local_240 = (uint64_t)v2;
    sub_141a324b0(v2, &local_208, v5->f0x0_64, v5->f0x20_32);
    v6 = (struct s_144d5aff0_37 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    local_248 = (uint64_t)v6;
    sub_141a324b0(local_208, &local_200, v6->f0x0_64, v6->f0x20_32);
    v7 = (struct s_144d5aff0_38 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "greenMultiplier=", 16, 0);
    v7->f0x18_32 = v7->f0x18_32 + 1;
    local_250 = (uint64_t)v7;
    sub_141a324b0(local_200, &local_1f8, v7->f0x0_64, v7->f0x20_32);
    v8 = a1->f0x60_64;
    v9 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_b0 = 4;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = v8;
    sub_1445fcc20(*(uint64_u *)(v9->f0x10_64 + 536), &local_218, local_b0);
    v10 = (struct s_144d5aff0_39 *)local_218;
    sub_141a324b0(local_1f8, &local_1f0, v10->f0x0_64, v10->f0x20_32);
    v11 = (struct s_144d5aff0_40 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v11->f0x18_32 = v11->f0x18_32 + 1;
    local_258 = (uint64_t)v11;
    sub_141a324b0(local_1f0, &local_1e8, v11->f0x0_64, v11->f0x20_32);
    v12 = (struct s_144d5aff0_41 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "blueMultiplier=", 15, 0);
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_260 = (uint64_t)v12;
    sub_141a324b0(local_1e8, &local_1e0, v12->f0x0_64, v12->f0x20_32);
    v13 = a1->f0x50_64;
    v14 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_d0 = 4;
    *(uint64_u *)&local_d0[8] = 0;
    *(uint64_u *)&local_d0[16] = v13;
    sub_1445fcc20(*(uint64_u *)(v14->f0x10_64 + 536), &local_220, local_d0);
    v15 = (struct s_144d5aff0_42 *)local_220;
    sub_141a324b0(local_1e0, &local_1d8, v15->f0x0_64, v15->f0x20_32);
    v16 = (struct s_144d5aff0_43 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v16->f0x18_32 = v16->f0x18_32 + 1;
    local_268 = (uint64_t)v16;
    sub_141a324b0(local_1d8, &local_1d0, v16->f0x0_64, v16->f0x20_32);
    v17 = (struct s_144d5aff0_44 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "alphaMultiplier=", 16, 0);
    v17->f0x18_32 = v17->f0x18_32 + 1;
    local_270 = (uint64_t)v17;
    sub_141a324b0(local_1d0, &local_1c8, v17->f0x0_64, v17->f0x20_32);
    v18 = a1->f0x40_64;
    v19 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_f0 = 4;
    *(uint64_u *)&local_f0[8] = 0;
    *(uint64_u *)&local_f0[16] = v18;
    sub_1445fcc20(*(uint64_u *)(v19->f0x10_64 + 536), &local_228, local_f0);
    v20 = (struct s_144d5aff0_45 *)local_228;
    sub_141a324b0(local_1c8, &local_1c0, v20->f0x0_64, v20->f0x20_32);
    v21 = (struct s_144d5aff0_46 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v21->f0x18_32 = v21->f0x18_32 + 1;
    local_278 = (uint64_t)v21;
    sub_141a324b0(local_1c0, &local_1b8, v21->f0x0_64, v21->f0x20_32);
    v22 = (struct s_144d5aff0_47 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "redOffset=", 10, 0);
    v22->f0x18_32 = v22->f0x18_32 + 1;
    local_288 = (uint64_t)v22;
    sub_141a324b0(local_1b8, &local_1b0, v22->f0x0_64, v22->f0x20_32);
    v23 = a1->f0x78_64;
    v24 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_110 = 4;
    *(uint64_u *)&local_110[8] = 0;
    *(uint64_u *)&local_110[16] = v23;
    sub_1445fcc20(*(uint64_u *)(v24->f0x10_64 + 536), &local_230, local_110);
    v25 = (struct s_144d5aff0_48 *)local_230;
    sub_141a324b0(local_1b0, &local_1a8, v25->f0x0_64, v25->f0x20_32);
    v26 = (struct s_144d5aff0_49 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v26->f0x18_32 = v26->f0x18_32 + 1;
    local_290 = (uint64_t)v26;
    sub_141a324b0(local_1a8, &local_1a0, v26->f0x0_64, v26->f0x20_32);
    v27 = (struct s_144d5aff0_50 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "greenOffset=", 12, 0);
    v27->f0x18_32 = v27->f0x18_32 + 1;
    local_298 = (uint64_t)v27;
    sub_141a324b0(local_1a0, &local_198, v27->f0x0_64, v27->f0x20_32);
    v28 = a1->f0x68_64;
    v29 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_130 = 4;
    *(uint64_u *)&local_130[8] = 0;
    *(uint64_u *)&local_130[16] = v28;
    sub_1445fcc20(*(uint64_u *)(v29->f0x10_64 + 536), &local_238, local_130);
    v30 = (struct s_144d5aff0_51 *)local_238;
    sub_141a324b0(local_198, &local_190, v30->f0x0_64, v30->f0x20_32);
    v31 = (struct s_144d5aff0_52 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v31->f0x18_32 = v31->f0x18_32 + 1;
    local_2a0 = (uint64_t)v31;
    sub_141a324b0(local_190, &local_188, v31->f0x0_64, v31->f0x20_32);
    v32 = (struct s_144d5aff0_53 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "blueOffset=", 11, 0);
    v32->f0x18_32 = v32->f0x18_32 + 1;
    local_2a8 = (uint64_t)v32;
    sub_141a324b0(local_188, &local_70, v32->f0x0_64, v32->f0x20_32);
    v33 = a1->f0x58_64;
    v34 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_158 = 4;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = v33;
    sub_1445fcc20(*(uint64_u *)(v34->f0x10_64 + 536), &local_138, local_158);
    v35 = (struct s_144d5aff0_54 *)local_138;
    v36 = (struct s_141a324b0_0 *)local_70;
    v37 = (void *)v35->f0x0_64;
    v38 = v35->f0x20_32;
    local_2b8 = (uint64_t)v35;
    local_2b0 = (uint64_t)v36;
    sub_141a324b0(v36, &local_68, v37, v38);
    v39 = (struct s_144d5aff0_55 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v39->f0x18_32 = v39->f0x18_32 + 1;
    v40 = (struct s_141a324b0_0 *)local_68;
    v41 = (void *)v39->f0x0_64;
    v42 = v39->f0x20_32;
    local_2c0 = (uint64_t)v40;
    sub_141a324b0(v40, &local_60, v41, v42);
    v43 = (struct s_144d5aff0_56 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "alphaOffset=", 12, 0);
    v43->f0x18_32 = v43->f0x18_32 + 1;
    v44 = (struct s_144d5aff0_57 *)local_60;
    sub_141a324b0(v44, &local_58, v43->f0x0_64, v43->f0x20_32);
    v45 = a1->f0x48_64;
    v46 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_180 = 4;
    *(uint64_u *)&local_180[8] = 0;
    *(uint64_u *)&local_180[16] = v45;
    sub_1445fcc20(*(uint64_u *)(v46->f0x10_64 + 536), &local_160, local_180);
    v47 = (struct s_144d5aff0_58 *)local_58;
    v48 = (struct s_144d5aff0_59 *)local_160;
    sub_141a324b0(v47, &local_50, v48->f0x0_64, v48->f0x20_32);
    v49 = (struct s_144d5aff0_60 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), &g_146789e80, 1, 0);
    v49->f0x18_32 = v49->f0x18_32 + 1;
    v50 = (struct s_144d5aff0_61 *)local_50;
    sub_141a324b0(v50, &local_48, v49->f0x0_64, v49->f0x20_32);
    v51 = (struct s_144d5aff0_62 *)local_48;
    sub_1445c1b20(local_280, v51->f0x0_64, v51->f0x20_32);
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_140d0a190(v51, __noarg);
    }
    v53 = v49->f0x18_32;
    v49->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_140d0a190(v49, __noarg);
    }
    v54 = v50->f0x18_32;
    v50->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        sub_140d0a190(v50, __noarg);
    }
    v55 = v48->f0x18_32;
    v48->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_140d0a190(v48, __noarg);
    }
    v56 = *(uint32_u *)local_180;
    if ((v56 & 0x1e) >= 10) {
        if ((v56 >> 9) & 1) {
            sub_141a1bbd0(local_180);
        } else {
            sub_145282af0(local_180);
        }
    }
    v57 = v47->f0x18_32;
    v47->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_140d0a190(v47, __noarg);
    }
    v58 = v43->f0x18_32;
    v43->f0x18_32 = v58 - 1;
    if (v58 == 1) {
        sub_140d0a190(v43, __noarg);
    }
    v59 = v44->f0x18_32;
    v44->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_140d0a190(v44, __noarg);
    }
    v60 = v39->f0x18_32;
    v39->f0x18_32 = v60 - 1;
    if (v60 == 1) {
        sub_140d0a190(v39, __noarg);
    }
    v61 = (struct s_144d5aff0_63 *)local_2c0;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_140d0a190(v61, __noarg);
    }
    v63 = (struct s_144d5aff0_64 *)local_2b8;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        sub_140d0a190(v63, __noarg);
    }
    v65 = *(uint32_u *)local_158;
    if ((v65 & 0x1e) >= 10) {
        if ((v65 >> 9) & 1) {
            sub_141a1bbd0(local_158);
        } else {
            sub_145282af0(local_158);
        }
    }
    v66 = (struct s_144d5aff0_65 *)local_2b0;
    v67 = v66->f0x18_32;
    v66->f0x18_32 = v67 - 1;
    if (v67 == 1) {
        sub_140d0a190(v66, __noarg);
    }
    v68 = (struct s_144d5aff0_66 *)local_2a8;
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_140d0a190(v68, __noarg);
    }
    v70 = (struct s_144d5aff0_67 *)local_188;
    v71 = v70->f0x18_32;
    v70->f0x18_32 = v71 - 1;
    if (v71 == 1) {
        sub_140d0a190(v70, __noarg);
    }
    v72 = (struct s_144d5aff0_68 *)local_2a0;
    v73 = v72->f0x18_32;
    v72->f0x18_32 = v73 - 1;
    if (v73 == 1) {
        sub_140d0a190(v72, __noarg);
    }
    v74 = (struct s_144d5aff0_69 *)local_190;
    v75 = v74->f0x18_32;
    v74->f0x18_32 = v75 - 1;
    if (v75 == 1) {
        sub_140d0a190(v74, __noarg);
    }
    v76 = (struct s_144d5aff0_70 *)local_238;
    v77 = v76->f0x18_32;
    v76->f0x18_32 = v77 - 1;
    if (v77 == 1) {
        sub_140d0a190(v76, __noarg);
    }
    v78 = *(uint32_u *)local_130;
    if ((v78 & 0x1e) >= 10) {
        if ((v78 >> 9) & 1) {
            sub_141a1bbd0(local_130);
        } else {
            sub_145282af0(local_130);
        }
    }
    v79 = (struct s_144d5aff0_71 *)local_198;
    v80 = v79->f0x18_32;
    v79->f0x18_32 = v80 - 1;
    if (v80 == 1) {
        sub_140d0a190(v79, __noarg);
    }
    v81 = (struct s_144d5aff0_72 *)local_298;
    v82 = v81->f0x18_32;
    v81->f0x18_32 = v82 - 1;
    if (v82 == 1) {
        sub_140d0a190(v81, __noarg);
    }
    v83 = (struct s_144d5aff0_73 *)local_1a0;
    v84 = v83->f0x18_32;
    v83->f0x18_32 = v84 - 1;
    if (v84 == 1) {
        sub_140d0a190(v83, __noarg);
    }
    v85 = (struct s_144d5aff0_74 *)local_290;
    v86 = v85->f0x18_32;
    v85->f0x18_32 = v86 - 1;
    if (v86 == 1) {
        sub_140d0a190(v85, __noarg);
    }
    v87 = (struct s_144d5aff0_75 *)local_1a8;
    v88 = v87->f0x18_32;
    v87->f0x18_32 = v88 - 1;
    if (v88 == 1) {
        sub_140d0a190(v87, __noarg);
    }
    v89 = (struct s_144d5aff0_76 *)local_230;
    v90 = v89->f0x18_32;
    v89->f0x18_32 = v90 - 1;
    if (v90 == 1) {
        sub_140d0a190(v89, __noarg);
    }
    v91 = *(uint32_u *)local_110;
    if ((v91 & 0x1e) >= 10) {
        if ((v91 >> 9) & 1) {
            sub_141a1bbd0(local_110);
        } else {
            sub_145282af0(local_110);
        }
    }
    v92 = (struct s_144d5aff0_77 *)local_1b0;
    v93 = v92->f0x18_32;
    v92->f0x18_32 = v93 - 1;
    if (v93 == 1) {
        sub_140d0a190(v92, __noarg);
    }
    v94 = (struct s_144d5aff0_78 *)local_288;
    v95 = v94->f0x18_32;
    v94->f0x18_32 = v95 - 1;
    if (__builtin_expect(!!(v95 == 1), 1)) {
        sub_140d0a190(v94, __noarg);
    }
    v96 = (struct s_144d5aff0_79 *)local_1b8;
    v97 = v96->f0x18_32;
    v96->f0x18_32 = v97 - 1;
    if (v97 == 1) {
        sub_140d0a190(v96, __noarg);
    }
    v98 = (struct s_144d5aff0_80 *)local_278;
    v99 = v98->f0x18_32;
    v98->f0x18_32 = v99 - 1;
    if (v99 == 1) {
        sub_140d0a190(v98, __noarg);
    }
    v100 = (struct s_144d5aff0_81 *)local_1c0;
    v101 = v100->f0x18_32;
    v100->f0x18_32 = v101 - 1;
    if (v101 == 1) {
        sub_140d0a190(v100, __noarg);
    }
    v102 = (struct s_144d5aff0_82 *)local_228;
    v103 = v102->f0x18_32;
    v102->f0x18_32 = v103 - 1;
    if (v103 == 1) {
        sub_140d0a190(v102, __noarg);
    }
    v104 = *(uint32_u *)local_f0;
    if ((v104 & 0x1e) >= 10) {
        if ((v104 >> 9) & 1) {
            sub_141a1bbd0(local_f0);
        } else {
            sub_145282af0(local_f0);
        }
    }
    v105 = (struct s_144d5aff0_83 *)local_1c8;
    v106 = v105->f0x18_32;
    v105->f0x18_32 = v106 - 1;
    if (v106 == 1) {
        sub_140d0a190(v105, __noarg);
    }
    v107 = (struct s_144d5aff0_84 *)local_270;
    v108 = v107->f0x18_32;
    v107->f0x18_32 = v108 - 1;
    if (v108 == 1) {
        sub_140d0a190(v107, __noarg);
    }
    v109 = (struct s_144d5aff0_85 *)local_1d0;
    v110 = v109->f0x18_32;
    v109->f0x18_32 = v110 - 1;
    if (v110 == 1) {
        sub_140d0a190(v109, __noarg);
    }
    v111 = (struct s_144d5aff0_86 *)local_268;
    v112 = v111->f0x18_32;
    v111->f0x18_32 = v112 - 1;
    if (v112 == 1) {
        sub_140d0a190(v111, __noarg);
    }
    v113 = (struct s_144d5aff0_87 *)local_1d8;
    v114 = v113->f0x18_32;
    v113->f0x18_32 = v114 - 1;
    if (v114 == 1) {
        sub_140d0a190(v113, __noarg);
    }
    v115 = (struct s_144d5aff0_88 *)local_220;
    v116 = v115->f0x18_32;
    v115->f0x18_32 = v116 - 1;
    if (v116 == 1) {
        sub_140d0a190(v115, __noarg);
    }
    v117 = *(uint32_u *)local_d0;
    if ((v117 & 0x1e) >= 10) {
        if ((v117 >> 9) & 1) {
            sub_141a1bbd0(local_d0);
        } else {
            sub_145282af0(local_d0);
        }
    }
    v118 = (struct s_144d5aff0_89 *)local_1e0;
    v119 = v118->f0x18_32;
    v118->f0x18_32 = v119 - 1;
    if (v119 == 1) {
        sub_140d0a190(v118, __noarg);
    }
    v120 = (struct s_144d5aff0_90 *)local_260;
    v121 = v120->f0x18_32;
    v120->f0x18_32 = v121 - 1;
    if (__builtin_expect(!!(v121 == 1), 0)) {
        sub_140d0a190(v120, __noarg);
    }
    v122 = (struct s_144d5aff0_91 *)local_1e8;
    v123 = v122->f0x18_32;
    v122->f0x18_32 = v123 - 1;
    if (v123 == 1) {
        sub_140d0a190(v122, __noarg);
    }
    v124 = (struct s_144d5aff0_92 *)local_258;
    v125 = v124->f0x18_32;
    v124->f0x18_32 = v125 - 1;
    if (v125 == 1) {
        sub_140d0a190(v124, __noarg);
    }
    v126 = (struct s_144d5aff0_93 *)local_1f0;
    v127 = v126->f0x18_32;
    v126->f0x18_32 = v127 - 1;
    if (v127 == 1) {
        sub_140d0a190(v126, __noarg);
    }
    v128 = (struct s_144d5aff0_94 *)local_218;
    v129 = v128->f0x18_32;
    v128->f0x18_32 = v129 - 1;
    if (v129 == 1) {
        sub_140d0a190(v128, __noarg);
    }
    v130 = *(uint32_u *)local_b0;
    if ((v130 & 0x1e) >= 10) {
        if ((v130 >> 9) & 1) {
            sub_141a1bbd0(local_b0);
        } else {
            sub_145282af0(local_b0);
        }
    }
    v131 = (struct s_144d5aff0_95 *)local_1f8;
    v132 = v131->f0x18_32;
    v131->f0x18_32 = v132 - 1;
    if (v132 == 1) {
        sub_140d0a190(v131, __noarg);
    }
    v133 = (struct s_144d5aff0_96 *)local_250;
    v134 = v133->f0x18_32;
    v133->f0x18_32 = v134 - 1;
    if (__builtin_expect(!!(v134 == 1), 0)) {
        sub_140d0a190(v133, __noarg);
    }
    v135 = (struct s_144d5aff0_97 *)local_200;
    v136 = v135->f0x18_32;
    v135->f0x18_32 = v136 - 1;
    if (v136 == 1) {
        sub_140d0a190(v135, __noarg);
    }
    v137 = (struct s_144d5aff0_98 *)local_248;
    v138 = v137->f0x18_32;
    v137->f0x18_32 = v138 - 1;
    if (v138 == 1) {
        sub_140d0a190(v137, __noarg);
    }
    v139 = (struct s_144d5aff0_99 *)local_208;
    v140 = v139->f0x18_32;
    v139->f0x18_32 = v140 - 1;
    if (v140 == 1) {
        sub_140d0a190(v139, __noarg);
    }
    v141 = (struct s_144d5aff0_100 *)local_210;
    v142 = v141->f0x18_32;
    v141->f0x18_32 = v142 - 1;
    if (v142 == 1) {
        sub_140d0a190(v141, __noarg);
    }
    v143 = *(uint32_u *)local_90;
    if ((v143 & 0x1e) >= 10) {
        if ((v143 >> 9) & 1) {
            sub_141a1bbd0(local_90);
        } else {
            sub_145282af0(local_90);
        }
    }
    v144 = (struct s_144d5aff0_101 *)local_240;
    v145 = v144->f0x18_32;
    v144->f0x18_32 = v145 - 1;
    if (v145 == 1) {
        sub_140d0a190(v144, __noarg);
    }
    return;
}

uint128_t sub_144d5bc60(struct s_144d5bc60_0 *a1, struct s_144d5bc60_1 *a2)
{
    v256_t v1, v4, v5, v6, v7, v8, v9;
    double v2, v3;

    v1 = *(v256_u *)&a1->f0x60_64;
    v2 = a2->f0x48_f64;
    v3 = a2->f0x58_f64;
    v4 = *(v256_u *)&a1->f0x40_64;
    v5 = zext256_64(as_u64(a2->f0x78_f64 * a1->f0x70_f64));
    v6 = concat256_128((uint128_t)a2->f0x70_64, v_shuffle64x2((uint128_t)a2->f0x60_64, (uint128_t)as_u64(a2->f0x68_f64 * a1->f0x60_f64), 0, 2));
    *(v256_u *)&a1->f0x60_64 = v_shuffle64x4(v_fmul64x4(v1, v6), v_fadd64x4(v1, v_shuffle64x4(v6, v_shuffle64x4(v5, v5, 0, 0, 0, 0), 0, 1, 2, 7)), 0, 5, 2, 7);
    v7 = zext256_64(as_u64(v3 * a1->f0x50_f64));
    v8 = concat256_128((uint128_t)a2->f0x50_64, v_shuffle64x2((uint128_t)a2->f0x40_64, (uint128_t)as_u64(v2 * a1->f0x40_f64), 0, 2));
    v9 = v_shuffle64x4(v_fmul64x4(v4, v8), v_fadd64x4(v4, v_shuffle64x4(v8, v_shuffle64x4(v7, v7, 0, 0, 0, 0), 0, 1, 2, 7)), 0, 5, 2, 7);
    *(v256_u *)&a1->f0x40_64 = v9;
    return trunc128_256(v9);
}
