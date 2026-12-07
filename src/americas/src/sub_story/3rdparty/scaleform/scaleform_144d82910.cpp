#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d82910.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_141170ea0.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/network/network_1419bb810.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a2e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a6e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aff0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b2b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b4c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b6f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ca40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457d230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ddc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ebd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ee70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dc590.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "americas/src/sub_story/game/control/indexInRun.h"
#include "americas/src/sub_story/3rdparty/scaleform/bigEndian.h"
#include "americas/src/sub_story/game/text/text_144d43f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144d547b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1459727e0.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b04b90.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d82910(uint64_t a1, uint64_t a2, struct s_144d82910_2 *a3, uint64_t a4)
{
    struct s_144d869a0_0 *v1;
    struct s_144d82910_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d869a0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d869a0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d82910_33 *)local_10;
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

uint64_t sub_144d82990(uint64_t a1, uint64_t a2, struct s_144d82990_2 *a3, uint64_t a4)
{
    struct s_144d86930_0 *v1;
    struct s_144d82990_32 *v2;
    struct s_144d82990_33 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d86930_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d86930(v1, &local_18);
    v2 = (struct s_144d82990_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d82990_33 *)local_20;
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

uint64_t sub_144d82a00(uint64_t a1, uint64_t a2, struct s_144d82a00_2 *a3, uint64_t a4)
{
    struct s_144d82a00_32 *v1;
    struct s_144d82a00_33 *v2;
    struct s_144d82a00_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d82a00_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d864a0(((void *)(v1->f0x48_64)), v1->f0x58_32, &local_18);
    v2 = (struct s_144d82a00_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d82a00_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d82a80(uint64_t a1, struct s_144d82a80_1 *a2, struct s_144d82a80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82a80_32 *v1;

    v1 = (struct s_144d82a80_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d86760(((struct class_1467365b0 *)(a3->f0x10_64)), ((struct class_1467365b0 *)(v1->f0x10_64)), ((void *)(v1->f0x30_64)), ((void *)(v1->f0x50_64)), v1->f0x70_64);
    }
    return;
}

void sub_144d82ac0(uint64_t a1, uint64_t a2, struct s_144d82ac0_2 *a3, uint64_t a4)
{
    struct s_144d86500_0 *v1;
    struct s_144d82ac0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d86500_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d86500(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_145af4ac0(&local_10);
        return;
    }
    v2 = (struct s_144d82ac0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_145af4ac0(local_28);
    sub_145af4ac0(&local_10);
    return;
}

void sub_144d82b40(uint64_t a1, struct s_144d82b40_1 *a2, struct s_144d82b40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82b40_32 *v1;

    v1 = (struct s_144d82b40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d86680(((struct class_1467365b0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64)), ((void *)(v1->f0x30_64))); return;
    }
    return;
}

void sub_144d82b70(uint64_t a1, struct s_144d82b70_1 *a2, struct s_144d82b70_2 *a3, struct s_144d862a0_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82b70_32 *v1;

    v1 = (struct s_144d82b70_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d862a0(((struct class_1467365b0 *)(a3->f0x10_64)), a4, ((struct class_1467365b0 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d82ba0(uint64_t a1, struct s_144d82ba0_1 *a2, struct s_144d82ba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82ba0_32 *v1;

    v1 = (struct s_144d82ba0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d86160(((struct class_1467365b0 *)(a3->f0x10_64)), ((struct class_1467365b0 *)(v1->f0x10_64)), ((void *)(v1->f0x30_64)), ((void *)(v1->f0x50_64)), v1->f0x70_32, v1->f0x90_32);
    }
    return;
}

void sub_144d82bf0(uint64_t a1, struct s_144d82bf0_1 *a2, struct s_144d82bf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82bf0_32 *v1;

    v1 = (struct s_144d82bf0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d85fc0(((struct class_1467365b0 *)(a3->f0x10_64)), ((struct class_1467365b0 *)(v1->f0x10_64)), ((void *)(v1->f0x30_64)), ((void *)(v1->f0x50_64)), v1->f0x70_64, v1->f0x90_64, v1->f0xb0_8);
    }
    return;
}

uint64_t sub_144d82c50(uint64_t a1, uint64_t a2, struct s_144d82c50_2 *a3)
{
    return sub_144d85f80(((struct class_1467365b0 *)(a3->f0x10_64)));
}

void sub_144d82c60(uint64_t a1, struct s_144d82c60_1 *a2, struct s_144d82c60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82c60_32 *v1;
    struct s_144d85c50_0 *v2;
    struct s_144d85c50_1 *v3;
    struct s_144d7e020_0 *v4;
    void *v5, *v7, *v8;
    struct s_144d82c60_33 *v6;
    uint64_t v9;
    uint32_t v10;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[17];

    v1 = (struct s_144d82c60_32 *)a6;
    v2 = (struct s_144d85c50_0 *)a3->f0x10_64;
    local_50 = (uint64_t)a2;
    local_48 = a4;
    v3 = (struct s_144d85c50_1 *)v1->f0x10_64;
    local_40 = (uint64_t)v3;
    v4 = (struct s_144d7e020_0 *)v1->f0x30_64;
    local_38 = (uint64_t)v4;
    v5 = (void *)v1->f0x50_64;
    local_30 = (uint64_t)v5;
    v6 = (struct s_144d82c60_33 *)v1->f0x70_64;
    if (((v6 == NULL) & ((v1->f0x60_32 & 0x1f) == 12)) != 1) {
        v7 = ((char *)((void *)v6)) + 24;
    } else {
        v8 = *(ptr_u *)(a2->f0x10_64 + 536);
        v7 = ((char *)(v8)) + 152;
        v6 = ((struct s_1402bd670_32 *)(((char *)(v8)) + 128));
    }
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    *(ptr_u *)local_28 = v6;
    v9 = v1->f0x90_64;
    *(uint64_u *)&local_28[8] = v9;
    *(uint8_t *)&local_28[16] = v1->f0xb0_8;
    if (a2->f0xb8_8 == 0) {
        sub_144d85c50(v2, v3, v4, v5, ((uint64_t)(local_28)), v9);
        v3 = (struct s_144d85c50_1 *)__clobbered_rdx;
    }
    v10 = v6->f0x18_32;
    v6->f0x18_32 = v10 - 1;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_140d0a190(v6, ((uint64_t)(v3))); return;
    }
    return;
}

void sub_144d82d40(uint64_t a1, struct s_144d82d40_1 *a2, struct s_144d82d40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82d40_32 *v1;

    v1 = (struct s_144d82d40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d85b90(((struct class_1467365b0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

void sub_144d82d70(uint64_t a1, struct s_144d82d70_1 *a2, struct s_144d82d70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82d70_32 *v1;

    v1 = (struct s_144d82d70_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d85b00(((struct class_1467365b0 *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32, v1->f0x50_32); return;
    }
    return;
}

void sub_144d82da0(uint64_t a1, struct s_144d82da0_1 *a2, struct s_144d82da0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82da0_32 *v1;
    struct s_144d857a0_0 *v2;
    void *v3;
    struct s_144d857a0_3 *v4;
    uint8_t v5, v6;
    struct s_144d82da0_33 *v7;
    struct s_144d82da0_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d82da0_32 *)a6;
    v2 = (struct s_144d857a0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_20[8] = v3;
    v4 = (struct s_144d857a0_3 *)v1->f0x30_64;
    *(ptr_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d857a0(v2, local_20, v3, v4);
        v7 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v8 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v9 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

void sub_144d82e40(uint64_t a1, struct s_144d82e40_1 *a2, struct s_144d82e40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d82e40_32 *v1;
    struct s_144d855e0_0 *v2;
    uint32_t v3, v4;
    uint8_t v5, v6, v7;
    struct s_144d82e40_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_40[24];
    uint8_t local_28[25];

    v1 = (struct s_144d82e40_32 *)a6;
    v2 = (struct s_144d855e0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a4;
    *(uint64_u *)local_28 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_28[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_28[16] = v4;
    v5 = v1->f0x50_8;
    *(uint8_t *)&local_28[24] = v5;
    v6 = a2->f0xb8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_144d855e0(v2, local_28, v3, v4, v5);
        v7 = *(uint8_t *)(*(uint64_u *)&local_40[8] + 184);
    }
    if ((v7 & 1) != 0) {
        sub_1445dbb40(local_28);
        return;
    }
    v8 = ((struct class_14663e700 *)(*(ptr_u *)local_28));
    v9 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_40[16]));
    *(ptr_u *)local_40 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_1445dbb40(local_40);
    sub_1445dbb40(local_28);
    return;
}

int32_t sub_144d82ef0(uint64_t a1, struct s_144d82ef0_1 *a2, struct s_144d82ef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d85550_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9;
    struct s_144d82ef0_32 *v4;
    struct s_144d82ef0_33 *v5;
    struct s_144d82ef0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d85550_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d82ef0_32 *)a6;
        sub_144d85550(v1, &local_28, v4->f0x10_32, v4->f0x30_32);
        v5 = (struct s_144d82ef0_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d82ef0_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 3;
    v6->f0x0_32 = v9;
    v6->f0x10_32 = v7;
    return v9;
}

int32_t sub_144d82f80(uint64_t a1, struct s_144d82f80_1 *a2, struct s_144d82f80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d854c0_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9;
    struct s_144d82f80_32 *v4;
    struct s_144d82f80_33 *v5;
    struct s_144d82f80_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d854c0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d82f80_32 *)a6;
        sub_144d854c0(v1, &local_28, v4->f0x10_32, v4->f0x30_32);
        v5 = (struct s_144d82f80_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d82f80_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 3;
    v6->f0x0_32 = v9;
    v6->f0x10_32 = v7;
    return v9;
}

void sub_144d83010(uint64_t a1, struct s_144d83010_1 *a2, struct s_144d83010_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d83010_32 *v1;
    struct s_144d85360_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d83010_33 *v6;
    struct s_144d83010_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d83010_32 *)a6;
    v2 = (struct s_144d85360_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d85360(v2, local_18, v3);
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

void sub_144d830b0(uint64_t a1, struct s_144d830b0_1 *a2, struct s_144d830b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d830b0_32 *v1;
    struct s_144d851d0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d830b0_33 *v6;
    struct s_144d830b0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d830b0_32 *)a6;
    v2 = (struct s_144d851d0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d851d0(v2, local_18, v3);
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

int32_t sub_144d83150(uint64_t a1, struct s_144d83150_1 *a2, struct s_144d83150_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d84f60_0 *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d83150_32 *v4;
    struct s_144d83150_33 *v5;
    struct s_144d83150_34 *v6;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;

    v1 = (struct s_144d84f60_0 *)a3->f0x10_64;
    local_50 = (uint64_t)a2;
    local_48 = a4;
    local_40 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d83150_32 *)a6;
        sub_144d84f60(v1, &local_40, ((void *)(v4->f0x10_64)), v4->f0x30_32, ((uint64_t)(((char *)((void *)v4)) + 64)), v4->f0x70_64, v4->f0x90_32);
        v5 = (struct s_144d83150_33 *)local_50;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d83150_34 *)local_48;
    v7 = local_40;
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

void sub_144d83200(uint64_t a1, struct s_144d83200_1 *a2, struct s_144d83200_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d83200_32 *v1;
    struct s_144d849f0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d83200_33 *v6;
    struct s_144d83200_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d83200_32 *)a6;
    v2 = (struct s_144d849f0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (void *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d849f0(v2, ((uint64_t)(local_18)), v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140d05770(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140d05770(local_30);
    sub_140d05770(local_18);
    return;
}

void sub_144d832a0(uint64_t a1, uint64_t a2, struct s_144d832a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d84850(((struct class_1467365b0 *)(a3->f0x10_64)), a5, ((struct s_144d84850_2 *)(a6))); return;
}

void sub_144d832c0(uint64_t a1, struct s_144d832c0_1 *a2, struct s_144d832c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d832c0_32 *v1;

    v1 = (struct s_144d832c0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d847c0(((struct class_1467365b0 *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32, v1->f0x50_32, v1->f0x70_32, v1->f0x90_8);
    }
    return;
}

uint64_t sub_144d83310(uint64_t a1, uint64_t a2, struct s_144d83310_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    return sub_144d844a0(((struct class_1467365b0 *)(a3->f0x10_64)), a5, ((struct s_144d844a0_2 *)(a6)));
}

void sub_144d83330(uint64_t a1, uint64_t a2, struct s_144d83330_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d84050(((struct class_1467365b0 *)(a3->f0x10_64)), a5, ((struct s_144d84050_2 *)(a6))); return;
}

int32_t sub_144d83350(uint64_t a1, struct s_144d83350_1 *a2, struct s_144d83350_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d83ee0_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9;
    struct s_144d83350_32 *v4;
    struct s_144d83350_33 *v5;
    struct s_144d83350_34 *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (struct s_144d83ee0_0 *)a3->f0x10_64;
    local_58 = (uint64_t)a2;
    local_50 = a4;
    local_48 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d83350_32 *)a6;
        sub_144d83ee0(v1, &local_48, ((struct class_1467365b0 *)(v4->f0x10_64)), ((void *)(v4->f0x30_64)), v4->f0x50_64, v4->f0x70_32, v4->f0x90_32, v4->f0xb0_32);
        v5 = (struct s_144d83350_33 *)local_58;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d83350_34 *)local_50;
    v7 = local_48;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 2;
    v6->f0x0_32 = v9;
    v6->f0x10_32 = v7;
    return v9;
}

void sub_144d83410(uint64_t a1, struct s_144d83410_1 *a2, struct s_144d83410_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d83410_32 *v1;

    v1 = (struct s_144d83410_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d83e60(((struct class_1467365b0 *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32); return;
    }
    return;
}

void sub_144d83440(uint64_t a1, struct s_144d83440_1 *a2, struct s_144d83440_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d83440_32 *v1;

    v1 = (struct s_144d83440_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d83da0(((struct class_1467365b0 *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32, v1->f0x50_32); return;
    }
    return;
}

void sub_144d83470(uint64_t a1, struct s_144d83470_1 *a2, struct s_144d83470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d83470_32 *v1;

    v1 = (struct s_144d83470_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d83ce0(((struct class_1467365b0 *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32, v1->f0x50_32); return;
    }
    return;
}

void sub_144d834a0(uint64_t a1, struct s_144d834a0_1 *a2, struct s_144d834a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d834a0_32 *v1;

    v1 = (struct s_144d834a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d83b50(((struct class_1467365b0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64)), ((struct s_14001cf20_0 *)(v1->f0x30_64))); return;
    }
    return;
}

void sub_144d834d0(uint64_t a1, struct s_144d834d0_1 *a2, struct s_144d834d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d834d0_32 *v1;

    v1 = (struct s_144d834d0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d83930(((struct class_1467365b0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64)), ((struct s_14000b830_32 *)(v1->f0x30_64))); return;
    }
    return;
}

void sub_144d83500(uint64_t a1, uint64_t a2, struct s_144d83500_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d83520(((struct class_1467365b0 *)(a3->f0x10_64)), a4, a5, ((struct s_144d83520_3 *)(a6))); return;
}

void sub_144d83520(struct s_144d83520_0 *a1, uint64_t a2, uint32_t a3, struct s_144d83520_3 *a4)
{
    struct s_144d45f80_0 *v1;
    void *v2, *v3, *v5, *v17;
    struct s_144d83520_32 *v4;
    uint8_t v6, v8, v11;
    uint32_t v7, v9, v10, v18, v19, v20, v24, v25, v28, v29, v31;
    uint64_t v12, v14, v15, v22;
    struct s_144d83520_33 *v13;
    struct s_14457ee70_0 *v16;
    uint128_t v21;
    struct s_144d83520_37 *v23;
    struct s_144d83520_34 *v26, *v30;
    struct s_144d83520_36 *v27;
    uint8_t local_ad;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a3 < 5), 0)) {
        return;
    }
    v1 = (struct s_144d45f80_0 *)a4->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)a4->f0x30_64;
        if (v2 != NULL) {
            v3 = (void *)a4->f0x50_64;
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                v4 = (struct s_144d83520_32 *)a4->f0x70_64;
                v4->f0x18_32 = v4->f0x18_32 + 1;
                v5 = (void *)v4->f0x0_64;
                v6 = *(uint8_t *)v5;
                if (v6 != 60) {
                    v7 = (uint32_t)v6 - 60;
                } else {
                    v8 = *(uint8_t *)(((char *)(v5)) + 1);
                    if (__builtin_expect(!!(v8 != 61), 0)) {
                        v9 = (uint32_t)v8 - 61;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v5)) + 2);
                    }
                    if (__builtin_expect(!!(v9 == 0), 1)) {
                        local_a8 = a2;
                        local_ac = 1;
                        v10 = a3;
                        goto L_b30;
                    }
                    v7 = v8;
                }
                if (v7 != 0) {
                    if (__builtin_expect(!!(v6 == 33), 1)) {
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 1) == 61 && *(uint8_t *)(((char *)(v5)) + 2) == 0), 0)) {
                            local_a8 = a2;
                            local_ac = 5;
                            v10 = a3;
                            goto L_b30;
                        }
                    } else if (v6 == 61) {
                        if (*(uint8_t *)(((char *)(v5)) + 1) == 61 && *(uint8_t *)(((char *)(v5)) + 2) == 0) {
                            local_a8 = a2;
                            local_ac = 4;
                            v10 = a3;
                            goto L_b30;
                        }
                    } else if (v6 == 62) {
                        v11 = *(uint8_t *)(((char *)(v5)) + 1);
                        if (v11 == 0) {
                            local_a8 = a2;
                            local_ac = 2;
                            v10 = a3;
                            goto L_b30;
                        }
                        if (v11 == 61 && *(uint8_t *)(((char *)(v5)) + 2) == 0) {
                            local_a8 = a2;
                            local_ac = 3;
                            v10 = a3;
                            goto L_b30;
                        }
                    }
                    v12 = (uint64_t)local_98;
                    v13 = (struct s_144d83520_33 *)a1->f0x28_64;
                    v14 = 1508;
                    goto L_b26;
                }
                local_a8 = a2;
                local_ac = 0;
                v10 = a3;
            L_b30:
                local_9c = 0;
                local_a0 = 0xffffffff;
                sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 128)), local_98, &local_84);
                if (__builtin_expect(!!(*(uint8_t *)local_98 != 1), 0)) {
                    v15 = __clobbered_rdx;
                } else {
                    local_ad = 1;
                    if (v10 != 5) {
                        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 160)), local_98, &local_9c);
                        if (*(uint8_t *)local_98 != 1) {
                            v15 = __clobbered_rdx;
                            goto L_b45;
                        }
                        if (v10 >= 7) {
                            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 192)), local_98, &local_a0);
                            if (*(uint8_t *)local_98 != 1) {
                                v15 = __clobbered_rdx;
                                goto L_b45;
                            }
                            if (v10 != 7) {
                                local_ad = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a4)) + 224)));
                            }
                        }
                    }
                    v16 = (struct s_14457ee70_0 *)sub_144d45f80(a1);
                    v17 = (void *)sub_144d45f80(v1);
                    if (__builtin_expect(!!(((v16 != NULL) & (v17 != NULL)) != 0), 1)) {
                        v18 = local_a0;
                        v19 = local_9c;
                        v20 = local_84;
                        local_58 = *(uint128_u *)(((char *)(v3)) + 64);
                        sub_144d838f0(local_80, &local_58);
                        v21 = *(uint128_u *)(((char *)(v2)) + 64);
                        local_78 = *(uint128_u *)(((char *)(v2)) + 80);
                        local_68 = v21;
                        sub_144d83900(local_98, &local_68, &local_78);
                        v22 = sub_14457ee70(v16, v17, local_98, local_80, local_ac, v20, v19, v18, local_ad);
                        v23 = (struct s_144d83520_37 *)local_a8;
                        v24 = v23->f0x0_32;
                        v25 = v24 & 0x1e;
                        if (!(v25 < 10)) {
                            if ((v24 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(v23)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(v23)));
                            }
                            v15 = __clobbered_rdx;
                        } else {
                            v15 = v25;
                        }
                        v23->f0x0_32 = (v23->f0x0_32 & 0xffffffe0) | 3;
                        v23->f0x10_32 = v22;
                        goto L_b45;
                    }
                    v12 = (uint64_t)local_98;
                    v13 = (struct s_144d83520_33 *)a1->f0x28_64;
                    v14 = 2015;
                L_b26:
                    v26 = (struct s_144d83520_34 *)v13->f0x98_64;
                    sub_1417f52e0(((struct s_1400262f0_0 *)(v12)), v14, ((struct class_146634c98 *)(*(uint64_u *)(v26->f0x10_64 + 536))));
                    sub_1445daf30(v26, ((void *)(v12)));
                    v27 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12 + 8)));
                    v28 = v27->f0x18_32;
                    v27->f0x18_32 = v28 - 1;
                    if (v28 != 1) {
                        v15 = __clobbered_rdx;
                    } else {
                        sub_140d0a190(v27, __noarg);
                        v15 = __clobbered_rdx;
                    }
                }
            L_b45:
                v29 = v4->f0x18_32;
                v4->f0x18_32 = v29 - 1;
                if (v29 != 1) {
                    return;
                }
                sub_140d0a190(v4, v15);
                return;
            }
        }
    }
    v30 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_98)), 2007, ((struct class_146634c98 *)(*(uint64_u *)(v30->f0x10_64 + 536))));
    sub_1445daf30(v30, local_98);
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[8]));
    v31 = v4->f0x18_32;
    v4->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        v15 = __clobbered_rdx;
        sub_140d0a190(v4, v15);
    }
    return;
}

