#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d558b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/network/network_14191d540.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3ea0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d558b0(uint64_t a1, uint64_t a2, struct s_144d558b0_2 *a3, uint64_t a4)
{
    struct s_144d56af0_0 *v1;
    struct s_144d558b0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d56af0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d56af0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d558b0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d55930(uint64_t a1, struct s_144d55930_1 *a2, struct s_144d55930_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55930_32 *v1;

    v1 = (struct s_144d55930_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d56a50(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d55950(uint64_t a1, struct s_144d55950_1 *a2, struct s_144d55950_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55950_32 *v1;

    v1 = (struct s_144d55950_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d56920(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64, v1->f0x90_64);
    }
    return;
}

void sub_144d559a0(uint64_t a1, struct s_144d559a0_1 *a2, struct s_144d559a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d559a0_32 *v1;
    struct s_144d56800_0 *v2;
    struct s_144d56800_2 *v3;
    uint8_t v4, v5;
    struct s_144d559a0_33 *v6;
    struct s_144d559a0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d559a0_32 *)a6;
    v2 = (struct s_144d56800_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d56800_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d56800(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140f03990(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140f03990(local_30);
    sub_140f03990(local_18);
    return;
}

uint64_t sub_144d55a40(uint64_t a1, uint64_t a2, struct s_144d55a40_2 *a3)
{
    return sub_144d567d0(a3->f0x10_64);
}

uint64_t sub_144d55a50(uint64_t a1, uint64_t a2, struct s_144d55a50_2 *a3)
{
    return sub_144d56670(a3->f0x10_64);
}

void sub_144d55a60(uint64_t a1, struct s_144d55a60_1 *a2, struct s_144d55a60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55a60_32 *v1;

    v1 = (struct s_144d55a60_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d56580(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d55a80(uint64_t a1, struct s_144d55a80_1 *a2, struct s_144d55a80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55a80_32 *v1;

    v1 = (struct s_144d55a80_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d56520(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d55ab0(uint64_t a1, struct s_144d55ab0_1 *a2, struct s_144d55ab0_2 *a3, uint64_t a4)
{
    struct s_144d55bb0_0 *v1;
    struct s_144d55ab0_33 *v2;
    struct s_144d55ab0_34 *v3;
    struct s_144d55ab0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d55bb0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d55bb0(v1, &local_10);
    v3 = (struct s_144d55ab0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d55ab0_34 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d55ab0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d55b20(uint64_t a1, struct s_144d55b20_1 *a2, struct s_144d55b20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d55b20_32 *v1;

    v1 = (struct s_144d55b20_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d55b50(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

int32_t sub_144d55b50(struct s_144d55b50_0 *a1, double a2, double a3)
{
    double v1, v2;
    uint64_t v3, v4, v5;
    uint8_t local_40[64];

    v2 = a3 + a1->f0x68_f64;
    v1 = a2 + a1->f0x60_f64;
    v4 = a1->f0x48_64;
    v3 = a1->f0x58_64;
    v5 = a1->f0x50_64;
    *(uint64_u *)local_40 = a1->f0x40_64;
    *(uint64_u *)&local_40[8] = v5;
    *(uint64_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[32] = v4;
    *(uint64_u *)&local_40[40] = v3;
    *(uint64_u *)&local_40[48] = 0;
    *(double_u *)&local_40[24] = v1;
    *(double_u *)&local_40[56] = v2;
    sub_1458e3ee0(a1, local_40);
    return 0;
}

void sub_144d55bb0(struct s_144d55bb0_0 *a1, uint64_t a2)
{
    struct s_144d55bb0_32 *v1;
    struct s_144d55bb0_35 *v2;
    uint64_t v3, v8, v13, v18, v23, v35;
    struct s_144d55bb0_33 *v4, *v9, *v14, *v19, *v24, *v36;
    struct s_144d55bb0_36 *v5;
    struct s_144d55bb0_37 *v6;
    struct s_144d55bb0_38 *v7;
    struct s_144d55bb0_39 *v10;
    struct s_144d55bb0_40 *v11;
    struct s_144d55bb0_41 *v12;
    struct s_144d55bb0_42 *v15;
    struct s_144d55bb0_43 *v16;
    struct s_144d55bb0_44 *v17;
    struct s_144d55bb0_45 *v20;
    struct s_144d55bb0_46 *v21;
    struct s_144d55bb0_47 *v22;
    struct s_144d55bb0_48 *v25;
    struct s_141a324b0_0 *v26;
    void *v27, *v31;
    uint32_t v28, v32, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v55, v57, v59, v61, v63,
        v65, v67, v68, v70, v72, v74, v76, v78, v80, v81, v83, v85, v87, v89, v91, v93, v94, v96, v98,
        v100, v102, v104, v106, v107, v109;
    struct s_144d55bb0_49 *v29;
    struct s_141a324b0_0 *v30;
    struct s_144d55bb0_50 *v33;
    struct s_144d55bb0_51 *v34;
    struct s_144d55bb0_52 *v37;
    struct s_144d55bb0_53 *v38;
    struct s_144d55bb0_54 *v39;
    struct s_144d55bb0_55 *v40;
    struct s_144d55bb0_56 *v41;
    struct s_144d55bb0_57 *v51;
    struct s_144d55bb0_58 *v53;
    struct s_144d55bb0_59 *v56;
    struct s_144d55bb0_60 *v58;
    struct s_144d55bb0_61 *v60;
    struct s_144d55bb0_62 *v62;
    struct s_144d55bb0_63 *v64;
    struct s_144d55bb0_64 *v66;
    struct s_144d55bb0_65 *v69;
    struct s_144d55bb0_66 *v71;
    struct s_144d55bb0_67 *v73;
    struct s_144d55bb0_68 *v75;
    struct s_144d55bb0_69 *v77;
    struct s_144d55bb0_70 *v79;
    struct s_144d55bb0_71 *v82;
    struct s_144d55bb0_72 *v84;
    struct s_144d55bb0_73 *v86;
    struct s_144d55bb0_74 *v88;
    struct s_144d55bb0_75 *v90;
    struct s_144d55bb0_76 *v92;
    struct s_144d55bb0_77 *v95;
    struct s_144d55bb0_78 *v97;
    struct s_144d55bb0_79 *v99;
    struct s_144d55bb0_80 *v101;
    struct s_144d55bb0_81 *v103;
    struct s_144d55bb0_82 *v105;
    struct s_144d55bb0_83 *v108;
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
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[24];
    uint64_t local_120;
    uint8_t local_118[24];
    uint64_t local_f8;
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

    v1 = (struct s_144d55bb0_32 *)a1->f0x28_64;
    local_1f0 = a2;
    v2 = (struct s_144d55bb0_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536), "(a=", 3, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = a1->f0x40_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_90 = 4;
    *(uint64_u *)&local_90[8] = 0;
    *(uint64_u *)&local_90[16] = v3;
    sub_1445fcc20(*(uint64_u *)(v4->f0x10_64 + 536), &local_1a0, local_90);
    v5 = (struct s_144d55bb0_36 *)local_1a0;
    local_1c0 = (uint64_t)v2;
    sub_141a324b0(v2, &local_198, v5->f0x0_64, v5->f0x20_32);
    v6 = (struct s_144d55bb0_37 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    local_1c8 = (uint64_t)v6;
    sub_141a324b0(local_198, &local_190, v6->f0x0_64, v6->f0x20_32);
    v7 = (struct s_144d55bb0_38 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "b=", 2, 0);
    v7->f0x18_32 = v7->f0x18_32 + 1;
    local_1d0 = (uint64_t)v7;
    sub_141a324b0(local_190, &local_188, v7->f0x0_64, v7->f0x20_32);
    v8 = a1->f0x48_64;
    v9 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_b0 = 4;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = v8;
    sub_1445fcc20(*(uint64_u *)(v9->f0x10_64 + 536), &local_1a8, local_b0);
    v10 = (struct s_144d55bb0_39 *)local_1a8;
    sub_141a324b0(local_188, &local_180, v10->f0x0_64, v10->f0x20_32);
    v11 = (struct s_144d55bb0_40 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v11->f0x18_32 = v11->f0x18_32 + 1;
    local_1d8 = (uint64_t)v11;
    sub_141a324b0(local_180, &local_178, v11->f0x0_64, v11->f0x20_32);
    v12 = (struct s_144d55bb0_41 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "c=", 2, 0);
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_1e0 = (uint64_t)v12;
    sub_141a324b0(local_178, &local_170, v12->f0x0_64, v12->f0x20_32);
    v13 = a1->f0x50_64;
    v14 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_d0 = 4;
    *(uint64_u *)&local_d0[8] = 0;
    *(uint64_u *)&local_d0[16] = v13;
    sub_1445fcc20(*(uint64_u *)(v14->f0x10_64 + 536), &local_1b0, local_d0);
    v15 = (struct s_144d55bb0_42 *)local_1b0;
    sub_141a324b0(local_170, &local_168, v15->f0x0_64, v15->f0x20_32);
    v16 = (struct s_144d55bb0_43 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v16->f0x18_32 = v16->f0x18_32 + 1;
    local_1e8 = (uint64_t)v16;
    sub_141a324b0(local_168, &local_160, v16->f0x0_64, v16->f0x20_32);
    v17 = (struct s_144d55bb0_44 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "d=", 2, 0);
    v17->f0x18_32 = v17->f0x18_32 + 1;
    local_1f8 = (uint64_t)v17;
    sub_141a324b0(local_160, &local_158, v17->f0x0_64, v17->f0x20_32);
    v18 = a1->f0x58_64;
    v19 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_f0 = 4;
    *(uint64_u *)&local_f0[16] = v18;
    *(uint64_u *)&local_f0[8] = 0;
    sub_1445fcc20(*(uint64_u *)(v19->f0x10_64 + 536), &local_1b8, local_f0);
    v20 = (struct s_144d55bb0_45 *)local_1b8;
    sub_141a324b0(local_158, &local_150, v20->f0x0_64, v20->f0x20_32);
    v21 = (struct s_144d55bb0_46 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v21->f0x18_32 = v21->f0x18_32 + 1;
    local_200 = (uint64_t)v21;
    sub_141a324b0(local_150, &local_148, v21->f0x0_64, v21->f0x20_32);
    v22 = (struct s_144d55bb0_47 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "tx=", 3, 0);
    v22->f0x18_32 = v22->f0x18_32 + 1;
    local_208 = (uint64_t)v22;
    sub_141a324b0(local_148, &local_70, v22->f0x0_64, v22->f0x20_32);
    v23 = a1->f0x60_64;
    v24 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_118 = 4;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = v23;
    sub_1445fcc20(*(uint64_u *)(v24->f0x10_64 + 536), &local_f8, local_118);
    v25 = (struct s_144d55bb0_48 *)local_f8;
    v26 = (struct s_141a324b0_0 *)local_70;
    v27 = (void *)v25->f0x0_64;
    v28 = v25->f0x20_32;
    local_218 = (uint64_t)v25;
    local_210 = (uint64_t)v26;
    sub_141a324b0(v26, &local_68, v27, v28);
    v29 = (struct s_144d55bb0_49 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v29->f0x18_32 = v29->f0x18_32 + 1;
    v30 = (struct s_141a324b0_0 *)local_68;
    v31 = (void *)v29->f0x0_64;
    v32 = v29->f0x20_32;
    local_220 = (uint64_t)v30;
    sub_141a324b0(v30, &local_60, v31, v32);
    v33 = (struct s_144d55bb0_50 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "ty=", 3, 0);
    v33->f0x18_32 = v33->f0x18_32 + 1;
    v34 = (struct s_144d55bb0_51 *)local_60;
    sub_141a324b0(v34, &local_58, v33->f0x0_64, v33->f0x20_32);
    v35 = a1->f0x68_64;
    v36 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_140 = 4;
    *(uint64_u *)&local_140[8] = 0;
    *(uint64_u *)&local_140[16] = v35;
    sub_1445fcc20(*(uint64_u *)(v36->f0x10_64 + 536), &local_120, local_140);
    v37 = (struct s_144d55bb0_52 *)local_120;
    v38 = (struct s_144d55bb0_53 *)local_58;
    sub_141a324b0(v38, &local_50, v37->f0x0_64, v37->f0x20_32);
    v39 = (struct s_144d55bb0_54 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), &g_146789e80, 1, 0);
    v39->f0x18_32 = v39->f0x18_32 + 1;
    v40 = (struct s_144d55bb0_55 *)local_50;
    sub_141a324b0(v40, &local_48, v39->f0x0_64, v39->f0x20_32);
    v41 = (struct s_144d55bb0_56 *)local_48;
    sub_1445c1b20(local_1f0, v41->f0x0_64, v41->f0x20_32);
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_140d0a190(v41, __noarg);
    }
    v43 = v39->f0x18_32;
    v39->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_140d0a190(v39, __noarg);
    }
    v44 = v40->f0x18_32;
    v40->f0x18_32 = v44 - 1;
    if (v44 == 1) {
        sub_140d0a190(v40, __noarg);
    }
    v45 = v37->f0x18_32;
    v37->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_140d0a190(v37, __noarg);
    }
    v46 = *(uint32_u *)local_140;
    if ((v46 & 0x1e) >= 10) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(local_140);
        } else {
            sub_145282af0(local_140);
        }
    }
    v47 = v38->f0x18_32;
    v38->f0x18_32 = v47 - 1;
    if (v47 == 1) {
        sub_140d0a190(v38, __noarg);
    }
    v48 = v33->f0x18_32;
    v33->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_140d0a190(v33, __noarg);
    }
    v49 = v34->f0x18_32;
    v34->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_140d0a190(v34, __noarg);
    }
    v50 = v29->f0x18_32;
    v29->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_140d0a190(v29, __noarg);
    }
    v51 = (struct s_144d55bb0_57 *)local_220;
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (__builtin_expect(!!(v52 == 1), 1)) {
        sub_140d0a190(v51, __noarg);
    }
    v53 = (struct s_144d55bb0_58 *)local_218;
    v54 = v53->f0x18_32;
    v53->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        sub_140d0a190(v53, __noarg);
    }
    v55 = *(uint32_u *)local_118;
    if ((v55 & 0x1e) >= 10) {
        if ((v55 >> 9) & 1) {
            sub_141a1bbd0(local_118);
        } else {
            sub_145282af0(local_118);
        }
    }
    v56 = (struct s_144d55bb0_59 *)local_210;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_140d0a190(v56, __noarg);
    }
    v58 = (struct s_144d55bb0_60 *)local_208;
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_140d0a190(v58, __noarg);
    }
    v60 = (struct s_144d55bb0_61 *)local_148;
    v61 = v60->f0x18_32;
    v60->f0x18_32 = v61 - 1;
    if (v61 == 1) {
        sub_140d0a190(v60, __noarg);
    }
    v62 = (struct s_144d55bb0_62 *)local_200;
    v63 = v62->f0x18_32;
    v62->f0x18_32 = v63 - 1;
    if (v63 == 1) {
        sub_140d0a190(v62, __noarg);
    }
    v64 = (struct s_144d55bb0_63 *)local_150;
    v65 = v64->f0x18_32;
    v64->f0x18_32 = v65 - 1;
    if (v65 == 1) {
        sub_140d0a190(v64, __noarg);
    }
    v66 = (struct s_144d55bb0_64 *)local_1b8;
    v67 = v66->f0x18_32;
    v66->f0x18_32 = v67 - 1;
    if (v67 == 1) {
        sub_140d0a190(v66, __noarg);
    }
    v68 = *(uint32_u *)local_f0;
    if ((v68 & 0x1e) >= 10) {
        if ((v68 >> 9) & 1) {
            sub_141a1bbd0(local_f0);
        } else {
            sub_145282af0(local_f0);
        }
    }
    v69 = (struct s_144d55bb0_65 *)local_158;
    v70 = v69->f0x18_32;
    v69->f0x18_32 = v70 - 1;
    if (v70 == 1) {
        sub_140d0a190(v69, __noarg);
    }
    v71 = (struct s_144d55bb0_66 *)local_1f8;
    v72 = v71->f0x18_32;
    v71->f0x18_32 = v72 - 1;
    if (v72 == 1) {
        sub_140d0a190(v71, __noarg);
    }
    v73 = (struct s_144d55bb0_67 *)local_160;
    v74 = v73->f0x18_32;
    v73->f0x18_32 = v74 - 1;
    if (v74 == 1) {
        sub_140d0a190(v73, __noarg);
    }
    v75 = (struct s_144d55bb0_68 *)local_1e8;
    v76 = v75->f0x18_32;
    v75->f0x18_32 = v76 - 1;
    if (v76 == 1) {
        sub_140d0a190(v75, __noarg);
    }
    v77 = (struct s_144d55bb0_69 *)local_168;
    v78 = v77->f0x18_32;
    v77->f0x18_32 = v78 - 1;
    if (v78 == 1) {
        sub_140d0a190(v77, __noarg);
    }
    v79 = (struct s_144d55bb0_70 *)local_1b0;
    v80 = v79->f0x18_32;
    v79->f0x18_32 = v80 - 1;
    if (v80 == 1) {
        sub_140d0a190(v79, __noarg);
    }
    v81 = *(uint32_u *)local_d0;
    if ((v81 & 0x1e) >= 10) {
        if ((v81 >> 9) & 1) {
            sub_141a1bbd0(local_d0);
        } else {
            sub_145282af0(local_d0);
        }
    }
    v82 = (struct s_144d55bb0_71 *)local_170;
    v83 = v82->f0x18_32;
    v82->f0x18_32 = v83 - 1;
    if (v83 == 1) {
        sub_140d0a190(v82, __noarg);
    }
    v84 = (struct s_144d55bb0_72 *)local_1e0;
    v85 = v84->f0x18_32;
    v84->f0x18_32 = v85 - 1;
    if (v85 == 1) {
        sub_140d0a190(v84, __noarg);
    }
    v86 = (struct s_144d55bb0_73 *)local_178;
    v87 = v86->f0x18_32;
    v86->f0x18_32 = v87 - 1;
    if (v87 == 1) {
        sub_140d0a190(v86, __noarg);
    }
    v88 = (struct s_144d55bb0_74 *)local_1d8;
    v89 = v88->f0x18_32;
    v88->f0x18_32 = v89 - 1;
    if (v89 == 1) {
        sub_140d0a190(v88, __noarg);
    }
    v90 = (struct s_144d55bb0_75 *)local_180;
    v91 = v90->f0x18_32;
    v90->f0x18_32 = v91 - 1;
    if (v91 == 1) {
        sub_140d0a190(v90, __noarg);
    }
    v92 = (struct s_144d55bb0_76 *)local_1a8;
    v93 = v92->f0x18_32;
    v92->f0x18_32 = v93 - 1;
    if (v93 == 1) {
        sub_140d0a190(v92, __noarg);
    }
    v94 = *(uint32_u *)local_b0;
    if ((v94 & 0x1e) >= 10) {
        if ((v94 >> 9) & 1) {
            sub_141a1bbd0(local_b0);
        } else {
            sub_145282af0(local_b0);
        }
    }
    v95 = (struct s_144d55bb0_77 *)local_188;
    v96 = v95->f0x18_32;
    v95->f0x18_32 = v96 - 1;
    if (v96 == 1) {
        sub_140d0a190(v95, __noarg);
    }
    v97 = (struct s_144d55bb0_78 *)local_1d0;
    v98 = v97->f0x18_32;
    v97->f0x18_32 = v98 - 1;
    if (v98 == 1) {
        sub_140d0a190(v97, __noarg);
    }
    v99 = (struct s_144d55bb0_79 *)local_190;
    v100 = v99->f0x18_32;
    v99->f0x18_32 = v100 - 1;
    if (v100 == 1) {
        sub_140d0a190(v99, __noarg);
    }
    v101 = (struct s_144d55bb0_80 *)local_1c8;
    v102 = v101->f0x18_32;
    v101->f0x18_32 = v102 - 1;
    if (v102 == 1) {
        sub_140d0a190(v101, __noarg);
    }
    v103 = (struct s_144d55bb0_81 *)local_198;
    v104 = v103->f0x18_32;
    v103->f0x18_32 = v104 - 1;
    if (v104 == 1) {
        sub_140d0a190(v103, __noarg);
    }
    v105 = (struct s_144d55bb0_82 *)local_1a0;
    v106 = v105->f0x18_32;
    v105->f0x18_32 = v106 - 1;
    if (v106 == 1) {
        sub_140d0a190(v105, __noarg);
    }
    v107 = *(uint32_u *)local_90;
    if ((v107 & 0x1e) >= 10) {
        if ((v107 >> 9) & 1) {
            sub_141a1bbd0(local_90);
        } else {
            sub_145282af0(local_90);
        }
    }
    v108 = (struct s_144d55bb0_83 *)local_1c0;
    v109 = v108->f0x18_32;
    v108->f0x18_32 = v109 - 1;
    if (__builtin_expect(!!(v109 == 1), 0)) {
        sub_140d0a190(v108, __noarg);
    }
    return;
}

double sub_144d56520(struct s_144d56520_0 *a1, double a2, double a3)
{
    v256_t v1, v4;
    uint128_t v2, v3;
    uint8_t local_40[64];

    v1 = zext256_64(as_u64(a2));
    v2 = insert128(0, a1->f0x68_64, 64, 64);
    v3 = ((uint128_t)a1->f0x58_64 << 64) | a1->f0x48_64;
    *(v256_u *)local_40 = v_fmul64x4(v_shuffle64x4(v1, v1, 0, 0, 0, 0), concat256_128(insert128(0, a1->f0x60_64, 64, 64), ((uint128_t)a1->f0x50_64 << 64) | a1->f0x40_64));
    v4 = zext256_64(as_u64(a3));
    *(v256_u *)&local_40[32] = v_fmul64x4(v_shuffle64x4(v4, v4, 0, 0, 0, 0), concat256_128(v2, v3));
    return as_f64((uint64_t)sub_1458e3ee0(a1, local_40));
}

uint64_t sub_144d56580(struct s_144d56580_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v8;
    uint128_t v6, v7;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = a1->f0x68_64;
    v2 = a1->f0x58_64;
    v3 = a1->f0x48_64;
    v4 = a1->f0x60_64;
    v5 = a1->f0x50_64;
    *(uint64_u *)local_b8 = a1->f0x40_64;
    *(uint64_u *)&local_b8[8] = v5;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[24] = v4;
    *(uint64_u *)&local_b8[32] = v3;
    *(uint64_u *)&local_b8[40] = v2;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = v1;
    v6 = cos(a2);
    v7 = sin(a2);
    *(uint64_u *)local_78 = v6;
    *(uint64_u *)&local_78[8] = (uint64_t)v7 ^ 0x8000000000000000;
    *(uint128_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[32] = v7;
    *(uint64_u *)&local_78[40] = v6;
    *(uint128_u *)&local_78[48] = 0;
    v8 = sub_1458e3ea0(local_b8, local_78);
    sub_1458e3ee0(a1, local_b8);
    return v8;
}

double sub_144d56670(struct s_144d56670_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_90[64];
    uint8_t local_50[64];

    v1 = a1->f0x68_64;
    v2 = a1->f0x58_64;
    v3 = a1->f0x40_64;
    v4 = a1->f0x48_64;
    v5 = a1->f0x60_64;
    v6 = a1->f0x50_64;
    *(uint64_u *)local_90 = v3;
    *(uint64_u *)&local_90[8] = v6;
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = v5;
    *(uint64_u *)&local_90[32] = v4;
    *(uint64_u *)&local_90[40] = v2;
    *(uint64_u *)&local_90[48] = 0;
    *(uint64_u *)local_50 = v3;
    *(uint64_u *)&local_50[8] = v6;
    *(uint64_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[24] = v5;
    *(uint64_u *)&local_50[32] = v4;
    *(uint64_u *)&local_50[40] = v2;
    *(uint64_u *)&local_50[48] = 0;
    *(uint64_u *)&local_90[56] = v1;
    *(uint64_u *)&local_50[56] = v1;
    sub_144d56710(local_90, local_50);
    return as_f64((uint64_t)sub_1458e3ee0(a1, local_90));
}

void sub_144d56710(struct s_144d56710_0 *a1, struct s_144d56710_1 *a2)
{
    uint128_t v1, v2, v3, v8, v11;
    double v4, v5, v6, v7, v9, v10;

    v1 = *(uint128_u *)&a2->f0x20_64;
    v2 = v_shuffle64x2(v1, v1, 1, 0);
    v3 = v_fmul64x2(v2, *(uint128_u *)a2);
    v4 = as_f64((uint64_t)v_fsub64x2(v_shuffle64x2(v3, v3, 0, 2), v_shuffle64x2(v3, v3, 1, 3)));
    if (__builtin_expect(!!(v4 != 0.0), 1)) {
        v5 = 1.0 / v4;
        v6 = v5 * as_f64((uint64_t)v2);
        a1->f0x0_f64 = v6;
        v7 = v5 * a2->f0x0_f64;
        v8 = insert128(0x3ff0000000000000, as_u64(v5), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000);
        a1->f0x28_f64 = v7;
        v9 = as_f64((uint64_t)v8) * a2->f0x8_f64;
        a1->f0x8_f64 = v9;
        v10 = as_f64((uint64_t)v8) * a2->f0x20_f64;
        a1->f0x20_f64 = v10;
        a1->f0x18_f64 = f64_fma(-v9, a2->f0x38_f64, -(v6 * a2->f0x18_f64));
        v11 = insert128(v8, as_u64(f64_fma(v7, a2->f0x38_f64, v10 * a2->f0x18_f64)), 0, 64);
    } else {
        sub_1458e3eb0(a1);
        a1->f0x18_64 = a2->f0x18_64 ^ 0x8000000000000000;
        v11 = a2->f0x38_64;
    }
    a1->f0x38_64 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
    return;
}

uint64_t sub_144d567d0(struct s_1458e3ee0_0 *a1)
{
    uint64_t v1;
    uint8_t local_50[64];

    v1 = sub_1458e3eb0(local_50);
    sub_1458e3ee0(a1, local_50);
    return v1;
}

void sub_144d56800(struct s_144d56800_0 *a1, void *a2, struct s_144d56800_2 *a3)
{
    struct s_144d56800_33 *v1;
    struct s_144d56800_35 *v2;
    uint32_t v3, v8, v9;
    double v4, v5, v6, v7;
    uint8_t local_59[1];
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a3 == NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 152);
        sub_1417f52e0(local_58, 1009, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_58);
        v2 = *(ptr_u *)&local_58[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a3->f0x40_f64;
        v5 = a3->f0x48_f64;
        v6 = f64_fma(v5, a1->f0x50_f64, v4 * a1->f0x40_f64);
        *(uint32_u *)local_58 = 4;
        *(uint64_u *)&local_58[8] = 0;
        *(double_u *)&local_58[16] = v6;
        v7 = f64_fma(v5, a1->f0x58_f64, v4 * a1->f0x48_f64);
        *(uint32_u *)local_38 = 4;
        *(uint64_u *)&local_38[8] = 0;
        *(double_u *)&local_38[16] = v7;
        sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_59, a2, "flash.geom.Point", 2, local_58);
        v8 = *(uint32_u *)local_38;
        if ((v8 & 0x1e) >= 10) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(local_38);
            } else {
                sub_145282af0(local_38);
            }
        }
        v9 = *(uint32_u *)local_58;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
    }
    return;
}

void sub_144d56920(struct s_1458e3ee0_0 *a1, double a2, double a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4;
    double v5;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    sub_145b19b10(a1, local_d8);
    v1 = cos(a4);
    v2 = sin(a4);
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = (uint64_t)v2 ^ 0x8000000000000000;
    *(uint128_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = v2;
    *(uint64_u *)&local_98[40] = v1;
    *(uint128_u *)&local_98[48] = 0;
    sub_1458e3ea0(local_d8, local_98);
    v3 = (uint128_t)as_u64(a2);
    *(uint128_t *)local_d8 = v_fmul64x2(v_shuffle64x2(v3, v3, 0, 0), *(uint128_u *)local_d8);
    *(double_u *)&local_d8[16] = a2 * *(double_u *)&local_d8[16];
    v4 = (uint128_t)as_u64(a3);
    *(uint128_t *)&local_d8[32] = v_fmul64x2(v_shuffle64x2(v4, v4, 0, 0), *(uint128_u *)&local_d8[32]);
    *(double_u *)&local_d8[48] = a3 * *(double_u *)&local_d8[48];
    v5 = f64_fma(a3, *(double_u *)&local_d8[56], as_f64(a6));
    *(double_u *)&local_d8[24] = f64_fma(a2, *(double_u *)&local_d8[24], as_f64(a5));
    *(double_u *)&local_d8[56] = v5;
    sub_1458e3ee0(a1, local_d8);
    return;
}

uint64_t sub_144d56a50(struct s_144d56a50_0 *a1, struct s_145b19b10_0 *a2)
{
    uint64_t v1;
    struct s_144d56a50_33 *v2;
    struct s_144d56a50_35 *v3;
    uint32_t v4;
    uint8_t local_a0[16];
    uint8_t local_60[64];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145b19b10(a1, local_a0);
        sub_145b19b10(a2, local_60);
        v1 = sub_1458e3ea0(local_a0, local_60);
        sub_1458e3ee0(a1, local_a0);
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + 152);
        sub_1417f52e0(local_a0, 1009, *(uint64_u *)(v2->f0x10_64 + 536));
        v1 = sub_1445df7b0(v2, local_a0);
        v3 = *(ptr_u *)&local_a0[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v1 = sub_140d0a190(v3, __noarg);
        }
    }
    return v1;
}

void sub_144d56af0(struct s_144d56af0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7, v8, v9, v10, v11, v12;
    uint8_t local_c9[1];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x40_64;
    *(uint32_u *)local_c8 = 4;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v1;
    v2 = a1->f0x48_64;
    *(uint32_u *)local_a8 = 4;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = v2;
    v3 = a1->f0x50_64;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = v3;
    v4 = a1->f0x58_64;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = v4;
    v5 = a1->f0x60_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v5;
    v6 = a1->f0x68_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v6;
    sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_c9, a2, "flash.geom.Matrix", 6, local_c8);
    v7 = *(uint32_u *)local_28;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(local_28);
        } else {
            sub_145282af0(local_28);
        }
    }
    v8 = *(uint32_u *)local_48;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v9 = *(uint32_u *)local_68;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v10 = *(uint32_u *)local_88;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v11 = *(uint32_u *)local_a8;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v12 = *(uint32_u *)local_c8;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    return;
}
