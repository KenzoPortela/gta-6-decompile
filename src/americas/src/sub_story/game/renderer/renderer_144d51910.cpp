#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/renderer/renderer_141900100.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d51910(void *a1, struct s_144d51910_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146748cd0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_52(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146748cd0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146748cd0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d519b0(uint64_t a1, uint64_t a2, struct s_144d519b0_2 *a3, uint64_t a4)
{
    struct s_144d519b0_32 *v1;
    struct s_144d519b0_33 *v2;
    struct s_144d519b0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d519b0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d53920(v1->f0x40_64, v1->f0x58_64, &local_20);
    v2 = (struct s_144d519b0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d519b0_34 *)local_28;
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

void sub_144d51a50(uint64_t a1, struct s_144d51a50_1 *a2, struct s_144d51a50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51a50_32 *v1;

    v1 = (struct s_144d51a50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53a80(((struct s_144d537c0_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d51a70(uint64_t a1, uint64_t a2, struct s_144d51a70_2 *a3, uint64_t a4)
{
    struct s_144d539c0_0 *v1;
    struct s_144d51a70_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d539c0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d539c0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d51a70_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d51af0(uint64_t a1, struct s_144d51af0_1 *a2, struct s_144d51af0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51af0_32 *v1;

    v1 = (struct s_144d51af0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53950(((struct s_144d53950_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d51b10(uint64_t a1, uint64_t a2, struct s_144d51b10_2 *a3, uint64_t a4)
{
    struct s_144d51b10_32 *v1;
    struct s_144d51b10_33 *v2;
    struct s_144d51b10_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d51b10_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x50_64, &local_20);
    v2 = (struct s_144d51b10_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d51b10_34 *)local_28;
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

void sub_144d51ba0(uint64_t a1, struct s_144d51ba0_1 *a2, struct s_144d51ba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51ba0_32 *v1;

    v1 = (struct s_144d51ba0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53930(((struct s_144d53910_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d51bc0(uint64_t a1, uint64_t a2, struct s_144d51bc0_2 *a3, uint64_t a4)
{
    struct s_144d51bc0_32 *v1;
    struct s_144d51bc0_33 *v2;
    struct s_144d51bc0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d51bc0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d53920(v1->f0x48_64, v1->f0x50_64, &local_20);
    v2 = (struct s_144d51bc0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d51bc0_34 *)local_28;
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

void sub_144d51c60(uint64_t a1, struct s_144d51c60_1 *a2, struct s_144d51c60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51c60_32 *v1;

    v1 = (struct s_144d51c60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53910(((struct s_144d53910_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d51c80(uint64_t a1, uint64_t a2, struct s_144d51c80_2 *a3, uint64_t a4)
{
    struct s_144d53850_0 *v1;
    struct s_144d51c80_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d53850_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d53850(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d51c80_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d51d00(uint64_t a1, struct s_144d51d00_1 *a2, struct s_144d51d00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51d00_32 *v1;

    v1 = (struct s_144d51d00_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d537e0(((struct s_144d537e0_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d51d20(uint64_t a1, uint64_t a2, struct s_144d51d20_2 *a3, uint64_t a4)
{
    struct s_144d51d20_32 *v1;
    struct s_144d51d20_33 *v2;
    struct s_144d51d20_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d51d20_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x58_64, &local_20);
    v2 = (struct s_144d51d20_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d51d20_34 *)local_28;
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

void sub_144d51db0(uint64_t a1, struct s_144d51db0_1 *a2, struct s_144d51db0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51db0_32 *v1;

    v1 = (struct s_144d51db0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d537c0(((struct s_144d537c0_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d51dd0(uint64_t a1, uint64_t a2, struct s_144d51dd0_2 *a3, uint64_t a4)
{
    struct s_144d53700_0 *v1;
    struct s_144d51dd0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d53700_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d53700(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d51dd0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d51e50(uint64_t a1, struct s_144d51e50_1 *a2, struct s_144d51e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d51e50_32 *v1;

    v1 = (struct s_144d51e50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53680(((struct s_144d53680_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d51e70(uint64_t a1, uint64_t a2, struct s_144d51e70_2 *a3, uint64_t a4)
{
    struct s_144d53550_0 *v1;
    struct s_144d51e70_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d53550_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d53550(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d51e70_33 *)local_10;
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

int32_t sub_144d51ef0(uint64_t a1, struct s_144d51ef0_1 *a2, struct s_144d51ef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d53510_0 *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d51ef0_32 *v4;
    struct s_144d51ef0_33 *v5;
    struct s_144d51ef0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (struct s_144d53510_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d51ef0_32 *)a6;
        sub_144d53510(v1, &local_28, v4->f0x10_64, v4->f0x30_64);
        v5 = (struct s_144d51ef0_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d51ef0_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}

int32_t sub_144d51f80(uint64_t a1, struct s_144d51f80_1 *a2, struct s_144d51f80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d534a0_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d51f80_33 *v4;
    struct s_144d51f80_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d534a0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d534a0(v1, &local_20, ((struct s_140150bd0_32 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d51f80_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d51f80_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

int32_t sub_144d52010(uint64_t a1, struct s_144d52010_1 *a2, struct s_144d52010_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d533b0_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d52010_33 *v4;
    struct s_144d52010_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d533b0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d533b0(v1, &local_20, ((struct s_144d52510_2 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d52010_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d52010_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

void sub_144d520a0(uint64_t a1, struct s_144d520a0_1 *a2, struct s_144d520a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_58[80];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    if (a2->f0xb8_8 == 0) {
        v2 = (void *)a3->f0x10_64;
        v3 = v1 + 32;
        *(v256_t *)v3 = *(v256_u *)(*(uint64_u *)(a6 + 16) + 64);
        sub_144d533a0(v2, ((void *)(v3)));
    }
    return;
}

int32_t sub_144d520e0(uint64_t a1, struct s_144d520e0_1 *a2, struct s_144d520e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d53300_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d520e0_33 *v4;
    struct s_144d520e0_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d53300_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d53300(v1, &local_20, ((struct s_144d52510_2 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d520e0_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d520e0_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

void sub_144d52170(uint64_t a1, struct s_144d52170_1 *a2, struct s_144d52170_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d52170_32 *v1;

    v1 = (struct s_144d52170_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d532d0(((void *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d521a0(uint64_t a1, struct s_144d521a0_1 *a2, struct s_144d521a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d521a0_32 *v1;

    v1 = (struct s_144d521a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d53240(((struct s_144d53240_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d521c0(uint64_t a1, struct s_144d521c0_1 *a2, struct s_144d521c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d521c0_32 *v1;
    struct s_144d53040_0 *v2;
    struct s_144d53040_2 *v3;
    uint8_t v4, v5;
    struct s_144d521c0_33 *v6;
    struct s_144d521c0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d521c0_32 *)a6;
    v2 = (struct s_144d53040_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d53040_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d53040(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

int32_t sub_144d52260(uint64_t a1, struct s_144d52260_1 *a2, struct s_144d52260_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d52f10_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d52260_33 *v4;
    struct s_144d52260_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d52f10_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d52f10(v1, &local_20, ((struct s_144d52510_2 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d52260_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d52260_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

uint64_t sub_144d522f0(uint64_t a1, uint64_t a2, struct s_144d522f0_2 *a3, uint64_t a4)
{
    struct s_144d522f0_32 *v1;
    struct s_144d522f0_33 *v2;
    struct s_144d522f0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d522f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d52820(v1->f0x40_64, v1->f0x48_64, &local_18);
    v2 = (struct s_144d522f0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d522f0_34 *)local_20;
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

void sub_144d52370(uint64_t a1, struct s_144d52370_1 *a2, struct s_144d52370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d52370_32 *v1;

    v1 = (struct s_144d52370_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d52f00(((void *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d523a0(uint64_t a1, struct s_144d523a0_1 *a2, struct s_144d523a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d523a0_32 *v1;

    v1 = (struct s_144d523a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d52e90(((struct s_144d52e90_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d523c0(uint64_t a1, struct s_144d523c0_1 *a2, struct s_144d523c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d523c0_32 *v1;

    v1 = (struct s_144d523c0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d52e70(((struct s_144d52e70_0 *)(a3->f0x10_64)), v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

uint64_t sub_144d52400(uint64_t a1, struct s_144d52400_1 *a2, struct s_144d52400_2 *a3, uint64_t a4)
{
    struct s_144d52840_0 *v1;
    struct s_144d52400_33 *v2;
    struct s_144d52400_34 *v3;
    struct s_144d52400_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d52840_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d52840(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d52400_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d52400_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d52400_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d52470(uint64_t a1, struct s_144d52470_1 *a2, struct s_144d52470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d52470_32 *v1;
    struct s_144d52510_0 *v2;
    struct s_144d52510_2 *v3;
    uint8_t v4, v5;
    struct s_144d52470_33 *v6;
    struct s_144d52470_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d52470_32 *)a6;
    v2 = (struct s_144d52510_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d52510_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d52510(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d52510(struct s_144d52510_0 *a1, void *a2, struct s_144d52510_2 *a3)
{
    struct s_144d52510_33 *v1;
    struct s_144d52510_35 *v2;
    uint32_t v3, v10, v17, v24, v25, v26;
    double v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v19;
    uint64_t v8, v9, v18, v20, v21, v22, v23;
    uint8_t local_ea[1];
    uint8_t local_e9;
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_e8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_e8);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_e8[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a3->f0x40_f64;
        v5 = a3->f0x48_f64;
        sub_144d52820(v4, v5, &local_e9);
        if (local_e9 != 1) {
            v6 = a1->f0x40_f64;
            v7 = a1->f0x48_f64;
            sub_144d52820(v6, v7, &local_e9);
            if (local_e9 == 1) {
                *(uint32_u *)local_e8 = 4;
                *(uint64_u *)&local_e8[8] = 0;
                v8 = a3->f0x50_64;
                *(uint64_u *)&local_e8[16] = v8;
                v9 = a3->f0x58_64;
                *(uint32_u *)local_c8 = 4;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)&local_c8[16] = v9;
                *(uint32_u *)local_a8 = 4;
                *(uint64_u *)&local_a8[8] = 0;
                *(double_u *)&local_a8[16] = v5;
                *(uint32_u *)local_88 = 4;
                *(uint64_u *)&local_88[8] = 0;
                *(double_u *)&local_88[16] = v4;
                sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_ea, a2, ((void *)("flash.geom.Rectangle")), 4, ((uint64_t)(local_e8)));
                v10 = *(uint32_u *)local_88;
                goto L_b9;
            }
            v11 = a1->f0x50_f64;
            v12 = a3->f0x50_f64;
            v13 = a3->f0x58_f64;
            v14 = a1->f0x58_f64;
            *(uint32_u *)local_e8 = 4;
            *(uint64_u *)&local_e8[8] = 0;
            v15 = f64_min_x86(v12, v11);
            v16 = f64_min_x86(v13, v14);
            *(double_u *)&local_e8[16] = v15;
            *(uint32_u *)local_c8 = 4;
            *(uint64_u *)&local_c8[8] = 0;
            *(double_u *)&local_c8[16] = v16;
            *(uint32_u *)local_a8 = 4;
            *(uint64_u *)&local_a8[8] = 0;
            *(double_u *)&local_a8[16] = f64_max_x86(v7 + v11, v5 + v12) - v15;
            v17 = 4;
            v18 = (uint64_t)local_e8;
            v19 = f64_max_x86(v6 + v14, v4 + v13) - v16;
        } else {
            v20 = a1->f0x50_64;
            *(uint32_u *)local_e8 = 4;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)&local_e8[16] = v20;
            v21 = a1->f0x58_64;
            *(uint32_u *)local_c8 = 4;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)&local_c8[16] = v21;
            v22 = a1->f0x48_64;
            *(uint32_u *)local_a8 = 4;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_a8[16] = v22;
            v17 = 4;
            v18 = (uint64_t)local_e8;
            v19 = a1->f0x40_f64;
        }
        v23 = v18 + 96;
        *(uint32_u *)v23 = v17;
        *(uint64_u *)(v18 + 104) = 0;
        *(double_u *)(v18 + 112) = v19;
        sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_ea, a2, ((void *)("flash.geom.Rectangle")), v17, v18);
        v10 = *(uint32_u *)v23;
    L_b9:
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v24 = *(uint32_u *)local_a8;
        if ((v24 & 0x1e) >= 10) {
            if ((v24 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
        v25 = *(uint32_u *)local_c8;
        if ((v25 & 0x1e) >= 10) {
            if ((v25 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
            }
        }
        v26 = *(uint32_u *)local_e8;
        if ((v26 & 0x1e) >= 10) {
            if ((v26 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
            }
        }
    }
    return;
}

void sub_144d52820(uint128_t a1, uint128_t a2, void *a3)
{
    *(uint8_t *)a3 = (uint8_t)(v_fcmp_ole64x2(a2, 0) | v_fcmp_ole64x2(a1, 0)) & 1;
    return;
}

void sub_144d52840(struct s_144d52840_0 *a1, uint64_t a2)
{
    struct s_144d52840_32 *v1;
    struct s_144d52840_35 *v2;
    uint64_t v3, v8, v13, v25;
    struct s_144d52840_33 *v4, *v9, *v14, *v26;
    struct s_144d52840_36 *v5;
    struct s_144d52840_37 *v6;
    struct s_144d52840_38 *v7;
    struct s_144d52840_39 *v10;
    struct s_144d52840_40 *v11;
    struct s_144d52840_41 *v12;
    struct s_144d52840_42 *v15;
    struct s_141a324b0_0 *v16;
    void *v17, *v21;
    uint32_t v18, v22, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v53,
        v55, v57, v58, v60, v62, v64, v66, v68, v70, v71, v73;
    struct s_144d52840_43 *v19;
    struct s_141a324b0_0 *v20;
    struct s_144d52840_44 *v23;
    struct s_144d52840_45 *v24;
    struct s_144d52840_46 *v27;
    struct s_144d52840_47 *v28;
    struct s_144d52840_48 *v29;
    struct s_144d52840_49 *v30;
    struct s_144d52840_50 *v31;
    struct s_144d52840_51 *v41;
    struct s_144d52840_52 *v43;
    struct s_144d52840_53 *v46;
    struct s_144d52840_54 *v48;
    struct s_144d52840_55 *v50;
    struct s_144d52840_56 *v52;
    struct s_144d52840_57 *v54;
    struct s_144d52840_58 *v56;
    struct s_144d52840_59 *v59;
    struct s_144d52840_60 *v61;
    struct s_144d52840_61 *v63;
    struct s_144d52840_62 *v65;
    struct s_144d52840_63 *v67;
    struct s_144d52840_64 *v69;
    struct s_144d52840_65 *v72;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[24];
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_90[24];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d52840_32 *)a1->f0x28_64;
    local_160 = a2;
    v2 = (struct s_144d52840_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + 536))), ((void *)("(x=")), 3, 0);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = a1->f0x50_64;
    v4 = ((struct s_144d52840_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_90 = 4;
    *(uint64_u *)&local_90[8] = 0;
    *(uint64_u *)&local_90[16] = v3;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v4->f0x10_64 + 536))), &local_130, ((struct s_140aa0d40_1 *)(local_90)));
    v5 = (struct s_144d52840_36 *)local_130;
    local_140 = (uint64_t)v2;
    sub_141a324b0(v2, &local_128, ((void *)(v5->f0x0_64)), v5->f0x20_32);
    v6 = (struct s_144d52840_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(", ")), 2, 0);
    v6->f0x18_32 = v6->f0x18_32 + 1;
    local_148 = (uint64_t)v6;
    sub_141a324b0(((struct s_1402bd670_32 *)(local_128)), &local_120, ((void *)(v6->f0x0_64)), v6->f0x20_32);
    v7 = (struct s_144d52840_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)("y=")), 2, 0);
    v7->f0x18_32 = v7->f0x18_32 + 1;
    local_150 = (uint64_t)v7;
    sub_141a324b0(((struct s_1402bd670_32 *)(local_120)), &local_118, ((void *)(v7->f0x0_64)), v7->f0x20_32);
    v8 = a1->f0x58_64;
    v9 = ((struct s_144d52840_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_b0 = 4;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = v8;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v9->f0x10_64 + 536))), &local_138, ((struct s_140aa0d40_1 *)(local_b0)));
    v10 = (struct s_144d52840_39 *)local_138;
    sub_141a324b0(((struct s_1402bd670_32 *)(local_118)), &local_110, ((void *)(v10->f0x0_64)), v10->f0x20_32);
    v11 = (struct s_144d52840_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(", ")), 2, 0);
    v11->f0x18_32 = v11->f0x18_32 + 1;
    local_158 = (uint64_t)v11;
    sub_141a324b0(((struct s_1402bd670_32 *)(local_110)), &local_108, ((void *)(v11->f0x0_64)), v11->f0x20_32);
    v12 = (struct s_144d52840_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)("w=")), 2, 0);
    v12->f0x18_32 = v12->f0x18_32 + 1;
    local_168 = (uint64_t)v12;
    sub_141a324b0(((struct s_1402bd670_32 *)(local_108)), &local_70, ((void *)(v12->f0x0_64)), v12->f0x20_32);
    v13 = a1->f0x48_64;
    v14 = ((struct s_144d52840_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_d8 = 4;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = v13;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v14->f0x10_64 + 536))), &local_b8, ((struct s_140aa0d40_1 *)(local_d8)));
    v15 = (struct s_144d52840_42 *)local_b8;
    v16 = (struct s_141a324b0_0 *)local_70;
    v17 = (void *)v15->f0x0_64;
    v18 = v15->f0x20_32;
    local_178 = (uint64_t)v15;
    local_170 = (uint64_t)v16;
    sub_141a324b0(v16, &local_68, v17, v18);
    v19 = (struct s_144d52840_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(", ")), 2, 0);
    v19->f0x18_32 = v19->f0x18_32 + 1;
    v20 = (struct s_141a324b0_0 *)local_68;
    v21 = (void *)v19->f0x0_64;
    v22 = v19->f0x20_32;
    local_180 = (uint64_t)v20;
    sub_141a324b0(v20, &local_60, v21, v22);
    v23 = (struct s_144d52840_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)("h=")), 2, 0);
    v23->f0x18_32 = v23->f0x18_32 + 1;
    v24 = (struct s_144d52840_45 *)local_60;
    sub_141a324b0(v24, &local_58, ((void *)(v23->f0x0_64)), v23->f0x20_32);
    v25 = a1->f0x40_64;
    v26 = ((struct s_144d52840_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_100 = 4;
    *(uint64_u *)&local_100[8] = 0;
    *(uint64_u *)&local_100[16] = v25;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v26->f0x10_64 + 536))), &local_e0, ((struct s_140aa0d40_1 *)(local_100)));
    v27 = (struct s_144d52840_46 *)local_58;
    v28 = (struct s_144d52840_47 *)local_e0;
    sub_141a324b0(v27, &local_50, ((void *)(v28->f0x0_64)), v28->f0x20_32);
    v29 = (struct s_144d52840_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(&g_146789e80)), 1, 0);
    v29->f0x18_32 = v29->f0x18_32 + 1;
    v30 = (struct s_144d52840_49 *)local_50;
    sub_141a324b0(v30, &local_48, ((void *)(v29->f0x0_64)), v29->f0x20_32);
    v31 = (struct s_144d52840_50 *)local_48;
    sub_1445c1b20(((void *)(local_160)), ((void *)(v31->f0x0_64)), v31->f0x20_32);
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_140d0a190(v31, __noarg);
    }
    v33 = v29->f0x18_32;
    v29->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_140d0a190(v29, __noarg);
    }
    v34 = v30->f0x18_32;
    v30->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_140d0a190(v30, __noarg);
    }
    v35 = v28->f0x18_32;
    v28->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_140d0a190(v28, __noarg);
    }
    v36 = *(uint32_u *)local_100;
    if ((v36 & 0x1e) >= 10) {
        if ((v36 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_100)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_100)));
        }
    }
    v37 = v27->f0x18_32;
    v27->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_140d0a190(v27, __noarg);
    }
    v38 = v23->f0x18_32;
    v23->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        sub_140d0a190(v23, __noarg);
    }
    v39 = v24->f0x18_32;
    v24->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        sub_140d0a190(v24, __noarg);
    }
    v40 = v19->f0x18_32;
    v19->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_140d0a190(v19, __noarg);
    }
    v41 = (struct s_144d52840_51 *)local_180;
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (__builtin_expect(!!(v42 == 1), 0)) {
        sub_140d0a190(v41, __noarg);
    }
    v43 = (struct s_144d52840_52 *)local_178;
    v44 = v43->f0x18_32;
    v43->f0x18_32 = v44 - 1;
    if (__builtin_expect(!!(v44 == 1), 0)) {
        sub_140d0a190(v43, __noarg);
    }
    v45 = *(uint32_u *)local_d8;
    if ((v45 & 0x1e) >= 10) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    v46 = (struct s_144d52840_53 *)local_170;
    v47 = v46->f0x18_32;
    v46->f0x18_32 = v47 - 1;
    if (v47 == 1) {
        sub_140d0a190(v46, __noarg);
    }
    v48 = (struct s_144d52840_54 *)local_168;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_140d0a190(v48, __noarg);
    }
    v50 = (struct s_144d52840_55 *)local_108;
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        sub_140d0a190(v50, __noarg);
    }
    v52 = (struct s_144d52840_56 *)local_158;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_140d0a190(v52, __noarg);
    }
    v54 = (struct s_144d52840_57 *)local_110;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_140d0a190(v54, __noarg);
    }
    v56 = (struct s_144d52840_58 *)local_138;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_140d0a190(v56, __noarg);
    }
    v58 = *(uint32_u *)local_b0;
    if ((v58 & 0x1e) >= 10) {
        if ((v58 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
        }
    }
    v59 = (struct s_144d52840_59 *)local_118;
    v60 = v59->f0x18_32;
    v59->f0x18_32 = v60 - 1;
    if (v60 == 1) {
        sub_140d0a190(v59, __noarg);
    }
    v61 = (struct s_144d52840_60 *)local_150;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_140d0a190(v61, __noarg);
    }
    v63 = (struct s_144d52840_61 *)local_120;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        sub_140d0a190(v63, __noarg);
    }
    v65 = (struct s_144d52840_62 *)local_148;
    v66 = v65->f0x18_32;
    v65->f0x18_32 = v66 - 1;
    if (v66 == 1) {
        sub_140d0a190(v65, __noarg);
    }
    v67 = (struct s_144d52840_63 *)local_128;
    v68 = v67->f0x18_32;
    v67->f0x18_32 = v68 - 1;
    if (v68 == 1) {
        sub_140d0a190(v67, __noarg);
    }
    v69 = (struct s_144d52840_64 *)local_130;
    v70 = v69->f0x18_32;
    v69->f0x18_32 = v70 - 1;
    if (v70 == 1) {
        sub_140d0a190(v69, __noarg);
    }
    v71 = *(uint32_u *)local_90;
    if ((v71 & 0x1e) >= 10) {
        if ((v71 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
        }
    }
    v72 = (struct s_144d52840_65 *)local_140;
    v73 = v72->f0x18_32;
    v72->f0x18_32 = v73 - 1;
    if (v73 == 1) {
        sub_140d0a190(v72, __noarg);
    }
    return;
}

void sub_144d52e70(struct s_144d52e70_0 *a1, double a2, double a3, double a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x50_64 = as_u64(a2);
    a1->f0x58_64 = as_u64(a3);
    a1->f0x48_64 = as_u64(a4);
    a1->f0x40_64 = v1;
    return;
}

void sub_144d52e90(struct s_144d52e90_0 *a1, void *a2)
{
    struct s_144d52e90_33 *v1;
    struct s_144d52e90_35 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 80;
        *(uint128_u *)v4 = v_fadd64x2(*(uint128_u *)v4, *(uint128_u *)(((char *)(a2)) + 64));
    }
    return;
}

uint128_t sub_144d52f00(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 80;
    v2 = v_fadd64x2(v_shuffle64x2(a2, a3, 0, 2), *(uint128_u *)v1);
    *(uint128_u *)v1 = v2;
    return v2;
}

void sub_144d52f10(struct s_144d52f10_0 *a1, void *a2, struct s_144d52f10_2 *a3)
{
    double v1, v2, v4, v5, v6, v7, v8, v9;
    uint8_t v3;
    struct s_144d52f10_33 *v10;
    struct s_144d52f10_35 *v11;
    uint32_t v12;
    uint8_t local_78[16];

    if (a3 != NULL) {
        v1 = a3->f0x40_f64;
        v2 = a3->f0x48_f64;
        sub_144d52820(v1, v2, local_78);
        if (*(uint8_t *)local_78 != 0) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
        v4 = a1->f0x40_f64;
        v5 = a1->f0x48_f64;
        sub_144d52820(v4, v5, local_78);
        if (*(uint8_t *)local_78 != 0) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
        v6 = a1->f0x58_f64;
        v7 = a3->f0x58_f64;
        if (v4 + v6 > v7) {
            if (!(v1 + v7 > v6)) {
                v3 = 0;
                *(uint8_t *)a2 = v3;
                return;
            }
            v9 = a1->f0x50_f64;
            v8 = a3->f0x50_f64;
            if (!(v2 + v8 > v9)) {
                v3 = 0;
                *(uint8_t *)a2 = v3;
                return;
            }
            v3 = v5 + v9 > v8;
            *(uint8_t *)a2 = v3;
            return;
        }
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    v10 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
    sub_1445df7b0(v10, local_78);
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, __noarg);
    }
    return;
}

void sub_144d53040(struct s_144d53040_0 *a1, void *a2, struct s_144d53040_2 *a3)
{
    struct s_144d53040_33 *v1;
    struct s_144d53040_35 *v2;
    uint32_t v3, v5, v16, v17, v18, v19;
    uint64_t v4;
    double v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_aa[1];
    uint8_t local_a9;
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_a8);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        sub_144d52f10(a1, &local_a9, a3);
        if (local_a9 == 0) {
            *(uint32_u *)local_a8 = 4;
            *(uint128_u *)&local_a8[8] = 0;
            *(uint32_u *)local_88 = 4;
            *(uint128_u *)&local_88[8] = 0;
            *(uint32_u *)local_68 = 4;
            *(uint128_u *)&local_68[8] = 0;
            *(uint32_u *)local_48 = 4;
            *(uint128_u *)&local_48[8] = 0;
            v4 = (uint64_t)local_a8;
            v5 = 4;
        } else {
            v6 = a3->f0x50_f64;
            v7 = a1->f0x50_f64;
            v8 = a3->f0x58_f64;
            v9 = a1->f0x58_f64;
            v10 = v6 + a3->f0x48_f64;
            v11 = v8 + a3->f0x40_f64;
            v12 = f64_max_x86(v7, v6);
            v13 = v7 + a1->f0x48_f64;
            v14 = f64_max_x86(v9, v8);
            v15 = v9 + a1->f0x40_f64;
            *(uint32_u *)local_a8 = 4;
            *(uint64_u *)&local_a8[8] = 0;
            *(double_u *)&local_a8[16] = v12;
            *(uint32_u *)local_88 = 4;
            *(uint64_u *)&local_88[8] = 0;
            *(double_u *)&local_88[16] = v14;
            *(uint32_u *)local_68 = 4;
            *(uint64_u *)&local_68[8] = 0;
            *(double_u *)&local_68[16] = f64_min_x86(v10, v13) - v12;
            *(uint32_u *)local_48 = 4;
            *(uint64_u *)&local_48[8] = 0;
            *(double_u *)&local_48[16] = f64_min_x86(v11, v15) - v14;
            v4 = (uint64_t)local_a8;
            v5 = 4;
        }
        sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_aa, a2, ((void *)("flash.geom.Rectangle")), v5, v4);
        v16 = *(uint32_u *)(v4 + 96);
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
            }
        }
        v17 = *(uint32_u *)local_68;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v18 = *(uint32_u *)local_88;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v19 = *(uint32_u *)local_a8;
        if ((v19 & 0x1e) >= 10) {
            if ((v19 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
    }
    return;
}

void sub_144d53240(struct s_144d53240_0 *a1, void *a2)
{
    struct s_144d53240_33 *v1;
    struct s_144d53240_35 *v2;
    uint32_t v3;
    uint128_t v4, v7;
    void *v5;
    v256_t v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = *(uint128_u *)(((char *)(a2)) + 64);
        v5 = ((char *)((void *)a1)) + 64;
        v6 = *(v256_u *)v5;
        v7 = v_fadd64x2(v4, v4);
        *(v256_u *)v5 = v_shuffle64x4(v_fadd64x4(v6, zext256_128(v_shuffle64x2(v7, v7, 1, 2))), v_fsub64x4(v6, concat256_128(v4, v4)), 0, 1, 6, 7);
    }
    return;
}

uint128_t sub_144d532d0(void *a1, uint128_t a2, uint128_t a3)
{
    void *v1;
    v256_t v2, v5;
    uint128_t v3, v4;

    v1 = ((char *)(a1)) + 64;
    v2 = *(v256_u *)v1;
    v3 = v_shuffle64x2(a3, a2, 0, 2);
    v4 = v_fadd64x2(v3, v3);
    v5 = v_shuffle64x4(v_fadd64x4(v2, zext256_128(v4)), v_fsub64x4(v2, concat256_128(v_shuffle64x2(a2, a3, 0, 2), v4)), 0, 1, 6, 7);
    *(v256_u *)v1 = v5;
    return trunc128_256(v5);
}

void sub_144d53300(struct s_144d53300_0 *a1, void *a2, struct s_144d53300_2 *a3)
{
    double v1, v2, v5, v6, v8, v9;
    bool v3, v7, v10;
    uint8_t v4;
    struct s_144d53300_33 *v11;
    struct s_144d53300_35 *v12;
    uint32_t v13;
    uint8_t local_20[16];

    if (a3 != NULL) {
        v1 = a1->f0x50_f64;
        v2 = a3->f0x50_f64;
        v3 = f64_unordered(v1, v2);
        if (f64_lessgreater(v1, v2) || v3) {
            v4 = 0;
            *(uint8_t *)a2 = v4;
            return;
        }
        v5 = a1->f0x58_f64;
        v6 = a3->f0x58_f64;
        v7 = f64_unordered(v5, v6);
        if (!f64_lessgreater(v5, v6) && !v7) {
            v8 = a1->f0x48_f64;
            v9 = a3->f0x48_f64;
            v10 = f64_unordered(v8, v9);
            if (!f64_lessgreater(v8, v9) && !v10) {
                v4 = a3->f0x40_f64 == a1->f0x40_f64;
                *(uint8_t *)a2 = v4;
                return;
            }
        }
        v4 = 0;
        *(uint8_t *)a2 = v4;
        return;
    }
    v11 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v11->f0x10_64 + 536))));
    sub_1445df7b0(v11, local_20);
    v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v12, __noarg);
    }
    return;
}

void sub_144d533a0(void *a1, void *a2)
{
    *(v256_u *)(((char *)(a1)) + 64) = *(v256_t *)a2;
    return;
}

void sub_144d533b0(struct s_144d533b0_0 *a1, void *a2, struct s_144d533b0_2 *a3)
{
    struct s_144d533b0_33 *v1;
    struct s_144d533b0_35 *v2;
    uint32_t v3;
    double v4, v5, v8, v9, v11, v12;
    bool v6, v7;
    uint8_t v10;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a3->f0x40_f64;
        v5 = a3->f0x48_f64;
        v6 = f64_unordered(v4, 0.0);
        if (!f64_lessgreater(v4, 0.0) && !v6) {
            v7 = f64_unordered(v5, 0.0);
            if (!f64_lessgreater(v5, 0.0) && !v7) {
                if (a3->f0x50_f64 > a1->f0x50_f64) {
                    if (a3->f0x58_f64 > a1->f0x58_f64) {
                        *(uint8_t *)a2 = 1;
                        return;
                    }
                }
                *(uint8_t *)a2 = 0;
                return;
            }
        }
        v9 = a1->f0x50_f64;
        v8 = a3->f0x50_f64;
        if (!(v9 + a1->f0x48_f64 >= v5 + v8) || !(v8 >= v9)) {
            v10 = 0;
        } else {
            v11 = a3->f0x58_f64;
            v12 = a1->f0x58_f64;
            if (__builtin_expect(!!(!(v12 + a1->f0x40_f64 >= v11 + v4)), 0)) {
                v10 = 0;
            } else {
                v10 = v11 >= v12;
            }
        }
        *(uint8_t *)a2 = v10;
    }
    return;
}

void sub_144d534a0(struct s_144d534a0_0 *a1, void *a2, struct s_144d534a0_2 *a3)
{
    struct s_144d534a0_33 *v1;
    struct s_144d534a0_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 != NULL) {
        sub_144d53510(((struct s_144d52510_2 *)(a1)), a2, a3->f0x40_64, a3->f0x48_64); return;
    }
    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
    sub_1445df7b0(v1, local_20);
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    return;
}

void sub_144d53510(struct s_144d53510_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    double v1, v2;

    v1 = a1->f0x50_f64;
    v2 = a1->f0x58_f64;
    *(uint8_t *)a2 = (uint8_t)((uint32_t)v_fcmp_ole64x2((uint128_t)as_u64(v2), a4) & (uint32_t)v_fcmp_olt64x2(a4, (uint128_t)as_u64(v2 + a1->f0x40_f64)) & (uint32_t)(v_fcmp_ole64x2((uint128_t)as_u64(v1), a3) & v_fcmp_olt64x2(a3, (uint128_t)as_u64(v1 + a1->f0x48_f64)))) & 1;
    return;
}

void sub_144d53550(struct s_144d53550_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_89[1];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x50_64;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = v1;
    v2 = a1->f0x58_64;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = v2;
    v3 = a1->f0x48_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v3;
    v4 = a1->f0x40_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v4;
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_89, a2, ((void *)("flash.geom.Rectangle")), 4, ((uint64_t)(local_88)));
    v5 = *(uint32_u *)local_28;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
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
    return;
}

void sub_144d53680(struct s_144d53680_0 *a1, void *a2)
{
    struct s_144d53680_33 *v1;
    struct s_144d53680_35 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint128_t v5, v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 80;
        v5 = *(uint128_u *)(((char *)(a2)) + 64);
        v6 = v_fsub64x2(*(uint128_u *)v4, v5);
        v7 = ((char *)((void *)a1)) + 64;
        *(uint128_u *)v7 = v_fadd64x2(v_shuffle64x2(v6, v6, 1, 2), *(uint128_u *)v7);
        *(uint128_u *)v4 = v5;
    }
    return;
}

void sub_144d53700(struct s_144d53700_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_49[1];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x50_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v1;
    v2 = a1->f0x58_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v2;
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_49, a2, ((void *)("flash.geom.Point")), 2, ((uint64_t)(local_48)));
    v3 = *(uint32_u *)local_28;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    v4 = *(uint32_u *)local_48;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    return;
}

double sub_144d537c0(struct s_144d537c0_0 *a1, double a2)
{
    double v1;

    v1 = a1->f0x58_f64 - a2 + a1->f0x40_f64;
    a1->f0x40_f64 = v1;
    a1->f0x58_f64 = a2;
    return v1;
}

void sub_144d537e0(struct s_144d537e0_0 *a1, void *a2)
{
    struct s_144d537e0_33 *v1;
    struct s_144d537e0_35 *v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = *(uint128_u *)(((char *)(a2)) + 64);
        *(uint128_u *)(((char *)((void *)a1)) + 64) = v_shuffle64x2(v4, v4, 1, 0);
    }
    return;
}

void sub_144d53850(struct s_144d53850_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_49[1];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x48_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v1;
    v2 = a1->f0x40_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v2;
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_49, a2, ((void *)("flash.geom.Point")), 2, ((uint64_t)(local_48)));
    v3 = *(uint32_u *)local_28;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    v4 = *(uint32_u *)local_48;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    return;
}

double sub_144d53910(struct s_144d53910_0 *a1, double a2)
{
    double v1;

    v1 = a2 - a1->f0x50_f64;
    a1->f0x48_f64 = v1;
    return v1;
}

void sub_144d53920(double a1, double a2, void *a3)
{
    *(double_u *)a3 = a1 + a2;
    return;
}

double sub_144d53930(struct s_144d53930_0 *a1, double a2)
{
    double v1;

    v1 = a1->f0x50_f64 - a2 + a1->f0x48_f64;
    a1->f0x48_f64 = v1;
    a1->f0x50_f64 = a2;
    return v1;
}

void sub_144d53950(struct s_144d53950_0 *a1, void *a2)
{
    struct s_144d53950_33 *v1;
    struct s_144d53950_35 *v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = v_fsub64x2(*(uint128_u *)(((char *)(a2)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 80));
        *(uint128_u *)(((char *)((void *)a1)) + 64) = v_shuffle64x2(v4, v4, 1, 2);
    }
    return;
}

void sub_144d539c0(struct s_144d539c0_0 *a1, void *a2)
{
    double v1, v2;
    uint32_t v3, v4;
    uint8_t local_49[1];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x48_f64 + a1->f0x50_f64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(double_u *)&local_48[16] = v1;
    v2 = a1->f0x40_f64 + a1->f0x58_f64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(double_u *)&local_28[16] = v2;
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_49, a2, ((void *)("flash.geom.Point")), 2, ((uint64_t)(local_48)));
    v3 = *(uint32_u *)local_28;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    v4 = *(uint32_u *)local_48;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    return;
}

double sub_144d53a80(struct s_144d53a80_0 *a1, double a2)
{
    double v1;

    v1 = a2 - a1->f0x58_f64;
    a1->f0x40_f64 = v1;
    return v1;
}

struct class_1467288e0 *class_1467288e0::ctor_52(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733e08)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146748cd0 *class_146748cd0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733e08)));
    this->vt = ((struct class_146748cd0_vtbl *)((void *)&g_146748cd0));
    return this;
}