void sub_144d838f0(void *a1, void *a2)
{
    *(uint64_u *)a1 = v_ftosi_rtz64to32x2(*(uint128_u *)a2);
    return;
}

void sub_144d83900(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_u *)a2;
    *(uint128_u *)a1 = v_ftosi_rtz64to32x4(concat256_128(v_fadd64x2(v_shuffle64x2(v2, v2, 1, 0), v1), v1));
    return;
}

uint64_t sub_144d83930(struct s_144d83930_0 *a1, void *a2, struct s_144d83930_2 *a3)
{
    uint64_t v1, v3;
    struct s_144d83930_33 *v2;
    struct s_14457ebd0_0 *v4;
    uint128_t v5;
    struct s_144d83930_32 *v6;
    uint32_t v7, v11;
    struct s_144d83930_34 *v8, *v9;
    struct s_144d83930_36 *v10;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL || a3 == NULL) {
        v1 = (uint64_t)local_70;
        v2 = (struct s_144d83930_33 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        *(ptr_u *)local_70 = (void *)&g_14674a810;
        *(uint32_u *)&local_70[8] = 0;
        *(ptr_u *)&local_70[16] = a3;
        v4 = (struct s_14457ebd0_0 *)sub_144d45f80(a1);
        if (v4 != NULL) {
            v5 = *(uint128_u *)(((char *)(a2)) + 64);
            local_48 = *(uint128_u *)(((char *)(a2)) + 80);
            local_38 = v5;
            sub_144d83900(local_58, &local_38, &local_48);
            v6 = (struct s_144d83930_32 *)sub_14457ebd0(v4, ((struct s_1400f8e20_33 *)(local_58)), ((uint64_t)(local_70)), __noarg);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v6 != 0), 0)) {
                return (uint64_t)v6;
            }
            sub_140019da0(a3->f0x60_64, &local_74);
            v6 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_70[16]));
            v7 = local_74;
            sub_140019da0(v6->f0x60_64, &local_74);
            if (local_74 <= v7) {
                return (uint64_t)v6;
            }
            v8 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_58)), 1506, ((struct class_146634c98 *)(*(uint64_u *)(v8->f0x10_64 + 536))));
            v6 = (struct s_144d83930_32 *)sub_1445e1130(v8, local_58);
            v1 = (uint64_t)local_58;
            goto L_b8;
        }
        v1 = (uint64_t)local_58;
        v2 = (struct s_144d83930_33 *)a1->f0x28_64;
        v3 = 2015;
    }
    v9 = (struct s_144d83930_34 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
    v6 = (struct s_144d83930_32 *)sub_1445daf30(v9, ((void *)(v1)));
L_b8:
    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return (uint64_t)v6;
    }
    v6 = (struct s_144d83930_32 *)sub_140d0a190(v10, __noarg);
    return (uint64_t)v6;
}

