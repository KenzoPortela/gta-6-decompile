#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d53c50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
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
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d53c50(uint64_t a1, uint64_t a2, struct s_144d53c50_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d53c50_32 *v2;
    struct s_144d53c50_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (void *)a3->f0x10_64;
    local_40 = a2;
    local_38 = a4;
    local_30 = 0xfff8000000000000;
    local_28 = *(uint128_u *)(v1 + 64);
    sub_144d54790(&local_28, &local_30);
    v2 = (struct s_144d53c50_32 *)local_40;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d53c50_33 *)local_38;
    v4 = local_30;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d53cf0(uint64_t a1, struct s_144d53cf0_1 *a2, struct s_144d53cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d53cf0_32 *v1;
    struct s_144d54670_0 *v2;
    struct s_144d54670_2 *v3;
    uint8_t v4, v5;
    struct s_144d53cf0_33 *v6;
    struct s_144d53cf0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d53cf0_32 *)a6;
    v2 = (struct s_144d54670_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d54670_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d54670(v2, local_18, v3);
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

void sub_144d53d90(uint64_t a1, uint64_t a2, struct s_144d53d90_2 *a3, uint64_t a4)
{
    struct s_144d545b0_0 *v1;
    struct s_144d53d90_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d545b0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d545b0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d53d90_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d53e10(uint64_t a1, struct s_144d53e10_1 *a2, struct s_144d53e10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t local_18;

    if (a2->f0xb8_8 == 0) {
        v1 = (void *)a3->f0x10_64;
        local_18 = *(uint128_u *)(*(uint64_u *)(a6 + 16) + 64);
        sub_144d545a0(v1, &local_18);
    }
    return;
}

int32_t sub_144d53e50(uint64_t a1, struct s_144d53e50_1 *a2, struct s_144d53e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d54520_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d53e50_33 *v4;
    struct s_144d53e50_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d54520_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d54520(v1, &local_20, *(uint64_u *)(a6 + 16));
        v4 = (struct s_144d53e50_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d53e50_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

void sub_144d53ee0(uint64_t a1, struct s_144d53ee0_1 *a2, struct s_144d53ee0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d53ee0_32 *v1;

    v1 = (struct s_144d53ee0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d544c0(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d53f00(uint64_t a1, struct s_144d53f00_1 *a2, struct s_144d53f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d53f00_32 *v1;

    v1 = (struct s_144d53f00_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d544b0(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d53f30(uint64_t a1, struct s_144d53f30_1 *a2, struct s_144d53f30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d53f30_32 *v1;

    v1 = (struct s_144d53f30_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d544a0(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d53f60(uint64_t a1, struct s_144d53f60_1 *a2, struct s_144d53f60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d53f60_32 *v1;
    struct s_144d54380_0 *v2;
    struct s_144d54380_2 *v3;
    uint8_t v4, v5;
    struct s_144d53f60_33 *v6;
    struct s_144d53f60_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d53f60_32 *)a6;
    v2 = (struct s_144d54380_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d54380_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d54380(v2, local_18, v3);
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

uint64_t sub_144d54000(uint64_t a1, struct s_144d54000_1 *a2, struct s_144d54000_2 *a3, uint64_t a4)
{
    struct s_144d54070_0 *v1;
    struct s_144d54000_33 *v2;
    struct s_144d54000_34 *v3;
    struct s_144d54000_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d54070_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d54070(v1, &local_10);
    v3 = (struct s_144d54000_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d54000_34 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d54000_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d54070(struct s_144d54070_0 *a1, uint64_t a2)
{
    struct s_144d54070_32 *v1;
    struct s_144d54070_35 *v2;
    uint64_t v3, v14;
    struct s_144d54070_33 *v4, *v15;
    struct s_144d54070_36 *v5;
    void *v6, *v10;
    uint32_t v7, v11, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v33, v34, v36;
    struct s_144d54070_37 *v8;
    struct s_141a324b0_0 *v9;
    struct s_144d54070_38 *v12;
    struct s_144d54070_39 *v13;
    struct s_144d54070_40 *v16;
    struct s_144d54070_41 *v17;
    struct s_144d54070_42 *v18;
    struct s_144d54070_43 *v19;
    struct s_144d54070_44 *v20;
    struct s_144d54070_45 *v30;
    struct s_144d54070_46 *v32;
    struct s_144d54070_47 *v35;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint64_t local_98;
    uint8_t local_90[24];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d54070_32 *)a1->f0x28_64;
    local_d8 = a2;
    v2 = (struct s_144d54070_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536), "(x=", 3, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = a1->f0x40_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_90 = 4;
    *(uint64_u *)&local_90[8] = 0;
    *(uint64_u *)&local_90[16] = v3;
    sub_1445fcc20(*(uint64_u *)(v4->f0x10_64 + 536), &local_70, local_90);
    v5 = (struct s_144d54070_36 *)local_70;
    local_c0 = (uint64_t)v2;
    v6 = (void *)v5->f0x0_64;
    v7 = v5->f0x20_32;
    local_c8 = (uint64_t)v5;
    sub_141a324b0(v2, &local_68, v6, v7);
    v8 = (struct s_144d54070_37 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), ", ", 2, 0);
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (struct s_141a324b0_0 *)local_68;
    v10 = (void *)v8->f0x0_64;
    v11 = v8->f0x20_32;
    local_d0 = (uint64_t)v9;
    sub_141a324b0(v9, &local_60, v10, v11);
    v12 = (struct s_144d54070_38 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "y=", 2, 0);
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = (struct s_144d54070_39 *)local_60;
    sub_141a324b0(v13, &local_58, v12->f0x0_64, v12->f0x20_32);
    v14 = a1->f0x48_64;
    v15 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_b8 = 4;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = v14;
    sub_1445fcc20(*(uint64_u *)(v15->f0x10_64 + 536), &local_98, local_b8);
    v16 = (struct s_144d54070_40 *)local_58;
    v17 = (struct s_144d54070_41 *)local_98;
    sub_141a324b0(v16, &local_50, v17->f0x0_64, v17->f0x20_32);
    v18 = (struct s_144d54070_42 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), &g_146789e80, 1, 0);
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = (struct s_144d54070_43 *)local_50;
    sub_141a324b0(v19, &local_48, v18->f0x0_64, v18->f0x20_32);
    v20 = (struct s_144d54070_44 *)local_48;
    sub_1445c1b20(local_d8, v20->f0x0_64, v20->f0x20_32);
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v20, __noarg);
    }
    v22 = v18->f0x18_32;
    v18->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v18, __noarg);
    }
    v23 = v19->f0x18_32;
    v19->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v19, __noarg);
    }
    v24 = v17->f0x18_32;
    v17->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v17, __noarg);
    }
    v25 = *(uint32_u *)local_b8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(local_b8);
        } else {
            sub_145282af0(local_b8);
        }
    }
    v26 = v16->f0x18_32;
    v16->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_140d0a190(v16, __noarg);
    }
    v27 = v12->f0x18_32;
    v12->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v12, __noarg);
    }
    v28 = v13->f0x18_32;
    v13->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v13, __noarg);
    }
    v29 = v8->f0x18_32;
    v8->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    v30 = (struct s_144d54070_45 *)local_d0;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_140d0a190(v30, __noarg);
    }
    v32 = (struct s_144d54070_46 *)local_c8;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_140d0a190(v32, __noarg);
    }
    v34 = *(uint32_u *)local_90;
    if ((v34 & 0x1e) >= 10) {
        if ((v34 >> 9) & 1) {
            sub_141a1bbd0(local_90);
        } else {
            sub_145282af0(local_90);
        }
    }
    v35 = (struct s_144d54070_47 *)local_c0;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_140d0a190(v35, __noarg);
    }
    return;
}

