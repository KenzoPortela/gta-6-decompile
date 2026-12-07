#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d56cb0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/network/network_1415141f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141618430.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/script/script_1418ab8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ab980.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f10.h"
#include "americas/src/sub_story/game/control/indexInRun.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4a150.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"

void *sub_144d56cb0(void *a1, struct s_144d56cb0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146747e90 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_54(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146747e90 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146747e90 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d56d50(uint64_t a1, uint64_t a2, struct s_144d56d50_2 *a3, uint64_t a4)
{
    struct s_144d593a0_0 *v1;
    struct s_144d56d50_32 *v2;
    struct s_144d56d50_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d593a0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d593a0(v1, &local_20);
    v2 = (struct s_144d56d50_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d56d50_33 *)local_28;
    v4 = local_20;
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

void sub_144d56de0(uint64_t a1, uint64_t a2, struct s_144d56de0_2 *a3, uint64_t a4)
{
    struct s_144d59240_0 *v1;
    struct s_144d56de0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d59240_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d59240(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1456bf830(&local_10);
        return;
    }
    v2 = (struct s_144d56de0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1456bf830(local_28);
    sub_1456bf830(&local_10);
    return;
}

void sub_144d56e60(uint64_t a1, struct s_144d56e60_1 *a2, struct s_144d56e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56e60_32 *v1;

    v1 = (struct s_144d56e60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d59180(((struct s_144d59180_0 *)(a3->f0x10_64)), ((struct s_143b5f680_0 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d56e80(uint64_t a1, uint64_t a2, struct s_144d56e80_2 *a3, uint64_t a4)
{
    struct s_144d58f00_0 *v1;
    struct s_144d56e80_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d58f00_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d58f00(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d56e80_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d56f00(uint64_t a1, struct s_144d56f00_1 *a2, struct s_144d56f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56f00_32 *v1;

    v1 = (struct s_144d56f00_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d58bb0(((struct s_144d58bb0_0 *)(a3->f0x10_64)), ((struct s_144d58bb0_1 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d56f20(uint64_t a1, struct s_144d56f20_1 *a2, struct s_144d56f20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56f20_32 *v1;

    v1 = (struct s_144d56f20_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d58ad0(((struct s_144d58ad0_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d56f40(uint64_t a1, struct s_144d56f40_1 *a2, struct s_144d56f40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56f40_32 *v1;

    v1 = (struct s_144d56f40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d587c0(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, ((struct s_14005bce0_47 *)(v1->f0x30_64)), ((struct s_143b5f680_0 *)(v1->f0x50_64))); return;
    }
    return;
}

void sub_144d56f70(uint64_t a1, struct s_144d56f70_1 *a2, struct s_144d56f70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56f70_32 *v1;

    v1 = (struct s_144d56f70_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d586f0(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

void sub_144d56fa0(uint64_t a1, struct s_144d56fa0_1 *a2, struct s_144d56fa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d56fa0_32 *v1;

    v1 = (struct s_144d56fa0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d58520(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

void sub_144d56fd0(uint64_t a1, uint64_t a2, struct s_144d56fd0_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d56fd0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (void *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d4b530(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d56fd0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d57050(uint64_t a1, struct s_144d57050_1 *a2, struct s_144d57050_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57050_32 *v1;
    struct s_144d57050_33 *v2;
    struct s_144d57050_34 *v3;
    uint32_t v4, v9;
    uint8_t v5;
    uint64_t v6;
    void *v7, *v8;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = (struct s_144d57050_32 *)a6;
    v2 = (struct s_144d57050_33 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    v3 = (struct s_144d57050_34 *)v1->f0x10_64;
    v4 = v1->f0x0_32 & 0x1f;
    v5 = v4 == 12;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    if (!(((v3 == NULL) & v5) != 1)) {
        v8 = *(ptr_u *)(a2->f0x10_64 + 536);
        v7 = ((char *)(v8)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v8)) + 128));
    } else {
        v7 = ((char *)((void *)v3)) + 24;
    }
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    *(ptr_u *)&local_30[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d19f10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))));
        v6 = __clobbered_rdx;
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, v6);
    }
    if (a2->f0xb8_8 == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(&local_20);
    }
    sub_1445dbb40(local_30);
    return;
}

void sub_144d57130(uint64_t a1, struct s_144d57130_1 *a2, struct s_144d57130_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57130_32 *v1;
    struct s_144d58400_0 *v2;
    struct s_144d58400_2 *v3;
    uint8_t v4, v5;
    struct s_144d57130_33 *v6;
    struct s_144d57130_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d57130_32 *)a6;
    v2 = (struct s_144d58400_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d58400_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d58400(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

uint64_t sub_144d571d0(uint64_t a1, uint64_t a2, struct s_144d571d0_2 *a3)
{
    return sub_144d58370(((struct s_144d58370_0 *)(a3->f0x10_64)));
}

void sub_144d571e0(uint64_t a1, struct s_144d571e0_1 *a2, struct s_144d571e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d571e0_32 *v1;
    struct s_144d4d1b0_0 *v2;
    void *v3, *v4;
    uint64_t v5;
    uint8_t v6, v7;
    struct s_144d571e0_33 *v8;
    struct s_144d571e0_34 *v9;
    struct s_140ea9f40_0 *v10;
    uint8_t local_40[24];
    uint8_t local_28[32];

    v1 = (struct s_144d571e0_32 *)a6;
    v2 = (struct s_144d4d1b0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a4;
    *(uint64_u *)local_28 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_28[8] = v3;
    v4 = (void *)v1->f0x30_64;
    *(ptr_u *)&local_28[16] = v4;
    v5 = v1->f0x50_64;
    *(uint64_u *)&local_28[24] = v5;
    v6 = a2->f0xb8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_144d4d1b0(v2, local_28, v3, v4, v5);
        v8 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_40[8]));
        v7 = v8->f0xb8_8;
    }
    if ((v7 & 1) != 0) {
        sub_1445dbb40(local_28);
        return;
    }
    v9 = ((struct class_14663e700 *)(*(ptr_u *)local_28));
    v10 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_40[16]));
    *(ptr_u *)local_40 = v9;
    if (v9 != NULL) {
        v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v10, v9);
    sub_1445dbb40(local_40);
    sub_1445dbb40(local_28);
    return;
}

void sub_144d57290(uint64_t a1, struct s_144d57290_1 *a2, struct s_144d57290_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57290_32 *v1;

    v1 = (struct s_144d57290_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d58250(((struct s_144d58250_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64)), v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d572c0(uint64_t a1, uint64_t a2, struct s_144d572c0_2 *a3, uint64_t a4)
{
    struct s_144d57d10_0 *v1;
    struct s_144d572c0_32 *v2;
    struct s_144d572c0_33 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d57d10_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d57d10(v1, &local_18);
    v2 = (struct s_144d572c0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d572c0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d57330(uint64_t a1, struct s_144d57330_1 *a2, struct s_144d57330_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57330_32 *v1;

    v1 = (struct s_144d57330_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d4b970(((struct s_144d4b970_0 *)(a3->f0x10_64)), ((struct s_144d4b970_1 *)(v1->f0x10_64)), ((struct s_14005bce0_47 *)(v1->f0x30_64)), ((struct s_14005bce0_47 *)(v1->f0x50_64))); return;
    }
    return;
}

void sub_144d57360(uint64_t a1, struct s_144d57360_1 *a2, struct s_144d57360_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57360_32 *v1;

    v1 = (struct s_144d57360_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d57c30(((struct s_144d57c30_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d57380(uint64_t a1, struct s_144d57380_1 *a2, struct s_144d57380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57380_32 *v1;

    v1 = (struct s_144d57380_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d57920(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, ((struct s_14005bce0_47 *)(v1->f0x30_64)), ((struct s_143b5f680_0 *)(v1->f0x50_64))); return;
    }
    return;
}

void sub_144d573b0(uint64_t a1, struct s_144d573b0_1 *a2, struct s_144d573b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d573b0_32 *v1;

    v1 = (struct s_144d573b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d57850(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

void sub_144d573e0(uint64_t a1, struct s_144d573e0_1 *a2, struct s_144d573e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d573e0_32 *v1;

    v1 = (struct s_144d573e0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d57770(((struct s_140096f50_38 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

uint64_t sub_144d57410(uint64_t a1, struct s_144d57410_1 *a2, struct s_144d57410_2 *a3, struct s_144d57410_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57410_36 *v1;
    struct s_144d57410_32 *v2;
    void *v3, *v4;
    struct s_144d57410_34 *v5;
    struct s_144d57410_1 *v6;
    uint32_t v7, v8, v9;

    v1 = (struct s_144d57410_36 *)a6;
    v2 = (struct s_144d57410_32 *)v1->f0x30_64;
    if (((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d57410_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 != 0) {
        v6 = a2;
    } else {
        v3 = (void *)sub_144d19f10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v5->f0x28_64 + 152))));
        v6 = (struct s_144d57410_1 *)__clobbered_rdx;
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        v3 = (void *)sub_140d0a190(v2, ((uint64_t)(v6)));
    }
    if (a2->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v8 = a4->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    v9 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v9;
    a4->f0x10_8 = 0;
    return v9;
}

void sub_144d574d0(uint64_t a1, struct s_144d574d0_1 *a2, struct s_144d574d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d574d0_32 *v1;
    struct s_144d4b2d0_0 *v2;
    struct s_144d4b2d0_2 *v3;
    uint8_t v4, v5;
    struct s_144d574d0_33 *v6;
    struct s_144d574d0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d574d0_32 *)a6;
    v2 = (struct s_144d4b2d0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d4b2d0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d4b2d0(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

void sub_144d57570(uint64_t a1, struct s_144d57570_1 *a2, struct s_144d57570_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d57570_32 *v1;

    v1 = (struct s_144d57570_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d4acf0(((struct s_144d4acf0_0 *)(a3->f0x10_64)), ((struct s_144d4a3b0_2 *)(v1->f0x10_64)), ((struct s_144d4acf0_2 *)(v1->f0x30_64))); return;
    }
    return;
}

void sub_144d575a0(uint64_t a1, uint64_t a2, struct s_144d575a0_2 *a3)
{
    sub_144d575b0(((struct s_144d575b0_0 *)(a3->f0x10_64))); return;
}

void sub_144d575b0(struct s_144d575b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t v13, v14, v15, v17, v18;
    void *v16;
    uint8_t local_c8[48];

    v1 = a1->f0x48_64;
    v2 = a1->f0x50_64;
    v3 = a1->f0x58_64;
    v4 = a1->f0x60_64;
    v5 = a1->f0x70_64;
    v6 = a1->f0x78_64;
    v7 = a1->f0x80_64;
    v8 = a1->f0x88_64;
    v9 = a1->f0x98_64;
    v10 = a1->f0xa0_64;
    v11 = a1->f0xa8_64;
    v12 = a1->f0xb0_64;
    v13 = *(uint128_u *)(((char *)((void *)a1)) + 64);
    v14 = a1->f0x68_64;
    v15 = a1->f0x90_64;
    a1->f0x48_64 = v4;
    a1->f0x50_64 = v7;
    a1->f0x58_64 = v10;
    a1->f0x60_64 = v1;
    a1->f0x70_64 = v8;
    a1->f0x78_64 = v11;
    a1->f0x80_64 = v2;
    a1->f0x88_64 = v5;
    a1->f0x98_64 = v12;
    a1->f0xa0_64 = v3;
    a1->f0xa8_64 = v6;
    a1->f0xb0_64 = v9;
    v16 = (void *)a1->f0xc0_64;
    if (v16 != NULL) {
        v17 = v_shuffle64x2(v15, (uint128_t)v12, 0, 2);
        v18 = v_fconvert64to32x4(concat256_128(v_shuffle64x2((uint128_t)v8, (uint128_t)v11, 0, 2), v_shuffle64x2((uint128_t)v1, v14, 0, 2)));
        *(uint128_t *)&local_c8[16] = v18;
        *(uint128_t *)local_c8 = v_fconvert64to32x4(v_shuffle64x4(v_shuffle64x4(zext256_128(v_shuffle64x2(v13, (uint128_t)v4, 0, 2)), v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 0, 1, 6, 3), v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), 0, 1, 2, 7));
        *(uint128_t *)&local_c8[32] = v_fconvert64to32x4(concat256_128(v17, v_shuffle64x2((uint128_t)v2, (uint128_t)v5, 0, 2)));
        VCALL(v16, 6)(v16, local_c8, v18, v17);
    }
    return;
}

uint64_t sub_144d57770(struct s_144d57770_0 *a1, double a2, double a3, double a4)
{
    void *v1, *v3, *v5, *v8;
    v256_t v2, v4, v6, v7;
    uint64_t v9;
    uint128_t v10;
    uint8_t local_108[128];
    uint8_t local_88[128];

    v1 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_88[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_88 = 0x3ff0000000000000;
    *(uint64_u *)&local_88[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_88[80] = 0x3ff0000000000000;
    *(uint64_u *)&local_88[120] = 0x3ff0000000000000;
    *(double_u *)&local_88[24] = a2;
    *(double_u *)&local_88[56] = a3;
    *(double_u *)&local_88[88] = a4;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 96;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 128;
    v6 = *(v256_u *)v5;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)&local_108[96] = v7;
    *(v256_u *)&local_108[64] = v6;
    *(v256_u *)&local_108[32] = v4;
    *(v256_u *)local_108 = v2;
    sub_144d4ef70(((struct s_144d4d760_0 *)(v1)), ((struct s_144d4d760_0 *)(local_108)), ((struct s_144d4d760_0 *)(local_88)));
    v8 = (void *)a1->f0xc0_64;
    if (v8 == NULL) {
        v9 = 0x3ff0000000000000;
    } else {
        v10 = v_fconvert64to32x4(*(v256_u *)v1);
        *(uint128_t *)&local_108[16] = v_fconvert64to32x4(*(v256_u *)v3);
        *(uint128_t *)local_108 = v10;
        *(uint128_t *)&local_108[32] = v_fconvert64to32x4(*(v256_u *)v5);
        v9 = VCALL(v8, 6)(v8, local_108, local_88, trunc128_256(v7));
    }
    return v9;
}

uint64_t sub_144d57850(struct s_144d57850_0 *a1, double a2, double a3, double a4)
{
    void *v1, *v3, *v5, *v8;
    v256_t v2, v4, v6, v7;
    uint64_t v9;
    uint128_t v10;
    uint8_t local_108[128];
    uint8_t local_88[128];

    v1 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_88[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[120] = 0x3ff0000000000000;
    *(double_u *)local_88 = a2;
    *(double_u *)&local_88[40] = a3;
    *(double_u *)&local_88[80] = a4;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 96;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 128;
    v6 = *(v256_u *)v5;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)&local_108[96] = v7;
    *(v256_u *)&local_108[64] = v6;
    *(v256_u *)&local_108[32] = v4;
    *(v256_u *)local_108 = v2;
    sub_144d4ef70(((struct s_144d4d760_0 *)(v1)), ((struct s_144d4d760_0 *)(local_108)), ((struct s_144d4d760_0 *)(local_88)));
    v8 = (void *)a1->f0xc0_64;
    if (v8 == NULL) {
        v9 = 0x3ff0000000000000;
    } else {
        v10 = v_fconvert64to32x4(*(v256_u *)v1);
        *(uint128_t *)&local_108[16] = v_fconvert64to32x4(*(v256_u *)v3);
        *(uint128_t *)local_108 = v10;
        *(uint128_t *)&local_108[32] = v_fconvert64to32x4(*(v256_u *)v5);
        v9 = VCALL(v8, 6)(v8, local_108, local_88, trunc128_256(v7));
    }
    return v9;
}

void sub_144d57920(struct s_144d57920_0 *a1, double a2, struct s_144d57920_2 *a3, struct s_144d57920_3 *a4)
{
    uint128_t v1, v2, v8, v10, v17, v19, v21, v29;
    uint64_t v3, v4, v5;
    void *v6, *v23, *v25, *v28;
    float v7;
    double v9, v11, v12, v13, v14, v15, v16, v18, v20;
    v256_t v22, v24, v26, v27;
    uint8_t local_328[128];
    uint8_t local_2a8[128];
    uint8_t local_228[128];
    uint8_t local_1a8[128];
    uint8_t local_128[128];

    if (a3 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = *(uint128_u *)(((char *)((void *)a3)) + 64);
        v2 = a3->f0x50_64;
    }
    if (a4 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v3 = a4->f0x40_64;
        v4 = a4->f0x48_64;
        v5 = a4->f0x50_64;
    }
    v6 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_128 = 0x3ff0000000000000;
    *(uint64_u *)&local_128[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[80] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[120] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[24] = v3;
    *(uint64_u *)&local_128[56] = v4;
    *(uint64_u *)&local_128[88] = v5;
    *(v256_u *)&local_1a8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[88] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[120] = 0x3ff0000000000000;
    v7 = (float)(a2 * 0.017453292519943295);
    v8 = cosf(v7);
    v9 = (double)as_f32((uint32_t)v8);
    v10 = insert128(v8, as_u64(v9), 0, 64);
    v11 = (double)as_f32((uint32_t)as_u128(sinf(v7)));
    v12 = as_f64((uint64_t)v_shuffle64x2(v1, v1, 1, 2));
    v13 = as_f64((uint64_t)v1) * v11;
    v14 = v12 * v11;
    v15 = as_f64((uint64_t)v2) * v11;
    v16 = 1.0 - v9;
    v17 = insert128(0x3ff0000000000000, as_u64(v16), 0, 64);
    v18 = as_f64((uint64_t)v2) * v12 * v16;
    *(double_u *)local_1a8 = f64_fma(v16, as_f64((uint64_t)v1) * as_f64((uint64_t)v1), v9);
    v19 = v_fmul64x2(v1, v_shuffle64x2(v1, v17, 2, 1));
    v20 = as_f64((uint64_t)v2) * as_f64((uint64_t)v19);
    v21 = v_fmul64x2(v_shuffle64x2(v1, v17, 1, 2), v19);
    *(double_u *)&local_1a8[8] = as_f64((uint64_t)v21) - v15;
    *(double_u *)&local_1a8[16] = v20 + v14;
    *(uint128_u *)&local_1a8[32] = v_fadd64x2(v21, v_shuffle64x2(insert128(v2, as_u64(v15), 0, 64), v10, 0, 2));
    *(double_u *)&local_1a8[48] = v18 - v13;
    *(double_u *)&local_1a8[64] = v20 - v14;
    *(double_u *)&local_1a8[72] = v18 + v13;
    *(double_u *)&local_1a8[80] = f64_fma(v16, as_f64((uint64_t)v2) * as_f64((uint64_t)v2), v9);
    sub_144d4ef70(((struct s_144d4d760_0 *)(local_328)), ((struct s_144d4d760_0 *)(local_1a8)), ((struct s_144d4d760_0 *)(local_128)));
    *(v256_u *)&local_228[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_228 = 0x3ff0000000000000;
    *(uint64_u *)&local_228[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[80] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[120] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[24] = v3 ^ 0x8000000000000000;
    *(uint64_u *)&local_228[56] = v4 ^ 0x8000000000000000;
    *(uint64_u *)&local_228[88] = v5 ^ 0x8000000000000000;
    sub_144d4ef70(((struct s_144d4d760_0 *)(local_2a8)), ((struct s_144d4d760_0 *)(local_228)), ((struct s_144d4d760_0 *)(local_328)));
    v22 = *(v256_u *)v6;
    v23 = ((char *)((void *)a1)) + 96;
    v24 = *(v256_u *)v23;
    v25 = ((char *)((void *)a1)) + 128;
    v26 = *(v256_u *)v25;
    v27 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)&local_328[96] = v27;
    *(v256_u *)&local_328[64] = v26;
    *(v256_u *)&local_328[32] = v24;
    *(v256_u *)local_328 = v22;
    sub_144d4ef70(((struct s_144d4d760_0 *)(v6)), ((struct s_144d4d760_0 *)(local_328)), ((struct s_144d4d760_0 *)(local_2a8)));
    v28 = (void *)a1->f0xc0_64;
    if (v28 != NULL) {
        v29 = v_fconvert64to32x4(*(v256_u *)v6);
        *(uint128_t *)&local_328[16] = v_fconvert64to32x4(*(v256_u *)v23);
        *(uint128_t *)local_328 = v29;
        *(uint128_t *)&local_328[32] = v_fconvert64to32x4(*(v256_u *)v25);
        VCALL(v28, 6)(v28, local_328, local_2a8, trunc128_256(v27));
    }
    return;
}

void sub_144d57c30(struct s_144d57c30_0 *a1, void *a2)
{
    struct s_144d57c30_33 *v1;
    struct s_144d57c30_35 *v2;
    uint32_t v3;
    void *v4, *v6, *v8, *v11, *v12;
    v256_t v5, v7, v9, v10;
    uint128_t v13;
    uint8_t local_98[128];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_98)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_98);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 64;
        v5 = *(v256_u *)v4;
        v6 = ((char *)((void *)a1)) + 96;
        v7 = *(v256_u *)v6;
        v8 = ((char *)((void *)a1)) + 128;
        v9 = *(v256_u *)v8;
        v10 = *(v256_u *)(((char *)((void *)a1)) + 160);
        v11 = ((char *)(a2)) + 64;
        *(v256_u *)&local_98[96] = v10;
        *(v256_u *)&local_98[64] = v9;
        *(v256_u *)&local_98[32] = v7;
        *(v256_u *)local_98 = v5;
        sub_144d4ef70(((struct s_144d4d760_0 *)(v4)), ((struct s_144d4d760_0 *)(local_98)), ((struct s_144d4d760_0 *)(v11)));
        v12 = (void *)a1->f0xc0_64;
        if (v12 != NULL) {
            v13 = v_fconvert64to32x4(*(v256_u *)v4);
            *(uint128_t *)&local_98[16] = v_fconvert64to32x4(*(v256_u *)v6);
            *(uint128_t *)local_98 = v13;
            *(uint128_t *)&local_98[32] = v_fconvert64to32x4(*(v256_u *)v8);
            VCALL(v12, 6)(v12, local_98, v11, trunc128_256(v10));
        }
    }
    return;
}

void sub_144d57d10(struct s_144d57d10_0 *a1, void *a2)
{
    double v1, v13, v15, v23, v27, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v52, v53, v54, v55, v59, v68, v69, v70, v71;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v24,
        v26, v28, v29, v30, v31, v39, v56, v57, v64, v65, v66, v67, v72, v73, v79;
    void *v25, *v78, *v80;
    bool v32;
    v256_t v51, v58, v60, v61, v62, v63, v74, v75, v76, v77;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = a1->f0xa8_f64;
    v2 = *(uint128_u *)&a1->f0x98_64;
    v3 = a1->f0x90_64;
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    v5 = *(uint128_u *)&a1->f0x80_64;
    v6 = a1->f0xb0_64;
    v7 = v_shuffle64x2(v6, v6, 0, 0);
    v8 = a1->f0xb8_64;
    v9 = v_shuffle64x2(v8, v8, 0, 0);
    v10 = a1->f0x68_64;
    v11 = *(uint128_u *)&a1->f0x60_64;
    v12 = a1->f0x78_64;
    v13 = a1->f0x88_f64;
    v14 = v_shuffle64x2(v5, v5, 1, 2);
    *(uint128_t *)local_178 = v4;
    *(uint128_t *)local_188 = v11;
    local_f8 = v5;
    local_190 = as_u64(v13);
    local_108 = v14;
    v15 = f64_fma(as_f64((uint64_t)v9), as_f64((uint64_t)v4), -(as_f64((uint64_t)v7) * as_f64((uint64_t)v2)));
    v16 = v_fmuladd64x2(v7, v14, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v2, (uint128_t)as_u64(v1), 2, 1), v4)));
    v17 = v_fmuladd64x2(v9, v14, v_fneg64x2(v_fmul64x2(v2, v_shuffle64x2((uint128_t)as_u64(v1), v2, 0, 2))));
    v18 = a1->f0x60_64;
    v19 = a1->f0x70_64;
    v20 = v_shuffle64x2(v11, v11, 1, 2);
    v21 = *(uint128_u *)&a1->f0x70_64;
    v22 = v_fmuladd64x2(v16, v_shuffle64x2(v12, v12, 0, 0), v_fneg64x2(v_fmuladd64x2(v17, v_shuffle64x2(v19, v19, 0, 0), v_fneg64x2(v_fmul64x2(v_shuffle64x2((uint128_t)as_u64(v15), (uint128_t)as_u64(v15), 0, 0), v20)))));
    v23 = a1->f0xa0_f64;
    v24 = v_shuffle64x2(v21, v21, 1, 2);
    local_e8 = v22;
    v25 = ((char *)((void *)a1)) + 64;
    v26 = *(uint128_u *)v25;
    v27 = f64_fma(v1, as_f64((uint64_t)v5), -(v23 * v13));
    v28 = v_fmuladd64x2(v24, v_shuffle64x2((uint128_t)as_u64(v27), (uint128_t)as_u64(v27), 0, 0), v_fmuladd64x2(v_shuffle64x2(v17, v16, 0, 2), v_shuffle64x2(v18, v18, 0, 0), v_fneg64x2(v_fmul64x2(v_shuffle64x2(v17, v16, 1, 3), v_shuffle64x2(v10, v10, 0, 0)))));
    v29 = *(uint128_u *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)local_128 = v28;
    v30 = v_fmuladd64x2(v22, v26, v_fmul64x2(v28, v29));
    v31 = v_fsub64x2(v_shuffle64x2(v30, v30, 0, 2), v_shuffle64x2(v30, v30, 1, 3));
    v32 = f64_unordered(as_f64((uint64_t)v31), 0.0);
    *(uint128_t *)local_118 = v31;
    if (__builtin_expect(!!(f64_lessgreater(as_f64((uint64_t)v31), 0.0) || v32), 0)) {
        v33 = as_f64((uint64_t)*(uint128_t *)local_188);
        local_130 = as_u64(f64_fma(v1, v33, -(v23 * as_f64((uint64_t)v20))));
        local_138 = as_u64(f64_fma(as_f64((uint64_t)v9), v33, -(as_f64((uint64_t)v24) * v23)));
        local_140 = as_u64(f64_fma(as_f64((uint64_t)v7), v33, -(v23 * as_f64((uint64_t)v21))));
        local_150 = as_u64(f64_fma(as_f64((uint64_t)v7), as_f64((uint64_t)v20), -(v1 * as_f64((uint64_t)v21))));
        v34 = f64_fma(as_f64((uint64_t)v21), as_f64((uint64_t)v9), -(as_f64((uint64_t)v24) * as_f64((uint64_t)v7)));
        v35 = as_f64((uint64_t)local_108);
        local_148 = as_u64(f64_fma(as_f64((uint64_t)v9), as_f64((uint64_t)v20), -(v1 * as_f64((uint64_t)v24))));
        v36 = as_f64((uint64_t)local_f8);
        v37 = -v36;
        local_158 = as_u64(f64_fma(v37, as_f64((uint64_t)v20), v35 * v33));
        v38 = as_f64((uint64_t)*(uint128_t *)local_178);
        local_160 = as_u64(f64_fma(v38, v33, -(v36 * as_f64((uint64_t)v21))));
        v39 = v_shuffle64x2(v29, v29, 1, 2);
        v40 = f64_fma(v38, as_f64((uint64_t)v20), -(v35 * as_f64((uint64_t)v21)));
        *(double_u *)local_188 = f64_fma(v37, as_f64((uint64_t)v24), v33 * as_f64((uint64_t)v2));
        local_190 = as_u64(f64_fma(as_f64((uint64_t)v20), as_f64((uint64_t)v2), -(as_f64((uint64_t)v24) * as_f64(local_190))));
        v41 = as_f64((uint64_t)v_shuffle64x2(v16, v16, 1, 2));
        v42 = f64_fma(-v38, as_f64((uint64_t)v24), as_f64((uint64_t)v2) * as_f64((uint64_t)v21));
        v43 = as_f64((uint64_t)v_shuffle64x2(v26, v26, 1, 2));
        v44 = as_f64((uint64_t)v_shuffle64x2(v17, v17, 1, 2));
        v45 = as_f64(local_140);
        v46 = as_f64(local_150);
        *(double_u *)local_178 = f64_fma(v43, v44, -f64_fma(v27, as_f64((uint64_t)v39), as_f64((uint64_t)v17) * as_f64((uint64_t)v26)));
        v47 = -v43;
        v48 = as_f64(local_130);
        v49 = as_f64(local_148);
        v50 = as_f64(local_138);
        v51 = zext256_64(as_u64(f64_fma(-v49, as_f64((uint64_t)v29), f64_fma(v34, v43, v46 * as_f64((uint64_t)v39)))));
        v52 = as_f64(local_160);
        v53 = as_f64(local_158);
        v54 = as_f64(local_190);
        v55 = *(double_u *)local_188;
        v56 = local_e8;
        v57 = *(uint128_u *)local_128;
        v58 = zext256_64(as_u64(f64_fma(v54, as_f64((uint64_t)v29), -f64_fma(v42, v43, v40 * as_f64((uint64_t)v39)))));
        v59 = 1.0 / *(double_u *)local_118;
        v60 = v_shuffle64x4(zext256_64(as_u64(v59)), zext256_64(as_u64(v59)), 0, 0, 0, 0);
        v61 = v_fmul64x4(v60, concat256_128(v_shuffle64x2(insert128(v39, as_u64(f64_fma(v50, as_f64((uint64_t)v29), -f64_fma(as_f64((uint64_t)v26), v34, as_f64((uint64_t)v39) * v45))), 0, 64), (uint128_t)as_u64(f64_fma(-v55, as_f64((uint64_t)v29), f64_fma(as_f64((uint64_t)v26), v42, v52 * as_f64((uint64_t)v39)))), 0, 2), v_shuffle64x2(v_shuffle64x2(v56, v56, 1, 2) ^ u128(0x8000000000000000, 0x8000000000000000), insert128(v39, as_u64(f64_fma(-v44, as_f64((uint64_t)v29), f64_fma(as_f64((uint64_t)v26), v15, as_f64((uint64_t)v39) * v41))), 0, 64), 0, 2)));
        v62 = v_fmul64x4(v60, v_shuffle64x4(v_shuffle64x4(zext256_128(v_shuffle64x2(v56, insert128(v39, as_u64(f64_fma(as_f64((uint64_t)v17), as_f64((uint64_t)v29), -f64_fma(v15, v43, as_f64((uint64_t)v39) * as_f64((uint64_t)v16)))), 0, 64), 0, 2)), v_shuffle64x4(v51, v51, 0, 0, 0, 0), 0, 1, 6, 3), v_shuffle64x4(v58, v58, 0, 0, 0, 0), 0, 1, 2, 7));
        v63 = v_fmul64x4(v60, concat256_128(v_shuffle64x2((uint128_t)as_u64(f64_fma(v43, v45, -f64_fma(as_f64((uint64_t)v26), v46, v48 * as_f64((uint64_t)v29)))), (uint128_t)as_u64(f64_fma(v47, v52, f64_fma(as_f64((uint64_t)v26), v40, v53 * as_f64((uint64_t)v29)))), 0, 2), v_shuffle64x2(v_shuffle64x2(v57, v57, 1, 0) ^ u128(0x8000000000000000, 0x8000000000000000), insert128(v16, as_u64(f64_fma(v47, v41, f64_fma(as_f64((uint64_t)v29), v27, as_f64((uint64_t)v16) * as_f64((uint64_t)v26)))), 0, 64), 0, 2)));
        v64 = trunc128_256(v62);
        v65 = extract128_256(v62, 128);
        v66 = trunc128_256(v61);
        v67 = extract128_256(v61, 128);
        v68 = v59 * *(double_u *)local_128;
        v69 = v59 * *(double_u *)local_178;
        v70 = v59 * f64_fma(v47, v50, f64_fma(as_f64((uint64_t)v26), v49, as_f64((uint64_t)v39) * v48));
        v71 = f64_fma(v43, v55, -f64_fma(as_f64((uint64_t)v26), v54, as_f64((uint64_t)v39) * v53)) * v59;
        v72 = trunc128_256(v63);
        v73 = extract128_256(v63, 128);
    } else {
        v74 = *(v256_t *)&g_146185f20;
        v75 = v_shuffle64x4(v74, v_shuffle128x2(v74, zext256_128(v_shuffle64x2(v29, v29, 1, 2) ^ u128(0x8000000000000000, 0x8000000000000000)), 0, 2), 0, 5, 2, 6);
        v76 = v_shuffle64x4(v256(0x3ff0000000000000, 0x0, 0x3ff0000000000000, 0x0), v_shuffle128x2(v256(0x3ff0000000000000, 0x0, 0x3ff0000000000000, 0x0), zext256_128(v24 ^ u128(0x8000000000000000, 0x8000000000000000)), 0, 2), 0, 5, 2, 6);
        v77 = *(v256_t *)&g_146185e40;
        v64 = trunc128_256(v75);
        v65 = extract128_256(v75, 128);
        v66 = trunc128_256(v76);
        v67 = extract128_256(v76, 128);
        v68 = 0.0;
        v69 = 0.0;
        v70 = 1.0;
        v71 = as_f64((uint64_t)(v2 ^ u128(0x8000000000000000, 0x8000000000000000)));
        v72 = trunc128_256(v77);
        v73 = extract128_256(v77, 128);
    }
    *(v256_u *)v25 = concat256_128(v65, v64);
    *(v256_u *)&a1->f0x60_64 = concat256_128(v67, v66);
    a1->f0x80_f64 = v68;
    a1->f0x88_f64 = v69;
    a1->f0x90_64 = as_u64(v70);
    a1->f0x98_64 = as_u64(v71);
    *(v256_u *)&a1->f0xa0_64 = concat256_128(v73, v72);
    v78 = (void *)a1->f0xc0_64;
    if (v78 != NULL) {
        v79 = v_fconvert64to32x4(*(v256_u *)v25);
        *(uint128_t *)&local_d8[16] = v_fconvert64to32x4(*(v256_u *)&a1->f0x60_64);
        *(uint128_t *)local_d8 = v79;
        *(uint128_t *)&local_d8[32] = v_fconvert64to32x4(*(v256_u *)&a1->f0x80_64);
        v80 = *(ptr_u *)v78;
        VTCALL(v80, 6)(v78, local_d8, v80, v72);
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_144d58250(struct s_144d58250_0 *a1, void *a2, uint128_t a3)
{
    struct s_144d58250_33 *v1;
    struct s_144d58250_35 *v2;
    uint32_t v3;
    void *v4, *v6, *v8, *v13;
    v256_t v5, v7, v9, v10, v11, v12;
    uint128_t v14;
    uint8_t local_148[48];
    uint8_t local_118[128];
    uint8_t local_98[128];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_118)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_118);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_118[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 64;
        v5 = *(v256_u *)v4;
        v6 = ((char *)((void *)a1)) + 96;
        v7 = *(v256_u *)v6;
        v8 = ((char *)((void *)a1)) + 128;
        v9 = *(v256_u *)v8;
        *(v256_u *)&local_118[96] = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)&local_118[64] = v9;
        *(v256_u *)&local_118[32] = v7;
        *(v256_u *)local_118 = v5;
        v10 = *(v256_u *)(((char *)(a2)) + 64);
        v11 = *(v256_u *)(((char *)(a2)) + 96);
        v12 = *(v256_u *)(((char *)(a2)) + 160);
        *(v256_u *)&local_98[64] = *(v256_u *)(((char *)(a2)) + 128);
        *(v256_u *)&local_98[96] = v12;
        *(v256_u *)&local_98[32] = v11;
        *(v256_u *)local_98 = v10;
        sub_144d4d760(((struct s_144d4d760_0 *)(v4)), ((struct s_144d4d760_1 *)(local_118)), ((struct s_144d4d760_1 *)(local_98)), a3);
        v13 = (void *)a1->f0xc0_64;
        if (v13 != NULL) {
            v14 = v_fconvert64to32x4(*(v256_u *)v4);
            *(uint128_t *)&local_148[16] = v_fconvert64to32x4(*(v256_u *)v6);
            *(uint128_t *)local_148 = v14;
            *(uint128_t *)&local_148[32] = v_fconvert64to32x4(*(v256_u *)v8);
            VCALL(v13, 6)(v13, local_148);
        }
    }
    return;
}

uint64_t sub_144d58370(struct s_144d58370_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[48];

    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x68_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3ff0000000000000;
    a1->f0x68_64 = 0x3ff0000000000000;
    a1->f0x90_64 = 0x3ff0000000000000;
    a1->f0xb8_64 = 0x3ff0000000000000;
    v1 = (void *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = 0x3ff0000000000000;
    } else {
        *(uint32_u *)local_38 = 0x3f800000;
        *(uint128_u *)&local_38[4] = 0;
        *(uint32_u *)&local_38[20] = 0x3f800000;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0x3f800000;
        v2 = VCALL(v1, 6)(v1, local_38);
    }
    return v2;
}

void sub_144d58400(struct s_144d58400_0 *a1, void *a2, struct s_144d58400_2 *a3)
{
    struct s_144d58400_36 *v1;
    struct s_144d58400_38 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v8, v9, v11;
    struct s_144d58400_32 *v7;
    double v10;
    struct s_144d58400_34 *v12;
    uint8_t local_48[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_48);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = *(uint128_u *)(((char *)((void *)a3)) + 64);
        v5 = *(uint128_u *)(((char *)((void *)a1)) + 64);
        v6 = *(uint128_u *)(((char *)((void *)a1)) + 96);
        v7 = (struct s_144d58400_32 *)a3->f0x28_64;
        v8 = a3->f0x50_64;
        v9 = v_shuffle64x2(v8, v8, 0, 0);
        v10 = f64_fma(as_f64((uint64_t)v9), a1->f0x90_f64, f64_fma(a1->f0x88_f64, a3->f0x48_f64, as_f64((uint64_t)v4) * a1->f0x80_f64));
        v11 = v_fmuladd64x2(v9, insert128(*(uint128_u *)(((char *)((void *)a1)) + 80), a1->f0x70_64, 64, 64), v_fmuladd64x2(v4, v_shuffle64x2(v6, v5, 2, 1), v_fmul64x2(v_shuffle64x2(v5, v6, 1, 2), v_shuffle64x2(v4, v4, 1, 2))));
        v12 = (struct s_144d58400_34 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
        if (v12 != NULL) {
            ((struct class_1467490d0 *)((struct class_1467490d0 *)v12))->ctor(v7);
        }
        *(uint128_u *)(((char *)((void *)v12)) + 64) = v11;
        v12->f0x50_f64 = v10;
        if (*(uint64_u *)a2 != (uint64_t)v12) {
            sub_1456bf830(a2);
            *(ptr_u *)a2 = v12;
        }
    }
    return;
}

uint64_t sub_144d58520(struct s_144d58520_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    void *v1, *v10, *v12, *v16;
    v256_t v2, v3, v4, v9, v11, v13, v14;
    uint64_t v5;
    uint128_t v6, v7, v8, v15;
    uint8_t local_148[128];
    uint8_t local_c8[128];

    v1 = ((char *)((void *)a1)) + 64;
    if (a1->f0xc0_64 == 0) {
        *(v256_u *)&local_c8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[88] = v256(0, 0, 0, 0);
        *(uint64_u *)local_c8 = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[40] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[80] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[120] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[24] = a2;
        *(uint64_u *)&local_c8[56] = a3;
        *(uint64_u *)&local_c8[88] = a4;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(((char *)((void *)a1)) + 96);
        v4 = *(v256_u *)(((char *)((void *)a1)) + 128);
        *(v256_u *)&local_148[96] = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)&local_148[64] = v4;
        *(v256_u *)&local_148[32] = v3;
        *(v256_u *)local_148 = v2;
        sub_144d4ef70(((struct s_144d4d760_0 *)(v1)), ((struct s_144d4d760_0 *)(local_c8)), ((struct s_144d4d760_0 *)(local_148)));
        v5 = 0x3ff0000000000000;
    } else {
        v6 = sub_14534a100(a4);
        v7 = sub_14534a100(a3);
        v8 = sub_14534a100(a2);
        *(v256_u *)&local_c8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[88] = v256(0, 0, 0, 0);
        *(uint64_u *)local_c8 = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[40] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[80] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[120] = 0x3ff0000000000000;
        *(uint64_u *)&local_c8[24] = v8;
        *(uint64_u *)&local_c8[56] = v7;
        *(uint64_u *)&local_c8[88] = v6;
        v9 = *(v256_u *)v1;
        v10 = ((char *)((void *)a1)) + 96;
        v11 = *(v256_u *)v10;
        v12 = ((char *)((void *)a1)) + 128;
        v13 = *(v256_u *)v12;
        v14 = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)&local_148[96] = v14;
        *(v256_u *)&local_148[64] = v13;
        *(v256_u *)&local_148[32] = v11;
        *(v256_u *)local_148 = v9;
        sub_144d4ef70(((struct s_144d4d760_0 *)(v1)), ((struct s_144d4d760_0 *)(local_c8)), ((struct s_144d4d760_0 *)(local_148)));
        v15 = v_fconvert64to32x4(*(v256_u *)v1);
        *(uint128_t *)&local_148[16] = v_fconvert64to32x4(*(v256_u *)v10);
        *(uint128_t *)local_148 = v15;
        *(uint128_t *)&local_148[32] = v_fconvert64to32x4(*(v256_u *)v12);
        v16 = (void *)a1->f0xc0_64;
        v5 = VCALL(v16, 6)(v16, local_148, local_148, trunc128_256(v14));
    }
    return v5;
}

uint64_t sub_144d586f0(struct s_144d586f0_0 *a1, double a2, double a3, double a4)
{
    void *v1, *v3, *v5, *v8;
    v256_t v2, v4, v6, v7;
    uint64_t v9;
    uint128_t v10;
    uint8_t local_108[128];
    uint8_t local_88[128];

    v1 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_88[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[120] = 0x3ff0000000000000;
    *(double_u *)local_88 = a2;
    *(double_u *)&local_88[40] = a3;
    *(double_u *)&local_88[80] = a4;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)a1)) + 96;
    v4 = *(v256_u *)v3;
    v5 = ((char *)((void *)a1)) + 128;
    v6 = *(v256_u *)v5;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)&local_108[96] = v7;
    *(v256_u *)&local_108[64] = v6;
    *(v256_u *)&local_108[32] = v4;
    *(v256_u *)local_108 = v2;
    sub_144d4ef70(((struct s_144d4d760_0 *)(v1)), ((struct s_144d4d760_0 *)(local_88)), ((struct s_144d4d760_0 *)(local_108)));
    v8 = (void *)a1->f0xc0_64;
    if (v8 == NULL) {
        v9 = 0x3ff0000000000000;
    } else {
        v10 = v_fconvert64to32x4(*(v256_u *)v1);
        *(uint128_t *)&local_108[16] = v_fconvert64to32x4(*(v256_u *)v3);
        *(uint128_t *)local_108 = v10;
        *(uint128_t *)&local_108[32] = v_fconvert64to32x4(*(v256_u *)v5);
        v9 = VCALL(v8, 6)(v8, local_108, local_108, trunc128_256(v7));
    }
    return v9;
}

void sub_144d587c0(struct s_144d587c0_0 *a1, double a2, struct s_144d587c0_2 *a3, struct s_144d587c0_3 *a4)
{
    uint128_t v1, v2, v8, v10, v17, v19, v21, v29;
    uint64_t v3, v4, v5;
    void *v6, *v23, *v25, *v28;
    float v7;
    double v9, v11, v12, v13, v14, v15, v16, v18, v20;
    v256_t v22, v24, v26, v27;
    uint8_t local_328[128];
    uint8_t local_2a8[128];
    uint8_t local_228[128];
    uint8_t local_1a8[128];
    uint8_t local_128[128];

    if (a3 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = *(uint128_u *)(((char *)((void *)a3)) + 64);
        v2 = a3->f0x50_64;
    }
    if (a4 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v3 = a4->f0x40_64;
        v4 = a4->f0x48_64;
        v5 = a4->f0x50_64;
    }
    v6 = ((char *)((void *)a1)) + 64;
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_128 = 0x3ff0000000000000;
    *(uint64_u *)&local_128[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[80] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[120] = 0x3ff0000000000000;
    *(uint64_u *)&local_128[24] = v3;
    *(uint64_u *)&local_128[56] = v4;
    *(uint64_u *)&local_128[88] = v5;
    *(v256_u *)&local_1a8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[88] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[120] = 0x3ff0000000000000;
    v7 = (float)(a2 * 0.017453292519943295);
    v8 = cosf(v7);
    v9 = (double)as_f32((uint32_t)v8);
    v10 = insert128(v8, as_u64(v9), 0, 64);
    v11 = (double)as_f32((uint32_t)as_u128(sinf(v7)));
    v12 = as_f64((uint64_t)v_shuffle64x2(v1, v1, 1, 2));
    v13 = as_f64((uint64_t)v1) * v11;
    v14 = v12 * v11;
    v15 = as_f64((uint64_t)v2) * v11;
    v16 = 1.0 - v9;
    v17 = insert128(0x3ff0000000000000, as_u64(v16), 0, 64);
    v18 = as_f64((uint64_t)v2) * v12 * v16;
    *(double_u *)local_1a8 = f64_fma(v16, as_f64((uint64_t)v1) * as_f64((uint64_t)v1), v9);
    v19 = v_fmul64x2(v1, v_shuffle64x2(v1, v17, 2, 1));
    v20 = as_f64((uint64_t)v2) * as_f64((uint64_t)v19);
    v21 = v_fmul64x2(v_shuffle64x2(v1, v17, 1, 2), v19);
    *(double_u *)&local_1a8[8] = as_f64((uint64_t)v21) - v15;
    *(double_u *)&local_1a8[16] = v20 + v14;
    *(uint128_u *)&local_1a8[32] = v_fadd64x2(v21, v_shuffle64x2(insert128(v2, as_u64(v15), 0, 64), v10, 0, 2));
    *(double_u *)&local_1a8[48] = v18 - v13;
    *(double_u *)&local_1a8[64] = v20 - v14;
    *(double_u *)&local_1a8[72] = v18 + v13;
    *(double_u *)&local_1a8[80] = f64_fma(v16, as_f64((uint64_t)v2) * as_f64((uint64_t)v2), v9);
    sub_144d4ef70(((struct s_144d4d760_0 *)(local_328)), ((struct s_144d4d760_0 *)(local_1a8)), ((struct s_144d4d760_0 *)(local_128)));
    *(v256_u *)&local_228[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[88] = v256(0, 0, 0, 0);
    *(uint64_u *)local_228 = 0x3ff0000000000000;
    *(uint64_u *)&local_228[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[80] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[120] = 0x3ff0000000000000;
    *(uint64_u *)&local_228[24] = v3 ^ 0x8000000000000000;
    *(uint64_u *)&local_228[56] = v4 ^ 0x8000000000000000;
    *(uint64_u *)&local_228[88] = v5 ^ 0x8000000000000000;
    sub_144d4ef70(((struct s_144d4d760_0 *)(local_2a8)), ((struct s_144d4d760_0 *)(local_228)), ((struct s_144d4d760_0 *)(local_328)));
    v22 = *(v256_u *)v6;
    v23 = ((char *)((void *)a1)) + 96;
    v24 = *(v256_u *)v23;
    v25 = ((char *)((void *)a1)) + 128;
    v26 = *(v256_u *)v25;
    v27 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(v256_u *)&local_328[96] = v27;
    *(v256_u *)&local_328[64] = v26;
    *(v256_u *)&local_328[32] = v24;
    *(v256_u *)local_328 = v22;
    sub_144d4ef70(((struct s_144d4d760_0 *)(v6)), ((struct s_144d4d760_0 *)(local_2a8)), ((struct s_144d4d760_0 *)(local_328)));
    v28 = (void *)a1->f0xc0_64;
    if (v28 != NULL) {
        v29 = v_fconvert64to32x4(*(v256_u *)v6);
        *(uint128_t *)&local_328[16] = v_fconvert64to32x4(*(v256_u *)v23);
        *(uint128_t *)local_328 = v29;
        *(uint128_t *)&local_328[32] = v_fconvert64to32x4(*(v256_u *)v25);
        VCALL(v28, 6)(v28, local_328, local_328, trunc128_256(v27));
    }
    return;
}

void sub_144d58ad0(struct s_144d58ad0_0 *a1, void *a2)
{
    struct s_144d58ad0_33 *v1;
    struct s_144d58ad0_35 *v2;
    uint32_t v3;
    void *v4, *v6, *v8, *v11;
    v256_t v5, v7, v9, v10;
    uint128_t v12;
    uint8_t local_98[128];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_98)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_98);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 64;
        v5 = *(v256_u *)v4;
        v6 = ((char *)((void *)a1)) + 96;
        v7 = *(v256_u *)v6;
        v8 = ((char *)((void *)a1)) + 128;
        v9 = *(v256_u *)v8;
        v10 = *(v256_u *)(((char *)((void *)a1)) + 160);
        *(v256_u *)&local_98[96] = v10;
        *(v256_u *)&local_98[64] = v9;
        *(v256_u *)&local_98[32] = v7;
        *(v256_u *)local_98 = v5;
        sub_144d4ef70(((struct s_144d4d760_0 *)(v4)), ((struct s_144d4d760_0 *)(((char *)(a2)) + 64)), ((struct s_144d4d760_0 *)(local_98)));
        v11 = (void *)a1->f0xc0_64;
        if (v11 != NULL) {
            v12 = v_fconvert64to32x4(*(v256_u *)v4);
            *(uint128_t *)&local_98[16] = v_fconvert64to32x4(*(v256_u *)v6);
            *(uint128_t *)local_98 = v12;
            *(uint128_t *)&local_98[32] = v_fconvert64to32x4(*(v256_u *)v8);
            VCALL(v11, 6)(v11, local_98, local_98, trunc128_256(v10));
        }
    }
    return;
}

uint64_t sub_144d58bb0(struct s_144d58bb0_0 *a1, struct s_144d58bb0_1 *a2)
{
    uint128_t xmm0;
    struct s_144d58bb0_34 *v1;
    struct s_144d58bb0_32 *v2;
    struct s_144d58bb0_36 *v3;
    uint32_t v4, v5;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v18;
    uint128_t v15, v16, v17, v20, v21;
    void *v19;
    uint8_t local_a8[48];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d58bb0_32 *)sub_1445df7b0(v1, local_a8);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d58bb0_32 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = a2->f0x60_32;
        if (v5 == 0) {
            v6 = xmm0;
        } else {
            v6 = *(uint64_u *)a2->f0x58_64;
            a1->f0x40_64 = v6;
            if (v5 >= 2) {
                v6 = *(uint64_u *)(a2->f0x58_64 + 8);
                a1->f0x48_64 = v6;
                if (v5 >= 3) {
                    v6 = *(uint64_u *)(a2->f0x58_64 + 16);
                    a1->f0x50_64 = v6;
                    if (v5 >= 4) {
                        v6 = *(uint64_u *)(a2->f0x58_64 + 24);
                        a1->f0x58_64 = v6;
                        if (v5 >= 5) {
                            v6 = *(uint64_u *)(a2->f0x58_64 + 32);
                            a1->f0x60_64 = v6;
                            if (v5 >= 6) {
                                v6 = *(uint64_u *)(a2->f0x58_64 + 40);
                                a1->f0x68_64 = v6;
                                if (__builtin_expect(!!(v5 >= 7), 0)) {
                                    v6 = *(uint64_u *)(a2->f0x58_64 + 48);
                                    a1->f0x70_64 = v6;
                                    if (v5 >= 8) {
                                        v6 = *(uint64_u *)(a2->f0x58_64 + 56);
                                        a1->f0x78_64 = v6;
                                        if (v5 >= 9) {
                                            v6 = *(uint64_u *)(a2->f0x58_64 + 64);
                                            a1->f0x80_64 = v6;
                                            if (v5 >= 10) {
                                                v6 = *(uint64_u *)(a2->f0x58_64 + 72);
                                                a1->f0x88_64 = v6;
                                                if (v5 >= 11) {
                                                    v6 = *(uint64_u *)(a2->f0x58_64 + 80);
                                                    a1->f0x90_64 = v6;
                                                    if (v5 >= 12) {
                                                        v6 = *(uint64_u *)(a2->f0x58_64 + 88);
                                                        a1->f0x98_64 = v6;
                                                        if (v5 >= 13) {
                                                            v6 = *(uint64_u *)(a2->f0x58_64 + 96);
                                                            a1->f0xa0_64 = v6;
                                                            if (v5 >= 14) {
                                                                v6 = *(uint64_u *)(a2->f0x58_64 + 104);
                                                                a1->f0xa8_64 = v6;
                                                                if (v5 >= 15) {
                                                                    v6 = *(uint64_u *)(a2->f0x58_64 + 112);
                                                                    a1->f0xb0_64 = v6;
                                                                    if (v5 >= 16) {
                                                                        v2 = (struct s_144d58bb0_32 *)a2->f0x58_64;
                                                                        v6 = v2->f0x78_64;
                                                                        goto L_b18;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = (struct s_144d58bb0_32 *)(uint64_t)v5;
    L_b18:
        a1->f0xb8_64 = v6;
        v7 = a1->f0x48_64;
        v8 = a1->f0x50_64;
        v9 = a1->f0x58_64;
        v10 = a1->f0x70_64;
        v11 = a1->f0x78_64;
        v12 = a1->f0x80_64;
        v13 = a1->f0x88_64;
        v14 = a1->f0x98_64;
        v15 = a1->f0xa0_64;
        v16 = a1->f0xa8_64;
        v17 = a1->f0xb0_64;
        a1->f0x48_64 = a1->f0x60_64;
        a1->f0x50_64 = v12;
        a1->f0x60_64 = v7;
        a1->f0x70_64 = v13;
        a1->f0x80_64 = v8;
        a1->f0x88_64 = v10;
        a1->f0xa0_64 = v9;
        a1->f0xa8_64 = v11;
        a1->f0xb0_64 = v14;
        a1->f0x58_64 = (uint64_t)sub_14534a100(v15);
        a1->f0x78_64 = (uint64_t)sub_14534a100(v16);
        v18 = (uint64_t)sub_14534a100(v17);
        a1->f0x98_64 = v18;
        v19 = (void *)a1->f0xc0_64;
        if (v19 != NULL) {
            v20 = v_fconvert64to32x4(*(v256_u *)&a1->f0x40_64);
            v21 = v_fconvert64to32x4(*(v256_u *)&a1->f0x60_64);
            *(uint128_t *)&local_a8[16] = v21;
            *(uint128_t *)local_a8 = v20;
            *(uint128_t *)&local_a8[32] = v_fconvert64to32x4(v_shuffle64x4(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), *(v256_u *)&a1->f0x80_64, 4, 5, 6, 3));
            v2 = (struct s_144d58bb0_32 *)VCALL(v19, 6)(v19, local_a8, v21, v9);
        }
    }
    return (uint64_t)v2;
}

void sub_144d58f00(struct s_144d58f00_0 *a1, void *a2)
{
    v256_t v1, v2, v3, v4;
    int64_t v5, v6, v7, v8, v10, v11, v12, v13, v17, v18;
    uint128_t v9, v15;
    double v14;
    struct s_144d58f00_33 *v16;
    struct s_144d58f00_35 *v19;
    uint32_t v20, v22;
    uint8_t v21;
    uint8_t local_168[47];
    uint8_t local_139[129];
    uint8_t local_b8[24];
    uint8_t local_98[24];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 64);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 96);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 128);
    v4 = *(v256_u *)(((char *)((void *)a1)) + 160);
    *(uint32_u *)local_98 = 4;
    *(v256_u *)&local_139[33] = v2;
    *(v256_u *)&local_139[1] = v1;
    *(v256_u *)&local_139[65] = v3;
    *(v256_u *)&local_139[97] = v4;
    v5 = *(uint64_u *)&local_139[9];
    v6 = *(uint64_u *)&local_139[65];
    v7 = *(uint64_u *)&local_139[73];
    v8 = *(uint64_u *)&local_139[97];
    v9 = *(uint128_u *)&local_139[25];
    v10 = *(uint64_u *)&local_139[17];
    v11 = *(uint64_u *)&local_139[49];
    v12 = *(uint64_u *)&local_139[105];
    v13 = *(uint64_u *)&local_139[113];
    v14 = *(double_u *)&local_139[89] * 0.05;
    *(uint64_u *)&local_139[9] = *(uint64_u *)&local_139[33];
    *(uint64_u *)&local_139[17] = v6;
    *(uint64_u *)&local_139[25] = v8;
    *(uint64_u *)&local_139[33] = v5;
    *(uint64_u *)&local_139[49] = v7;
    v15 = insert128(v9, *(uint64_u *)&local_139[57], 64, 64);
    *(uint64_u *)&local_139[57] = v12;
    *(uint64_u *)&local_139[65] = v10;
    *(uint64_u *)&local_139[73] = v11;
    *(uint64_u *)&local_139[89] = v13;
    *(uint128_t *)&local_139[97] = v_fmul64x2(v15, u128(0x3fa999999999999a, 0x3fa999999999999a));
    *(double_u *)&local_139[113] = v14;
    *(uint128_u *)&local_98[8] = 0;
    v16 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_140d04910(v16, a2, ((void *)(sub_141514870(((struct class_14663e220 *)(*(uint64_u *)(v16->f0x278_64 + 208)))))), 1, ((uint64_t)(local_98)));
    v17 = 0;
    do {
        v18 = *(uint64_u *)(local_168 + (v17 << 3) + 48);
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = v18;
        v19 = ((struct s_144d58f00_35 *)(*(ptr_u *)a2));
        sub_14130e080(((struct s_14130e080_0 *)(((char *)((void *)v19)) + 64)), local_139, (uint32_t)v17, local_b8, *(uint64_u *)(*(uint64_u *)(v19->f0x28_64 + 152) + 552));
        v20 = *(uint32_u *)local_b8;
        v21 = *(uint8_t *)local_139;
        if ((v20 & 0x1e) >= 10) {
            if ((v20 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
            }
        }
        if (v21 == 0) break;
        v17 = v17 + 1;
    } while (v17 != 16);
    v22 = *(uint32_u *)local_98;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    return;
}

void sub_144d59180(struct s_144d59180_0 *a1, struct s_144d59180_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t local_50;
    uint8_t local_48[48];

    sub_1416d0280(a2->f0x40_64, &local_50);
    a1->f0x58_64 = (uint64_t)sub_14534a100(local_50);
    sub_1416d0280(a2->f0x48_64, &local_50);
    a1->f0x78_64 = (uint64_t)sub_14534a100(local_50);
    sub_1416d0280(a2->f0x50_64, &local_50);
    v1 = (uint64_t)sub_14534a100(local_50);
    a1->f0x98_64 = v1;
    v2 = (void *)a1->f0xc0_64;
    if (v2 != NULL) {
        v3 = v_fconvert64to32x4(*(v256_u *)(((char *)((void *)a1)) + 64));
        v4 = v_fconvert64to32x4(*(v256_u *)(((char *)((void *)a1)) + 96));
        *(uint128_t *)&local_48[16] = v4;
        *(uint128_t *)local_48 = v3;
        *(uint128_t *)&local_48[32] = v_fconvert64to32x4(v_shuffle64x4(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0), *(v256_u *)(((char *)((void *)a1)) + 128), 4, 5, 6, 3));
        VCALL(v2, 6)(v2, local_48, v4);
    }
    return;
}

void sub_144d59240(struct s_144d59240_0 *a1, void *a2)
{
    double v1, v2, v3;
    struct s_144d59240_33 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v6, v7, v8, v9;
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[16];

    v1 = 0.05 * a1->f0x58_f64;
    *(uint32_u *)local_a8 = 4;
    *(uint64_u *)&local_a8[8] = 0;
    *(double_u *)&local_a8[16] = v1;
    v2 = 0.05 * a1->f0x78_f64;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(double_u *)&local_88[16] = v2;
    v3 = 0.05 * a1->f0x98_f64;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(double_u *)&local_68[16] = v3;
    *(uint32_u *)local_48 = 4;
    *(uint128_u *)&local_48[8] = 0;
    v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
    *(ptr_u *)local_28 = ((ptr_u)("flash.geom.Vector3D"));
    *(uint64_u *)&local_28[8] = 19;
    sub_140d04910(v4, a2, sub_1411db8b0(v4, ((struct s_140045f20_0 *)(local_28)), v5), 4, ((uint64_t)(local_a8)));
    v6 = *(uint32_u *)local_48;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v7 = *(uint32_u *)local_68;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v8 = *(uint32_u *)local_88;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v9 = *(uint32_u *)local_a8;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    return;
}

void sub_144d593a0(struct s_144d593a0_0 *a1, void *a2)
{
    double v1, v3, v5, v7;
    uint128_t v2, v4, v6;

    v1 = a1->f0x40_f64;
    v2 = sub_144d4f2b0(((char *)((void *)a1)) + 64, 1, 2, 3);
    v3 = a1->f0x48_f64;
    v4 = sub_144d4f2b0(((char *)((void *)a1)) + 64, 0, 2, 3);
    v5 = a1->f0x50_f64;
    v6 = sub_144d4f2b0(((char *)((void *)a1)) + 64, 0, 1, 3);
    v7 = a1->f0x58_f64;
    *(double_u *)a2 = f64_fma(v5, as_f64((uint64_t)v6), f64_fma(v1, as_f64((uint64_t)v2), f64_fma(-v7, as_f64((uint64_t)sub_144d4f2b0(((char *)((void *)a1)) + 64, 0, 1, 2)), -(v3 * as_f64((uint64_t)v4)))));
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_54(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733d48)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146747e90 *class_146747e90::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733d48)));
    this->vt = ((struct class_146747e90_vtbl *)((void *)&g_146747e90));
    return this;
}