int32_t class_14674a810::vf1()
{
    uint32_t local_c;

    sub_140019da0(*(uint64_u *)(this->f0x10_64 + 96), &local_c);
    return local_c;
}

int32_t class_14674a810::vf2()
{
    uint32_t v1;
    struct s_144d83ab0_32 *v2;

    v2 = (struct s_144d83ab0_32 *)this->f0x10_64;
    v1 = this->f0x8_32;
    this->f0x8_32 = v1 + 1;
    return *(uint32_u *)(v2->f0x58_64 + ((uint64_t)v1 << 2));
}

uint64_t class_14674a810::vf3(uint32_t a2)
{
    struct s_144d83ad0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    uint8_t local_29[1];
    uint8_t local_28[20];

    v1 = (struct s_144d83ad0_32 *)this->f0x10_64;
    v2 = *(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 568);
    *(uint32_u *)local_28 = 3;
    *(uint64_u *)&local_28[8] = 0;
    *(uint32_u *)&local_28[16] = a2;
    v3 = this->f0x8_32;
    this->f0x8_32 = v3 + 1;
    sub_1419bb8a0(((struct s_14130e080_0 *)(((char *)((void *)v1)) + 64)), local_29, v3, local_28, v2);
    v4 = *(uint32_u *)local_28;
    if ((v4 & 0x1e) < 10) {
        v5 = v4;
    } else if ((v4 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_28,   &v5);
    } else {
        v5 = sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
    }
    return v5;
}

uint64_t sub_144d83b50(struct s_144d83b50_0 *a1, void *a2, struct s_144d83b50_2 *a3)
{
    uint64_t v1, v3, v6;
    struct s_144d83b50_33 *v2;
    struct s_14457ebd0_0 *v4;
    uint128_t v5;
    uint32_t v7, v11;
    struct s_144d83b50_34 *v8, *v9;
    struct s_144d83b50_36 *v10;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        v1 = (uint64_t)local_68;
        v2 = (struct s_144d83b50_33 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        *(ptr_u *)local_68 = (void *)&g_14674a7f0;
        *(ptr_u *)&local_68[8] = a3;
        v4 = (struct s_14457ebd0_0 *)sub_144d45f80(a1);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = *(uint128_u *)(((char *)(a2)) + 64);
            local_48 = *(uint128_u *)(((char *)(a2)) + 80);
            local_38 = v5;
            sub_144d83900(local_58, &local_38, &local_48);
            v6 = sub_14457ebd0(v4, ((struct s_1400f8e20_33 *)(local_58)), ((uint64_t)(local_68)), __noarg);
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            v7 = *(uint32_u *)(*(uint64_u *)&local_68[8] + 72);
            if (v7 <= a3->f0x48_32) {
                return v7;
            }
            v8 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_58)), 2030, ((struct class_146634c98 *)(*(uint64_u *)(v8->f0x10_64 + 536))));
            v6 = sub_1445e1130(v8, local_58);
            v1 = (uint64_t)local_58;
            goto L_b8;
        }
        v1 = (uint64_t)local_58;
        v2 = (struct s_144d83b50_33 *)a1->f0x28_64;
        v3 = 2015;
    }
    v9 = (struct s_144d83b50_34 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
    v6 = sub_1445daf30(v9, ((void *)(v1)));
L_b8:
    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return v6;
    }
    v6 = ((uint64_t)(sub_140d0a190(v10, __noarg)));
    return v6;
}

int32_t class_14674a7f0::vf1()
{
    return *(uint32_u *)(this->f0x8_64 + 72);
}

int32_t class_14674a7f0::vf2()
{
    uint32_t local_c;

    sub_144d2a000(((struct s_1400df830_33 *)(this->f0x8_64)), &local_c);
    return local_c;
}

uint64_t class_14674a7f0::vf3(uint32_t a2)
{
    struct s_144d2a7b0_0 *v1;

    v1 = (struct s_144d2a7b0_0 *)this->f0x8_64;
    sub_140d3d9e0();
    return ((uint64_t)(sub_144d2a7b0(v1, a2)));
}

uint64_t sub_144d83ce0(struct s_144d83ce0_0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    struct s_144d83ce0_32 *v1;
    struct s_144d83ce0_34 *v2;
    struct s_144d83ce0_36 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_40[16];
    uint32_t local_30;

    v1 = (struct s_144d83ce0_32 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        v1 = (struct s_144d83ce0_32 *)sub_1445daf30(v2, local_40);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v1 = (struct s_144d83ce0_32 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        if (__builtin_expect(!!(a3 < 0), 0)) {
            return (uint64_t)v1;
        }
        v5 = VCALL(v1, 5)(v1, local_40);
        if (a2 < 0 || *(int32_u *)&local_40[4] <= a3) {
            v1 = (struct s_144d83ce0_32 *)v5;
        } else {
            v6 = VCALL(v1, 5)(v1, &local_30);
            if ((int32_t)local_30 <= a2) {
                v1 = (struct s_144d83ce0_32 *)v6;
            } else {
                v1 = (struct s_144d83ce0_32 *)sub_14457eb40(v1, (uint32_t)a2, (uint32_t)a3, a4);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144d83da0(struct s_144d83da0_0 *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    struct s_144d83da0_32 *v1;
    struct s_144d83da0_34 *v2;
    struct s_144d83da0_36 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint8_t local_40[16];
    uint32_t local_30;

    v1 = (struct s_144d83da0_32 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        v1 = (struct s_144d83da0_32 *)sub_1445daf30(v2, local_40);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v1 = (struct s_144d83da0_32 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        if (__builtin_expect(!!(a3 < 0), 0)) {
            return (uint64_t)v1;
        }
        v5 = VCALL(v1, 5)(v1, local_40);
        if (a2 < 0 || *(int32_u *)&local_40[4] <= a3) {
            v1 = (struct s_144d83da0_32 *)v5;
        } else {
            v6 = VCALL(v1, 5)(v1, &local_30);
            if ((int32_t)local_30 <= a2) {
                v1 = (struct s_144d83da0_32 *)v6;
            } else {
                v1 = (struct s_144d83da0_32 *)sub_14457e930(v1, (uint32_t)a2, (uint32_t)a3, a4);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144d83e60(struct s_144d83e60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14457e370_0 *v1;
    struct s_144d83e60_33 *v2;
    uint64_t v3;
    struct s_144d83e60_35 *v4;
    uint32_t v5;
    uint8_t local_28[16];

    v1 = (struct s_14457e370_0 *)sub_144d45f80(a1);
    if (v1 != NULL) {
        return sub_14457e370(v1, a2, a3);
    }
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
    v3 = sub_1445daf30(v2, local_28);
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        v3 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return v3;
}

void sub_144d83ee0(struct s_144d83ee0_0 *a1, void *a2, struct s_144d45f80_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v3;
    struct s_144d83ee0_32 *v2;
    void *v4, *v7;
    int32_t v5;
    struct s_14457ddc0_0 *v6;
    uint32_t v8, v9, v13;
    uint128_t v10;
    struct s_144d83ee0_33 *v11;
    struct s_144d83ee0_35 *v12;
    uint8_t local_90[16];
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 == NULL) {
        v1 = (uint64_t)local_90;
        v2 = (struct s_144d83ee0_32 *)a1->f0x28_64;
        v3 = 2007;
    } else if (a4 == NULL) {
        v1 = (uint64_t)local_90;
        v2 = (struct s_144d83ee0_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (void *)a5;
        if (v4 == NULL) {
            v1 = (uint64_t)local_90;
            v2 = (struct s_144d83ee0_32 *)a1->f0x28_64;
            v3 = 2007;
        } else {
            v5 = a7;
            if (v5 < 0) {
                v1 = (uint64_t)local_90;
                v2 = (struct s_144d83ee0_32 *)a1->f0x28_64;
                v3 = 2027;
            } else {
                v6 = (struct s_14457ddc0_0 *)sub_144d45f80(a1);
                v7 = (void *)sub_144d45f80(a3);
                if (__builtin_expect(!!(((v6 != NULL) & (v7 != NULL)) != 0), 1)) {
                    v8 = a8;
                    v9 = a6;
                    local_58 = *(uint128_u *)(((char *)(v4)) + 64);
                    sub_144d838f0(local_80, &local_58);
                    v10 = *(uint128_u *)(((char *)(a4)) + 64);
                    local_78 = *(uint128_u *)(((char *)(a4)) + 80);
                    local_68 = v10;
                    sub_144d83900(local_90, &local_68, &local_78);
                    *(uint32_u *)a2 = (uint32_t)sub_14457ddc0(v6, v7, local_90, local_80, v9, v5, v8);
                    return;
                }
                v1 = (uint64_t)local_90;
                v2 = (struct s_144d83ee0_32 *)a1->f0x28_64;
                v3 = 2015;
            }
        }
    }
    v11 = (struct s_144d83ee0_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v11->f0x10_64 + 536))));
    sub_1445daf30(v11, ((void *)(v1)));
    v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        return;
    }
    sub_140d0a190(v12, __noarg);
    return;
}

void sub_144d84050(struct s_144d84050_0 *a1, uint32_t a2, struct s_144d84050_2 *a3)
{
    uint64_t v1, v2, v4, v5, v11, v13, v15, v17, v20, v25, v27;
    uint8_t v3;
    struct s_144d84050_32 *v6, *v26;
    uint32_t v7, v14, v21, v30;
    struct s_144d84050_33 *v8, *v19, *v28;
    struct s_141126d90_0 *v9;
    void *v10;
    struct s_144d84050_36 *v12;
    struct s_140e76630_0 *v16;
    struct s_1405960e0_1 *v18;
    struct s_14457d230_0 *v22;
    double v23, v24;
    struct s_144d84050_35 *v29;
    uint8_t local_308[96];
    uint8_t local_2a8[4];
    uint8_t local_2a1;
    uint32_t local_2a0;
    uint8_t local_29c[20];
    uint8_t local_288[32];
    uint8_t local_268[24];
    uint64_t local_250;
    uint8_t local_248;

    if (__builtin_expect(!!(a2 > 5), 0)) {
        *(uint32_u *)local_29c = 1;
        local_2a0 = 0;
        local_250 = 0x3ff0000000000000;
        *(uint64_u *)local_268 = 0x3ff0000000000000;
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(a3)), &local_248, &local_250);
        if (local_248 == 0) {
            return;
        }
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_288, local_268);
        if (*(uint8_t *)local_288 == 0) {
            return;
        }
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)), local_2a8, local_29c);
        if (*(uint8_t *)local_2a8 == 0) {
            return;
        }
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), &local_2a1, &local_2a0);
        if (local_2a1 != 1) {
            return;
        }
        v1 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 128)));
        v2 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 160)));
        *(uint32_u *)local_2a8 = 7;
        if (__builtin_expect(!!(a2 != 6), 0)) {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 192)), &local_248, local_2a8);
            if (local_248 != 1) {
                return;
            }
            if (a2 >= 8) {
                v3 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 224)));
                if (a2 == 8) {
                    v4 = 0;
                    v5 = 0;
                    goto L_b12;
                }
                if (a3->f0x110_64 == 0) {
                    v4 = 0;
                    v5 = 0;
                    goto L_b12;
                }
                memset(&local_248, 0, 512);
                v6 = (struct s_144d84050_32 *)a1->f0x28_64;
                v7 = a3->f0x100_32;
                *(ptr_u *)&local_29c[12] = ((char *)((void *)a3)) + 272;
                v8 = (struct s_144d84050_33 *)v6->f0x98_64;
                v9 = (struct s_141126d90_0 *)v8->f0x1c8_64;
                *(uint32_u *)local_288 = v7;
                v10 = (void *)a3->f0x108_64;
                *(ptr_u *)&local_288[8] = v10;
                *(uint128_u *)&local_288[16] = *(uint128_u *)&a3->f0x110_64;
                if (__builtin_expect(!!((v7 & 0x1e) < 10), 0)) {
                    if ((uint8_t)sub_145b19b70(v8, ((struct s_14110be40_32 *)(local_288)), ((void *)("Array")), v9) == 0) {
                        return;
                    }
                } else {
                    *(ptr_u *)&local_29c[4] = v9;
                    if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
                        sub_140d069b0(v10);
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(((char *)((void *)a3)) + 256)));
                    }
                    v11 = sub_145b19b70(v8, ((struct s_14110be40_32 *)(local_288)), ((void *)("Array")), ((struct s_1402bfcf0_34 *)(*(uint64_u *)&local_29c[4])));
                    if ((v7 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_288)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_288)));
                    }
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
                        return;
                    }
                }
                v12 = ((struct s_14000b810_32 *)(*(ptr_u *)*(uint64_u *)&local_29c[12]));
                v13 = v12->f0x40_64;
                *(ptr_u *)&local_29c[4] = v12;
                sub_140019da0(v13, local_288);
                v14 = *(uint32_u *)local_288;
                v4 = v14 < 64 ? v14 : 64;
                if (v14 == 0) {
                    v5 = (uint64_t)&local_248;
                    goto L_b12;
                }
                *(uint64_u *)&local_29c[4] = *(uint64_u *)&local_29c[4] + 64;
                *(uint64_u *)&local_268[8] = v4;
                v15 = 0;
                do {
                    v16 = ((struct s_140e76630_0 *)(*(ptr_u *)&local_29c[4]));
                    v17 = (uint64_t)local_308 + (v15 << 3) + 192;
                    *(uint64_u *)v17 = 0;
                    v18 = ((struct class_14663e700 *)(*(ptr_u *)(((char *)(sub_140e76630(v16, v15))) + 16)));
                    v19 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
                    *(ptr_u *)&local_268[16] = v18;
                    *(uint64_u *)&local_29c[12] = v19->f0x1c8_64;
                    sub_1405960e0(((struct s_14041fc70_0 *)(local_288)), v18);
                    v20 = sub_145b19b70(v19, ((struct s_14110be40_32 *)(local_288)), ((void *)("flash.geom.Point")), ((struct s_1402bfcf0_34 *)(*(uint64_u *)&local_29c[12])));
                    v21 = *(uint32_u *)local_288;
                    if ((v21 & 0x1e) >= 10) {
                        if ((v21 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_288)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_288)));
                        }
                    }
                    if ((uint8_t)v20 != 0) {
                        *(uint64_u *)v17 = v_fconvert64to32x2(*(uint128_u *)(*(uint64_u *)&local_268[16] + 64));
                    }
                    v15 = v15 + 1;
                } while (*(uint64_u *)&local_268[8] != v15);
                v5 = (uint64_t)&local_248;
                goto L_b12;
            }
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v3 = 0;
            v4 = 0;
            v5 = 0;
        }
    L_b12:
        v22 = (struct s_14457d230_0 *)sub_144d45f80(a1);
        if (v22 != NULL) {
            v23 = *(double_u *)local_268;
            v24 = as_f64(local_250);
            sub_14457d230(v22, insert128((uint128_t)as_u64(v24), as_u32((float)v24), 0, 32), insert128((uint128_t)as_u64(v23), as_u32((float)v23), 0, 32), *(uint32_u *)local_29c, local_2a0, (uint8_t)v1, (uint8_t)v2, *(uint32_u *)local_2a8, v3, v5, (uint32_t)v4);
            return;
        }
        v25 = (uint64_t)local_288;
        v26 = (struct s_144d84050_32 *)a1->f0x28_64;
        v27 = 2015;
    } else {
        v25 = (uint64_t)&local_248;
        v26 = (struct s_144d84050_32 *)a1->f0x28_64;
        v27 = 1063;
    }
    v28 = (struct s_144d84050_33 *)v26->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v25)), v27, ((struct class_146634c98 *)(*(uint64_u *)(v28->f0x10_64 + 536))));
    sub_1445daf30(v28, ((void *)(v25)));
    v29 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v25 + 8)));
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 != 1) {
        return;
    }
    sub_140d0a190(v29, __noarg);
    return;
}