void sub_144d54380(struct s_144d54380_0 *a1, void *a2, struct s_144d54380_2 *a3)
{
    struct s_144d54380_33 *v1;
    struct s_144d54380_35 *v2;
    uint32_t v3, v6, v7;
    double v4, v5;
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
        v4 = a1->f0x40_f64 - a3->f0x40_f64;
        *(uint32_u *)local_58 = 4;
        *(uint64_u *)&local_58[8] = 0;
        *(double_u *)&local_58[16] = v4;
        v5 = a1->f0x48_f64 - a3->f0x48_f64;
        *(uint32_u *)local_38 = 4;
        *(uint64_u *)&local_38[8] = 0;
        *(double_u *)&local_38[16] = v5;
        sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_59, a2, "flash.geom.Point", 2, local_58);
        v6 = *(uint32_u *)local_38;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_38);
            } else {
                sub_145282af0(local_38);
            }
        }
        v7 = *(uint32_u *)local_58;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
    }
    return;
}

void sub_144d544a0(struct s_144d544a0_0 *a1, double a2, double a3)
{
    a1->f0x40_64 = as_u64(a2);
    a1->f0x48_64 = as_u64(a3);
    return;
}

uint128_t sub_144d544b0(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = a1 + 64;
    v2 = v_fadd64x2(v_shuffle64x2(a2, a3, 0, 2), *(uint128_u *)v1);
    *(uint128_u *)v1 = v2;
    return v2;
}