uint64_t sub_144d844a0(struct s_144d844a0_0 *a1, uint32_t a2, struct s_144d844a0_2 *a3)
{
    struct s_144d45f80_0 *v1;
    uint64_t v2, v4, v10, v11, v14, v15, v18, v19, v22, v23, v27;
    struct s_144d844a0_32 *v3;
    void *v5, *v6, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v21, *v25;
    uint32_t v7, v30;
    struct s_14457ca40_0 *v24;
    uint128_t v26;
    struct s_144d844a0_33 *v28;
    struct s_144d844a0_35 *v29;
    uint32_t local_10c4;
    uint64_t local_10c0;
    uint8_t local_10b8[32];
    uint8_t local_1090[16];
    uint8_t local_1080[8];
    uint128_t local_1078;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1048[1024];
    uint8_t local_c48[1024];
    uint8_t local_848[1024];
    uint8_t local_448[1032];

    __chkstk();
    if (a2 < 3) {
        return 4280;
    }
    v1 = (struct s_144d45f80_0 *)a3->f0x10_64;
    if (v1 == NULL) {
        v2 = (uint64_t)local_1048;
        v3 = (struct s_144d844a0_32 *)a1->f0x28_64;
        v4 = 2007;
    } else {
        v5 = (void *)a3->f0x30_64;
        if (v5 == NULL) {
            v2 = (uint64_t)local_1048;
            v3 = (struct s_144d844a0_32 *)a1->f0x28_64;
            v4 = 2007;
        } else {
            v6 = (void *)a3->f0x50_64;
            if (v6 == NULL) {
                v2 = (uint64_t)local_1048;
                v3 = (struct s_144d844a0_32 *)a1->f0x28_64;
                v4 = 2007;
            } else {
                v7 = a2 - 3;
                if (a2 == 3) {
                    *(uint64_u *)local_10b8 = 0;
                    *(uint64_u *)&local_10b8[8] = 0;
                    *(uint64_u *)&local_10b8[16] = 0;
                } else {
                    v8 = (void *)a3->f0x70_64;
                    local_10c4 = v7;
                    local_10c0 = (uint64_t)a3;
                    if (v8 == NULL) {
                        *(uint64_u *)local_10b8 = 0;
                    } else {
                        v9 = ((char *)(v8)) + 64;
                        *(ptr_u *)local_10b8 = local_1048;
                        v10 = 0;
                        v11 = (uint64_t)local_1048;
                        do {
                            sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(v9)), v10))), local_1090, ((void *)(v11)));
                            v10 = v10 + 1;
                            v11 = v11 + 4;
                        } while (v10 != 256);
                    }
                    if (local_10c4 != 1) {
                        v12 = *(ptr_u *)(local_10c0 + 144);
                        if (v12 == NULL) {
                            *(uint64_u *)&local_10b8[8] = 0;
                        } else {
                            v13 = ((char *)(v12)) + 64;
                            *(ptr_u *)&local_10b8[8] = local_c48;
                            v14 = 0;
                            v15 = (uint64_t)local_c48;
                            do {
                                sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(v13)), v14))), local_1090, ((void *)(v15)));
                                v14 = v14 + 1;
                                v15 = v15 + 4;
                            } while (v14 != 256);
                        }
                        if (local_10c4 < 3) {
                            *(uint64_u *)&local_10b8[16] = 0;
                            *(uint64_u *)&local_10b8[24] = 0;
                            goto L_b18;
                        }
                        v16 = *(ptr_u *)(local_10c0 + 176);
                        if (v16 == NULL) {
                            *(uint64_u *)&local_10b8[16] = 0;
                        } else {
                            v17 = ((char *)(v16)) + 64;
                            *(ptr_u *)&local_10b8[16] = local_848;
                            v18 = 0;
                            v19 = (uint64_t)local_848;
                            do {
                                sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(v17)), v18))), local_1090, ((void *)(v19)));
                                v18 = v18 + 1;
                                v19 = v19 + 4;
                            } while (v18 != 256);
                        }
                        if (__builtin_expect(!!(local_10c4 == 3), 0)) {
                            *(uint64_u *)&local_10b8[24] = 0;
                            goto L_b18;
                        }
                        v20 = *(ptr_u *)(local_10c0 + 208);
                        if (v20 == NULL) {
                            *(uint64_u *)&local_10b8[24] = 0;
                            goto L_b18;
                        }
                        v21 = ((char *)(v20)) + 64;
                        *(ptr_u *)&local_10b8[24] = local_448;
                        v22 = 0;
                        v23 = (uint64_t)local_448;
                        do {
                            sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(v21)), v22))), local_1090, ((void *)(v23)));
                            v22 = v22 + 1;
                            v23 = v23 + 4;
                        } while (v22 != 256);
                        goto L_b18;
                    }
                    *(uint64_u *)&local_10b8[8] = 0;
                    *(uint64_u *)&local_10b8[16] = 0;
                }
                *(uint64_u *)&local_10b8[24] = 0;
            L_b18:
                v24 = (struct s_14457ca40_0 *)sub_144d45f80(a1);
                v25 = (void *)sub_144d45f80(v1);
                if (__builtin_expect(!!(((v24 != NULL) & (v25 != NULL)) != 0), 1)) {
                    local_1058 = *(uint128_u *)(((char *)(v6)) + 64);
                    sub_144d838f0(local_1080, &local_1058);
                    v26 = *(uint128_u *)(((char *)(v5)) + 64);
                    local_1078 = *(uint128_u *)(((char *)(v5)) + 80);
                    local_1068 = v26;
                    sub_144d83900(local_1090, &local_1068, &local_1078);
                    v27 = sub_14457ca40(v24, v25, local_1090, local_1080, ((uint64_t)(local_10b8)));
                    return v27;
                }
                v2 = (uint64_t)local_1090;
                v3 = (struct s_144d844a0_32 *)a1->f0x28_64;
                v4 = 2015;
            }
        }
    }
    v28 = (struct s_144d844a0_33 *)v3->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v2)), v4, ((struct class_146634c98 *)(*(uint64_u *)(v28->f0x10_64 + 536))));
    v27 = sub_1445daf30(v28, ((void *)(v2)));
    v29 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v2 + 8)));
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        v27 = ((uint64_t)(sub_140d0a190(v29, __noarg)));
    }
    return v27;
}

void sub_144d847c0(struct s_144d847c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14457c620_0 *v1;
    struct s_144d847c0_33 *v2;
    struct s_144d847c0_35 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = (struct s_14457c620_0 *)sub_144d45f80(a1);
    if (v1 != NULL) {
        sub_14457c620(v1, a2, a3, a4, a5, a6); return;
    }
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
    sub_1445daf30(v2, local_30);
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    return;
}

void sub_144d84850(struct s_144d84850_0 *a1, uint32_t a2, struct s_144d84850_2 *a3)
{
    struct s_144d45f80_0 *v1;
    void *v2, *v3, *v5;
    struct s_14457c030_0 *v4;
    struct s_144d84850_33 *v6;
    struct s_144d84850_35 *v7;
    uint32_t v8, v10, v11, v12;
    uint128_t v9, v13;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[8];
    uint8_t local_90[16];
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 != 7) {
        return;
    }
    v1 = (struct s_144d45f80_0 *)a3->f0x10_64;
    v2 = (void *)a3->f0x30_64;
    v3 = (void *)a3->f0x50_64;
    v4 = (struct s_14457c030_0 *)sub_144d45f80(a1);
    v5 = (void *)sub_144d45f80(v1);
    if (((v4 != NULL) & (v5 != NULL)) == 0) {
        v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(&local_a8)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v6->f0x10_64 + 536))));
        sub_1445daf30(v6, &local_a8);
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_a0));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    } else {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_90, &local_a8);
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)), local_90, &local_a4);
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 160)), local_90, local_a0);
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 192)), local_90, &local_a0[4]);
        v9 = *(uint128_u *)(((char *)(v3)) + 64);
        v10 = *(uint32_u *)&local_a0[4];
        v11 = *(uint32_u *)local_a0;
        v12 = local_a4;
        local_ac = local_a8;
        local_58 = v9;
        sub_144d838f0(local_80, &local_58);
        v13 = *(uint128_u *)(((char *)(v2)) + 64);
        local_78 = *(uint128_u *)(((char *)(v2)) + 80);
        local_68 = v13;
        sub_144d83900(local_90, &local_68, &local_78);
        sub_14457c030(v4, v5, local_90, local_80, local_ac, v12, v11, v10);
    }
    return;
}

void sub_144d849f0(struct s_144d849f0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v11, v12, v13, v15;
    uint128_t v2;
    struct s_14457b6f0_0 *v3;
    struct s_144d849f0_33 *v4, *v7;
    struct s_144d849f0_36 *v5;
    uint32_t v6, v8, v14, v16, v17, v19, v21, v22, v24, v26, v27, v28, v29;
    struct s_144d849f0_34 *v9;
    void *v10, *v23;
    struct s_144d849f0_37 *v18;
    uint8_t v20, v25;
    uint8_t local_1198[63];
    uint8_t local_1159[9];
    uint8_t local_1150[40];
    uint8_t local_1128[24];
    uint8_t local_1108[4];
    uint8_t local_1100[8];
    uint32_t local_10f8;
    uint8_t local_10d8[20];
    uint8_t local_10b8[32];
    uint8_t local_1098[20];
    uint128_t local_1078;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1048[16];

    __chkstk();
    *(uint64_u *)&local_1159[1] = a2;
    local_1078 = 0;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_u *)(((char *)(a3)) + 64);
        local_1068 = *(uint128_u *)(((char *)(a3)) + 80);
        local_1058 = v2;
        sub_144d83900(&local_1078, &local_1058, &local_1068);
        v1 = (uint64_t)&local_1078;
    }
    v3 = (struct s_14457b6f0_0 *)sub_144d45f80(a1);
    if (v3 == NULL) {
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_1048)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445daf30(v4, local_1048);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_1048[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
    } else {
        sub_14457b6f0(v3, ((void *)(v1)), local_1048);
        *(uint32_u *)local_1098 = 3;
        *(uint64_u *)&local_1098[8] = 0;
        *(uint32_u *)local_1128 = 0;
        *(uint32_u *)&local_1098[16] = 4;
        *(uint64_u *)&local_1128[8] = 0;
        v7 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        *(uint32_u *)local_1108 = 1;
        sub_1414c4ec0(v7, ((void *)("Vector.<Vector.<Number>>")), ((struct s_1402bfcf0_34 *)(v7->f0x1c8_64)), ((uint64_t)(local_1128)), ((uint64_t)(local_1108)), ((uint64_t)(local_1098)));
        if (v7->f0xb8_8 != 1) {
            v8 = *(uint32_u *)local_1128 & 0x1f;
            if (__builtin_expect(!!(v8 == 12), 0)) {
                v9 = ((struct s_1403099a0_33 *)(*(ptr_u *)&local_1128[16]));
                if (v9 == NULL) goto L_b56;
            } else if (v8 == 10) {
                v9 = ((struct s_1403099a0_33 *)(*(ptr_u *)&local_1128[16]));
                if (v9->f0x8_64 + 128 == (uint64_t)v9) goto L_b56;
            } else {
                if (v8 == 0) goto L_b56;
                v9 = ((struct s_1403099a0_33 *)(*(ptr_u *)&local_1128[16]));
            }
            if (*(uint64_u *)*(uint64_u *)&local_1159[1] != (uint64_t)v9) {
                if (v9 != NULL) {
                    v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
                }
                v10 = *(ptr_u *)&local_1159[1];
                sub_140d05770(v10);
                *(ptr_u *)v10 = v9;
            }
            *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
            v11 = 0;
            v12 = (uint64_t)local_1048;
            do {
                *(uint32_u *)local_10d8 = 3;
                *(uint64_u *)&local_10d8[8] = 0;
                *(uint32_u *)&local_10d8[16] = 256;
                v13 = (uint64_t)local_1198 + (v11 << 3) + 224;
                sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_1108, ((void *)(v13)), ((void *)("Vector.<Number>")), 1, ((uint64_t)(local_10d8)));
                if (__builtin_expect(!!(*(uint8_t *)local_1108 != 1), 0)) {
                    v14 = 1;
                } else {
                    *(uint64_u *)&local_1150[32] = v11;
                    v15 = 0;
                    do {
                        *(uint32_u *)local_1150 = 3;
                        *(uint64_u *)&local_1150[8] = 0;
                        *(uint32_u *)&local_1150[16] = v15;
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_1108)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(local_1150)));
                        v16 = *(uint32_u *)local_1150;
                        if ((v16 & 0x1e) >= 10) {
                            if ((v16 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1150)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_1150)));
                            }
                        }
                        v17 = *(uint32_u *)(v12 + (v15 << 2));
                        v18 = ((struct s_140dc9370_1 *)(*(ptr_u *)v13));
                        *(uint32_u *)local_1150 = 3;
                        *(uint64_u *)&local_1150[8] = 0;
                        *(uint32_u *)&local_1150[16] = v17;
                        VCALL(v18, 3)(v18, local_1159, local_1108, local_1150);
                        v19 = *(uint32_u *)local_1150;
                        v20 = *(uint8_t *)local_1159;
                        if ((v19 & 0x1e) >= 10) {
                            if ((v19 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1150)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_1150)));
                            }
                        }
                        v21 = local_10f8;
                        if (__builtin_expect(!!((v21 & 0x1e) >= 10), 1)) {
                            if ((v21 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_10f8)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_10f8)));
                            }
                        }
                        sub_140a86af0(local_1100);
                        if (v20 == 0) {
                            v14 = 1;
                            v11 = *(uint64_u *)&local_1150[32];
                            goto L_b49;
                        }
                        v15 = v15 + 1;
                    } while (v15 != 256);
                    v11 = *(uint64_u *)&local_1150[32];
                    *(uint32_u *)local_1150 = 3;
                    *(uint64_u *)&local_1150[8] = 0;
                    *(uint32_u *)&local_1150[16] = v11;
                    sub_140ea93a0(((struct s_140a869e0_0 *)(local_1108)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(local_1150)));
                    v22 = *(uint32_u *)local_1150;
                    if ((v22 & 0x1e) >= 10) {
                        if ((v22 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1150)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1150)));
                        }
                    }
                    v23 = *(ptr_u *)*(uint64_u *)&local_1159[1];
                    *(uint32_u *)local_1150 = 0;
                    *(uint64_u *)&local_1150[8] = 0;
                    sub_140dc9370(((struct s_140dc9340_0 *)(local_1150)), v18);
                    VCALL(v23, 3)(v23, local_1159, local_1108, local_1150);
                    v24 = *(uint32_u *)local_1150;
                    v25 = *(uint8_t *)local_1159;
                    if ((v24 & 0x1e) >= 10) {
                        if ((v24 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1150)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1150)));
                        }
                    }
                    v26 = local_10f8;
                    if ((v26 & 0x1e) >= 10) {
                        if ((v26 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_10f8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(&local_10f8)));
                        }
                    }
                    v14 = (uint32_t)v25 ^ 1;
                    sub_140a86af0(local_1100);
                }
            L_b49:
                v27 = *(uint32_u *)local_10d8;
                if ((v27 & 0x1e) >= 10) {
                    if ((v27 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_10d8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_10d8)));
                    }
                }
                if (v14 != 0) break;
                v11 = v11 + 1;
                v12 = v12 + 1024;
            } while (v11 != 4);
            sub_1445dbb40(&local_10b8[24]);
            sub_1445dbb40(&local_10b8[16]);
            sub_1445dbb40(&local_10b8[8]);
            sub_1445dbb40(local_10b8);
        }
    L_b56:
        v28 = *(uint32_u *)local_1128;
        if ((v28 & 0x1e) >= 10) {
            if ((v28 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1128)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_1128)));
            }
        }
        v29 = *(uint32_u *)local_1098;
        if ((v29 & 0x1e) >= 10) {
            if ((v29 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1098)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_1098)));
            }
        }
    }
    return;
}

void sub_144d84f60(struct s_144d84f60_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14457b9a0_0 *v1;
    struct s_144d84f60_36 *v2;
    struct s_144d84f60_33 *v3, *v4, *v5, *v6, *v19;
    uint64_t v7, v9, v13, v16;
    struct s_144d84f60_32 *v8;
    void *v10, *v11;
    struct s_144d84f60_38 *v12;
    uint128_t v14, v18;
    uint32_t v15, v21;
    struct s_144d84f60_37 *v17;
    struct s_144d84f60_35 *v20;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14457b9a0_0 *)sub_144d45f80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144d84f60_36 *)a5;
        local_48 = *(uint128_u *)(((char *)(a3)) + 64);
        sub_144d838f0(local_a0, &local_48);
        v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        if (__builtin_expect(!!((uint8_t)sub_145b19b70(v3, ((struct s_14110be40_32 *)(v2)), ((void *)("flash.geom.Rectangle")), ((struct s_1402bfcf0_34 *)(v3->f0x1c8_64))) == 0), 0)) {
            v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            if ((uint8_t)sub_145b19b70(v4, ((struct s_14110be40_32 *)(v2)), ((void *)("flash.geom.Point")), ((struct s_1402bfcf0_34 *)(v4->f0x1c8_64))) == 0) {
                local_a8 = 0;
                v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
                if ((uint8_t)sub_145b19b70(v5, ((struct s_14110be40_32 *)(v2)), ((void *)("flash.display.Bitmap")), ((struct s_1402bfcf0_34 *)(v5->f0x1c8_64))) == 0) {
                    v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
                    if (__builtin_expect(!!((uint8_t)sub_145b19b70(v6, ((struct s_14110be40_32 *)(v2)), ((void *)("flash.display.BitmapData")), ((struct s_1402bfcf0_34 *)(v6->f0x1c8_64))) == 0), 1)) {
                        v7 = (uint64_t)&local_98;
                        v8 = (struct s_144d84f60_32 *)a1->f0x28_64;
                        v9 = 1508;
                        goto L_b2;
                    }
                    v10 = (void *)a6;
                    if (v10 != NULL) {
                        local_58 = *(uint128_u *)(((char *)(v10)) + 64);
                        sub_144d838f0(&local_a8, &local_58);
                    }
                    v11 = (void *)sub_144d45f80(((struct class_1467365b0 *)(v2->f0x10_64)));
                } else {
                    v12 = (struct s_144d84f60_38 *)sub_145af4da0(((struct class_1467365b0 *)(*(uint64_u *)(v2->f0x10_64 + 152))));
                    if (__builtin_expect(!!(v12 == NULL), 1)) {
                        return;
                    }
                    v11 = (void *)v12->f0x18_64;
                    if (v11 == NULL) {
                        return;
                    }
                }
                v13 = sub_14457bf50(v1, v11, local_a0, &local_a8, a4, a7);
                *(uint8_t *)a2 = v13;
                return;
            }
            local_68 = *(uint128_u *)(v2->f0x10_64 + 64);
            sub_144d838f0(&local_a8, &local_68);
            v14 = local_a8;
            local_98 = v_shuffle64x2(v14, v_sub32x4(v14, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)), 0, 2);
            v15 = a4 + (a4 == 0);
            v16 = (uint64_t)&local_98;
        } else {
            v17 = (struct s_144d84f60_37 *)v2->f0x10_64;
            v18 = *(uint128_u *)(((char *)((void *)v17)) + 64);
            local_88 = *(uint128_u *)(((char *)((void *)v17)) + 80);
            local_78 = v18;
            sub_144d83900(&local_98, &local_78, &local_88);
            v15 = a4;
            v16 = (uint64_t)&local_98;
        }
        v13 = sub_14457b9a0(v1, local_a0, ((void *)(v16)), v15);
        *(uint8_t *)a2 = v13;
        return;
    }
    v7 = (uint64_t)&local_98;
    v8 = (struct s_144d84f60_32 *)a1->f0x28_64;
    v9 = 2015;