void *sub_144d544c0(struct s_144d544c0_0 *a1, double a2)
{
    void *v1;
    uint128_t v2, v6, v7, v8;
    bool v3, v5;
    double v4;

    v1 = (void *)a1 + 64;
    v2 = *(uint128_u *)v1;
    v3 = f64_unordered(as_f64((uint64_t)v2), 0.0);
    if (__builtin_expect(!!(!f64_lessgreater(as_f64((uint64_t)v2), 0.0) && !v3), 1)) {
        v4 = a1->f0x48_f64;
        v5 = f64_unordered(v4, 0.0);
        if (__builtin_expect(!!(!f64_lessgreater(v4, 0.0) && !v5), 0)) {
            *(uint128_u *)v1 = 0;
            return v1;
        }
    }
    v6 = (uint128_t)as_u64(a2);
    v7 = v_fmul64x2(v2, v2);
    v8 = (uint128_t)as_u64(1.0 / f64_sqrt(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v7, v7, 0, 2), v_shuffle64x2(v7, v7, 1, 3)))));
    *(uint128_u *)v1 = v_fmul64x2(v_fmul64x2(v2, v_shuffle64x2(v6, v6, 0, 0)), v_shuffle64x2(v8, v8, 0, 0));
    return v1;
}

void sub_144d54520(struct s_144d54520_0 *a1, void *a2, struct s_144d54520_2 *a3)
{
    struct s_144d54520_33 *v1;
    struct s_144d54520_35 *v2;
    uint32_t v3;
    double v4, v5;
    bool v6;
    uint8_t v7;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 152);
        sub_1417f52e0(local_20, 1009, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_20);
        v2 = *(ptr_u *)&local_20[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a1->f0x40_f64;
        v5 = a3->f0x40_f64;
        v6 = f64_unordered(v4, v5);
        if (__builtin_expect(!!(f64_lessgreater(v4, v5) || v6), 0)) {
            v7 = 0;
        } else {
            v7 = a3->f0x48_f64 == a1->f0x48_f64;
        }
        *(uint8_t *)a2 = v7;
    }
    return;
}

void sub_144d545a0(void *a1, void *a2)
{
    *(uint128_u *)(a1 + 64) = *(uint128_t *)a2;
    return;
}

void sub_144d545b0(struct s_144d545b0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_49[1];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x40_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v1;
    v2 = a1->f0x48_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v2;
    sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_49, a2, "flash.geom.Point", 2, local_48);
    v3 = *(uint32_u *)local_28;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_28);
        } else {
            sub_145282af0(local_28);
        }
    }
    v4 = *(uint32_u *)local_48;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    return;
}

void sub_144d54670(struct s_144d54670_0 *a1, void *a2, struct s_144d54670_2 *a3)
{
    struct s_144d54670_33 *v1;
    struct s_144d54670_35 *v2;
    uint32_t v3, v6, v7;
    double v4, v5;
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
        v4 = a3->f0x40_f64 + a1->f0x40_f64;
        *(uint32_u *)local_58 = 4;
        *(uint64_u *)&local_58[8] = 0;
        *(double_u *)&local_58[16] = v4;
        v5 = a3->f0x48_f64 + a1->f0x48_f64;
        *(uint32_u *)local_38 = 4;
        *(uint64_u *)&local_38[8] = 0;
        *(double_u *)&local_38[16] = v5;
        sub_14191d720(*(uint64_u *)(a1->f0x28_64 + 152), local_59, a2, "flash.geom.Point", 2, local_58);
        v6 = *(uint32_u *)local_38;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(local_38);
            } else {
                sub_145282af0(local_38);
            }
        }
        v7 = *(uint32_u *)local_58;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(local_58);
            } else {
                sub_145282af0(local_58);
            }
        }
    }
    return;
}

void sub_144d54790(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul64x2(v1, v1);
    *(double_u *)a2 = f64_sqrt(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v2, v2, 0, 2), v_shuffle64x2(v2, v2, 1, 3))));
    return;
}