L_b2:
    v19 = (struct s_144d84f60_33 *)v8->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v7)), v9, ((struct class_146634c98 *)(*(uint64_u *)(v19->f0x10_64 + 536))));
    sub_1445daf30(v19, ((void *)(v7)));
    v20 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v7 + 8)));
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 != 1) {
        return;
    }
    sub_140d0a190(v20, __noarg);
    return;
}

void sub_144d851d0(struct s_144d851d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v15;
    struct s_144d851d0_32 *v2;
    struct s_14457b4c0_0 *v4;
    uint128_t v5, v14;
    uint32_t v6, v7, v8, v9, v10, v11, v13, v18;
    void *v12;
    struct s_144d851d0_33 *v16;
    struct s_144d851d0_35 *v17;
    uint8_t local_88[16];
    uint8_t local_70[24];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == NULL) {
        v1 = (uint64_t)local_70;
        v2 = (struct s_144d851d0_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (struct s_14457b4c0_0 *)sub_144d45f80(a1);
        if (v4 != NULL) {
            v5 = *(uint128_u *)(((char *)(a3)) + 64);
            local_48 = *(uint128_u *)(((char *)(a3)) + 80);
            local_38 = v5;
            sub_144d83900(local_88, &local_38, &local_48);
            v6 = *(uint32_u *)&local_88[8];
            v7 = *(uint32_u *)local_88;
            v8 = v6 - v7;
            if (v6 == v7) {
                return;
            }
            v9 = *(uint32_u *)&local_88[12];
            v10 = *(uint32_u *)&local_88[4];
            v11 = v9 - v10;
            if (v9 == v10) {
                return;
            }
            sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_70, a2, ((void *)("Vector.<uint>")), 0, 0);
            v12 = *(ptr_u *)a2;
            if (*(uint8_t *)local_70 != 0) {
                v13 = (v8 * v11) << 2;
                sub_140d3d9e0();
                sub_144d0f750(v12, v13);
                v14 = *(uint128_t *)local_88;
                v15 = *(uint64_u *)a2;
                *(ptr_u *)local_70 = (void *)&g_14674a810;
                *(uint32_u *)&local_70[8] = 0;
                *(uint64_u *)&local_70[16] = v15;
                local_58 = v14;
                sub_14457b4c0(v4, ((uint64_t)(local_70)), &local_58);
                return;
            }
            if (v12 == NULL) {
                return;
            }
            sub_1445dbb40(a2);
            *(uint64_u *)a2 = 0;
            return;
        }
        v1 = (uint64_t)local_70;
        v2 = (struct s_144d851d0_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v16 = (struct s_144d851d0_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v16->f0x10_64 + 536))));
    sub_1445daf30(v16, ((void *)(v1)));
    v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (__builtin_expect(!!(v18 != 1), 1)) {
        return;
    }
    sub_140d0a190(v17, __noarg);
    return;
}

void sub_144d85360(struct s_144d85360_0 *a1, void *a2, void *a3)
{
    struct s_144d85360_33 *v1;
    uint64_t v2, v4, v17;
    struct s_144d85360_35 *v3;
    struct s_14457b4c0_0 *v5;
    uint128_t v6, v16;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v19;
    struct s_144d1cf20_0 *v13, *v14;
    struct s_144d85360_36 *v18;
    uint8_t local_98[16];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if (a3 == NULL) {
        v2 = (uint64_t)local_98;
        v3 = (struct s_144d85360_35 *)v1->f0x10_64;
        v4 = 2007;
    } else {
        v5 = (struct s_14457b4c0_0 *)sub_144d45f80(a1);
        if (v5 != NULL) {
            v6 = *(uint128_u *)(((char *)(a3)) + 64);
            local_68 = *(uint128_u *)(((char *)(a3)) + 80);
            local_58 = v6;
            sub_144d83900(local_98, &local_58, &local_68);
            v7 = *(uint32_u *)&local_98[8];
            v8 = *(uint32_u *)local_98;
            v9 = v7 - v8;
            if (v7 == v8) {
                return;
            }
            v10 = *(uint32_u *)&local_98[12];
            v11 = *(uint32_u *)&local_98[4];
            v12 = v10 - v11;
            if (v10 == v11) {
                return;
            }
            sub_1445dc590(((struct class_14663e220 *)(*(uint64_u *)(v1->f0x2e8_64 + 208))), &local_80);
            v13 = (struct s_144d1cf20_0 *)local_80;
            v14 = ((struct class_14672e790 *)(*(ptr_u *)a2));
            if (v14 != v13) {
                sub_1445dbb40(a2);
                *(ptr_u *)a2 = v13;
                v14 = v13;
            }
            v15 = (v9 * v12) << 2;
            sub_140d3d9e0();
            sub_144d29c90(v14, v15);
            v16 = *(uint128_t *)local_98;
            v17 = *(uint64_u *)a2;
            *(ptr_u *)local_40 = (void *)&g_14674a7f0;
            *(uint64_u *)&local_40[8] = v17;
            local_78 = v16;
            sub_14457b4c0(v5, ((uint64_t)(local_40)), &local_78);
            return;
        }
        v2 = (uint64_t)local_98;
        v3 = (struct s_144d85360_35 *)v1->f0x10_64;
        v4 = 2015;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(v2)), v4, ((struct class_146634c98 *)(v3->f0x218_64)));
    sub_1445daf30(v1, ((void *)(v2)));
    v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v2 + 8)));
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (__builtin_expect(!!(v19 != 1), 1)) {
        return;
    }
    sub_140d0a190(v18, __noarg);
    return;
}

void sub_144d854c0(struct s_144d854c0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14457b2d0_0 *v1;
    struct s_144d854c0_33 *v2;
    struct s_144d854c0_35 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = (struct s_14457b2d0_0 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        sub_14457b2d0(v1, local_30, a3, a4);
        *(uint32_u *)a2 = *(uint32_u *)local_30;
    }
    return;
}

void sub_144d85550(struct s_144d85550_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14457b2d0_0 *v1;
    struct s_144d85550_33 *v2;
    struct s_144d85550_35 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = (struct s_14457b2d0_0 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        sub_14457b2b0(v1, ((struct s_14010e990_2 *)(local_30)), a3, a4);
        *(uint32_u *)a2 = *(uint32_u *)local_30;
    }
    return;
}

void sub_144d855e0(struct s_144d855e0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_14457aff0_0 *v1;
    struct s_144d855e0_33 *v2;
    struct s_144d855e0_35 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_b9[1];
    uint8_t local_b8[20];
    uint8_t local_98[20];
    uint8_t local_78[20];
    uint8_t local_58[20];
    uint8_t local_38[16];

    v1 = (struct s_14457aff0_0 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_b8)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_b8);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_b8[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        sub_14457aff0(v1, local_38, a3, a4, a5);
        v5 = *(uint32_u *)local_38;
        v6 = *(uint32_u *)&local_38[8];
        v7 = *(uint32_u *)&local_38[4];
        *(uint32_u *)local_b8 = 2;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_b8[16] = v5;
        *(uint32_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)&local_98[16] = v7;
        *(uint32_u *)local_78 = 2;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)&local_78[16] = v6 - v5;
        v8 = *(uint32_u *)&local_38[12];
        *(uint32_u *)local_58 = 2;
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)&local_58[16] = v8 - v7;
        sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_b9, a2, ((void *)("flash.geom.Rectangle")), 4, ((uint64_t)(local_b8)));
        v9 = *(uint32_u *)local_58;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
            }
        }
        v10 = *(uint32_u *)local_78;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
            }
        }
        v11 = *(uint32_u *)local_98;
        if ((v11 & 0x1e) >= 10) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
            }
        }
        v12 = *(uint32_u *)local_b8;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
            }
        }
    }
    return;
}

void sub_144d857a0(struct s_144d857a0_0 *a1, void *a2, void *a3, struct s_144d857a0_3 *a4)
{
    uint64_t v1, v3;
    struct s_144d857a0_32 *v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    struct s_1445620e0_0 *v5;
    float v12, v13, v14, v17, v20, v21, v24, v25;
    double v15, v16, v18, v19, v22, v23, v26, v27;
    struct s_144d857a0_33 *v28, *v34;
    void *v29;
    uint32_t v30, v31, v32, v33, v36;
    struct s_144d857a0_35 *v35;
    uint8_t local_128[16];
    uint8_t local_118[24];
    uint8_t local_f8[24];
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a3 == NULL || a4 == NULL), 0)) {
        v1 = (uint64_t)local_118;
        v2 = (struct s_144d857a0_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        if (sub_144d45f80(a1) != 0) {
            *(uint128_t *)local_128 = 0;
            v4 = *(uint128_u *)(((char *)(a3)) + 64);
            local_88 = *(uint128_u *)(((char *)(a3)) + 80);
            local_78 = v4;
            sub_144d83900(local_118, &local_78, &local_88);
            v5 = (struct s_1445620e0_0 *)a4->f0x40_64;
            v6 = insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&local_118[8]), 0, 32);
            v7 = insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&local_118[4]), 0, 32);
            v8 = insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)local_118), 0, 32);
            v9 = sub_145389d90(insert128(__clobbered_xmm2, as_u32((float)*(int32_u *)&local_118[12]), 0, 32));
            v10 = sub_145389d90(v6);
            v11 = sub_145389d90(v7);
            local_98 = v_ftosi_rtz32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(sub_145389d90(v8), v11, 0, 4, 2, 3), v10, 0, 1, 4, 3), v9, 0, 1, 2, 4));
            sub_144567af0(local_128, &local_98, v5);
            v12 = *(float_u *)local_128;
            v13 = *(float_u *)&local_128[4];
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_f8[8] = 0;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)&local_b8[8] = 0;
            v14 = v12 * 0.05f;
            v15 = (double)v14;
            if (v14 > 0.0f) {
                v16 = 0.5;
            } else {
                v16 = -0.5;
            }
            v17 = v13 * 0.05f;
            *(uint32_u *)local_118 = 4;
            *(double_u *)&local_118[16] = f64_round_trunc(v16 + v15);
            v18 = (double)v17;
            if (v17 > 0.0f) {
                v19 = 0.5;
            } else {
                v19 = -0.5;
            }
            v20 = *(float_u *)&local_128[8];
            *(uint32_u *)local_f8 = 4;
            *(double_u *)&local_f8[16] = f64_round_trunc(v19 + v18);
            v21 = (v20 - v12) * 0.05f;
            v22 = (double)v21;
            if (v21 > 0.0f) {
                v23 = 0.5;
            } else {
                v23 = -0.5;
            }
            v24 = *(float_u *)&local_128[12];
            *(uint32_u *)local_d8 = 4;
            *(double_u *)&local_d8[16] = f64_round_trunc(v23 + v22);
            v25 = (v24 - v13) * 0.05f;
            v26 = (double)v25;
            if (v25 > 0.0f) {
                v27 = 0.5;
            } else {
                v27 = -0.5;
            }
            v28 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            v29 = (void *)v28->f0x3d0_64;
            *(uint32_u *)local_b8 = 4;
            *(double_u *)&local_b8[16] = f64_round_trunc(v27 + v26);
            sub_140d04910(v28, a2, v29, 4, ((uint64_t)(local_118)));
            v30 = *(uint32_u *)local_b8;
            if ((v30 & 0x1e) >= 10) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                }
            }
            v31 = *(uint32_u *)local_d8;
            if ((v31 & 0x1e) >= 10) {
                if ((v31 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
                }
            }
            v32 = *(uint32_u *)local_f8;
            if ((v32 & 0x1e) >= 10) {
                if ((v32 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                }
            }
            v33 = *(uint32_u *)local_118;
            if ((v33 & 0x1e) < 10) {
                return;
            }
            if ((v33 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
                return;
            }
            sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
            return;
        }
        v1 = (uint64_t)local_118;
        v2 = (struct s_144d857a0_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v34 = (struct s_144d857a0_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v34->f0x10_64 + 536))));
    sub_1445daf30(v34, ((void *)(v1)));
    v35 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 != 1) {
        return;
    }
    sub_140d0a190(v35, __noarg);
    return;
}

uint64_t sub_144d85b00(struct s_144d85b00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_14457aa30_0 *v1;
    struct s_144d85b00_33 *v2;
    uint64_t v3;
    struct s_144d85b00_35 *v4;
    uint32_t v5;
    uint8_t local_30[16];

    v1 = (struct s_14457aa30_0 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        v3 = sub_1445daf30(v2, local_30);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            v3 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
        }
    } else {
        *(uint32_u *)local_30 = a2;
        *(uint32_u *)&local_30[4] = a3;
        v3 = sub_14457aa30(v1, local_30, a4);
    }
    return v3;
}

uint64_t sub_144d85b90(struct s_144d85b90_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6;
    struct s_144d85b90_32 *v2;
    struct s_14457a6e0_0 *v4;
    uint128_t v5;
    struct s_144d85b90_33 *v7;
    struct s_144d85b90_35 *v8;
    uint32_t v9;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = (uint64_t)local_58;
        v2 = (struct s_144d85b90_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (struct s_14457a6e0_0 *)sub_144d45f80(a1);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = *(uint128_u *)(((char *)(a2)) + 64);
            local_48 = *(uint128_u *)(((char *)(a2)) + 80);
            local_38 = v5;
            sub_144d83900(local_58, &local_38, &local_48);
            v6 = sub_14457a6e0(v4, local_58, a3);
            return v6;
        }
        v1 = (uint64_t)local_58;
        v2 = (struct s_144d85b90_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v7 = (struct s_144d85b90_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v7->f0x10_64 + 536))));
    v6 = sub_1445daf30(v7, ((void *)(v1)));
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return v6;
    }
    v6 = ((uint64_t)(sub_140d0a190(v8, __noarg)));
    return v6;
}

void sub_144d85c50(struct s_144d85c50_0 *a1, struct s_144d85c50_1 *a2, struct s_144d7e020_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12;
    uint64_t v3, v10, v13, v16, v19, v20;
    uint128_t v4;
    struct s_144569a30_0 *v5;
    struct s_144d85c50_32 *v6, *v21;
    struct s_144d85c50_33 *v7, *v14, *v22;
    struct s_144d85c50_35 *v8;
    struct s_141827150_2 *v9;
    uint32_t v11, v17, v23;
    struct s_141126d90_0 *v15;
    struct s_145159650_0 *v18;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
        if (a3 != NULL) {
            sub_144d7e020(a3, ((struct s_140185980_3 *)(local_d8)));
            sub_14503e1d0(local_a8, ((struct s_140184d90_1 *)(local_d8)));
        }
        v1 = (void *)a6;
        v2 = (void *)a5;
        sub_14518ae00(local_88);
        if (a4 != NULL) {
            sub_141170ea0(local_d8, a4);
            *(v256_u *)local_88 = *(v256_u *)local_d8;
        }
        v3 = sub_145972890(((void *)(*(uint64_u *)*(uint64_u *)v2)));
        local_b8 = 0;
        if (v1 != NULL) {
            v4 = *(uint128_u *)(((char *)(v1)) + 64);
            local_68 = *(uint128_u *)(((char *)(v1)) + 80);
            local_58 = v4;
            sub_144d83900(&local_b8, &local_58, &local_68);
        }
        v5 = (struct s_144569a30_0 *)sub_144d45f80(a1);
        v6 = (struct s_144d85c50_32 *)a1->f0x28_64;
        v7 = (struct s_144d85c50_33 *)v6->f0x98_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_d8)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v7->f0x10_64 + 536))));
            sub_1445daf30(v7, local_d8);
            v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_d8[8]));
            goto L_b3;
        }
        v9 = ((struct class_146732990 *)(*(ptr_u *)(((char *)(sub_140d64af0(v6))) + 40)));
        sub_1405960e0(((struct s_14041fc70_0 *)(local_d8)), a2);
        v10 = sub_141827150(v7, ((struct s_14110be40_32 *)(local_d8)), v9);
        v11 = *(uint32_u *)local_d8;
        if ((v11 & 0x1e) >= 10) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
            }
        }
        if ((uint8_t)v10 != 0) {
            v12 = (void *)sub_144d45f80(((struct class_1467365b0 *)(a2)));
            v13 = a6;
            sub_14456abe0(v5, v12, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), (uint32_t)v3, v13 == 0 ? v13 : (uint64_t)&local_b8);
            return;
        }
        v14 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v15 = (struct s_141126d90_0 *)v14->f0x1c8_64;
        sub_1405960e0(((struct s_14041fc70_0 *)(local_d8)), a2);
        v16 = sub_145b19b70(v14, ((struct s_14110be40_32 *)(local_d8)), ((void *)("flash.display.DisplayObject")), v15);
        v17 = *(uint32_u *)local_d8;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
            }
        }
        if ((uint8_t)v16 != 0) {
            *(uint32_u *)local_d8 = 0x3d4ccccd;
            *(uint128_u *)&local_d8[4] = 0;
            *(uint64_u *)&local_d8[20] = 0x3d4ccccd;
            *(uint32_u *)&local_d8[28] = 0;
            sub_14511e990(((struct s_140185980_3 *)(local_a8)), ((struct s_14455fc50_35 *)(local_d8)));
            v18 = (struct s_145159650_0 *)a2->f0x88_64;
            if (v18 == NULL) {
                return;
            }
            v19 = ((uint64_t)(sub_145159650(v18)));
            sub_145189430(((struct class_146636ac0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16))));
            v20 = a6;
            sub_144569a30(v5, v19, ((uint64_t)(local_a8)), ((uint64_t)(local_88)), (uint32_t)v3, v20 == 0 ? v20 : (uint64_t)&local_b8);
            return;
        }
        v21 = (struct s_144d85c50_32 *)a1->f0x28_64;
    } else {
        v21 = (struct s_144d85c50_32 *)a1->f0x28_64;
    }
    v22 = (struct s_144d85c50_33 *)v21->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_d8)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v22->f0x10_64 + 536))));
    sub_1445daf30(v22, local_d8);
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_d8[8]));
L_b3:
    v23 = v8->f0x18_32;
    v8->f0x18_32 = v23 - 1;
    if (v23 != 1) {
        return;
    }
    sub_140d0a190(v8, __noarg);
    return;
}

uint64_t sub_144d85f80(struct s_144d85f80_0 *a1)
{
    struct s_14457a2e0_0 *v1;
    void *v2;

    v1 = (struct s_14457a2e0_0 *)sub_144d45f80(a1);
    if (v1 != NULL) {
        sub_14457a2e0(v1);
        v2 = (void *)a1->f0x48_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2);
        }
        a1->f0x48_64 = 0;
        a1->f0x58_64 = 0;
        v1 = NULL;
    }
    return (uint64_t)v1;
}

void sub_144d85fc0(struct s_144d85fc0_0 *a1, struct s_144d45f80_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v3, v6, v10;
    struct s_144d85fc0_32 *v2;
    struct s_144d45f80_0 *v4;
    struct s_144569050_0 *v5;
    void *v7, *v9;
    uint8_t v8;
    uint128_t v11;
    struct s_144d85fc0_33 *v12;
    struct s_144d85fc0_35 *v13;
    uint32_t v14;
    uint64_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL || a4 == NULL), 0)) {
        v1 = (uint64_t)&local_a8;
        v2 = (struct s_144d85fc0_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (struct s_144d45f80_0 *)a5;
        v5 = (struct s_144569050_0 *)sub_144d45f80(a1);
        v6 = ((uint64_t)(sub_144d45f80(v4)));
        v7 = (void *)sub_144d45f80(a2);
        if (((v5 != NULL) & (v7 != NULL)) != 0) {
            v8 = a7;
            v9 = (void *)a6;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                local_58 = *(uint128_u *)(((char *)(v9)) + 64);
                sub_144d838f0(&local_a8, &local_58);
                v10 = local_a8;
            }
            local_98 = v10;
            local_68 = *(uint128_u *)(((char *)(a4)) + 64);
            sub_144d838f0(local_90, &local_68);
            v11 = *(uint128_u *)(((char *)(a3)) + 64);
            local_88 = *(uint128_u *)(((char *)(a3)) + 80);
            local_78 = v11;
            sub_144d83900(&local_a8, &local_78, &local_88);
            sub_144569050(v5, v7, &local_a8, local_90, v6, ((uint64_t)(&local_98)), v8);
            return;
        }
        v1 = (uint64_t)&local_a8;
        v2 = (struct s_144d85fc0_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v12 = (struct s_144d85fc0_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v12->f0x10_64 + 536))));
    sub_1445daf30(v12, ((void *)(v1)));
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 != 1) {
        return;
    }
    sub_140d0a190(v13, __noarg);
    return;
}

void sub_144d86160(struct s_144d86160_0 *a1, struct s_144d45f80_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    struct s_144d86160_32 *v2;
    struct s_144568a60_0 *v4;
    void *v5;
    uint32_t v6, v7, v11;
    uint128_t v8;
    struct s_144d86160_33 *v9;
    struct s_144d86160_35 *v10;
    uint8_t local_80[16];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL || a3 == NULL || a4 == NULL) {
        v1 = (uint64_t)local_80;
        v2 = (struct s_144d86160_32 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (struct s_144568a60_0 *)sub_144d45f80(a1);
        v5 = (void *)sub_144d45f80(a2);
        if (((v4 != NULL) & (v5 != NULL)) != 0) {
            v6 = a6;
            v7 = a5;
            local_48 = *(uint128_u *)(((char *)(a4)) + 64);
            sub_144d838f0(local_70, &local_48);
            v8 = *(uint128_u *)(((char *)(a3)) + 64);
            local_68 = *(uint128_u *)(((char *)(a3)) + 80);
            local_58 = v8;
            sub_144d83900(local_80, &local_58, &local_68);
            sub_144568a60(v4, v5, local_80, local_70, v7, v6);
            return;
        }
        v1 = (uint64_t)local_80;
        v2 = (struct s_144d86160_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v9 = (struct s_144d86160_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
    sub_1445daf30(v9, ((void *)(v1)));
    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        return;
    }
    sub_140d0a190(v10, __noarg);
    return;
}

void sub_144d862a0(struct s_144d862a0_0 *a1, struct s_144d862a0_1 *a2, struct s_144d862a0_2 *a3)
{
    struct s_144d862a0_33 *v1, *v9;
    struct s_144d862a0_35 *v2;
    uint32_t v3, v4, v11, v12;
    void *v5, *v8;
    struct s_140ea9f40_1 *v6;
    struct s_1445684d0_0 *v7;
    struct s_144d862a0_36 *v10;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 2007, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_38);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        sub_144d864a0(((void *)(a3->f0x48_64)), a3->f0x58_32, &local_3c);
        sub_144d864d0(((void *)(a3->f0x48_64)), a3->f0x5c_32, &local_4c);
        sub_144d864a0(((void *)(a1->f0x48_64)), a1->f0x58_32, &local_40);
        sub_144d864d0(((void *)(a1->f0x48_64)), a1->f0x5c_32, &local_50);
        if (__builtin_expect(!!(local_40 != local_3c), 1)) {
            v4 = a2->f0x0_32;
            if ((v4 & 0x1e) >= 10) {
                if ((v4 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a2)));
                }
            }
            a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 2;
            a2->f0x10_32 = 0xfffffffd;
        } else if (local_50 == local_4c) {
            v5 = (void *)sub_144d45f80(a3);
            local_48 = 0;
            sub_144d86500(a1, &local_48);
            v6 = (struct s_140ea9f40_1 *)local_48;
            v7 = (struct s_1445684d0_0 *)sub_144d45f80(((struct class_1467365b0 *)(v6)));
            v8 = (void *)sub_144d45f80(a1);
            if (__builtin_expect(!!(((v7 != NULL) & (v5 != NULL) & (v8 != NULL)) == 0), 0)) {
                v9 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
                sub_1445daf30(v9, local_38);
                v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_140d0a190(v10, __noarg);
                }
            } else {
                sub_1445684d0(v7, v8, v5);
                sub_140ea9f40(((struct s_14041fc70_0 *)(a2)), v6);
            }
            sub_145af4ac0(&local_48);
        } else {
            v12 = a2->f0x0_32;
            if (__builtin_expect(!!((v12 & 0x1e) >= 10), 0)) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(a2)));
                }
            }
            a2->f0x0_32 = (a2->f0x0_32 & 0xffffffe0) | 2;
            a2->f0x10_32 = 0xfffffffc;
        }
    }
    return;
}

void sub_144d864a0(void *a1, uint64_t a2, void *a3)
{
    uint8_t local_20[12];

    if (a1 != NULL) {
        VCALL(a1, 6)(a1, local_20);
        a2 = *(uint32_u *)&local_20[8] - *(uint32_u *)local_20;
    }
    *(uint32_u *)a3 = a2;
    return;
}

void sub_144d864d0(void *a1, uint64_t a2, void *a3)
{
    uint8_t local_20[16];

    if (a1 != NULL) {
        VCALL(a1, 6)(a1, local_20);
        a2 = *(uint32_u *)&local_20[12] - *(uint32_u *)&local_20[4];
    }
    *(uint32_u *)a3 = a2;
    return;
}

void sub_144d86500(struct s_144d86500_0 *a1, void *a2)
{
    struct s_144d86500_32 *v1;
    struct s_144d86500_34 *v2, *v3;
    void *v4;
    struct s_144569050_0 *v5;
    uint128_t local_48;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_144d86500_32 *)a1->f0x28_64;
    v2 = (struct s_144d86500_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_1467365b0 *)((struct class_1467365b0 *)v2))->ctor_2(v1);
    }
    v3 = ((struct class_1467365b0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 != v2), 0)) {
        sub_145af4ac0(a2);
        *(ptr_u *)a2 = v2;
        v3 = v2;
    }
    v3->f0x58_64 = a1->f0x58_64;
    v3->f0x60_8 = a1->f0x60_8;
    v3->f0x64_32 = a1->f0x64_32;
    v4 = (void *)sub_144d45f80(a1);
    v5 = (struct s_144569050_0 *)sub_144d45f80(((struct class_1467365b0 *)(*(uint64_u *)a2)));
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = a1->f0x58_64;
    local_48 = 0;
    sub_144569050(v5, v4, local_28, &local_30, __unset(stack_28), __unset(stack_30), 0);
    return;
}

struct class_1467365b0 *class_1467365b0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1467365b0::ctor()
{
    struct s_140d07710_0 *v1, *v5;
    void *v2, *v4;
    struct s_140d07710_0 *v3;

    this->vt = ((struct class_1467365b0_vtbl *)((void *)&g_1467365b0));
    v1 = (struct s_140d07710_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    this->f0x40_64 = 0;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->f0x48_64 = 0;
    v3 = (struct s_140d07710_0 *)this->f0x50_64;
    if (v3 != NULL) {
        sub_140d07710(v3);
        v4 = (void *)this->f0x48_64;
        this->f0x50_64 = 0;
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
    }
    v5 = (struct s_140d07710_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_140d07710(v5);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4(); return;
}

uint64_t sub_144d86680(struct s_144d86680_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v6;
    struct s_144d86680_32 *v2;
    struct s_144567df0_0 *v4;
    uint128_t v5;
    struct s_144d86680_33 *v7;
    struct s_144d86680_35 *v8;
    uint32_t v9;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    if (a2 == NULL || a3 == NULL) {
        v1 = (uint64_t)local_78;
        v2 = (struct s_144d86680_32 *)a1->f0x28_64;
        v3 = 2077;
    } else {
        v4 = (struct s_144567df0_0 *)sub_144d45f80(a1);
        if (v4 != NULL) {
            sub_141170ea0(local_78, a3);
            v5 = *(uint128_u *)(((char *)(a2)) + 64);
            local_58 = *(uint128_u *)(((char *)(a2)) + 80);
            local_48 = v5;
            sub_144d83900(local_30, &local_48, &local_58);
            v6 = sub_144567df0(v4, local_30, local_78);
            return v6;
        }
        v1 = (uint64_t)local_78;
        v2 = (struct s_144d86680_32 *)a1->f0x28_64;
        v3 = 2015;
    }
    v7 = (struct s_144d86680_33 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v7->f0x10_64 + 536))));
    v6 = sub_1445daf30(v7, ((void *)(v1)));
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return v6;
    }
    v6 = ((uint64_t)(sub_140d0a190(v8, __noarg)));
    return v6;
}

void sub_144d86760(struct s_144d86760_0 *a1, struct s_144d45f80_0 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_144d86760_34 *v2;
    struct s_144d86760_32 *v4;
    struct s_144566ac0_0 *v5;
    void *v6, *v9;
    uint128_t v7;
    struct s_144d86760_33 *v8;
    uint32_t v10, v13;
    struct s_144d86760_35 *v11;
    struct s_144d86760_37 *v12;
    uint8_t local_92;
    uint8_t local_91;
    uint8_t local_90[16];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        v1 = (uint64_t)local_90;
        v2 = (struct s_144d86760_34 *)a1->f0x28_64;
        v3 = 2007;
    } else if (a3 == NULL) {
        v1 = (uint64_t)local_90;
        v2 = (struct s_144d86760_34 *)a1->f0x28_64;
        v3 = 2007;
    } else if (a4 == NULL) {
        v1 = (uint64_t)local_90;
        v2 = (struct s_144d86760_34 *)a1->f0x28_64;
        v3 = 2007;
    } else {
        v4 = (struct s_144d86760_32 *)a5;
        if (v4 == NULL) {
            v1 = (uint64_t)local_90;
            v2 = (struct s_144d86760_34 *)a1->f0x28_64;
            v3 = 2007;
        } else {
            v5 = (struct s_144566ac0_0 *)sub_144d45f80(a1);
            if (v5 == NULL) {
                v1 = (uint64_t)local_90;
                v2 = (struct s_144d86760_34 *)a1->f0x28_64;
                v3 = 2015;
            } else {
                v6 = (void *)sub_144d45f80(a2);
                v7 = *(uint128_u *)(((char *)(a3)) + 64);
                local_58 = *(uint128_u *)(((char *)(a3)) + 80);
                local_48 = v7;
                sub_144d83900(local_90, &local_48, &local_58);
                local_68 = *(uint128_u *)(((char *)(a4)) + 64);
                sub_144d838f0(local_80, &local_68);
                v8 = (struct s_144d86760_33 *)v4->f0x40_64;
                if (v8 == NULL) {
                    v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
                    VCALL(v9, 1)(v9, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n");
                    return;
                }
                sub_144d86930(a1, &local_92);
                v10 = v8->f0x10_32;
                if (v10 > 10) {
                    v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
                    VCALL(v9, 1)(v9, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n");
                    return;
                }
                switch ((uint64_t)v10) {
                case 0: case 8:
                    goto L_b9;
                case 1: case 2: case 3:
                    if (local_92 != 0) goto L_b9;
                    break;
                case 4: case 5: case 6: case 7: case 9:
                    v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
                    VCALL(v9, 1)(v9, 2, "The method BitmapData::applyFilter (unsupported filter type) is not implemented\n");
                    return;
                case 10:
                    sub_144d86930(a2, &local_91);
                    if (local_91 == local_92) goto L_b9;
                    break;
                default:
                    __unreachable();
                }
                v1 = (uint64_t)local_78;
                v2 = (struct s_144d86760_34 *)a1->f0x28_64;
                v3 = 2077;
            }
        }
    }
    v11 = (struct s_144d86760_35 *)v2->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(v1)), v3, ((struct class_146634c98 *)(*(uint64_u *)(v11->f0x10_64 + 536))));
    sub_1445daf30(v11, ((void *)(v1)));
    v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v1 + 8)));
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        return;
    }
    sub_140d0a190(v12, __noarg);
    return;
L_b9:
    sub_144566ac0(v5, v6, local_90, local_80, ((uint64_t)(v8)));
    return;
}

void sub_144d86930(struct s_144d86930_0 *a1, void *a2)
{
    struct s_144d86930_32 *v1;
    struct s_144d86930_34 *v2;
    struct s_144d86930_36 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = (struct s_144d86930_32 *)sub_144d45f80(a1);
    if (v1 == NULL) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 2015, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        *(uint8_t *)a2 = v1->f0x50_8;
    }
    return;
}

void sub_144d869a0(struct s_144d869a0_0 *a1, void *a2)
{
    int32_t v1, v3;
    double v2, v4, v5;
    struct s_144d869a0_33 *v6;
    void *v7;
    uint32_t v8, v9, v10, v11;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_144d864a0(((void *)(a1->f0x48_64)), a1->f0x58_32, &local_ac);
    sub_144d864d0(((void *)(a1->f0x48_64)), a1->f0x5c_32, &local_b0);
    v1 = local_ac;
    *(uint32_u *)local_a8 = 4;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[16] = 0;
    if (v1 > 0) {
        v2 = 0.5;
    } else {
        v2 = -0.5;
    }
    v3 = local_b0;
    *(uint32_u *)local_68 = 4;
    *(double_u *)&local_68[16] = f64_round_trunc(v2 + (double)v1);
    v4 = (double)v3;
    if (v3 > 0) {
        v5 = 0.5;
    } else {
        v5 = -0.5;
    }
    v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    v7 = (void *)v6->f0x3d0_64;
    *(uint32_u *)local_48 = 4;
    *(double_u *)&local_48[16] = f64_round_trunc(v5 + v4);
    sub_140d04910(v6, a2, v7, 4, ((uint64_t)(local_a8)));
    v8 = *(uint32_u *)local_48;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v9 = *(uint32_u *)local_68;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v10 = *(uint32_u *)local_88;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v11 = *(uint32_u *)local_a8;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    return;
}
