#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140fea1a0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a47f50.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d50480.h"
#include "americas/src/sub_story/game/animation/animation_141d5e710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e92a0.h"
#include "americas/src/sub_story/game/network/subString.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11bc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d121c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d12e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_14583c840.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e5f0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_144d0abc0(uint64_t a1, uint64_t a2, struct s_144d0abc0_2 *a3, uint64_t a4)
{
    struct s_144d0dbf0_0 *v1;
    struct s_144d0abc0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d0dbf0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d0dbf0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d0abc0_33 *)local_10;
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

uint64_t sub_144d0ac40(uint64_t a1, uint64_t a2, struct s_144d0ac40_2 *a3, uint64_t a4)
{
    struct s_144d13010_0 *v1;
    struct s_144d0ac40_32 *v2;
    struct s_144d0ac40_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d13010_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d13010(v1, &local_18);
    v2 = (struct s_144d0ac40_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d0ac40_33 *)local_20;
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

uint64_t sub_144d0acb0(uint64_t a1, uint64_t a2, struct s_144d0acb0_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d12e60(((struct s_144d0d9c0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_140d3fc30_0 *)(a6)));
}

void sub_144d0acd0(uint64_t a1, struct s_144d0acd0_1 *a2, struct s_144d0acd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d121c0_2 *v1;
    struct s_144d121c0_0 *v2;
    uint8_t v3, v4;
    struct s_144d0acd0_32 *v5;
    struct s_144d0acd0_33 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d121c0_2 *)a6;
    v2 = (struct s_144d121c0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d121c0(v2, local_18, v1);
        v5 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v4 = v5->f0xb8_8;
    }
    if ((v4 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d0ad60(uint64_t a1, uint64_t a2, struct s_144d0ad60_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;

    v1 = a5;
    sub_144d11bc0(((struct s_144d0b6b0_0 *)(a3->f0x10_64)), a4, v1, a6); return;
}

uint64_t sub_144d0ad80(uint64_t a1, struct s_144d0ad80_1 *a2, struct s_144d0ad80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0ad80_32 *v1;
    uint8_t v2, v3;
    struct s_144d0ad80_33 *v4;
    void *v5;
    struct s_144d0ad80_35 *v6;
    uint32_t v7, v8, v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d0ad80_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d0ad80_33 *)a6;
        v5 = (void *)v1->f0x58_64;
        sub_144d11b80(v5, v1->f0x60_64, &local_28, v4->f0x10_32, v4->f0x30_32);
        v1 = (struct s_144d0ad80_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_144d0ad80_35 *)local_30;
    v7 = local_28;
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

uint64_t sub_144d0ae20(uint64_t a1, struct s_144d0ae20_1 *a2, struct s_144d0ae20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0ae20_32 *v1;
    uint8_t v2, v3;
    struct s_144d0ae20_33 *v4;
    void *v5;
    struct s_144d0ae20_35 *v6;
    uint32_t v7, v8, v9;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d0ae20_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d0ae20_33 *)a6;
        v5 = (void *)v1->f0x58_64;
        sub_144d0b660(v5, v1->f0x60_64, &local_28, v4->f0x10_32, v4->f0x30_32);
        v1 = (struct s_144d0ae20_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_144d0ae20_35 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if (__builtin_expect(!!((v8 & 0x1e) >= 10), 1)) {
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

void sub_144d0aec0(uint64_t a1, struct s_144d0aec0_1 *a2, struct s_144d0aec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0aec0_32 *v1;

    v1 = (struct s_144d0aec0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d11b60(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

void sub_144d0aee0(uint64_t a1, struct s_144d0aee0_1 *a2, struct s_144d0aee0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d116f0_2 *v1;
    struct s_144d116f0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d0aee0_32 *v6;
    struct s_144d0aee0_33 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d116f0_2 *)a6;
    v2 = (struct s_144d116f0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = ((char *)((void *)v1)) + 32;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)&local_20[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d116f0(v2, local_20, v1, ((struct s_14041fc70_0 *)(v3)));
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

int32_t sub_144d0af80(uint64_t a1, uint64_t a2, struct s_144d0af80_2 *a3, struct s_144d11500_1 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d11500(((struct s_144d11500_0 *)(a3->f0x10_64)), a4, a5, ((void *)(a6)));
}

uint64_t sub_144d0afa0(uint64_t a1, uint64_t a2, struct s_144d0afa0_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d111a0(((struct s_144d0e0b0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_14041fc70_0 *)(a6)));
}

void sub_144d0afc0(uint64_t a1, struct s_144d0afc0_1 *a2, struct s_144d0afc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d10d90_2 *v1;
    struct s_144d10d90_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d0afc0_32 *v6;
    struct s_144d0afc0_33 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d10d90_2 *)a6;
    v2 = (struct s_144d10d90_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = ((char *)((void *)v1)) + 32;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)&local_20[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d10d90(v2, local_20, v1, ((struct s_14041fc70_0 *)(v3)));
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

void sub_144d0b060(uint64_t a1, uint64_t a2, struct s_144d0b060_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d10c90(((struct s_144d10c90_0 *)(a3->f0x10_64)), a4); return;
}

void sub_144d0b070(uint64_t a1, uint64_t a2, struct s_144d0b070_2 *a3, uint64_t a4)
{
    struct s_144d10c50_0 *v1;
    struct s_144d0b070_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d10c50_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d10c50(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d0b070_33 *)local_10;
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

uint64_t sub_144d0b0f0(uint64_t a1, uint64_t a2, struct s_144d0b0f0_2 *a3, struct s_145490090_0 *a4)
{
    return sub_144d10bb0(((struct s_144d10bb0_0 *)(a3->f0x10_64)), a4);
}

uint64_t sub_144d0b100(uint64_t a1, uint64_t a2, struct s_144d0b100_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d109b0(((struct s_144d0d9c0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_140d3fc30_0 *)(a6)));
}

void sub_144d0b120(uint64_t a1, struct s_144d0b120_1 *a2, struct s_144d0b120_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0fc20_2 *v1;
    struct s_144d0fc20_0 *v2;
    uint8_t v3, v4;
    struct s_144d0b120_32 *v5;
    struct s_144d0b120_33 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d0fc20_2 *)a6;
    v2 = (struct s_144d0fc20_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d0fc20(v2, local_18, v1);
        v5 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v4 = v5->f0xb8_8;
    }
    if ((v4 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

uint64_t sub_144d0b1b0(uint64_t a1, struct s_144d0b1b0_1 *a2, struct s_144d0b1b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0b1b0_32 *v1;
    uint8_t v2, v3;
    struct s_144d0b1b0_33 *v4;
    struct s_144d0b1b0_35 *v5;
    uint32_t v6, v7, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d0b1b0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d0b1b0_33 *)a6;
        sub_144d0f7e0(((void *)(v1->f0x58_64)), v1->f0x60_64, &local_28, ((struct s_141a1b740_2 *)(v4)), v4->f0x30_32);
        v1 = (struct s_144d0b1b0_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_144d0b1b0_35 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 2;
    v5->f0x0_32 = v8;
    v5->f0x10_32 = v6;
    return v8;
}

uint64_t sub_144d0b250(uint64_t a1, struct s_144d0b250_1 *a2, struct s_144d0b250_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0b250_32 *v1;
    uint8_t v2, v3;
    struct s_144d0b250_33 *v4;
    struct s_144d0b250_35 *v5;
    uint32_t v6, v7, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d0b250_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d0b250_33 *)a6;
        sub_144d0f770(((void *)(v1->f0x58_64)), v1->f0x60_64, &local_28, ((struct s_141a1b740_2 *)(v4)), v4->f0x30_32);
        v1 = (struct s_144d0b250_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_144d0b250_35 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 2;
    v5->f0x0_32 = v8;
    v5->f0x10_32 = v6;
    return v8;
}

void sub_144d0b2f0(uint64_t a1, struct s_144d0b2f0_1 *a2, struct s_144d0b2f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0b2f0_32 *v1;

    v1 = (struct s_144d0b2f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d0f750(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

void sub_144d0b310(uint64_t a1, struct s_144d0b310_1 *a2, struct s_144d0b310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0eaa0_2 *v1;
    struct s_144d0eaa0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d0b310_32 *v6;
    struct s_144d0b310_33 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d0eaa0_2 *)a6;
    v2 = (struct s_144d0eaa0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = ((char *)((void *)v1)) + 32;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)&local_20[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d0eaa0(v2, local_20, v1, ((struct s_14041fc70_0 *)(v3)));
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

int32_t sub_144d0b3b0(uint64_t a1, uint64_t a2, struct s_144d0b3b0_2 *a3, struct s_144d0e930_1 *a4, uint32_t a5, uint64_t a6)
{
    return ((int32_t (*)(FD_ANYARGS))sub_144d0e930)(a3->f0x10_64, a4, a5, a6);
}

int32_t sub_144d0b3d0(uint64_t a1, uint64_t a2, struct s_144d0b3d0_2 *a3, struct s_144d0e3b0_1 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d0e3b0(((struct s_144d0e3b0_0 *)(a3->f0x10_64)), a4, a5, ((void *)(a6)));
}

uint64_t sub_144d0b3f0(uint64_t a1, uint64_t a2, struct s_144d0b3f0_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d0e0b0(((struct s_144d0e0b0_0 *)(a3->f0x10_64)), a4, a5, ((void *)(a6)));
}

void sub_144d0b410(uint64_t a1, struct s_144d0b410_1 *a2, struct s_144d0b410_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0dcc0_2 *v1;
    struct s_144d0dcc0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d0b410_32 *v6;
    struct s_144d0b410_33 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d0dcc0_2 *)a6;
    v2 = (struct s_144d0dcc0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = ((char *)((void *)v1)) + 32;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)&local_20[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d0dcc0(v2, local_20, v1, ((struct s_14041fc70_0 *)(v3)));
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

uint64_t sub_144d0b4b0(uint64_t a1, uint64_t a2, struct s_144d0b4b0_2 *a3, uint64_t a4)
{
    struct s_144d0dc60_0 *v1;
    struct s_144d0b4b0_32 *v2;
    struct s_144d0b4b0_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d0dc60_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d0dc60(v1, &local_18);
    v2 = (struct s_144d0b4b0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d0b4b0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d0b520(uint64_t a1, uint64_t a2, struct s_144d0b520_2 *a3, uint64_t a4)
{
    struct s_144d0db80_0 *v1;
    struct s_144d0b520_32 *v2;
    struct s_144d0b520_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d0db80_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d0db80(v1, &local_18);
    v2 = (struct s_144d0b520_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d0b520_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d0b590(uint64_t a1, uint64_t a2, struct s_144d0b590_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    return sub_144d0d9c0(((struct s_144d0d9c0_0 *)(a3->f0x10_64)), a4, a5, ((struct s_140d3fc30_0 *)(a6)));
}

void sub_144d0b5b0(uint64_t a1, struct s_144d0b5b0_1 *a2, struct s_144d0b5b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d0bec0_2 *v1;
    struct s_144d0bec0_0 *v2;
    uint8_t v3, v4;
    struct s_144d0b5b0_32 *v5;
    struct s_144d0b5b0_33 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d0bec0_2 *)a6;
    v2 = (struct s_144d0bec0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d0bec0(v2, local_18, v1);
        v5 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v4 = v5->f0xb8_8;
    }
    if ((v4 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d0b640(uint64_t a1, uint64_t a2, struct s_144d0b640_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;

    v1 = a5;
    sub_144d0b6b0(((struct s_144d0b6b0_0 *)(a3->f0x10_64)), a4, v1, ((struct s_140d3fc30_0 *)(a6))); return;
}

void sub_144d0b660(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    int64_t v2, v3, v4;
    uint32_t v5;

    v1 = a5;
    v2 = (uint64_t)a2 - 1;
    v3 = (int32_t)(((v1 >> 31) & a2) + v1);
    v4 = v3 < v2 ? v3 : v2;
    if (v4 < 0) {
        v5 = 0xffffffff;
        *(uint32_u *)a3 = v5;
        return;
    }
    while (*(uint32_u *)(((char *)(a1)) + (v4 << 2)) != a4) {
        if (v4 <= 0) {
            v5 = 0xffffffff;
            *(uint32_u *)a3 = v5;
            return;
        }
        v4 = v4 - 1;
    }
    v5 = v4;
    *(uint32_u *)a3 = v5;
    return;
}

void sub_144d0b6b0(struct s_144d0b6b0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    uint64_t v1, v14, v17, v19, v21, v24, v25, v30, v31, v32, v33, v35;
    int32_t v2, v5, v29;
    uint32_t v3, v4, v6, v7, v8, v9, v12, v16, v22, v34;
    struct s_144d0b6b0_32 *v10;
    struct s_144d0b6b0_34 *v11;
    struct s_144d0b6b0_35 *v13;
    struct class_146730350 *v15;
    void *v18, *v20, *v26, *v27, *v28, *v36, *v37;
    struct s_144d0b6b0_37 *v23;
    uint32_t local_a0;
    uint8_t local_9c[52];
    uint8_t local_68[40];

    v1 = a3;
    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_68);
    if (*(uint8_t *)local_68 != 1) {
        return;
    }
    *(uint32_u *)local_9c = 0;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = a1->f0x60_32;
        *(uint64_u *)&local_9c[12] = v1;
        *(ptr_u *)&local_9c[20] = ((char *)((void *)a1)) + 96;
        v3 = 0;
        v4 = v2 - v3;
    } else {
        sub_140d3fc30(a4, local_68, local_9c);
        if (*(uint8_t *)local_68 != 1) {
            return;
        }
        v5 = *(uint32_u *)local_9c;
        v6 = a1->f0x60_32;
        local_a0 = 0;
        *(uint64_u *)&local_9c[12] = v1;
        *(ptr_u *)&local_9c[20] = ((char *)((void *)a1)) + 96;
        v7 = ((v5 >> 31) & v6) + v5;
        if (__builtin_expect(!!(a3 == 1), 0)) {
            v2 = v6;
            v3 = v7;
            v4 = v2 - v3;
        } else {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_68, &local_a0);
            if (*(uint8_t *)local_68 != 1) {
                return;
            }
            v8 = local_a0;
            v9 = v8 + v7;
            if ((((int32_t)v9 > -1) & (v9 <= v6)) == 0) {
                v10 = (struct s_144d0b6b0_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
                sub_1417f52d0(v10, local_68);
                v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
                v12 = v11->f0x18_32;
                v11->f0x18_32 = v12 - 1;
                if (v12 != 1) {
                    return;
                }
                sub_140d0a190(v11, __noarg);
                return;
            }
            v3 = v7;
            v2 = v6;
            v4 = v8;
        }
    }
    v13 = (struct s_144d0b6b0_35 *)a1->f0x28_64;
    v14 = ((uint64_t)(sub_140d04ce0(v13->f0x80_32, ((void *)(*(uint64_u *)(v13->f0x98_64 + 72))))));
    *(uint64_u *)&local_9c[4] = v14;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((struct class_146730350 *)(*(ptr_u *)&local_9c[4]));
        ((struct class_146730350 *)(v15))->ctor_2(v13);
    } else {
        v15 = NULL;
    }
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_68)), v15);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_68)));
    v16 = *(uint32_u *)local_68;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    if ((((int32_t)v3 < 0) | ((int32_t)v3 > v2)) != 0) {
        return;
    }
    v17 = v3;
    *(ptr_u *)&local_9c[36] = a4;
    *(uint64_u *)&local_9c[44] = v4;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v18 = *(ptr_u *)&local_9c[4];
        v19 = *(uint64_u *)&local_9c[44];
        v20 = ((char *)(v18)) + 64;
        *(ptr_u *)&local_68[32] = ((char *)(v18)) + 88;
        v21 = v17;
        while (v21 < *(uint64_u *)*(uint64_u *)&local_9c[20]) {
            v22 = *(uint32_u *)(a1->f0x58_64 + (v21 << 2));
            sub_141848cd0(((struct s_14130e080_0 *)(v20)), local_68);
            if (__builtin_expect(!!(*(uint8_t *)local_68 == 1), 1)) {
                *(uint32_u *)&local_9c[32] = v3;
                v23 = ((struct s_144d0b6b0_37 *)(*(ptr_u *)&local_9c[4]));
                sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_68[32])), ((void *)(v23->f0x70_64)), v23->f0x60_64 + 1);
                v3 = *(uint32_u *)&local_9c[32];
                *(uint32_u *)(v23->f0x58_64 + (v23->f0x60_64 << 2) - 4) = v22;
            }
            if (v19 == 1) break;
            v21 = v21 + 1;
            v19 = v19 - 1;
        }
    }
    v24 = a1->f0x60_64;
    v25 = *(uint64_u *)&local_9c[44];
    if (v24 == v25) {
        sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0);
    } else {
        v26 = (void *)((v17 << 2) + a1->f0x58_64);
        memmove(v26, ((char *)(v26)) + (v25 << 2), (v24 - v25 - v17) << 2);
        v27 = *(ptr_u *)&local_9c[20];
        *(uint64_u *)v27 = *(uint64_u *)v27 - v25;
    }
    v28 = *(ptr_u *)&local_9c[36];
    if (*(uint32_u *)&local_9c[12] < 3) {
        return;
    }
    v29 = a1->f0x60_32;
    v30 = (int32_t)(v29 < (int32_t)v3 ? (uint32_t)v29 : v3);
    v31 = (uint64_t)((uint32_t)*(uint64_u *)&local_9c[12] - 2) << 3;
    v32 = 0;
    v33 = ~v30;
    do {
        v34 = *(uint32_u *)(((char *)(v28)) + (v32 << 2) + 80);
        sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        v35 = a1->f0x60_64;
        if (v35 - 1 > v30) {
            v36 = (void *)(a1->f0x58_64 + (v30 << 2));
            memmove(((char *)(v36)) + 4, v36, (v35 + v33) << 2);
        }
        v37 = (void *)a1->f0x58_64;
        if (v37 != NULL) {
            *(uint32_u *)(((char *)(v37)) + (v30 << 2)) = v34;
        }
        v32 = v32 + 8;
        v30 = v30 + 1;
        v33 = v33 - 1;
    } while (v31 != v32);
    return;
}

struct class_146731080 *class_146731080::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146731080_vtbl *)((void *)&g_146731080));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x18_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int32_t class_146731080::vf2(uint32_t a2, struct s_140242ce0_33 *a3)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    v2 = a3->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a3)));
        }
    }
    v3 = (a3->f0x0_32 & 0xffffffe0) | 3;
    a3->f0x0_32 = v3;
    a3->f0x10_32 = v1;
    return v3;
}

int32_t class_146731080::vf3(uint32_t a2, struct s_140242ce0_33 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x18_64 + ((uint64_t)a2 << 2));
    a3->f0x0_32 = (a3->f0x0_32 & 0xffffffe0) | 3;
    a3->f0x10_32 = v1;
    return v1;
}

void *class_146731080::vf4(struct s_140003340_34 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x10_32;
    sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 24)), ((void *)(this->f0x30_64)), this->f0x20_64 + 1);
    v2 = (void *)this->f0x18_64;
    *(uint32_u *)(((char *)(v2)) + (this->f0x20_64 << 2) - 4) = v1;
    return v2;
}

struct class_146730350 *class_146730350::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146730350_vtbl *)((void *)&g_146730350));
    this->f0x40_64 = (uint64_t)&g_146731080;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x58_64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void *sub_144d0bb70(struct s_144d0bb70_0 *a1, void *a2, void *a3, struct s_140596110_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14130dfc0(&local_2d, ((struct s_14130dfc0_1 *)(((char *)(a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)a1))->vf4(a2, a3, a4);
    } else {
        VCALL(a1, 5)(a1, a2, local_2c, a4);
    }
    return a2;
}

void *class_146730350::vf5(void *a2, uint64_t a3, struct s_140242ce0_33 *a4)
{
    uint32_t v1, v4, v6, v7;
    struct s_144d0bbe0_33 *v2;
    struct s_144d0bbe0_35 *v3;
    uint8_t v5;
    uint8_t local_30[16];

    v1 = this->f0x60_32;
    if (__builtin_expect(!!((((int64_t)a3 > -1) & (v1 <= a3)) != 0), 0)) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1417f52d0(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = 0;
    } else {
        v5 = 1;
        if (__builtin_expect(!!(v1 <= (uint32_t)a3), 1)) {
            *(uint8_t *)a2 = v5;
            return a2;
        }
        v6 = *(uint32_u *)(this->f0x58_64 + ((uint64_t)(uint32_t)a3 << 2));
        v7 = a4->f0x0_32;
        if ((v7 & 0x1e) > 9) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a4)));
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
        a4->f0x10_32 = v6;
    }
    *(uint8_t *)a2 = v5;
    return a2;
}

int32_t sub_144d0bcc0(struct s_144d0bcc0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_25;
    uint32_t local_24;

    sub_14130dfc0(&local_25, ((struct s_14130dfc0_1 *)(((char *)(a2)) + 16)), &local_24);
    if (__builtin_expect(!!(local_25 != 1), 0)) {
        return ((struct class_14663e700 *)((struct class_14663e700 *)a1))->vf6(a2, a3);
    }
    v1 = local_24;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < a1->f0x60_32);
}

void *class_146730350::vf8(void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint8_t local_25;
    uint32_t local_24;

    sub_14130dfc0(&local_25, ((struct s_14130dfc0_1 *)(((char *)(a3)) + 16)), &local_24);
    if (local_25 != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf8(a2, a3);
    } else {
        v1 = local_24;
        v2 = this->f0x60_64;
        if (v1 >= (uint32_t)v2) {
            v3 = 0;
        } else {
            if (__builtin_expect(!!(v2 == 1), 0)) {
                sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 88)), ((void *)(this->f0x70_64)), 0);
            } else {
                v4 = (void *)(this->f0x58_64 + ((uint64_t)v1 << 2));
                memmove(v4, ((char *)(v4)) + 4, (v2 + ~(uint64_t)v1) << 2);
                this->f0x60_64 = this->f0x60_64 - 1;
            }
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
    }
    return a2;
}

uint64_t sub_144d0bdc0(uint64_t a1, struct s_144d0bdc0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a2->f0x0_32;
        if ((v1 & 0x1e) <= 9) {
            v2 = v1;
            a2->f0x0_8 = a2->f0x0_8 & 0xe0;
            return v2;
        }
        if ((v1 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(a2,   &v2);
        } else {
            v2 = sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
        a2->f0x0_8 = a2->f0x0_8 & 0xe0;
    } else {
        v4 = a3 - 1;
        v3 = a2->f0x0_32;
        if ((v3 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v3 >> 9) & 1), 0)) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(a2)));
            }
        }
        v5 = (a2->f0x0_32 & 0xffffffe0) | 3;
        a2->f0x0_32 = v5;
        a2->f0x10_32 = v4;
        v2 = v5;
    }
    return v2;
}

void *sub_144d0be40(void *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t local_18;

    *(uint32_u *)a2 = 0;
    sub_144d0be80(((char *)(a1)) + 64, &local_18, (uint64_t)a3 - 1);
    v1 = local_18;
    if (v1 >= 0) {
        *(uint32_u *)a2 = (uint32_t)v1 + 1;
    }
    return a2;
}

void sub_144d0be80(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 1)(a1);
    if ((int64_t)a3 < 0) {
        if ((uint32_t)v1 != 0) {
            v2 = 0;
            *(uint64_u *)a2 = v2;
            return;
        }
    } else if ((uint32_t)v1 - 1 > a3) {
        v2 = a3 + 1;
        *(uint64_u *)a2 = v2;
        return;
    }
    v2 = 0xffffffffffffffff;
    *(uint64_u *)a2 = v2;
    return;
}

void sub_144d0bec0(struct s_144d0bec0_0 *a1, void *a2, struct s_144d0bec0_2 *a3)
{
    uint32_t v1, v4, v7, v12, v18, v19, v27, v30, v69, v82, v102;
    struct s_144d0bec0_32 *v2, *v5;
    struct s_144d0bec0_36 *v3;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v24, v26, v31, v33, v34, v35, v36, v38, v39, v48, v49, v51,
        v53, v54, v55, v58, v59, v60, v63, v75, v76, v78, v79, v85, v87, v88, v96, v97, v99;
    struct s_144d0bec0_34 *v8;
    void *v16, *v17, *v20, *v21, *v23, *v25, *v32, *v37, *v43, *v45, *v50, *v61, *v62, *v65, *v67, *v70,
        *v72, *v74, *v77, *v80, *v86, *v98, *v100;
    struct class_14663bde0 *v22, *v42, *v46, *v64, *v71;
    struct class_14663bde0 *v28;
    uint8_t v29, v56;
    double v40, v41;
    struct class_14663bde0 *v44, *v66, *v73, *v84, *v89, *v90, *v94, *v95, *v101;
    struct class_14663bde0 *v47, *v52;
    uint16_t v57;
    struct s_144d0bec0_37 *v68;
    struct s_144d0bec0_33 *v81;
    struct class_14663bde0 *v83;
    struct s_144d0bec0_38 *v91;
    struct s_144d0bec0_0 *v92, *v93;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a0[24];
    uint8_t local_80[24];
    uint8_t local_60[16];
    uint8_t local_50[16];

    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    local_10c = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7), 0)) {
        sub_145490090(((struct s_14041fc70_0 *)(local_80)), ((struct s_140d5fa90_0 *)(a3)));
    } else {
        sub_140d3fc30(a3, local_108, &local_10c);
        if (*(uint8_t *)local_108 == 0) {
            v2 = (struct s_144d0bec0_32 *)a1->f0x50_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_108)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_108);
            v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_108[8]));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) goto L_b89;
            sub_140d0a190(v3, __noarg);
            goto L_b89;
        }
    }
    v5 = (struct s_144d0bec0_32 *)a1->f0x50_64;
    v6 = v5->f0x48_64;
    v7 = *(uint32_u *)local_80 & 0x1f;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = v6;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        if (v7 == 10) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)&local_80[16]));
            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d0bf76;
        } else if (v7 == 12 && *(uint64_u *)&local_80[16] == 0) goto L_144d0bf76;
        *(uint128_t *)local_c8 = 0;
        *(ptr_u *)local_60 = (void *)&g_146730fa8;
        *(uint64_u *)&local_c8[16] = 0;
        *(uint64_u *)&local_c8[24] = v6;
        *(ptr_u *)&local_60[8] = local_c8;
        v9 = a1->f0x60_64;
        if (v9 != 0) {
            v10 = 0;
            v11 = 1;
            do {
                VCALL(local_60, 1)(local_60, (uint32_t)(v11 - 1), (v10 << 2) + a1->f0x58_64);
                v10 = (uint32_t)v11;
                v11 = (uint32_t)v11 + 1;
            } while (v9 > v10);
            v5 = (struct s_144d0bec0_32 *)a1->f0x50_64;
        }
        local_118 = (uint64_t)a2;
        *(ptr_u *)local_50 = v5;
        *(ptr_u *)&local_50[8] = local_80;
        sub_144d0c810(((struct s_140007210_32 *)(local_c8)), local_50);
        v12 = local_10c;
        v13 = *(uint64_u *)&local_c8[8];
        local_11c = v12;
        if (((v13 > 1) & ((uint8_t)v12 >> 2)) == 1) {
            v14 = 2;
            v15 = 1;
            do {
                v16 = *(ptr_u *)local_c8;
                v17 = *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)(v14 - 2) << 3));
                v18 = *(uint32_u *)*(uint64_u *)(((char *)(v16)) + (v15 << 3));
                *(uint32_u *)local_108 = 3;
                *(uint64_u *)&local_108[8] = 0;
                v19 = *(uint32_u *)v17;
                *(uint32_u *)&local_108[16] = v18;
                *(uint32_u *)local_a0 = 3;
                *(uint64_u *)&local_a0[8] = 0;
                *(uint32_u *)&local_a0[16] = v19;
                if ((uint32_t)sub_144d0c840(v5, ((struct s_1411feaf0_1 *)(local_80)), ((struct s_14041fc70_0 *)(local_a0)), ((struct s_14041fc70_0 *)(local_108))) != 0) goto continue_144d0c29e;
                v20 = (void *)local_118;
                if (*(uint64_u *)v20 != 0) {
                    sub_1445dbb40(v20);
                    *(uint64_u *)v20 = 0;
                }
                v21 = *(ptr_u *)local_c8;
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v22->vt->vf12__purecall(v22, v21);
                v23 = NULL;
                goto L_b88;
            continue_144d0c29e:
                v13 = *(uint64_u *)&local_c8[8];
                v15 = (uint32_t)v14;
                v14 = (uint32_t)v14 + 1;
            } while (v13 > v15);
        }
        if (v13 == 0) {
            a2 = (void *)local_118;
            v24 = 0;
            v25 = NULL;
        } else {
            a2 = (void *)local_118;
            v24 = 0;
            v26 = 0;
            do {
                v27 = *(uint32_u *)*(uint64_u *)(*(uint64_u *)local_c8 + (v26 << 3));
                sub_14583c8b0(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
                v25 = *(ptr_u *)local_e8;
                v24 = *(uint64_u *)&local_e8[8];
                v26 = v26 + 1;
                *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = v27;
            } while (v26 < *(uint64_u *)&local_c8[8]);
        }
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28->vt->vf12__purecall(v28, *(uint64_u *)local_c8);
        v29 = local_11c;
        goto L_b79;
    }
L_144d0bf76:
    v30 = local_10c;
    if (((uint8_t)v30 & 0x10) != 0) {
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[24] = v6;
        *(uint64_u *)&local_108[16] = 0;
        *(ptr_u *)local_a0 = (void *)&g_1467310a8;
        *(ptr_u *)&local_a0[8] = local_108;
        v31 = a1->f0x60_64;
        if (v31 == 0) {
            v32 = NULL;
            v33 = 0;
        } else {
            v34 = 0;
            v35 = 1;
            do {
                VCALL(local_a0, 1)(local_a0, (uint32_t)(v35 - 1), (v34 << 2) + a1->f0x58_64);
                v34 = (uint32_t)v35;
                v35 = (uint32_t)v35 + 1;
            } while (v31 > v34);
            v32 = *(ptr_u *)local_108;
            v33 = *(uint64_u *)&local_108[8];
        }
        sub_144d0c730(v32, v33, ((uint8_t)v30 >> 1) & 1);
        v36 = *(uint64_u *)&local_108[8];
        if (((v36 > 1) & ((uint8_t)v30 >> 2)) == 1) {
            v37 = *(ptr_u *)local_108;
            v38 = 2;
            v39 = 1;
            for (;;) {
                v40 = *(double_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)(v38 - 2) << 4));
                v41 = *(double_u *)(((char *)(v37)) + (v39 << 4));
                if (v40 == v41) break;
                v39 = (uint32_t)v38;
                if (v36 <= v39) goto L_b58;
                v38 = (uint32_t)v38 + 1;
            }
            if (__builtin_expect(!!(*(uint64_u *)a2 == 0), 1)) {
                v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v42->vt->vf12__purecall(v42, v37);
                v43 = NULL;
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v43);
                goto L_b89;
            }
            sub_1445dbb40(a2);
            v45 = *(ptr_u *)local_108;
            *(uint64_u *)a2 = 0;
            v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v46->vt->vf12__purecall(v46, v45);
            v23 = NULL;
            goto L_b88;
        }
        if (v36 == 0) {
            local_11c = v30;
            local_118 = (uint64_t)a2;
            v24 = 0;
            v25 = NULL;
            v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v47->vt->vf12__purecall(v47, *(uint64_u *)local_108);
            a2 = (void *)local_118;
            v29 = local_11c;
            goto L_b79;
        }
    L_b58:
        local_118 = (uint64_t)a2;
        local_11c = v30;
        v24 = 0;
        v48 = 8;
        v49 = 0;
        do {
            v50 = (void *)a1->f0x58_64;
            v51 = *(uint32_u *)(*(uint64_u *)local_108 + v48);
            sub_14583c8b0(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
            v25 = *(ptr_u *)local_e8;
            v24 = *(uint64_u *)&local_e8[8];
            v49 = v49 + 1;
            *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = *(uint32_u *)(((char *)(v50)) + (v51 << 2));
            v48 = v48 + 16;
        } while (v49 < *(uint64_u *)&local_108[8]);
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, *(uint64_u *)local_108);
        a2 = (void *)local_118;
        v29 = local_11c;
        goto L_b79;
    }
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = v6;
    *(ptr_u *)local_a0 = (void *)&g_1467310b8;
    *(ptr_u *)&local_a0[8] = v5;
    *(ptr_u *)&local_a0[16] = local_108;
    v53 = a1->f0x60_64;
    if (v53 != 0) {
        v54 = 0;
        v55 = 1;
        do {
            VCALL(local_a0, 1)(local_a0, (uint32_t)(v55 - 1), (v54 << 2) + a1->f0x58_64);
            v54 = (uint32_t)v55;
            v55 = (uint32_t)v55 + 1;
        } while (v53 > v54);
    }
    v56 = (uint8_t)(v30 >> 10) & 1;
    *(uint8_t *)local_c8 = ((uint8_t)v30 >> 1) & 1;
    *(uint8_t *)&local_c8[1] = (uint8_t)v30 & 1;
    *(uint8_t *)&local_c8[2] = v56;
    v57 = *(uint16_u *)local_c8;
    *(uint8_t *)&local_60[2] = v56;
    *(uint16_u *)local_60 = v57;
    sub_144d0c740(((struct s_140001140_32 *)(local_108)), ((struct s_140143bb0_42 *)(local_60)));
    v58 = *(uint64_u *)&local_108[8];
    if (((v58 > 1) & ((uint8_t)v30 >> 2)) == 1) {
        v59 = 2;
        v60 = 1;
        do {
            v61 = *(ptr_u *)local_108;
            if ((uint32_t)sub_144d0c770(local_c8, ((char *)(v61)) + ((uint64_t)(uint32_t)(v59 - 2) << 4), ((char *)(v61)) + (v60 << 4)) != 0) goto continue_144d0c092;
            if (*(uint64_u *)a2 != 0) {
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = 0;
            }
            v62 = *(ptr_u *)local_108;
            v63 = *(uint64_u *)&local_108[8];
            if (v63 == 0) {
                v64 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v64->vt->vf12__purecall(v64, v62);
                v65 = NULL;
                v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v66->vt->vf12__purecall(v66, v65);
                goto L_b89;
            }
            v67 = ((char *)(v62)) + (v63 << 4) - 16;
            do {
                v68 = ((struct s_1402bd670_32 *)(*(ptr_u *)v67));
                v69 = v68->f0x18_32;
                v68->f0x18_32 = v69 - 1;
                if (v69 == 1) {
                    sub_140d0a190(v68, ((uint64_t)(v62)));
                    v62 = (void *)__clobbered_rdx;
                }
                v67 = ((char *)(v67)) - 16;
                v63 = v63 - 1;
            } while (v63 != 0);
            v70 = *(ptr_u *)local_108;
            v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v71->vt->vf12__purecall(v71, v70);
            v72 = NULL;
            v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v73->vt->vf12__purecall(v73, v72);
            goto L_b89;
        continue_144d0c092:
            v58 = *(uint64_u *)&local_108[8];
            v60 = (uint32_t)v59;
            v59 = (uint32_t)v59 + 1;
        } while (v58 > v60);
    }
    if (v58 == 0) {
        v74 = *(ptr_u *)local_108;
        v29 = v30;
        v24 = 0;
        v25 = NULL;
    } else {
        local_11c = v30;
        local_118 = (uint64_t)a2;
        v24 = 0;
        v75 = 8;
        v76 = 0;
        do {
            v77 = (void *)a1->f0x58_64;
            v78 = *(uint32_u *)(*(uint64_u *)local_108 + v75);
            sub_14583c8b0(((struct s_141496eb0_0 *)(local_e8)), ((void *)(*(uint64_u *)&local_e8[24])), v24 + 1);
            v25 = *(ptr_u *)local_e8;
            v24 = *(uint64_u *)&local_e8[8];
            v76 = v76 + 1;
            *(uint32_u *)(((char *)(v25)) + (v24 << 2) - 4) = *(uint32_u *)(((char *)(v77)) + (v78 << 2));
            v79 = *(uint64_u *)&local_108[8];
            v75 = v75 + 16;
        } while (v76 < v79);
        v74 = *(ptr_u *)local_108;
        if (v79 == 0) {
            v29 = local_11c;
            a2 = (void *)local_118;
        } else {
            v29 = local_11c;
            v80 = ((char *)(v74)) + (v79 << 4) - 16;
            do {
                v81 = ((struct s_1402bd670_32 *)(*(ptr_u *)v80));
                v82 = v81->f0x18_32;
                v81->f0x18_32 = v82 - 1;
                if (v82 == 1) {
                    sub_140d0a190(v81, ((uint64_t)(v74)));
                    v74 = (void *)__clobbered_rdx;
                }
                v80 = ((char *)(v80)) - 16;
                v79 = v79 - 1;
            } while (v79 != 0);
            v74 = *(ptr_u *)local_108;
            a2 = (void *)local_118;
        }
    }
    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v83->vt->vf12__purecall(v83, v74);
    goto L_b79;
L_b88:
    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v84->vt->vf12__purecall(v84, v23);
    goto L_b89;
L_b79:
    if (__builtin_expect(!!((v29 & 8) == 0), 0)) {
        sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v24);
        v85 = a1->f0x60_64;
        v86 = (void *)a1->f0x58_64;
        v87 = 0;
        while (v85 != v87) {
            v88 = v87 << 2;
            *(uint32_u *)(((char *)(v86)) + v88) = *(uint32_u *)(((char *)(v25)) + v88);
            v87 = v87 + 1;
        }
        if (__builtin_expect(!!(*(uint64_u *)a2 == (uint64_t)a1), 1)) {
            v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v89->vt->vf12__purecall(v89, v25);
        } else {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = a1;
            v90 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v90->vt->vf12__purecall(v90, v25);
        }
    } else {
        v91 = (struct s_144d0bec0_38 *)a1->f0x28_64;
        v92 = (struct s_144d0bec0_0 *)sub_140d04ce0(v91->f0x80_32, ((void *)(*(uint64_u *)(v91->f0x98_64 + 72))));
        if (v92 != NULL) {
            ((struct class_146730350 *)((struct class_146730350 *)v92))->ctor_2(v91);
        }
        v93 = ((struct class_146730350 *)(*(ptr_u *)a2));
        if (v93 != v92) {
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v92;
            v93 = v92;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v93)) + 64)), local_108);
        if (v24 == 0) {
            v94 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v94->vt->vf12__purecall(v94, v25);
        } else if (*(uint8_t *)local_108 == 0) {
            v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v95->vt->vf12__purecall(v95, v25);
        } else {
            v96 = v93->f0x60_64;
            v97 = 0;
            do {
                v98 = *(ptr_u *)local_e8;
                sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)v93)) + 88)), ((void *)(v93->f0x70_64)), v96 + 1);
                v96 = v93->f0x60_64;
                v99 = v97 + 1;
                *(uint32_u *)(v93->f0x58_64 + (v96 << 2) - 4) = *(uint32_u *)(((char *)(v98)) + (v97 << 2));
                v97 = v99;
            } while (v97 < *(uint64_u *)&local_e8[8]);
            v100 = *(ptr_u *)local_e8;
            v101 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v101->vt->vf12__purecall(v101, v100);
        }
    }
L_b89:
    v102 = *(uint32_u *)local_80;
    if ((v102 & 0x1e) >= 10) {
        if ((v102 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    return;
}

void sub_144d0c730(void *a1, uint64_t a2, uint8_t a3)
{
    sub_144d0d590(a1, a2, a3); return;
}

void sub_144d0c740(struct s_144d0c740_0 *a1, struct s_144d0c740_1 *a2)
{
    uint8_t local_4[3];

    *(uint8_t *)&local_4[2] = a2->f0x2_8;
    *(uint16_u *)local_4 = a2->f0x0_16;
    sub_144d0ce30(a1, ((void *)(a1->f0x8_64)), ((uint64_t)(local_4)));
    return;
}

int32_t sub_144d0c770(void *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5, v6;
    uint8_t v4;

    if (*(uint8_t *)(((char *)(a1)) + 2) != 1) {
        v1 = *(ptr_u *)*(uint64_u *)a3;
        v2 = *(ptr_u *)*(uint64_u *)a2;
        if (*(uint8_t *)(((char *)(a1)) + 1) != 1) {
            v3 = strcmp(v2, v1);
        } else {
            v3 = sub_140b83810(v2, v1);
        }
        return *(uint8_t *)a1 == 0 ? (uint32_t)v3 : -(uint32_t)v3;
    }
    v4 = *(uint8_t *)(((char *)(a1)) + 1) ^ 1;
    if (*(uint8_t *)a1 != 1) {
        v5 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(*(uint64_u *)a3)));
        v6 = *(uint64_u *)*(uint64_u *)a3;
        a3 = a2;
    } else {
        v5 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(*(uint64_u *)a2)));
        v6 = *(uint64_u *)*(uint64_u *)a2;
    }
    return sub_1445c1b70(a3, v6, v5, v4);
}

void sub_144d0c810(struct s_144d0c810_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144d0ca50(a1, a1->f0x8_64, ((struct s_144d0ca50_2 *)(&local_18)));
    return;
}

int32_t sub_144d0c840(struct s_144d0c840_0 *a1, struct s_1411feaf0_1 *a2, struct s_144d0c840_2 *a3, struct s_144d0c840_3 *a4)
{
    uint32_t v1, v3, v5, v7, v8, v9, v10;
    void *v2, *v4;
    double v6;
    uint8_t local_91;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    v1 = a3->f0x0_32;
    *(uint32_u *)local_68 = v1;
    v2 = (void *)a3->f0x8_64;
    *(ptr_u *)&local_68[8] = v2;
    *(uint128_t *)&local_68[16] = *(uint128_u *)(((char *)((void *)a3)) + 16);
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(a3);
        }
    }
    v3 = a4->f0x0_32;
    *(uint32_u *)local_48 = v3;
    v4 = (void *)a4->f0x8_64;
    *(ptr_u *)&local_48[8] = v4;
    *(uint128_t *)&local_48[16] = *(uint128_u *)(((char *)((void *)a4)) + 16);
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
        } else {
            sub_145490100(a4);
        }
    }
    sub_140d3d9e0();
    *(uint32_u *)local_90 = 2;
    sub_1411feaf0(a1, a2, ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_88)), ((uint64_t)(local_90)), ((uint64_t)(local_68)), 0, 1);
    if (a1->f0xb8_8 != 0) {
        v5 = 0;
    } else {
        sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_88)), &local_91, local_90);
        if (local_91 != 1) {
            v5 = 0;
        } else {
            v6 = *(double_u *)local_90;
            if (as_f64(0xfff0000000000000) >= v6) {
                v5 = 0xffffffff;
            } else if (!(v6 >= as_f64(0x7ff0000000000000))) {
                if ((uint8_t)sub_140d3fe80(v6) != 0) {
                    v5 = 0xffffffff;
                } else if ((uint8_t)sub_140d3fe90(v6) != 0) {
                    v5 = 1;
                } else {
                    v7 = ((uint64_t)!(0.0 > v6) << 1) - 1;
                    v5 = f64_unordered(v6, 0.0) ? v7 : (f64_lessgreater(v6, 0.0) ? v7 : 0);
                }
            } else {
                v5 = 1;
            }
        }
    }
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
    return v5;
}

void sub_144d0ca50(void *a1, uint64_t a2, struct s_144d0ca50_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v30, v31, v32, v35, v39, v40, v41, v42,
        v46, v48;
    void *v7, *v8, *v10, *v17, *v21, *v22, *v25, *v27, *v28, *v29, *v33, *v34, *v36, *v43, *v49;
    uint128_t v16, v47;
    int64_t v18, v19, v20, v26, v38;
    uint32_t v23, v24, v44, v45;
    struct s_144d0ca50_32 *v37;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[20];
    uint8_t local_2e8[20];
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_318 = v1;
        for (;;) {
            local_310 = a2;
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = v2 << 3;
            v5 = *(uint64_u *)a1 + v4;
            v6 = *(uint64_u *)v5;
            v7 = (void *)(v5 + (v3 >> 1 << 3));
            *(uint64_u *)v5 = *(uint64_u *)v7;
            *(uint64_u *)v7 = v6;
            v8 = *(ptr_u *)a1;
            v9 = a2 << 3;
            if ((uint8_t)sub_144d0cd20(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v8)) + v9 - 8), *(uint32_u *)*(uint64_u *)(((char *)(v8)) + v4 + 8)) != 0) {
                v10 = *(ptr_u *)a1;
                v11 = (uint64_t)v10 + v9 - 8;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)v10 + v4 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v12;
            }
            v14 = *(uint64_u *)a1 + v4;
            if ((uint8_t)sub_144d0cd20(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)v14, *(uint32_u *)*(uint64_u *)(v14 + 8)) != 0) {
                v15 = *(uint64_u *)a1 + v4;
                v16 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v_shuffle32x4(v16, v16, 2, 3, 0, 1);
            }
            v17 = *(ptr_u *)a1;
            v18 = v2 + 1;
            v19 = a2 - 1;
            if ((uint8_t)sub_144d0cd20(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v17)) + v9 - 8), *(uint32_u *)*(uint64_u *)(((char *)(v17)) + v4)) == 0) {
                for (;;) {
                L_b11:
                    v20 = v18 + 1;
                    if (v20 >= (int64_t)local_310) {
                        return;
                    }
                    v21 = *(ptr_u *)a1;
                    v22 = *(ptr_u *)(((char *)(v21)) + (v18 << 3) + 8);
                    v23 = *(uint32_u *)*(uint64_u *)(((char *)(v21)) + v4);
                    *(uint32_u *)local_2e8 = 3;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint32_u *)&local_2e8[16] = v23;
                    v24 = *(uint32_u *)v22;
                    *(uint32_u *)local_308 = 3;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint32_u *)&local_308[16] = v24;
                    if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(local_308)), ((struct s_14041fc70_0 *)(local_2e8))) < 0) {
                        v18 = v20;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    if (__builtin_expect(!!(v19 < 1), 1)) {
                        return;
                    }
                    v25 = *(ptr_u *)a1;
                    v26 = v19 - 1;
                    if (__builtin_expect(!!((uint8_t)sub_144d0cd20(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), *(uint32_u *)*(uint64_u *)(((char *)(v25)) + v4), *(uint32_u *)*(uint64_u *)(((char *)(v25)) + (v19 << 3) - 8)) != 0), 0)) {
                        v19 = v26;
                    } else {
                        break;
                    }
                }
                if (v18 >= v26) {
                    v27 = *(ptr_u *)a1;
                    v28 = ((char *)(v27)) + (v26 << 3);
                    v29 = ((char *)(v27)) + v4;
                    v30 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = *(uint64_u *)v28;
                    a2 = local_310;
                    *(uint64_u *)v28 = v30;
                    if ((int64_t)(v26 - v2) <= (int64_t)(a2 - v20)) {
                        v31 = a2;
                        a2 = v26;
                        v26 = v31;
                        goto continue_b21;
                    }
                    v32 = v2;
                    v2 = v20;
                    v20 = v32;
                    goto continue_b21;
                }
                v18 = v20;
                v19 = v26;
            } else {
                v20 = v19;
                v26 = v2;
            }
            v33 = *(ptr_u *)a1;
            v34 = ((char *)(v33)) + (v20 << 3);
            v35 = *(uint64_u *)v34;
            v36 = ((char *)(v33)) + (v26 << 3);
            *(uint64_u *)v34 = *(uint64_u *)v36;
            *(uint64_u *)v36 = v35;
            goto L_b11;
        continue_b21:
            v37 = (struct s_144d0ca50_32 *)local_318;
            v37->f0x0_64 = v20;
            v37->f0x8_64 = v26;
            local_318 = (uint64_t)v37 + 16;
        }
        v38 = v2 + 1;
        if (v38 < (int64_t)a2) {
            v39 = 0xffffffffffffffff;
            do {
                v40 = v39;
                do {
                    v41 = v2 << 3;
                    v42 = *(uint64_u *)a1 + v41;
                    v43 = *(ptr_u *)(v42 + 8);
                    v44 = *(uint32_u *)*(uint64_u *)v42;
                    *(uint32_u *)local_2e8 = 3;
                    *(uint64_u *)&local_2e8[8] = 0;
                    *(uint32_u *)&local_2e8[16] = v44;
                    v45 = *(uint32_u *)v43;
                    *(uint32_u *)local_308 = 3;
                    *(uint64_u *)&local_308[8] = 0;
                    *(uint32_u *)&local_308[16] = v45;
                    if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(local_308)), ((struct s_14041fc70_0 *)(local_2e8))) > -1) break;
                    v46 = *(uint64_u *)a1 + v41;
                    v47 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v_shuffle32x4(v47, v47, 2, 3, 0, 1);
                    v2 = v2 - 1;
                    v40 = v40 + 1;
                } while (v40 != 0);
                v48 = v38 + 1;
                v2 = v38;
                v38 = v48;
                v39 = v39 - 1;
            } while ((uint64_t)v38 != local_310);
        }
        if (local_318 <= (uint64_t)local_2c8) break;
        v49 = (void *)local_318;
        v1 = (uint64_t)v49 - 16;
        a2 = *(uint64_u *)(((char *)(v49)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

int32_t sub_144d0cd20(struct s_144d0c840_0 *a1, struct s_1411feaf0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_40[20];
    uint8_t local_20[20];

    *(uint32_u *)local_20 = 3;
    *(uint64_u *)&local_20[8] = 0;
    *(uint32_u *)&local_20[16] = a4;
    *(uint32_u *)local_40 = 3;
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = a3;
    v1 = (uint32_t)sub_144d0c840(a1, a2, ((struct s_14041fc70_0 *)(local_40)), ((struct s_14041fc70_0 *)(local_20))) >> 31;
    return v1;
}

void *sub_144d0cd60(struct s_144d0cd60_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144d0cd60_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v16, v17;
    void *v9, *v18;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    uint32_t local_24;

    v1 = (struct s_144d0cd60_32 *)a1->f0x8_64;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 != -1) {
        if (v3 >= v4) goto L_b13;
        v5 = (v4 >> 2) + v4;
        if (v3 == v5) goto L_b13;
        if (v5 != 0) {
            v6 = v1->f0x0_64;
            v7 = (v5 + 3) & 0xfffffffffffffffc;
            v8 = v7 << 3;
            if (v6 == 0) {
                v9 = (void *)v1->f0x18_64;
                local_24 = 2;
                v10 = VCALL(v9, 10)(v9, v8, &local_24);
                v1->f0x10_64 = v7;
                v1->f0x0_64 = v10;
                goto L_b13;
            }
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12 = v11->vt->vf11__purecall(v11, v6, v8);
            v1->f0x10_64 = v7;
            v1->f0x0_64 = v12;
            goto L_b13;
        }
    } else if (v3 >> 1 <= v4) goto L_b13;
    v13 = v1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        v1->f0x10_64 = v14;
    } else {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v13);
        v16 = 0;
        v17 = 0;
        v1->f0x0_64 = v16;
        v1->f0x10_64 = v17;
    }
L_b13:
    v1->f0x8_64 = v4;
    v18 = (void *)v1->f0x0_64;
    *(uint64_u *)(((char *)(v18)) + (v4 << 3) - 8) = a3;
    return v18;
}

void sub_144d0ce30(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v21, v22, v24, v25, v40, v63, v65, v80, v81, v91, v92, v96, v97, v98,
        v99, v112, v113;
    uint64_t v2, v20, v79, v90;
    void *v3, *v16, *v18, *v23, *v26, *v27, *v29, *v37, *v39, *v41, *v42, *v44, *v52, *v54, *v55, *v64,
        *v66, *v67, *v68, *v77, *v93, *v94, *v95, *v100, *v109, *v110, *v114, *v115;
    struct s_144d0ce30_32 *v7;
    struct s_144d0ce30_33 *v9;
    uint32_t v10, v11, v12, v14, v15, v17, v19, v31, v32, v33, v35, v36, v38, v46, v47, v48, v50, v51,
        v53, v60, v61, v62, v71, v72, v73, v75, v76, v78, v83, v84, v86, v87, v88, v103, v104, v105, v107,
        v108, v111;
    struct s_144d0ce30_34 *v13;
    struct s_144d0ce30_35 *v28;
    struct s_144d0ce30_36 *v30;
    struct s_144d0ce30_37 *v34;
    struct s_144d0ce30_38 *v43;
    struct s_144d0ce30_39 *v45, *v49;
    struct s_144d0ce30_40 *v56;
    struct s_144d0ce30_41 *v57, *v85;
    struct s_144d0ce30_42 *v58;
    struct s_144d0ce30_43 *v59;
    struct s_144d0ce30_45 *v69;
    struct s_144d0ce30_46 *v70;
    struct s_144d0ce30_47 *v74;
    struct s_144d0ce30_44 *v82;
    struct s_144d0ce30_48 *v89;
    struct s_144d0ce30_49 *v101;
    struct s_144d0ce30_50 *v102;
    struct s_144d0ce30_51 *v106;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    local_2f0 = a3;
    if (__builtin_expect(!!((uint64_t)a2 <= 1), 1)) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    v3 = a2;
    for (;;) {
        local_2e0 = v1;
        for (;;) {
            v4 = (uint64_t)a2 - v2;
            if ((int64_t)v4 < 10) break;
            v5 = v2 << 4;
            v6 = *(uint64_u *)a1 + v5;
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)v6));
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v8 = (v4 >> 1 << 4) + v6;
            v9 = ((struct s_140003730_35 *)(*(ptr_u *)v8));
            v9->f0x18_32 = v9->f0x18_32 + 1;
            v10 = v7->f0x18_32;
            v11 = v10 - 1;
            v7->f0x18_32 = v11;
            if (v10 != 1) {
                v12 = v11;
            } else {
                sub_140d0a190(v7, ((uint64_t)(v3)));
                v12 = v7->f0x18_32;
                v3 = (void *)__clobbered_rdx;
            }
            *(ptr_u *)v6 = v9;
            v7->f0x18_32 = v12 + 1;
            v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)v8));
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, ((uint64_t)(v3)));
                v3 = (void *)__clobbered_rdx;
            }
            *(ptr_u *)v8 = v7;
            v15 = v7->f0x18_32;
            v7->f0x18_32 = v15 - 1;
            if (v15 == 1) {
                sub_140d0a190(v7, ((uint64_t)(v3)));
            }
            v16 = (void *)(v6 + 8);
            v17 = *(uint32_u *)v16;
            v18 = (void *)(v8 + 8);
            v19 = *(uint32_u *)v18;
            local_2d8 = v2;
            v20 = v2 + 1;
            v21 = v20 << 4;
            *(uint32_u *)v16 = v19;
            v22 = (uint64_t)a2 - 1;
            *(uint32_u *)v18 = v17;
            v23 = *(ptr_u *)a1;
            v24 = v22 << 4;
            v25 = sub_144d0c770(((void *)(local_2f0)), ((char *)(v23)) + v24, ((char *)(v23)) + v21);
            v26 = *(ptr_u *)a1;
            if ((int32_t)v25 <= -1) {
                v27 = ((char *)(v26)) + v24;
                v28 = ((struct s_1402bd670_32 *)(*(ptr_u *)v27));
                v28->f0x18_32 = v28->f0x18_32 + 1;
                v29 = ((char *)(v26)) + v21;
                v30 = ((struct s_140003730_35 *)(*(ptr_u *)v29));
                v30->f0x18_32 = v30->f0x18_32 + 1;
                v31 = v28->f0x18_32;
                v32 = v31 - 1;
                v28->f0x18_32 = v32;
                if (v31 != 1) {
                    v33 = v32;
                } else {
                    local_2e8 = (uint64_t)v30;
                    local_2f8 = (uint64_t)v28;
                    sub_140d0a190(v28, ((uint64_t)(v28)));
                    v28 = (struct s_144d0ce30_35 *)local_2f8;
                    v33 = v28->f0x18_32;
                    v30 = (struct s_144d0ce30_36 *)local_2e8;
                }
                local_2e8 = v21;
                local_2f8 = v24;
                *(ptr_u *)v27 = v30;
                v28->f0x18_32 = v33 + 1;
                v34 = ((struct s_1402bd670_32 *)(*(ptr_u *)v29));
                v35 = v34->f0x18_32;
                v34->f0x18_32 = v35 - 1;
                if (v35 == 1) {
                    sub_140d0a190(v34, ((uint64_t)(v28)));
                }
                *(ptr_u *)v29 = v28;
                v36 = v28->f0x18_32;
                v28->f0x18_32 = v36 - 1;
                if (v36 == 1) {
                    sub_140d0a190(v28, ((uint64_t)(v28)));
                }
                v37 = ((char *)(v27)) + 8;
                v38 = *(uint32_u *)v37;
                v39 = ((char *)(v29)) + 8;
                v24 = local_2f8;
                *(uint32_u *)v39 = v38;
                *(uint32_u *)v37 = *(uint32_u *)v39;
                v26 = *(ptr_u *)a1;
                v21 = local_2e8;
            }
            v40 = sub_144d0c770(((void *)(local_2f0)), ((char *)(v26)) + v5, ((char *)(v26)) + v21);
            v41 = *(ptr_u *)a1;
            if ((int32_t)v40 <= -1) {
                v42 = ((char *)(v41)) + v5;
                v43 = ((struct s_1402bd670_32 *)(*(ptr_u *)v42));
                local_2f8 = v24;
                v44 = ((char *)(v41)) + v21;
                v43->f0x18_32 = v43->f0x18_32 + 1;
                v45 = ((struct s_1402bd670_32 *)(*(ptr_u *)v44));
                v45->f0x18_32 = v45->f0x18_32 + 1;
                v46 = v43->f0x18_32;
                v47 = v46 - 1;
                v43->f0x18_32 = v47;
                if (v46 != 1) {
                    v48 = v47;
                    v49 = v45;
                } else {
                    local_2e8 = (uint64_t)v43;
                    sub_140d0a190(v43, ((uint64_t)(v43)));
                    v43 = (struct s_144d0ce30_38 *)local_2e8;
                    v48 = v43->f0x18_32;
                    v49 = ((struct s_1402bd670_32 *)(*(ptr_u *)v44));
                }
                *(ptr_u *)v42 = v45;
                v43->f0x18_32 = v48 + 1;
                v50 = v49->f0x18_32;
                v49->f0x18_32 = v50 - 1;
                if (__builtin_expect(!!(v50 == 1), 0)) {
                    sub_140d0a190(v49, ((uint64_t)(v43)));
                }
                *(ptr_u *)v44 = v43;
                v51 = v43->f0x18_32;
                v43->f0x18_32 = v51 - 1;
                if (v51 == 1) {
                    sub_140d0a190(v43, ((uint64_t)(v43)));
                }
                v52 = ((char *)(v42)) + 8;
                v53 = *(uint32_u *)v52;
                v54 = ((char *)(v44)) + 8;
                *(uint32_u *)v54 = v53;
                *(uint32_u *)v52 = *(uint32_u *)v54;
                v41 = *(ptr_u *)a1;
                v24 = local_2f8;
            }
            if (__builtin_expect(!!((int32_t)sub_144d0c770(((void *)(local_2f0)), ((char *)(v41)) + v24, ((char *)(v41)) + v5) <= -1), 1)) {
                v55 = *(ptr_u *)a1;
                v56 = ((struct s_140014c20_0 *)(((char *)(v55)) + v24));
                v57 = ((struct s_1402bd670_32 *)(*(ptr_u *)v56));
                v57->f0x18_32 = v57->f0x18_32 + 1;
                v58 = ((struct s_144d0ce30_42 *)(((char *)(v55)) + v5));
                v59 = (struct s_144d0ce30_43 *)v58->f0x0_64;
                v60 = v57->f0x18_32;
                v59->f0x18_32 = v59->f0x18_32 + 1;
                v61 = v60 - 1;
                v57->f0x18_32 = v61;
                if (__builtin_expect(!!(v60 != 1), 0)) {
                    v62 = v61;
                } else {
                    local_2f8 = (uint64_t)v59;
                    sub_140d0a190(v57, ((uint64_t)(v57)));
                    v59 = (struct s_144d0ce30_43 *)local_2f8;
                    v62 = v57->f0x18_32;
                }
                *(ptr_u *)v56 = v59;
                goto L_b31;
            }
        L_b36:
            v63 = (v20 << 4) + 16;
            for (;;) {
                v2 = v20 + 1;
                if (__builtin_expect(!!(v2 >= (int64_t)a2), 0)) {
                    return;
                }
                v64 = *(ptr_u *)a1;
                if ((int32_t)sub_144d0c770(((void *)(local_2f0)), ((char *)(v64)) + v63, ((char *)(v64)) + v5) < 0) {
                    v20 = v2;
                    v63 = v63 + 16;
                } else {
                    break;
                }
            }
            v65 = (v22 << 4) - 16;
            for (;;) {
                if (__builtin_expect(!!((int64_t)v22 < 1), 0)) {
                    return;
                }
                v66 = *(ptr_u *)a1;
                v22 = v22 - 1;
                if ((int32_t)sub_144d0c770(((void *)(local_2f0)), ((char *)(v66)) + v5, ((char *)(v66)) + v65) < 0) {
                    v65 = v65 - 16;
                } else {
                    break;
                }
            }
            v67 = *(ptr_u *)a1;
            v58 = ((struct s_144d0ce30_42 *)(((char *)(v67)) + (v22 << 4)));
            if (v20 >= (int64_t)v22) {
                v68 = ((char *)(v67)) + v5;
                v69 = ((struct s_1402bd670_32 *)(*(ptr_u *)v68));
                v69->f0x18_32 = v69->f0x18_32 + 1;
                v70 = (struct s_144d0ce30_46 *)v58->f0x0_64;
                v70->f0x18_32 = v70->f0x18_32 + 1;
                v71 = v69->f0x18_32;
                v72 = v71 - 1;
                v69->f0x18_32 = v72;
                if (v71 != 1) {
                    v73 = v72;
                } else {
                    local_2f8 = (uint64_t)v69;
                    sub_140d0a190(v69, ((uint64_t)(v69)));
                    v69 = (struct s_144d0ce30_45 *)local_2f8;
                    v73 = v69->f0x18_32;
                }
                *(ptr_u *)v68 = v70;
                v69->f0x18_32 = v73 + 1;
                v74 = (struct s_144d0ce30_47 *)v58->f0x0_64;
                v75 = v74->f0x18_32;
                v74->f0x18_32 = v75 - 1;
                if (v75 == 1) {
                    sub_140d0a190(v74, ((uint64_t)(v69)));
                }
                v58->f0x0_64 = (uint64_t)v69;
                v76 = v69->f0x18_32;
                v69->f0x18_32 = v76 - 1;
                if (__builtin_expect(!!(v76 == 1), 1)) {
                    sub_140d0a190(v69, ((uint64_t)(v69)));
                }
                v77 = ((char *)(v68)) + 8;
                v78 = *(uint32_u *)v77;
                v79 = local_2d8;
                *(uint32_u *)v77 = v58->f0x8_32;
                v58->f0x8_32 = v78;
                if ((int64_t)(v22 - v79) <= (int64_t)((uint64_t)a2 - v2)) {
                    v80 = v2;
                    v2 = v79;
                    v79 = v80;
                    v81 = (uint64_t)a2;
                    a2 = (void *)v22;
                    v22 = v81;
                    goto continue_b55;
                }
                goto continue_b55;
            }
            v56 = ((struct s_140014c20_0 *)(((char *)(v67)) + (v2 << 4)));
            v57 = ((struct s_1402bd670_32 *)(*(ptr_u *)v56));
            v57->f0x18_32 = v57->f0x18_32 + 1;
            v82 = (struct s_144d0ce30_44 *)v58->f0x0_64;
            v82->f0x18_32 = v82->f0x18_32 + 1;
            v83 = v57->f0x18_32;
            v84 = v83 - 1;
            v57->f0x18_32 = v84;
            if (v83 != 1) {
                v62 = v84;
            } else {
                local_2f8 = (uint64_t)v57;
                sub_140d0a190(v57, ((uint64_t)(v57)));
                v57 = (struct s_144d0ce30_41 *)local_2f8;
                v62 = v57->f0x18_32;
            }
            *(ptr_u *)v56 = v82;
            v20 = v2;
        L_b31:
            v57->f0x18_32 = v62 + 1;
            v85 = (struct s_144d0ce30_41 *)v58->f0x0_64;
            v86 = v85->f0x18_32;
            v85->f0x18_32 = v86 - 1;
            if (v86 == 1) {
                sub_140d0a190(v85, ((uint64_t)(v57)));
            }
            v58->f0x0_64 = (uint64_t)v57;
            v87 = v57->f0x18_32;
            v57->f0x18_32 = v87 - 1;
            if (v87 == 1) {
                sub_140d0a190(v57, ((uint64_t)(v57)));
            }
            v56->f0x8_32 = v58->f0x8_32;
            v88 = v56->f0x8_32;
            v58->f0x8_32 = v88;
            goto L_b36;
        continue_b55:
            v89 = (struct s_144d0ce30_48 *)local_2e0;
            v89->f0x0_64 = v79;
            v89->f0x8_64 = v22;
            v3 = ((char *)((void *)v89)) + 16;
            local_2e0 = (uint64_t)v3;
        }
        v90 = v2 + 1;
        if (__builtin_expect(!!(v90 < (int64_t)a2), 1)) {
            local_2d0 = (uint64_t)a2;
            v91 = 0xffffffffffffffff;
            v92 = v2 << 4;
            do {
                v93 = *(ptr_u *)a1;
                v94 = (void *)local_2f0;
                local_2d8 = v90;
                v95 = ((char *)(v93)) + (v2 << 4);
                v96 = sub_144d0c770(v94, ((char *)(v95)) + 16, v95);
                v97 = v92;
                v98 = v91;
                for (;;) {
                    if ((int32_t)v96 > -1) break;
                    v99 = *(uint64_u *)a1 + v97;
                    v100 = (void *)(v99 + 16);
                    v101 = ((struct s_1402bd670_32 *)(*(ptr_u *)v100));
                    v101->f0x18_32 = v101->f0x18_32 + 1;
                    v102 = ((struct s_140003730_35 *)(*(ptr_u *)v99));
                    v102->f0x18_32 = v102->f0x18_32 + 1;
                    v103 = v101->f0x18_32;
                    v104 = v103 - 1;
                    v101->f0x18_32 = v104;
                    if (v103 != 1) {
                        v105 = v104;
                    } else {
                        sub_140d0a190(v101, __noarg);
                        v105 = v101->f0x18_32;
                    }
                    *(ptr_u *)v100 = v102;
                    v101->f0x18_32 = v105 + 1;
                    v106 = ((struct s_1402bd670_32 *)(*(ptr_u *)v99));
                    v107 = v106->f0x18_32;
                    v106->f0x18_32 = v107 - 1;
                    if (v107 == 1) {
                        sub_140d0a190(v106, __noarg);
                    }
                    *(ptr_u *)v99 = v101;
                    v108 = v101->f0x18_32;
                    v101->f0x18_32 = v108 - 1;
                    if (v108 == 1) {
                        sub_140d0a190(v101, __noarg);
                    }
                    v109 = (void *)(v99 + 8);
                    v110 = (void *)(v99 + 24);
                    v111 = *(uint32_u *)v110;
                    v112 = v98 + 1;
                    *(uint32_u *)v109 = v111;
                    *(uint32_u *)v110 = *(uint32_u *)v109;
                    if (v98 == -1) break;
                    v113 = v97 - 16;
                    v114 = (void *)(*(uint64_u *)a1 + v97);
                    v96 = sub_144d0c770(((void *)(local_2f0)), v114, ((char *)(v114)) - 16);
                    v97 = v113;
                    v98 = v112;
                }
                v2 = local_2d8;
                v90 = v2 + 1;
                v91 = v91 - 1;
                v92 = v92 + 16;
            } while ((uint64_t)v90 != local_2d0);
            v3 = (void *)__clobbered_rdx;
        }
        if (local_2e0 <= (uint64_t)local_2c8) break;
        v115 = (void *)local_2e0;
        v1 = (uint64_t)v115 - 16;
        a2 = *(ptr_u *)(((char *)(v115)) - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}

uint64_t sub_144d0d390(struct s_144d0d390_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d0d390_34 *v1;
    uint32_t v2, v3, v10, v11;
    uint8_t v4;
    uint64_t v5, v7;
    struct s_144d0d390_35 *v6;
    struct s_144d0d390_36 *v8;
    void *v9;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[20];

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 536)));
    v1->f0x60_32 = v1->f0x60_32 + 1;
    local_50 = (uint64_t)v1 + 72;
    v2 = *(uint32_u *)a3;
    *(uint32_u *)local_48 = 3;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = v2;
    sub_141126550(((struct s_140aa0d40_1 *)(local_48)), &local_51, &local_50);
    v3 = *(uint32_u *)local_48;
    v4 = local_51;
    if ((v3 & 0x1e) < 10) {
        v5 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_48,   &v5);
    } else {
        v5 = sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
    }
    v6 = (struct s_144d0d390_35 *)local_50;
    if (v4 == 0) {
        v7 = __clobbered_rdx;
    } else {
        v8 = (struct s_144d0d390_36 *)a1->f0x10_64;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_144d0d480(v8, ((void *)(v8->f0x18_64)), v8->f0x8_64 + 1);
        v5 = v8->f0x0_64;
        v9 = (void *)(v5 + (v8->f0x8_64 << 4));
        *(ptr_u *)(((char *)(v9)) - 16) = v6;
        v10 = v6->f0x18_32;
        *(uint32_u *)(((char *)(v9)) - 8) = a2;
        v6->f0x18_32 = v10;
        if (v10 != 0) {
            v7 = v10;
        } else {
            v5 = ((uint64_t)(sub_140d0a190(v6, v10)));
            v7 = __clobbered_rdx;
        }
    }
    v11 = v6->f0x18_32;
    v6->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 1)) {
        v5 = ((uint64_t)(sub_140d0a190(v6, v7)));
    }
    return v5;
}

void sub_144d0d480(struct s_144d0d480_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13, v14, v15, v16, v18, v19;
    void *v8, *v9;
    struct s_144d0d480_32 *v10;
    uint32_t v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v17;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)((v1 << 4) + a1->f0x0_64 - 16);
        v9 = a2;
        do {
            v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)v8));
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, ((uint64_t)(v9)));
                v9 = (void *)__clobbered_rdx;
            }
            v1 = v1 - 1;
            v8 = ((char *)(v8)) - 16;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 4;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13 = v12->vt->vf11__purecall(v12, v4, v6);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    *(uint32_u *)v7 = 2;
    v14 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v15 = a1->f0x0_64;
    if (v15 == 0) {
        v16 = 0;
        a1->f0x10_64 = v16;
        a1->f0x8_64 = a3;
        return;
    }
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v17->vt->vf12__purecall(v17, v15);
    v18 = 0;
    v19 = 0;
    a1->f0x0_64 = v18;
    a1->f0x10_64 = v19;
    a1->f0x8_64 = a3;
    return;
}

void sub_144d0d590(void *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v5, *v8, *v10, *v20, *v22, *v25, *v29, *v31, *v34, *v35, *v49, *v51, *v53, *v55, *v57,
        *v60, *v62, *v64, *v66;
    int64_t v2, v11, v12, v37, v43, v48;
    uint64_t v3, v4, v6, v7, v13, v14, v46, v47, v50, v52, v59, v61, v68;
    uint32_t v9, v21, v24, v30, v33, v36, v44, v45, v58, v67;
    uint8_t v15;
    bool v16;
    double v17, v18, v19, v23, v26, v27, v28, v32, v38, v40, v42, v54, v56, v63, v65;
    struct s_144d0d590_32 *v39;
    struct s_144d0d590_33 *v41;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = ((char *)(a1)) + 24;
    v2 = 0;
    v3 = (uint64_t)local_2c8;
    for (;;) {
        v4 = a2 - v2;
        if (__builtin_expect(!!((int64_t)v4 > 9), 0)) {
            v5 = ((char *)(a1)) + (v2 << 4);
            v6 = *(uint64_u *)v5;
            v7 = (v4 >> 1 << 4) + (uint64_t)v5;
            *(uint64_u *)v7 = v6;
            *(uint64_u *)v5 = *(uint64_u *)v7;
            v8 = ((char *)(v5)) + 8;
            v9 = *(uint32_u *)v8;
            v10 = (void *)(v7 + 8);
            *(uint32_u *)v8 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v9;
            v11 = v2 + 1;
            v12 = a2 - 1;
            v13 = (v11 << 4) + (uint64_t)a1;
            v14 = (v12 << 4) + (uint64_t)a1;
            v15 = a3 & 1;
            v16 = v15 == 0;
            if (v16) {
                v17 = *(double_u *)v14;
                v18 = *(double_u *)v13;
                if (!(v18 > v17)) {
                    v19 = v18;
                } else {
                    *(double_u *)v14 = v18;
                    *(double_u *)v13 = v17;
                    v20 = (void *)(v14 + 8);
                    v21 = *(uint32_u *)v20;
                    v22 = (void *)(v13 + 8);
                    *(uint32_u *)v20 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v21;
                    v19 = v17;
                }
                v23 = *(double_u *)v5;
                if (!(v19 > v23)) {
                    v19 = v23;
                } else {
                    *(double_u *)v5 = v19;
                    *(double_u *)v13 = v23;
                    v24 = *(uint32_u *)v8;
                    v25 = (void *)(v13 + 8);
                    *(uint32_u *)v8 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v24;
                }
                v26 = *(double_u *)v14;
                if (!(v19 > v26)) goto L_b34;
            } else {
                v27 = *(double_u *)v13;
                v28 = *(double_u *)v14;
                if (!(v28 > v27)) {
                    v19 = v27;
                } else {
                    *(double_u *)v14 = v27;
                    *(double_u *)v13 = v28;
                    v29 = (void *)(v14 + 8);
                    v30 = *(uint32_u *)v29;
                    v31 = (void *)(v13 + 8);
                    *(uint32_u *)v29 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = v30;
                    v19 = v28;
                }
                v32 = *(double_u *)v5;
                if (!(v32 > v19)) {
                    v19 = v32;
                } else {
                    *(double_u *)v5 = v19;
                    *(double_u *)v13 = v32;
                    v33 = *(uint32_u *)v8;
                    v34 = (void *)(v13 + 8);
                    *(uint32_u *)v8 = *(uint32_u *)v34;
                    *(uint32_u *)v34 = v33;
                }
                v26 = *(double_u *)v14;
                if (!(v26 > v19)) goto L_b34;
            }
            *(double_u *)v14 = v19;
            *(double_u *)v5 = v26;
            v35 = (void *)(v14 + 8);
            v36 = *(uint32_u *)v35;
            *(uint32_u *)v35 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v36;
        L_b34:
            v37 = v2 + 2;
            for (;;) {
                if (v37 >= (int64_t)a2) {
                    return;
                }
                v38 = *(double_u *)v5;
                v39 = ((struct s_144d0d590_32 *)(((char *)(a1)) + (v37 << 4)));
                v40 = v39->f0x0_f64;
                if (v16) {
                    if (!(v38 > v40)) {
                        if (v12 < 1) {
                            return;
                        }
                        v12 = v12 - 1;
                        goto L_b57;
                    }
                    for (;;) {
                        v37 = v37 + 1;
                        if (v37 >= (int64_t)a2) {
                            return;
                        }
                        v40 = v39->f0x10_f64;
                        if (v38 > v40) {
                            v39 = ((struct s_144d0d590_32 *)(((char *)((void *)v39)) + 16));
                        } else {
                            v39 = ((struct s_144d0d590_32 *)(((char *)((void *)v39)) + 16));
                            break;
                        }
                    }
                } else {
                    if (__builtin_expect(!!(!(v40 > v38)), 1)) {
                        if (v12 < 1) {
                            return;
                        }
                        v12 = v12 - 1;
                        goto L_b51;
                    }
                    for (;;) {
                        v37 = v37 + 1;
                        if (v37 >= (int64_t)a2) {
                            return;
                        }
                        v40 = v39->f0x10_f64;
                        if (v40 > v38) {
                            v39 = ((struct s_144d0d590_32 *)(((char *)((void *)v39)) + 16));
                        } else {
                            break;
                        }
                    }
                    v39 = ((struct s_144d0d590_32 *)(((char *)((void *)v39)) + 16));
                }
                v11 = v37 - 1;
                if (v12 < 1) {
                    return;
                }
                v12 = v12 - 1;
                if (v15 == 0) goto L_b57;
            L_b51:
                v41 = ((struct s_140091650_0 *)(((char *)(a1)) + (v12 << 4)));
                for (;;) {
                    v42 = v41->f0x0_f64;
                    if (!(v38 > v42)) {
                        v43 = v11;
                        v11 = v37;
                        goto L_b61;
                    }
                    if (v12 <= 0) {
                        return;
                    }
                    v41 = ((struct s_140091650_0 *)(((char *)((void *)v41)) - 16));
                    v12 = v12 - 1;
                }
            L_b57:
                v41 = ((struct s_140091650_0 *)(((char *)(a1)) + (v12 << 4)));
                for (;;) {
                    v42 = v41->f0x0_f64;
                    if (!(v42 > v38)) {
                        v43 = v11;
                        v11 = v37;
                        break;
                    }
                    if (v12 <= 0) {
                        return;
                    }
                    v41 = ((struct s_140091650_0 *)(((char *)((void *)v41)) - 16));
                    v12 = v12 - 1;
                }
            L_b61:
                if (v43 >= v12) break;
                v39->f0x0_f64 = v42;
                v41->f0x0_f64 = v40;
                v39->f0x8_32 = v41->f0x8_32;
                v44 = v39->f0x8_32;
                v41->f0x8_32 = v44;
                v37 = v11 + 1;
            }
            *(double_u *)v5 = v42;
            v41->f0x0_f64 = v38;
            v45 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v41->f0x8_32;
            v41->f0x8_32 = v45;
            if (v12 - v2 <= (int64_t)(a2 - v11)) {
                v46 = a2;
                a2 = v12;
                v12 = v46;
            } else {
                v47 = v2;
                v2 = v11;
                v11 = v47;
            }
            *(uint64_u *)v3 = v11;
            *(uint64_u *)(v3 + 8) = v12;
            v3 = v3 + 16;
        } else {
            v48 = v2 + 1;
            if (v48 < (int64_t)a2) {
                v49 = ((char *)(v1)) + (v2 << 4);
                if ((a3 & 1) == 0) {
                    v50 = 0xffffffffffffffff;
                    do {
                        v51 = v49;
                        v52 = v50;
                        do {
                            v53 = ((char *)(v51)) - 24;
                            v54 = *(double_u *)v53;
                            v55 = ((char *)(v51)) - 8;
                            v56 = *(double_u *)v55;
                            if (!(v54 > v56)) break;
                            *(double_u *)v55 = v54;
                            *(double_u *)v53 = v56;
                            v57 = ((char *)(v51)) - 16;
                            v58 = *(uint32_u *)v51;
                            *(uint32_u *)v51 = *(uint32_u *)v57;
                            *(uint32_u *)v57 = v58;
                            v51 = v57;
                            v52 = v52 + 1;
                        } while (v52 != 0);
                        v48 = v48 + 1;
                        v49 = ((char *)(v49)) + 16;
                        v50 = v50 - 1;
                    } while ((uint64_t)v48 != a2);
                } else {
                    v59 = 0xffffffffffffffff;
                    do {
                        v60 = v49;
                        v61 = v59;
                        do {
                            v62 = ((char *)(v60)) - 24;
                            v63 = *(double_u *)v62;
                            v64 = ((char *)(v60)) - 8;
                            v65 = *(double_u *)v64;
                            if (!(v65 > v63)) break;
                            *(double_u *)v64 = v63;
                            *(double_u *)v62 = v65;
                            v66 = ((char *)(v60)) - 16;
                            v67 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v67;
                            v60 = v66;
                            v61 = v61 + 1;
                        } while (v61 != 0);
                        v48 = v48 + 1;
                        v49 = ((char *)(v49)) + 16;
                        v59 = v59 - 1;
                    } while ((uint64_t)v48 != a2);
                }
            }
            if (v3 <= (uint64_t)local_2c8) break;
            v68 = v3 - 16;
            a2 = *(uint64_u *)(v3 - 8);
            v2 = *(uint64_u *)v68;
            v3 = v68;
        }
    }
    return;
}

void *sub_144d0d970(struct s_144d0d970_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d0d970_32 *v1;
    double v2;
    void *v3, *v4;

    v1 = (struct s_144d0d970_32 *)a1->f0x8_64;
    v2 = (double)(int64_t)(uint64_t)*(uint32_u *)a3;
    sub_1445f97b0(v1, ((void *)(v1->f0x18_64)), v1->f0x8_64 + 1);
    v3 = (void *)v1->f0x0_64;
    v4 = ((char *)(v3)) + (v1->f0x8_64 << 4);
    *(double_u *)(((char *)(v4)) - 16) = v2;
    *(uint32_u *)(((char *)(v4)) - 8) = a2;
    return v3;
}

uint64_t sub_144d0d9c0(struct s_144d0d9c0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    struct s_144d0d9c0_32 *v1;
    struct s_144d0d9c0_34 *v2, *v4;
    uint64_t v3, v6, v15;
    uint32_t v5, v8, v11, v16;
    int32_t v7, v9, v10, v12, v13;
    void *v14;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_144d0d9c0_32 *)a1->f0x28_64;
    v2 = (struct s_144d0d9c0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146730350 *)((struct class_146730350 *)v2))->ctor_2(v1);
        v3 = (uint64_t)&local_60;
        v4 = v2;
    } else {
        v3 = (uint64_t)&local_60;
        v4 = NULL;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v4);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_60)));
    v5 = local_60;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    local_60 = 0;
    local_64 = 0xffffff;
    if (a3 == 0) {
        v6 = a1->f0x60_32;
        v7 = 0xffffff;
        v8 = 0;
    } else {
        v6 = sub_140d3fc30(a4, &local_65, &local_60);
        if (local_65 != 1) {
            return v6;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            v9 = 0xffffff;
        } else {
            v6 = sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), &local_65, &local_64);
            if (__builtin_expect(!!(local_65 != 1), 1)) {
                return v6;
            }
            v9 = local_64;
        }
        v10 = local_60;
        v11 = a1->f0x60_32;
        v12 = ((v10 >> 31) & v11) + v10;
        v6 = v11;
        v7 = ((v9 >> 31) & v11) + v9;
        v8 = ~(v12 >> 31) & v12;
    }
    v13 = (int32_t)v6 < v7 ? (uint32_t)v6 : (uint32_t)v7;
    if ((int32_t)v8 >= v13) {
        return v6;
    }
    v14 = ((char *)((void *)v2)) + 64;
    v15 = v8;
    do {
        v16 = *(uint32_u *)(a1->f0x58_64 + (v15 << 2));
        v6 = sub_141848cd0(((struct s_14130e080_0 *)(v14)), &local_65);
        if (__builtin_expect(!!(local_65 == 1), 0)) {
            sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)v2)) + 88)), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
            v6 = v2->f0x58_64;
            *(uint32_u *)(v6 + (v2->f0x60_64 << 2) - 4) = v16;
        }
        v15 = v15 + 1;
    } while ((uint64_t)v13 != v15);
    return v6;
}

void sub_144d0db80(struct s_144d0db80_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_19;

    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), &local_19);
    if (local_19 != 1) {
        return;
    }
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        if (__builtin_expect(!!(v1 == 1), 0)) {
            sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0); return;
        }
        memmove(v2, ((char *)(v2)) + 4, (v1 << 2) - 4);
        a1->f0x60_64 = a1->f0x60_64 - 1;
    }
    return;
}

void sub_144d0dbf0(struct s_144d0dbf0_0 *a1, void *a2)
{
    sub_144d0dc30(((void *)(a1->f0x58_64)), a1->f0x60_64);
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void sub_144d0dc30(void *a1, uint64_t a2)
{
    int64_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;

    v1 = a2 - 1;
    if (v1 >= 1) {
        v2 = 1;
        for (;;) {
            v3 = (uint64_t)a1 + (v2 << 2) - 4;
            v4 = *(uint32_u *)v3;
            v5 = ((char *)(a1)) + (v1 << 2);
            *(uint32_u *)v5 = v4;
            *(uint32_u *)v3 = *(uint32_u *)v5;
            v1 = v1 - 1;
            if (v2 < v1) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_144d0dc60(struct s_144d0dc60_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_19;

    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), &local_19);
    v1 = a1->f0x60_64;
    if (__builtin_expect(!!((((uint32_t)v1 != 0) & local_19) == 1), 0)) {
        v2 = *(uint32_u *)(a1->f0x58_64 + (v1 << 2) - 4);
        sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v1 - 1);
        *(uint32_u *)a2 = v2;
    }
    return;
}

void sub_144d0dcc0(struct s_144d0dcc0_0 *a1, void *a2, struct s_144d0dcc0_2 *a3, struct s_144d0dcc0_2 *a4)
{
    struct s_144d0dcc0_32 *v1;
    struct class_146730350 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v15, v21, v22, v23, v24, v25;
    struct s_144d0dcc0_34 *v5, *v9;
    void *v10;
    uint64_t v13, v14;
    struct s_144d0dcc0_35 *v16;
    uint8_t v17;
    struct s_141848cd0_0 *v18;
    struct s_144d0dcc0_36 *v19;
    struct s_144d0dcc0_37 *v20;
    uint8_t local_108[32];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[20];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = (struct s_144d0dcc0_32 *)a1->f0x28_64;
    v2 = (struct class_146730350 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146730350 *)(v2))->ctor_2(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (__builtin_expect(!!(v4 == 10), 0)) {
        v5 = (struct s_144d0dcc0_34 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_a8, v3);
    if (*(uint8_t *)local_a8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d0dcc0_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_c8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_c8[8] = v10;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x60_32 == 0) {
        v12 = v11;
    } else {
        *(ptr_u *)&local_108[8] = v2;
        *(ptr_u *)&local_108[24] = ((char *)((void *)v2)) + 64;
        *(ptr_u *)&local_108[16] = ((char *)((void *)v2)) + 88;
        v13 = 0;
        for (;;) {
            v14 = v13 << 2;
            v15 = *(uint32_u *)(a1->f0x58_64 + v14);
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v15;
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v13;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            v16 = (struct s_144d0dcc0_35 *)a1->f0x50_64;
            *(uint32_u *)local_108 = 3;
            sub_1411feaf0(v16, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_108)), ((uint64_t)(local_a8)), 0, 1);
            if (*(uint8_t *)(a1->f0x50_64 + 184) != 0) {
                v17 = 2;
            } else if ((*(uint32_u *)local_e8 & 0x1f) != 1 || *(uint8_t *)&local_e8[16] == 0) {
                v17 = 4;
            } else {
                v18 = ((struct s_14130e080_0 *)(*(ptr_u *)&local_108[24]));
                *(uint32_u *)&local_108[4] = *(uint32_u *)(a1->f0x58_64 + v14);
                sub_141848cd0(v18, local_108);
                if (__builtin_expect(!!(*(uint8_t *)local_108 == 1), 0)) {
                    v19 = ((struct s_144d0dcc0_36 *)(*(ptr_u *)&local_108[8]));
                    sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_108[16])), ((void *)(v19->f0x70_64)), v19->f0x60_64 + 1);
                    v20 = ((struct s_140773ec0_0 *)(*(ptr_u *)&local_108[8]));
                    *(uint32_u *)(v20->f0x58_64 + (v20->f0x60_64 << 2) - 4) = *(uint32_u *)&local_108[4];
                    v17 = 0;
                } else {
                    v17 = 0;
                }
            }
            v21 = *(uint32_u *)local_e8;
            if (__builtin_expect(!!((v21 & 0x1e) >= 10), 1)) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v22 = local_68;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v23 = *(uint32_u *)local_88;
            if (__builtin_expect(!!((v23 & 0x1e) >= 10), 1)) {
                if ((v23 >> 9) & 1) {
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
            if ((v17 & 3) != 0) break;
            v13 = v13 + 1;
            if (v13 >= a1->f0x60_32) break;
        }
        v25 = *(uint32_u *)local_c8;
        v12 = v25 & 0x1e;
        v8 = v25;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    return;
}

int8_t sub_144d0e030(struct s_144d0e030_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v4;
    uint8_t v2;
    struct s_144d0e030_33 *v3;
    uint8_t local_28[16];

    v1 = a3 & 0x1f;
    v2 = 1;
    if (((v1 - 5 < 2) | (v1 > 12)) == 0 && v1 != 7 && v1 != 12) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445df7b0(a1, local_28);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v2 = 0;
    }
    *(uint8_t *)a2 = v2;
    return v2;
}

uint64_t sub_144d0e0b0(struct s_144d0e0b0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, void *a4)
{
    struct s_144d0e0b0_33 *v1;
    struct s_144d0e0b0_34 *v2;
    struct s_144d0e0b0_32 *v3;
    uint64_t v4, v8, v14, v15, v17, v18, v27, v28, v30;
    struct s_144d0e0b0_35 *v5;
    uint32_t v6, v10, v20, v32, v35;
    struct s_144d0e0b0_36 *v7, *v9;
    void *v11, *v16, *v19, *v21, *v29;
    struct s_144d0e0b0_37 *v12;
    struct s_144d0e0b0_38 *v13;
    struct s_140d64a50_2 *v22;
    struct s_144d0e0b0_39 *v23;
    struct s_140d64990_1 *v24;
    struct s_144d0e0b0_46 *v25;
    struct s_144d0e0b0_41 *v26;
    struct s_140d64990_1 *v31;
    struct s_144d0e0b0_43 *v33;
    struct s_144d0e0b0_48 *v34;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_144d0e0b0_33 *)a1->f0x50_64;
    v2 = (struct s_144d0e0b0_34 *)sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64)));
    v3 = (struct s_144d0e0b0_32 *)a1->f0x28_64;
    v4 = v2->f0x28_64;
    local_88 = (uint64_t)a1;
    v5 = (struct s_144d0e0b0_35 *)v3->f0x98_64;
    v6 = v3->f0x80_32;
    *(uint64_u *)&local_80[48] = v4;
    v7 = (struct s_144d0e0b0_36 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        ((struct class_146730350 *)((struct class_146730350 *)v7))->ctor_2(v3);
        v8 = (uint64_t)local_80;
        v9 = v7;
    } else {
        v8 = (uint64_t)local_80;
        v9 = NULL;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_80)));
    v10 = *(uint32_u *)local_80;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    v11 = ((char *)((void *)v7)) + 64;
    *(ptr_u *)&local_80[40] = v11;
    v12 = (struct s_144d0e0b0_37 *)sub_141848cd0(((struct s_14130e080_0 *)(v11)), local_80);
    if (*(uint8_t *)local_80 == 1) {
        v12 = (struct s_144d0e0b0_37 *)local_88;
        if (__builtin_expect(!!(v12->f0x60_32 != 0), 0)) {
            v13 = (struct s_144d0e0b0_38 *)local_88;
            v14 = v7->f0x60_64;
            v15 = 0;
            do {
                v16 = (void *)v13->f0x58_64;
                sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v14 + 1);
                v14 = v7->f0x60_64;
                v17 = v15 + 1;
                *(uint32_u *)(v7->f0x58_64 + (v14 << 2) - 4) = *(uint32_u *)(((char *)(v16)) + (v15 << 2));
                v12 = (struct s_144d0e0b0_37 *)(uint64_t)v13->f0x60_32;
                v15 = v17;
            } while (v15 < (uint64_t)v12);
        }
    }
    if (a3 == 0) {
        return (uint64_t)v12;
    }
    *(ptr_u *)&local_80[32] = ((char *)((void *)v7)) + 88;
    *(uint64_u *)&local_80[56] = a3;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(a4)) + (v18 << 5);
        v20 = *(uint32_u *)v19;
        v21 = ((char *)(v19)) + 16;
        v22 = ((struct class_14663e700 *)(*(ptr_u *)v21));
        v23 = (struct s_144d0e0b0_39 *)sub_1453f0c50(v1, v20, v22);
        v24 = (struct s_140d64990_1 *)sub_140d64a50(v1, v20, v22);
        if ((v23->f0x88_8 & 1) != 0) {
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(v1->f0x248_64)), v24) != 0) {
                v25 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v25->f0x10_64 + 536))));
                v12 = (struct s_144d0e0b0_37 *)sub_1445e1130(v25, local_80);
                break;
            }
            if (*(uint64_u *)&local_80[48] == (uint64_t)v24) {
                v26 = ((struct s_1400eb5c0_0 *)(*(ptr_u *)v21));
                v12 = (struct s_144d0e0b0_37 *)sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 != 1) goto continue_b22;
                if (v26->f0x60_32 == 0) goto continue_b22;
                v27 = v7->f0x60_64;
                v28 = 0;
                for (;;) {
                    v29 = (void *)v26->f0x58_64;
                    sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v27 + 1);
                    v27 = v7->f0x60_64;
                    v30 = v28 + 1;
                    *(uint32_u *)(v7->f0x58_64 + (v27 << 2) - 4) = *(uint32_u *)(((char *)(v29)) + (v28 << 2));
                    v12 = (struct s_144d0e0b0_37 *)(uint64_t)v26->f0x60_32;
                    if (v30 >= (uint64_t)v12) goto continue_b22;
                    v28 = v30;
                }
            }
        } else {
            v31 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(local_88 + 80))), *(uint32_u *)v19, ((struct class_14663e700 *)(*(uint64_u *)v21)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)&local_80[48])), v31) != 0) {
                v32 = *(uint32_u *)v21;
                v12 = (struct s_144d0e0b0_37 *)sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 != 1) goto continue_b22;
                sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                v12 = (struct s_144d0e0b0_37 *)v7->f0x58_64;
                *(uint32_u *)(((char *)((void *)v12)) + (v7->f0x60_64 << 2) - 4) = v32;
                goto continue_b22;
            }
        }
        v33 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v33->f0x10_64 + 536))));
        v12 = (struct s_144d0e0b0_37 *)sub_1445df7b0(v33, local_80);
        break;
    continue_b22:
        v18 = v18 + 1;
        if (v18 == *(uint64_u *)&local_80[56]) {
            return (uint64_t)v12;
        }
    }
    v34 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        v12 = (struct s_144d0e0b0_37 *)sub_140d0a190(v34, __noarg);
    }
    return (uint64_t)v12;
}

int32_t sub_144d0e3b0(struct s_144d0e3b0_0 *a1, struct s_144d0e3b0_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v5, v9;
    uint32_t v10, v11, v12;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 568);
    sub_141848cd0(((struct s_14130e080_0 *)(v1)), &local_39);
    if (__builtin_expect(!!(local_39 != 0), 0)) {
        v3 = a3;
        sub_144d0e4d0(((struct s_14130e080_0 *)(v1)), &local_3a, a3, a4, v2);
        if (local_3a == 1) {
            sub_14583c8b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + v3);
            v4 = a1->f0x60_64;
            v5 = v4 - v3;
            if (v4 != v3) {
                v6 = (void *)a1->f0x58_64;
                memmove(((char *)(v6)) + (v3 << 2), v6, v5 << 2);
            }
            if (a3 != 0) {
                v7 = (void *)a1->f0x58_64;
                if (v7 != NULL) {
                    memset(v7, 0, v3 << 2);
                }
                v8 = ((char *)(a4)) + 16;
                v9 = 0;
                do {
                    *(uint32_u *)(((char *)(v7)) + (v9 << 2)) = *(uint32_u *)v8;
                    v9 = v9 + 1;
                    v8 = ((char *)(v8)) + 32;
                } while (v3 != v9);
            }
        }
    }
    v10 = a2->f0x0_32;
    v11 = a1->f0x60_64;
    if ((v10 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    v12 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v12;
    a2->f0x10_32 = v11;
    return v12;
}

void sub_144d0e4d0(struct s_144d0e4d0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    struct s_144d0e4d0_32 *v2;
    struct s_144d0e4d0_34 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    sub_144d0e550(a1, local_30, a3, a4, a5);
    v1 = *(uint8_t *)local_30;
    if (v1 == 0) {
        v2 = (struct s_144d0e4d0_32 *)a1->f0x10_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_30);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    }
    *(uint8_t *)a2 = v1;
    return;
}

void sub_144d0e550(struct s_144d0e550_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_140d64990_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;
    struct s_140d64990_1 *v6;

    v1 = (struct s_140d64990_0 *)a5;
    v2 = 1;
    if (a3 == 0) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v3 = (uint64_t)a3 << 5;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(a4)) + v4;
        v6 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(a1->f0x10_64)), *(uint32_u *)v5, ((struct class_14663e700 *)(*(uint64_u *)(((char *)(v5)) + 16))));
        if ((uint8_t)sub_140d64990(v1, v6) == 0) break;
        v4 = v4 + 32;
        if (v3 == v4) {
            *(uint8_t *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint8_t *)a2 = v2;
    return;
}

void sub_144d0e5d0(void *a1, void *a2, struct s_144d0e600_1 *a3, struct s_144d0e600_1 *a4)
{
    *(uint8_t *)a2 = (uint8_t)sub_144d0e600(((struct s_144d0e600_0 *)(((char *)(a1)) + 64)), a3, a4, a1);
    return;
}

int32_t sub_144d0e600(struct s_144d0e600_0 *a1, struct s_144d0e600_1 *a2, struct s_144d0e600_1 *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v15, v19, v21, v23, v24, v25, v26, v27, v28;
    struct s_144d0e600_32 *v3, *v7;
    void *v8, *v16;
    uint64_t v13;
    uint128_t v14;
    struct s_1405960e0_1 *v17;
    struct s_144d0e600_33 *v18;
    uint8_t v20, v22;
    uint8_t local_f8[4];
    uint8_t local_f4[12];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = a2->f0x0_32;
    *(ptr_u *)&local_f4[4] = a4;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2 == 10), 1)) {
        v3 = (struct s_144d0e600_32 *)a2->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return 0;
        }
    } else if (v2 == 12 && a2->f0x10_64 == 0) {
        return 0;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x10_64)), local_a8, v1);
    if (__builtin_expect(!!(*(uint8_t *)local_a8 != 1), 1)) {
        return 0;
    }
    v4 = a3->f0x0_32;
    v5 = v4 & 0x1f;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a2->f0x0_32;
        a3 = a2;
    } else if (v5 == 10) {
        v7 = (struct s_144d0e600_32 *)a3->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = a2->f0x0_32;
            a3 = a2;
        }
    } else if (v5 != 12 || a3->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = a2->f0x0_32;
        a3 = a2;
    }
    *(uint32_u *)local_c8 = v6;
    v8 = (void *)a3->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_c8[8] = v8;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a3->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a3);
        }
    }
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v10 == 0) {
        v11 = v9;
        v12 = 0;
    } else {
        *(uint32_u *)local_f8 = v10;
        v13 = 0;
        for (;;) {
            sub_140d3d9e0();
            v14 = *(uint128_u *)&g_149e31270;
            v15 = *(uint32_u *)&g_149e31260;
            v16 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_a8 = v15;
            *(ptr_u *)&local_a8[8] = v16;
            *(uint128_u *)&local_a8[16] = v14;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_140d069b0(v16);
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                }
            }
            v17 = ((struct class_14663e700 *)(*(ptr_u *)&local_f4[4]));
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v13;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), v17);
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            VCALL(a1, 3)(a1, (uint32_t)v13, local_a8);
            v18 = (struct s_144d0e600_33 *)a1->f0x10_64;
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v18, ((struct s_1411feaf0_1 *)(a2)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v19 = *(uint32_u *)local_e8;
            if (*(uint8_t *)(a1->f0x10_64 + 184) == 0) {
                if ((v19 & 0x1f) != 1) {
                    *(uint32_u *)local_f8 = 0;
                    v20 = 0;
                    v21 = 1;
                } else {
                    v22 = *(uint8_t *)&local_e8[16];
                    v23 = *(uint32_u *)local_f8;
                    *(uint32_u *)local_f8 = ((uint64_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 | v22);
                    v20 = v22 ^ 1;
                    v21 = v22;
                }
            } else {
                v20 = 0;
                v21 = 2;
            }
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v24 = local_68;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v25 = *(uint32_u *)local_88;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v26 = *(uint32_u *)local_a8;
            if ((v26 & 0x1e) >= 10) {
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if (v20 == 0) break;
            v27 = (uint32_t)v13 + 1;
            if (__builtin_expect(!!(v10 == v27), 1)) {
                v21 = 2;
                v13 = v27;
                break;
            }
            v13 = v27;
        }
        v28 = *(uint32_u *)local_c8;
        v11 = v28 & 0x1e;
        v6 = v28;
        v12 = (v13 & 0xffffffffffffff00) | ((v21 != 2) & *(uint8_t *)local_f8);
    }
    if (v11 < 10) {
        return v12;
    }
    if ((v6 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        return v12;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
    return v12;
}

int32_t sub_144d0e930(struct s_144d0e930_0 *a1, struct s_144d0e930_1 *a2, uint32_t a3)
{
    uint64_t r9;
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v8, v9;
    uint8_t local_71;
    uint8_t local_70[48];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 568);
    sub_141848cd0(((struct s_14130e080_0 *)(v1)), local_70);
    if (a3 != 0 && *(uint8_t *)local_70 != 0) {
        *(ptr_u *)&local_70[32] = v2;
        *(ptr_u *)&local_70[40] = ((char *)((void *)a1)) + 88;
        v3 = a3;
        for (;;) {
            *(uint32_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 0;
            sub_1417f5300(((struct s_14130e080_0 *)(v1)), &local_71, v2, ((void *)(r9)), ((uint64_t)(local_70)));
            if (local_71 != 1) break;
            v4 = *(uint32_u *)&local_70[16];
            sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_70[40])), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
            *(uint32_u *)(a1->f0x58_64 + (a1->f0x60_64 << 2) - 4) = v4;
            v5 = *(uint32_u *)local_70;
            if ((v5 & 0x1e) < 10) goto continue_b8;
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
            }
        continue_b8:
            if (v3 == 1) goto L_b14;
            v2 = *(ptr_u *)&local_70[32];
            r9 = r9 + 32;
            v3 = v3 - 1;
        }
        v6 = *(uint32_u *)local_70;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
            }
        }
    }
L_b14:
    v7 = a2->f0x0_32;
    v8 = a1->f0x60_64;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    v9 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v9;
    a2->f0x10_32 = v8;
    return v9;
}

void sub_144d0eaa0(struct s_144d0eaa0_0 *a1, void *a2, struct s_144d0eaa0_2 *a3, struct s_144d0eaa0_2 *a4)
{
    struct s_144d0eaa0_32 *v1, *v13;
    struct class_146730350 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v15, v17, v20, v23, v24, v25, v26, v27, v28;
    struct s_144d0eaa0_34 *v5, *v9;
    void *v10, *v19;
    uint64_t v14;
    struct s_144d0eaa0_35 *v16;
    struct s_1417f5300_0 *v18;
    struct s_144d0eaa0_36 *v21;
    struct s_144d0eaa0_37 *v22;
    uint8_t local_131[9];
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint8_t local_c8[20];
    uint8_t local_a8[20];
    uint32_t local_88;
    uint8_t local_60[16];

    v1 = (struct s_144d0eaa0_32 *)a1->f0x28_64;
    v2 = (struct class_146730350 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146730350 *)(v2))->ctor_2(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (__builtin_expect(!!(v4 == 10), 1)) {
        v5 = (struct s_144d0eaa0_34 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_c8, v3);
    if (*(uint8_t *)local_c8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d0eaa0_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_e8[8] = v10;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x60_32 == 0) {
        v12 = v11;
    } else {
        v13 = (struct s_144d0eaa0_32 *)a1->f0x28_64;
        *(ptr_u *)&local_131[1] = v2;
        *(ptr_u *)&local_128[56] = ((char *)((void *)a1)) + 64;
        *(ptr_u *)&local_128[32] = ((char *)((void *)v2)) + 88;
        *(ptr_u *)&local_128[40] = ((char *)((void *)v2)) + 64;
        *(uint64_u *)&local_128[48] = *(uint64_u *)(v13->f0x98_64 + 568);
        v14 = 0;
        for (;;) {
            v15 = *(uint32_u *)(a1->f0x58_64 + (v14 << 2));
            *(uint32_u *)local_c8 = 3;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint32_u *)&local_c8[16] = v15;
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v14;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v16 = (struct s_144d0eaa0_35 *)a1->f0x50_64;
            *(uint32_u *)local_128 = 3;
            sub_1411feaf0(v16, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(local_128)), ((uint64_t)(local_c8)), 0, 1);
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x50_64 + 184) != 0), 0)) {
                v17 = 2;
            } else {
                v18 = ((struct s_14130e080_0 *)(*(ptr_u *)&local_128[56]));
                v19 = *(ptr_u *)&local_128[48];
                *(uint32_u *)local_128 = 0;
                *(uint64_u *)&local_128[8] = 0;
                sub_1417f5300(v18, local_131, v19, local_60, ((uint64_t)(local_128)));
                if (*(uint8_t *)local_131 != 1) {
                    v17 = 1;
                } else {
                    v20 = *(uint32_u *)&local_128[16];
                    sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_128[40])), local_131);
                    if (__builtin_expect(!!(*(uint8_t *)local_131 == 1), 0)) {
                        v21 = ((struct s_144d0dcc0_36 *)(*(ptr_u *)&local_131[1]));
                        sub_14583c8b0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_128[32])), ((void *)(v21->f0x70_64)), v21->f0x60_64 + 1);
                        v22 = ((struct s_140773ec0_0 *)(*(ptr_u *)&local_131[1]));
                        *(uint32_u *)(v22->f0x58_64 + (v22->f0x60_64 << 2) - 4) = v20;
                    }
                    v17 = 0;
                }
                v23 = *(uint32_u *)local_128;
                if ((v23 & 0x1e) >= 10) {
                    if ((v23 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
                    }
                }
            }
            v24 = *(uint32_u *)local_60;
            if (__builtin_expect(!!((v24 & 0x1e) >= 10), 1)) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            }
            v25 = local_88;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
                }
            }
            v26 = *(uint32_u *)local_a8;
            if ((v26 & 0x1e) >= 10) {
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v27 = *(uint32_u *)local_c8;
            if ((v27 & 0x1e) >= 10) {
                if ((v27 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            if (v17 != 0) break;
            v14 = v14 + 1;
            if (v14 >= a1->f0x60_32) break;
        }
        v28 = *(uint32_u *)local_e8;
        v12 = v28 & 0x1e;
        v8 = v28;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}

uint64_t sub_144d0eea0(void *a1, struct s_144d0eeb0_1 *a2, struct s_144d0eeb0_1 *a3)
{
    return sub_144d0eeb0(((struct s_144d0e600_0 *)(((char *)(a1)) + 64)), a2, a3, a1);
}

uint64_t sub_144d0eeb0(struct s_144d0eeb0_0 *a1, struct s_144d0eeb0_1 *a2, struct s_144d0eeb0_1 *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v14, v19, v20, v21, v22, v23;
    struct s_144d0eeb0_32 *v3, *v7;
    void *v8, *v15;
    uint64_t v12;
    uint128_t v13;
    struct s_1405960e0_1 *v16;
    struct s_144d0eeb0_33 *v17;
    uint8_t v18;
    uint8_t local_f4[12];
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = a2->f0x0_32;
    *(ptr_u *)&local_f4[4] = a4;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        return v2;
    }
    if (v2 == 10) {
        v3 = (struct s_144d0eeb0_32 *)a2->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return (uint64_t)v3;
        }
    } else if (v2 == 12 && a2->f0x10_64 == 0) {
        return v2;
    }
    v3 = (struct s_144d0eeb0_32 *)sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x10_64)), local_a8, v1);
    if (__builtin_expect(!!(*(uint8_t *)local_a8 != 1), 0)) {
        return (uint64_t)v3;
    }
    v4 = a3->f0x0_32;
    v5 = v4 & 0x1f;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a2->f0x0_32;
        a3 = a2;
    } else if (v5 == 10) {
        v7 = (struct s_144d0eeb0_32 *)a3->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = a2->f0x0_32;
            a3 = a2;
        }
    } else if (v5 != 12 || a3->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = a2->f0x0_32;
        a3 = a2;
    }
    *(uint32_u *)local_e8 = v6;
    v8 = (void *)a3->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_e8[8] = v8;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a3->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a3);
        }
    }
    v3 = (struct s_144d0eeb0_32 *)VCALL(a1, 1)(a1);
    if ((uint32_t)(uint64_t)v3 == 0) {
        v10 = v9;
    } else {
        v11 = (uint32_t)(uint64_t)v3 - 1;
        v12 = 0;
        for (;;) {
            sub_140d3d9e0();
            v13 = *(uint128_u *)&g_149e31270;
            v14 = *(uint32_u *)&g_149e31260;
            v15 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_a8 = v14;
            *(ptr_u *)&local_a8[8] = v15;
            *(uint128_u *)&local_a8[16] = v13;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_140d069b0(v15);
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                }
            }
            v16 = ((struct class_14663e700 *)(*(ptr_u *)&local_f4[4]));
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v12;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), v16);
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0;
            VCALL(a1, 3)(a1, (uint32_t)v12, local_a8);
            v17 = (struct s_144d0eeb0_33 *)a1->f0x10_64;
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v17, ((struct s_1411feaf0_1 *)(a2)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_c8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v18 = *(uint8_t *)(a1->f0x10_64 + 184);
            v19 = *(uint32_u *)local_c8;
            if (__builtin_expect(!!((v19 & 0x1e) >= 10), 1)) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            v20 = local_68;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v21 = *(uint32_u *)local_88;
            if (__builtin_expect(!!((v21 & 0x1e) >= 10), 1)) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v22 = *(uint32_u *)local_a8;
            if ((v22 & 0x1e) < 10) {
                v3 = (struct s_144d0eeb0_32 *)(uint64_t)v22;
            } else if ((v22 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_a8,   &v3);
            } else {
                v3 = (struct s_144d0eeb0_32 *)sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
            if (v18 != 0) break;
            v3 = (struct s_144d0eeb0_32 *)(uint64_t)(uint32_t)(v12 + 1);
            if (__builtin_expect(!!(v11 != (uint32_t)v12), 0)) {
                v12 = (uint64_t)v3;
            } else {
                break;
            }
        }
        v23 = *(uint32_u *)local_e8;
        v10 = v23 & 0x1e;
        v6 = v23;
    }
    if (v10 >= 10) {
        if ((v6 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_e8,   &v3);
        } else {
            v3 = (struct s_144d0eeb0_32 *)sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return (uint64_t)v3;
}

void sub_144d0f190(void *a1, void *a2, struct s_144d0f1c0_1 *a3, struct s_144d0f1c0_1 *a4)
{
    *(uint8_t *)a2 = (uint8_t)sub_144d0f1c0(((struct s_144d0e600_0 *)(((char *)(a1)) + 64)), a3, a4, a1);
    return;
}

int32_t sub_144d0f1c0(struct s_144d0f1c0_0 *a1, struct s_144d0f1c0_1 *a2, struct s_144d0f1c0_1 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v14, v18, v21, v22, v23, v25, v26, v27;
    struct s_144d0f1c0_32 *v3, *v7;
    void *v8, *v15;
    uint128_t v13;
    struct s_1405960e0_1 *v16;
    struct s_144d0f1c0_33 *v17;
    uint8_t v19, v20, v24;
    uint8_t local_f4[12];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = a2->f0x0_32;
    *(ptr_u *)&local_f4[4] = a4;
    v2 = v1 & 0x1f;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 0;
    }
    if (v2 == 10) {
        v3 = (struct s_144d0f1c0_32 *)a2->f0x10_64;
        if (v3->f0x8_64 + 128 == (uint64_t)v3) {
            return 0;
        }
    } else if (v2 == 12 && a2->f0x10_64 == 0) {
        return 0;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x10_64)), local_a8, v1);
    if (*(uint8_t *)local_a8 != 1) {
        return 0;
    }
    v4 = a3->f0x0_32;
    v5 = v4 & 0x1f;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a2->f0x0_32;
        a3 = a2;
    } else if (v5 == 10) {
        v7 = (struct s_144d0f1c0_32 *)a3->f0x10_64;
        if (v7->f0x8_64 + 128 != (uint64_t)v7) {
            v6 = v4;
        } else {
            v6 = a2->f0x0_32;
            a3 = a2;
        }
    } else if (v5 != 12 || a3->f0x10_64 != 0) {
        v6 = v4;
    } else {
        v6 = a2->f0x0_32;
        a3 = a2;
    }
    *(uint32_u *)local_c8 = v6;
    v8 = (void *)a3->f0x8_64;
    v9 = v6 & 0x1e;
    *(ptr_u *)&local_c8[8] = v8;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a3->f0x10_64;
    if (v9 >= 10) {
        if ((v6 >> 9) & 1) {
            sub_140d069b0(v8);
        } else {
            sub_145490100(a3);
        }
    }
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1);
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v11 = 0;
        for (;;) {
            sub_140d3d9e0();
            v13 = *(uint128_u *)&g_149e31270;
            v14 = *(uint32_u *)&g_149e31260;
            v15 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_a8 = v14;
            *(ptr_u *)&local_a8[8] = v15;
            *(uint128_u *)&local_a8[16] = v13;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_140d069b0(v15);
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(&g_149e31260)));
                }
            }
            v16 = ((struct class_14663e700 *)(*(ptr_u *)&local_f4[4]));
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v11;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), v16);
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            VCALL(a1, 3)(a1, v11, local_a8);
            v17 = (struct s_144d0f1c0_33 *)a1->f0x10_64;
            *(uint32_u *)local_f4 = 3;
            sub_1411feaf0(v17, ((struct s_1411feaf0_1 *)(a2)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_f4)), ((uint64_t)(local_a8)), 0, 1);
            v18 = *(uint32_u *)local_e8;
            v19 = ((v18 & 0x1f) != 1) | *(uint8_t *)(a1->f0x10_64 + 184);
            v20 = *(uint8_t *)&local_e8[16] == 0;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v21 = local_68;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v22 = *(uint32_u *)local_88;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v23 = *(uint32_u *)local_a8;
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v24 = v19 | v20;
            if (v24 != 0) break;
            v25 = v11 + 1;
            if (v10 == v25) {
                v11 = v10;
                break;
            }
            v11 = v25;
        }
        v26 = *(uint32_u *)local_c8;
        rsi = v24;
        v12 = v26 & 0x1e;
        v6 = v26;
    }
    v27 = (rsi & 0xffffffffffffff00) | (uint8_t)(v11 == v10);
    if (v12 < 10) {
        return v27;
    }
    if ((v6 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        return v27;
    }
    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
    return v27;
}

void sub_144d0f4d0(void *a1, void *a2, void *a3)
{
    struct s_144d0f4d0_32 *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_18;

    sub_144d0f520(((struct s_144d0f520_0 *)(((char *)(a1)) + 64)), ((uint64_t)(&local_18)), a3);
    v1 = (struct s_144d0f4d0_32 *)local_18;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(ptr_u *)a2 = v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_144d0f520(struct s_144d0f520_0 *a1, uint64_t a2, void *a3)
{
    struct s_144d0f520_32 *v1;
    uint64_t v2, v4, v7, v8, v11;
    uint32_t v3, v5, v9;
    uint8_t v6, v10;
    struct s_144d0f520_34 *v12;
    uint8_t local_99[9];
    uint8_t local_90[16];
    uint8_t local_70[16];

    v1 = (struct s_144d0f520_32 *)a1->f0x10_64;
    *(uint64_u *)&local_99[1] = a2;
    v2 = v1->f0x48_64;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_70)), v2);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, v2);
    if (v3 != 0) {
        v4 = *(uint64_u *)(a1->f0x0_64 + 24);
        *(uint32_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0;
        ((fn_t)v4)(a1, 0, local_90);
        sub_1445f2800(((struct s_1445f2800_0 *)(local_90)), local_99, ((struct s_140b5ca60_32 *)(local_70)));
        v5 = *(uint32_u *)local_90;
        v6 = *(uint8_t *)local_99;
        if ((v5 & 0x1e) >= 10) {
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
            }
        }
        if (v3 != 1) {
            if (v6 != 0) {
                v7 = 2 - v3;
                v8 = 1;
                for (;;) {
                    sub_1445d6a30(((struct s_140b5ca60_32 *)(local_70)), ((void *)(*(uint64_u *)*(uint64_u *)a3)), 0xffffffffffffffff);
                    *(uint32_u *)local_90 = 0;
                    *(uint64_u *)&local_90[8] = 0;
                    VCALL(a1, 3)(a1, (uint32_t)v8, local_90);
                    sub_1445f2800(((struct s_1445f2800_0 *)(local_90)), local_99, ((struct s_140b5ca60_32 *)(local_70)));
                    v9 = *(uint32_u *)local_90;
                    v10 = *(uint8_t *)local_99;
                    if ((v9 & 0x1e) >= 10) {
                        if ((v9 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                        }
                    }
                    if (v10 == 0) break;
                    if ((uint32_t)(v7 + v8) != 1) {
                        v8 = (uint32_t)v8 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v11 = *(uint64_u *)local_70;
    v12 = (struct s_144d0f520_34 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 536))), ((void *)(v11 != 0 ? v11 : (uint64_t)&g_14678d1bb)), *(uint64_u *)&local_70[8]);
    *(ptr_u *)*(uint64_u *)&local_99[1] = v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_1445d6390(*(uint64_u *)local_70);
    return;
}

void sub_144d0f6d0(struct s_144d0f6e0_0 *a1, void *a2)
{
    sub_144d0f6e0(a1, a2); return;
}

void sub_144d0f6e0(struct s_144d0f6e0_0 *a1, void *a2)
{
    struct s_144d0f6e0_34 *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_18;

    sub_144d0f520(((struct s_144d0f520_0 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(&local_18)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 112)));
    v1 = (struct s_144d0f6e0_34 *)local_18;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(ptr_u *)a2 = v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_144d0f740(struct s_144d0f740_0 *a1, uint8_t a2)
{
    a1->f0x48_8 = a2;
    return;
}

void sub_144d0f750(void *a1, uint32_t a2)
{
    uint8_t local_1[1];

    sub_14583c840(((struct s_14130e080_0 *)(((char *)(a1)) + 64)), local_1, a2);
    return;
}

void sub_144d0f770(void *a1, uint32_t a2, void *a3, struct s_141b42800_1 *a4, uint32_t a5)
{
    int64_t v1, v2, v3;
    uint32_t v4;
    struct s_141b42800_0 *v5;

    v1 = (int32_t)a5;
    v2 = (uint64_t)a2 - 1;
    v3 = v1 < v2 ? v1 : v2;
    if (v3 < 0) {
        v4 = 0xffffffff;
        *(uint32_u *)a3 = v4;
        return;
    }
    v5 = ((struct s_141b42800_0 *)(((char *)(a1)) + (v3 << 5)));
    for (;;) {
        if ((uint8_t)sub_141b42800(v5, a4) != 0) break;
        if (v3 <= 0) {
            v4 = 0xffffffff;
            *(uint32_u *)a3 = v4;
            return;
        }
        v5 = ((struct s_141b42800_0 *)(((char *)((void *)v5)) - 32));
        v3 = v3 - 1;
    }
    v4 = v3;
    *(uint32_u *)a3 = v4;
    return;
}

void sub_144d0f7e0(void *a1, uint32_t a2, void *a3, struct s_141b42800_1 *a4, uint32_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_141b42800_0 *v4;

    v1 = (int32_t)a5;
    v2 = a2;
    if (v2 <= v1) {
        v3 = 0xffffffff;
        *(uint32_u *)a3 = v3;
        return;
    }
    v4 = ((struct s_141b42800_0 *)(((char *)(a1)) + (v1 << 5)));
    for (;;) {
        if ((uint8_t)sub_141b42800(v4, a4) != 0) break;
        v1 = v1 + 1;
        if (v2 == v1) {
            v3 = 0xffffffff;
            *(uint32_u *)a3 = v3;
            return;
        }
        v4 = ((struct s_141b42800_0 *)(((char *)((void *)v4)) + 32));
    }
    v3 = v1;
    *(uint32_u *)a3 = v3;
    return;
}

struct class_146731030 *class_146731030::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_144d0f850_32 *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_146731030_vtbl *)((void *)&g_146731030));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        v3 = ((struct s_14041fc70_0 *)(((char *)(v1)) + (v2 << 5) - 32));
        do {
            v4 = v3->f0x0_32;
            if ((v4 & 0x1e) <= 9) goto continue_b3;
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        continue_b3:
            v3 = ((struct s_14041fc70_0 *)(((char *)((void *)v3)) - 32));
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x18_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146731030::vf2(uint32_t a2, struct s_14041fc70_0 *a3)
{
    sub_145490090(a3, ((struct s_140d5fa90_0 *)(((uint64_t)a2 << 5) + this->f0x18_64))); return;
}

uint64_t class_146731030::vf3(uint32_t a2, struct s_140596330_34 *a3)
{
    return ((uint64_t)(sub_140ea9430(a3, ((void *)(((uint64_t)a2 << 5) + this->f0x18_64)))).reg[0]);
}

uint64_t class_146731030::vf4(struct s_14041fc70_0 *a2)
{
    return sub_141a480a0(((struct s_14130e080_0 *)(this)), a2);
}

void *class_146730050::vf3(void *a2, void *a3, uint64_t a4)
{
    struct s_144d0f930_32 *v1;
    struct s_144d0f930_38 *v2;
    struct s_144d0f930_33 *v3;
    uint32_t v4, v5, v10, v12, v15;
    void *v6, *v7, *v11;
    uint8_t v8;
    uint128_t v9;
    struct s_144d0f930_34 *v13;
    struct s_144d0f930_36 *v14;
    uint32_t local_84;
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_14130dfc0(local_80, ((struct s_14130dfc0_1 *)(((char *)(a3)) + 16)), &local_84);
    v1 = (struct s_144d0f930_32 *)this->f0x28_64;
    if (__builtin_expect(!!(*(uint8_t *)local_80 != 1), 0)) {
        v2 = (struct s_144d0f930_38 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1056, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_145b86540(v2, local_80);
    } else {
        v3 = (struct s_144d0f930_33 *)sub_140d64af0(v1);
        v4 = local_84;
        v5 = this->f0x60_64;
        if (__builtin_expect(!!(((v4 >= v5) & this->f0x48_8) != 1), 0)) {
            if (v4 <= v5) {
                v6 = ((char *)((void *)this)) + 64;
                v7 = *(ptr_u *)(v3->f0x28_64 + 216);
                if (v4 == v5) {
                    sub_141d50480(((struct s_14130e080_0 *)(v6)), local_80, v4 + 1);
                    if (*(uint8_t *)local_80 == 0) {
                        *(uint8_t *)a2 = 0;
                        return a2;
                    }
                }
                *(uint32_u *)local_60 = 0;
                *(uint64_u *)&local_60[8] = 0;
                sub_1417f5300(((struct s_14130e080_0 *)(v6)), local_80, v7, ((void *)(a4)), ((uint64_t)(local_60)));
                if (*(uint8_t *)local_80 != 1) {
                    v8 = 0;
                } else {
                    v9 = *(uint128_u *)&local_60[16];
                    v10 = *(uint32_u *)local_60;
                    v11 = *(ptr_u *)&local_60[8];
                    *(uint32_u *)local_80 = v10;
                    *(ptr_u *)&local_80[8] = v11;
                    *(uint128_u *)&local_80[16] = v9;
                    if (__builtin_expect(!!((v10 & 0x1e) < 10), 0)) {
                        sub_145490090(((struct s_14041fc70_0 *)(((uint64_t)v4 << 5) + this->f0x58_64)), ((struct s_140d5fa90_0 *)(local_80)));
                    } else {
                        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
                            sub_140d069b0(v11);
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(local_60)));
                        }
                        sub_145490090(((struct s_14041fc70_0 *)(((uint64_t)v4 << 5) + this->f0x58_64)), ((struct s_140d5fa90_0 *)(local_80)));
                        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
                        }
                    }
                    v8 = 1;
                }
                *(uint8_t *)a2 = v8;
                v12 = *(uint32_u *)local_60;
                if ((v12 & 0x1e) < 10) {
                    return a2;
                }
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                    return a2;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                return a2;
            }
        }
        v13 = (struct s_144d0f930_34 *)this->f0x50_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v13->f0x10_64 + 536))));
        sub_1417f52d0(v13, local_80);
    }
    v14 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 != 1) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_140d0a190(v14, __noarg);
    *(uint8_t *)a2 = 0;
    return a2;
}

void *class_146730050::vf8(void *a2, void *a3)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    uint8_t v3;
    void *v5, *v7;
    uint8_t local_25;
    uint32_t local_24;

    sub_14130dfc0(&local_25, ((struct s_14130dfc0_1 *)(((char *)(a3)) + 16)), &local_24);
    if (__builtin_expect(!!(local_25 != 1), 1)) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf8(a2, a3);
    } else {
        v1 = local_24;
        v2 = this->f0x60_64;
        if (v1 >= (uint32_t)v2) {
            v3 = 0;
        } else {
            if (v2 == 1) {
                sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 88)), ((void *)(this->f0x70_64)), 0);
            } else {
                v4 = (uint64_t)v1 << 5;
                v5 = (void *)(this->f0x58_64 + v4);
                v6 = *(uint32_u *)v5;
                if ((v6 & 0x1e) > 9) {
                    if ((v6 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(v5)));
                    }
                }
                v7 = (void *)(this->f0x58_64 + v4);
                memmove(v7, ((char *)(v7)) + 32, (~(uint64_t)v1 + this->f0x60_64) << 5);
                this->f0x60_64 = this->f0x60_64 - 1;
            }
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
    }
    return a2;
}

void sub_144d0fc20(struct s_144d0fc20_0 *a1, void *a2, struct s_144d0fc20_2 *a3)
{
    uint32_t v1, v4, v7, v12, v20, v22, v25, v44, v57, v67, v71, v84, v91, v93;
    struct s_144d0fc20_32 *v2, *v5;
    struct s_144d0fc20_36 *v3;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v17, v18, v26, v28, v29, v30, v31, v33, v34, v37, v38, v40,
        v45, v46, v47, v50, v51, v52, v54, v60, v61, v63, v68, v78, v79, v82, v85, v86, v88, v89;
    struct s_144d0fc20_33 *v8;
    void *v16, *v21, *v23, *v24, *v27, *v32, *v39, *v41, *v42, *v43, *v53, *v55, *v58, *v62, *v64, *v65,
        *v66, *v69, *v80, *v81, *v83;
    struct s_144d0fc20_34 *v19;
    double v35, v36;
    uint8_t v48, v59;
    uint16_t v49;
    struct s_144d0fc20_38 *v56;
    struct s_144d0fc20_37 *v70;
    struct class_14663bde0 *v72;
    struct class_14663bde0 *v73;
    struct class_14663bde0 *v74;
    struct s_144d0fc20_40 *v75;
    struct s_144d0fc20_0 *v76, *v77;
    struct s_144d0fc20_39 *v87;
    struct s_144d0fc20_42 *v90;
    struct class_14663bde0 *v92;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a0[16];
    uint8_t local_90[32];
    uint8_t local_70[24];
    uint8_t local_50[16];

    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    local_ec = 0;
    v1 = a3->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(((v1 - 5 < 2) | (v1 > 12)) != 0 || v1 == 12 || v1 == 7), 0)) {
        sub_145490090(((struct s_14041fc70_0 *)(local_70)), ((struct s_140d5fa90_0 *)(a3)));
    } else {
        sub_140d3fc30(a3, local_c8, &local_ec);
        if (*(uint8_t *)local_c8 == 0) {
            v2 = (struct s_144d0fc20_32 *)a1->f0x50_64;
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_c8)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445df7b0(v2, local_c8);
            v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_c8[8]));
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 != 1) goto L_b128;
            sub_140d0a190(v3, __noarg);
            goto L_b128;
        }
    }
    v5 = (struct s_144d0fc20_32 *)a1->f0x50_64;
    v6 = v5->f0x48_64;
    v7 = *(uint32_u *)local_70 & 0x1f;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = v6;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        if (v7 == 10) {
            v8 = ((struct s_140001140_32 *)(*(ptr_u *)&local_70[16]));
            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_144d0fcd6;
        } else if (v7 == 12 && *(uint64_u *)&local_70[16] == 0) goto L_144d0fcd6;
        *(uint128_t *)local_e8 = 0;
        *(ptr_u *)local_a0 = (void *)&g_146730fa8;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint64_u *)&local_e8[24] = v6;
        *(ptr_u *)&local_a0[8] = local_e8;
        v9 = a1->f0x60_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = 0;
            v11 = 1;
            do {
                VCALL(local_a0, 1)(local_a0, (uint32_t)(v11 - 1), (v10 << 5) + a1->f0x58_64);
                v10 = (uint32_t)v11;
                v11 = (uint32_t)v11 + 1;
            } while (v9 > v10);
            v5 = (struct s_144d0fc20_32 *)a1->f0x50_64;
        }
        *(ptr_u *)local_50 = v5;
        *(ptr_u *)&local_50[8] = local_70;
        sub_144d10600(((struct s_140007210_32 *)(local_e8)), local_50);
        v12 = local_ec;
        v13 = *(uint64_u *)&local_e8[8];
        if (((v13 > 1) & ((uint8_t)v12 >> 2)) == 1) {
            v14 = 1;
            v15 = 2;
            do {
                v16 = *(ptr_u *)local_e8;
                if ((uint32_t)sub_144d0c840(v5, ((struct s_1411feaf0_1 *)(local_70)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)(v15 - 2) << 3)))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v16)) + (v14 << 3))))) != 0) goto continue_144d0ffb6;
                if (*(uint64_u *)a2 != 0) goto L_b87;
                goto L_b88;
            continue_144d0ffb6:
                v13 = *(uint64_u *)&local_e8[8];
                v14 = (uint32_t)v15;
                v15 = (uint32_t)v15 + 1;
            } while (v13 > v14);
        }
        local_fc = v12;
        local_f8 = (uint64_t)a2;
        if (v13 == 0) goto L_b91;
        v17 = 0;
        v18 = 0;
        do {
            v19 = ((struct s_14041fc70_0 *)(*(ptr_u *)(*(uint64_u *)local_e8 + (v17 << 3))));
            v20 = v19->f0x0_32;
            *(uint32_u *)local_90 = v20;
            v21 = (void *)v19->f0x8_64;
            v22 = v20 & 0x1e;
            *(ptr_u *)&local_90[8] = v21;
            *(uint128_u *)&local_90[16] = *(uint128_u *)(((char *)((void *)v19)) + 16);
            if (v22 >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_140d069b0(v21);
                } else {
                    sub_145490100(v19);
                }
            }
            sub_141496eb0(((struct s_141496eb0_0 *)(local_c8)), ((void *)(*(uint64_u *)&local_c8[24])), v18 + 1);
            v18 = *(uint64_u *)&local_c8[8];
            v23 = *(ptr_u *)local_c8;
            v24 = ((char *)(v23)) + (v18 << 5);
            *(uint32_u *)(((char *)(v24)) - 32) = v20;
            *(ptr_u *)(((char *)(v24)) - 24) = v21;
            *(uint128_u *)(((char *)(v24)) - 16) = *(uint128_u *)&local_90[16];
            if (v22 <= 9) goto continue_b40;
            if ((v20 >> 9) & 1) {
                sub_140d069b0(v21);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_90)));
            }
            if ((v20 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
            }
        continue_b40:
            v17 = v17 + 1;
        } while (v17 < *(uint64_u *)&local_e8[8]);
        goto L_b92;
    }
L_144d0fcd6:
    v25 = local_ec;
    if (((uint8_t)v25 & 0x10) != 0) {
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint64_u *)&local_e8[24] = v6;
        *(ptr_u *)local_90 = (void *)&g_146731058;
        *(ptr_u *)&local_90[8] = local_e8;
        v26 = a1->f0x60_64;
        if (v26 == 0) {
            v27 = NULL;
            v28 = 0;
        } else {
            v29 = 0;
            v30 = 1;
            do {
                VCALL(local_90, 1)(local_90, (uint32_t)(v30 - 1), (v29 << 5) + a1->f0x58_64);
                v29 = (uint32_t)v30;
                v30 = (uint32_t)v30 + 1;
            } while (v26 > v29);
            v27 = *(ptr_u *)local_e8;
            v28 = *(uint64_u *)&local_e8[8];
        }
        sub_144d0c730(v27, v28, ((uint8_t)v25 >> 1) & 1);
        v31 = *(uint64_u *)&local_e8[8];
        if (((v31 > 1) & ((uint8_t)v25 >> 2)) != 1) {
            if (v31 == 0) {
                local_fc = v25;
                local_f8 = (uint64_t)a2;
                goto L_b91;
            }
        } else {
            v32 = *(ptr_u *)local_e8;
            v33 = 2;
            v34 = 1;
            do {
                v35 = *(double_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)(v33 - 2) << 4));
                v36 = *(double_u *)(((char *)(v32)) + (v34 << 4));
                if (v35 == v36) {
                    if (*(uint64_u *)a2 == 0) goto L_b89;
                    goto L_b87;
                }
                v34 = (uint32_t)v33;
                v33 = (uint32_t)v33 + 1;
            } while (v31 > v34);
        }
        local_fc = v25;
        local_f8 = (uint64_t)a2;
        v18 = 0;
        v37 = 8;
        v38 = 0;
        do {
            v39 = (void *)a1->f0x58_64;
            v40 = (uint64_t)*(uint32_u *)(*(uint64_u *)local_e8 + v37) << 5;
            sub_141496eb0(((struct s_141496eb0_0 *)(local_c8)), ((void *)(*(uint64_u *)&local_c8[24])), v18 + 1);
            v18 = *(uint64_u *)&local_c8[8];
            v23 = *(ptr_u *)local_c8;
            v41 = ((char *)(v39)) + v40;
            v42 = ((char *)(v23)) + (v18 << 5);
            *(uint32_u *)(((char *)(v42)) - 32) = *(uint32_u *)v41;
            v43 = ((char *)(v41)) + 8;
            *(uint64_u *)(((char *)(v42)) - 24) = *(uint64_u *)v43;
            *(uint128_u *)(((char *)(v42)) - 16) = *(uint128_u *)(((char *)(v41)) + 16);
            v44 = *(uint32_u *)v41;
            if ((v44 & 0x1e) <= 9) goto continue_144d102d6;
            if ((v44 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)v43)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(v41)));
            }
        continue_144d102d6:
            v38 = v38 + 1;
            v37 = v37 + 16;
        } while (v38 < *(uint64_u *)&local_e8[8]);
        goto L_b92;
    }
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = v6;
    *(ptr_u *)local_90 = (void *)&g_146731068;
    *(ptr_u *)&local_90[8] = v5;
    *(ptr_u *)&local_90[16] = local_e8;
    v45 = a1->f0x60_64;
    if (v45 != 0) {
        v46 = 0;
        v47 = 1;
        do {
            VCALL(local_90, 1)(local_90, (uint32_t)(v47 - 1), (v46 << 5) + a1->f0x58_64);
            v46 = (uint32_t)v47;
            v47 = (uint32_t)v47 + 1;
        } while (v45 > v46);
    }
    v48 = (uint8_t)(v25 >> 10) & 1;
    *(uint8_t *)local_a0 = ((uint8_t)v25 >> 1) & 1;
    *(uint8_t *)&local_a0[1] = (uint8_t)v25 & 1;
    *(uint8_t *)&local_a0[2] = v48;
    v49 = *(uint16_u *)local_a0;
    *(uint8_t *)&local_50[2] = v48;
    *(uint16_u *)local_50 = v49;
    sub_144d0c740(((struct s_140001140_32 *)(local_e8)), ((struct s_140143bb0_42 *)(local_50)));
    v50 = *(uint64_u *)&local_e8[8];
    if (((v50 > 1) & ((uint8_t)v25 >> 2)) == 1) {
        v51 = 2;
        v52 = 1;
        do {
            v53 = *(ptr_u *)local_e8;
            if ((uint32_t)sub_144d0c770(local_a0, ((char *)(v53)) + ((uint64_t)(uint32_t)(v51 - 2) << 4), ((char *)(v53)) + (v52 << 4)) != 0) goto continue_144d0fdf2;
            if (*(uint64_u *)a2 != 0) {
                sub_1445dbb40(a2);
                *(uint64_u *)a2 = 0;
            }
            v32 = *(ptr_u *)local_e8;
            v54 = *(uint64_u *)&local_e8[8];
            if (v54 == 0) goto L_b89;
            v55 = ((char *)(v32)) + (v54 << 4) - 16;
            do {
                v56 = ((struct s_1402bd670_32 *)(*(ptr_u *)v55));
                v57 = v56->f0x18_32;
                v56->f0x18_32 = v57 - 1;
                if (v57 == 1) {
                    sub_140d0a190(v56, ((uint64_t)(v32)));
                    v32 = (void *)__clobbered_rdx;
                }
                v55 = ((char *)(v55)) - 16;
                v54 = v54 - 1;
            } while (v54 != 0);
            goto L_b88;
        continue_144d0fdf2:
            v50 = *(uint64_u *)&local_e8[8];
            v52 = (uint32_t)v51;
            v51 = (uint32_t)v51 + 1;
        } while (v50 > v52);
    }
    if (v50 == 0) {
        v58 = *(ptr_u *)local_e8;
        v59 = v25;
        v18 = 0;
        v23 = NULL;
    } else {
        local_fc = v25;
        local_f8 = (uint64_t)a2;
        v18 = 0;
        v60 = 8;
        v61 = 0;
        do {
            v62 = (void *)a1->f0x58_64;
            v63 = (uint64_t)*(uint32_u *)(*(uint64_u *)local_e8 + v60) << 5;
            sub_141496eb0(((struct s_141496eb0_0 *)(local_c8)), ((void *)(*(uint64_u *)&local_c8[24])), v18 + 1);
            v18 = *(uint64_u *)&local_c8[8];
            v23 = *(ptr_u *)local_c8;
            v64 = ((char *)(v62)) + v63;
            v65 = ((char *)(v23)) + (v18 << 5);
            *(uint32_u *)(((char *)(v65)) - 32) = *(uint32_u *)v64;
            v66 = ((char *)(v64)) + 8;
            *(uint64_u *)(((char *)(v65)) - 24) = *(uint64_u *)v66;
            *(uint128_u *)(((char *)(v65)) - 16) = *(uint128_u *)(((char *)(v64)) + 16);
            v67 = *(uint32_u *)v64;
            if ((v67 & 0x1e) <= 9) goto continue_144d0fe85;
            if (__builtin_expect(!!((v67 >> 9) & 1), 0)) {
                sub_140d069b0(((void *)(*(uint64_u *)v66)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(v64)));
            }
        continue_144d0fe85:
            v68 = *(uint64_u *)&local_e8[8];
            v61 = v61 + 1;
            v60 = v60 + 16;
        } while (v61 < v68);
        v58 = *(ptr_u *)local_e8;
        if (v68 == 0) {
            v59 = local_fc;
            a2 = (void *)local_f8;
        } else {
            v59 = local_fc;
            v69 = ((char *)(v58)) + (v68 << 4) - 16;
            do {
                v70 = ((struct s_1402bd670_32 *)(*(ptr_u *)v69));
                v71 = v70->f0x18_32;
                v70->f0x18_32 = v71 - 1;
                if (v71 == 1) {
                    sub_140d0a190(v70, ((uint64_t)(v58)));
                    v58 = (void *)__clobbered_rdx;
                }
                v69 = ((char *)(v69)) - 16;
                v68 = v68 - 1;
            } while (v68 != 0);
            v58 = *(ptr_u *)local_e8;
            a2 = (void *)local_f8;
        }
    }
    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v72->vt->vf12__purecall(v72, v58);
    goto L_b95;
L_b87:
    sub_1445dbb40(a2);
    *(uint64_u *)a2 = 0;
L_b88:
    v32 = *(ptr_u *)local_e8;
L_b89:
    v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v73->vt->vf12__purecall(v73, v32);
    v23 = NULL;
    goto L_b127;
L_b91:
    v18 = 0;
    v23 = NULL;
L_b92:
    v74 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v74->vt->vf12__purecall(v74, *(uint64_u *)local_e8);
    v59 = local_fc;
    a2 = (void *)local_f8;
L_b95:
    if ((v59 & 8) != 0) {
        v75 = (struct s_144d0fc20_40 *)a1->f0x28_64;
        v76 = (struct s_144d0fc20_0 *)sub_140d04ce0(v75->f0x80_32, ((void *)(*(uint64_u *)(v75->f0x98_64 + 72))));
        if (v76 != NULL) {
            ((struct class_146730050 *)((struct class_146730050 *)v76))->ctor(v75);
        }
        v77 = ((struct class_146730050 *)(*(ptr_u *)a2));
        if (v77 != v76) {
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v76;
            v77 = v76;
        }
        sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)v77)) + 64)), local_e8);
        if (*(uint8_t *)local_e8 == 1) {
            if (v18 == 0) goto L_b127;
            v78 = 0;
            v79 = 0;
            do {
                v80 = *(ptr_u *)local_c8;
                sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)v77)) + 88)), ((void *)(v77->f0x70_64)), v77->f0x60_64 + 1);
                v81 = ((char *)(v80)) + v78;
                v82 = v77->f0x58_64 + (v77->f0x60_64 << 5);
                *(uint32_u *)(v82 - 32) = *(uint32_u *)v81;
                v83 = ((char *)(v81)) + 8;
                *(uint64_u *)(v82 - 24) = *(uint64_u *)v83;
                *(uint128_u *)(v82 - 16) = *(uint128_u *)(((char *)(v81)) + 16);
                v84 = *(uint32_u *)v81;
                if ((v84 & 0x1e) <= 9) goto continue_b114;
                if ((v84 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)v83)));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(v81)));
                }
            continue_b114:
                v18 = *(uint64_u *)&local_c8[8];
                v79 = v79 + 1;
                v78 = v78 + 32;
            } while (v79 < v18);
            v23 = *(ptr_u *)local_c8;
        }
    } else {
        v85 = a1->f0x60_64;
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v18);
        v86 = v18 - v85;
        if (v18 > v85) {
            v87 = (struct s_144d0fc20_39 *)((v85 << 5) + a1->f0x58_64);
            do {
                if (v87 != NULL) {
                    v87->f0x0_32 = 0;
                    v87->f0x8_64 = 0;
                }
                v87 = ((struct s_140057970_32 *)(((char *)((void *)v87)) + 32));
                v86 = v86 - 1;
            } while (v86 != 0);
        }
        if (a1->f0x60_64 != 0) {
            v88 = 0;
            v89 = 0;
            do {
                sub_145490090(((struct s_14041fc70_0 *)(a1->f0x58_64 + v88)), ((struct s_140d5fa90_0 *)(((char *)(v23)) + v88)));
                v89 = v89 + 1;
                v88 = v88 + 32;
            } while (v89 < a1->f0x60_64);
        }
        if (*(uint64_u *)a2 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = a1;
        }
    }
    if (v18 != 0) {
        v90 = ((struct s_14041fc70_0 *)(((char *)(v23)) + (v18 << 5) - 32));
        do {
            v91 = v90->f0x0_32;
            if ((v91 & 0x1e) <= 9) goto continue_b122;
            if ((v91 >> 9) & 1) {
                sub_141a1bbd0(v90);
            } else {
                sub_145282af0(v90);
            }
        continue_b122:
            v90 = ((struct s_14041fc70_0 *)(((char *)((void *)v90)) - 32));
            v18 = v18 - 1;
        } while (v18 != 0);
        v23 = *(ptr_u *)local_c8;
    }
L_b127:
    v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v92->vt->vf12__purecall(v92, v23);
L_b128:
    v93 = *(uint32_u *)local_70;
    if ((v93 & 0x1e) >= 10) {
        if ((v93 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
        }
    }
    return;
}

void sub_144d10600(struct s_144d10600_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_144d10630(a1, a1->f0x8_64, ((struct s_144d0ca50_2 *)(&local_18)));
    return;
}

void sub_144d10630(void *a1, uint64_t a2, struct s_144d10630_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v26, v28, v29, v32, v35, v36, v37, v38,
        v39, v40, v42, v43, v44, v45;
    void *v7, *v8, *v10, *v17, *v21, *v22, *v24, *v25, *v27, *v30, *v31, *v33, *v41;
    uint128_t v16;
    int64_t v18, v19, v20, v23, v34;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if (__builtin_expect(!!((int64_t)v3 > 9), 0)) {
            v4 = v1 << 3;
            v5 = *(uint64_u *)a1 + v4;
            v6 = *(uint64_u *)v5;
            v7 = (void *)(v5 + (v3 >> 1 << 3));
            *(uint64_u *)v5 = *(uint64_u *)v7;
            *(uint64_u *)v7 = v6;
            v8 = *(ptr_u *)a1;
            v9 = a2 << 3;
            if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v8)) + v9 - 8))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v8)) + v4 + 8)))) <= -1) {
                v10 = *(ptr_u *)a1;
                v11 = (uint64_t)v10 + v9 - 8;
                v12 = *(uint64_u *)v11;
                v13 = (uint64_t)v10 + v4 + 8;
                *(uint64_u *)v11 = *(uint64_u *)v13;
                *(uint64_u *)v13 = v12;
            }
            v14 = *(uint64_u *)a1 + v4;
            if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)v14)), ((struct s_14041fc70_0 *)(*(uint64_u *)(v14 + 8)))) <= -1) {
                v15 = *(uint64_u *)a1 + v4;
                v16 = *(uint128_u *)v15;
                *(uint128_u *)v15 = v_shuffle32x4(v16, v16, 2, 3, 0, 1);
            }
            v17 = *(ptr_u *)a1;
            v18 = v1 + 1;
            v19 = a2 - 1;
            if (__builtin_expect(!!((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v17)) + v9 - 8))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v17)) + v4)))) > -1), 0)) {
                for (;;) {
                L_b19:
                    v20 = v18 + 1;
                    if (v20 >= (int64_t)a2) {
                        return;
                    }
                    v21 = *(ptr_u *)a1;
                    if (__builtin_expect(!!((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v21)) + (v18 << 3) + 8))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v21)) + v4)))) < 0), 0)) {
                        v18 = v20;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    if (__builtin_expect(!!(v19 < 1), 1)) {
                        return;
                    }
                    v22 = *(ptr_u *)a1;
                    v23 = v19 - 1;
                    if ((int32_t)sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v22)) + v4))), ((struct s_14041fc70_0 *)(*(uint64_u *)(((char *)(v22)) + (v19 << 3) - 8)))) < 0) {
                        v19 = v23;
                    } else {
                        break;
                    }
                }
                if (v18 >= v23) {
                    v24 = *(ptr_u *)a1;
                    v25 = ((char *)(v24)) + v4;
                    v26 = *(uint64_u *)v25;
                    v27 = ((char *)(v24)) + (v23 << 3);
                    *(uint64_u *)v25 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = v26;
                    if ((int64_t)(v23 - v1) <= (int64_t)(a2 - v20)) {
                        v28 = a2;
                        a2 = v23;
                        v23 = v28;
                    } else {
                        v29 = v1;
                        v1 = v20;
                        v20 = v29;
                    }
                    *(uint64_u *)v2 = v20;
                    *(uint64_u *)(v2 + 8) = v23;
                    v2 = v2 + 16;
                    continue;
                }
                v18 = v20;
                v19 = v23;
            } else {
                v20 = v19;
                v23 = v1;
            }
            v30 = *(ptr_u *)a1;
            v31 = ((char *)(v30)) + (v20 << 3);
            v32 = *(uint64_u *)v31;
            v33 = ((char *)(v30)) + (v23 << 3);
            *(uint64_u *)v31 = *(uint64_u *)v33;
            *(uint64_u *)v33 = v32;
            goto L_b19;
        }
        v34 = v1 + 1;
        local_2d0 = v2;
        if (v34 < (int64_t)a2) {
            v35 = 0;
            do {
                v36 = *(uint64_u *)a1 + (v1 << 3);
                v37 = sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)(v36 + 8))), ((struct s_14041fc70_0 *)(*(uint64_u *)v36)));
                v38 = v35;
                while ((int32_t)v37 <= -1) {
                    v39 = v1 << 3;
                    v40 = *(uint64_u *)a1 + v39;
                    v41 = (void *)(v40 + 8);
                    *(uint64_u *)v41 = *(uint64_u *)v40;
                    v42 = *(uint64_u *)v41;
                    *(uint64_u *)v40 = v42;
                    if (v38 == 0) break;
                    v1 = v1 - 1;
                    v43 = *(uint64_u *)a1 + v39;
                    v37 = sub_144d0c840(((struct s_1402bc1e0_32 *)(a3->f0x0_64)), ((struct s_1411feaf0_1 *)(a3->f0x8_64)), ((struct s_14041fc70_0 *)(*(uint64_u *)v43)), ((struct s_14041fc70_0 *)(*(uint64_u *)(v43 - 8))));
                    v38 = v38 + 1;
                }
                v44 = v34 + 1;
                v1 = v34;
                v34 = v44;
                v35 = v35 - 1;
            } while ((uint64_t)v34 != a2);
        }
        v45 = local_2d0;
        if (v45 <= (uint64_t)local_2c8) break;
        v2 = v45 - 16;
        a2 = *(uint64_u *)(v45 - 8);
        v1 = *(uint64_u *)v2;
    }
    return;
}

void sub_144d10890(struct s_144d10890_0 *a1, uint32_t a2, struct s_141126550_0 *a3)
{
    struct s_144d10890_34 *v1;
    struct s_144d10890_35 *v2;
    uint64_t v3, v5;
    struct s_144d10890_36 *v4;
    uint32_t v6, v7;
    uint8_t local_29;
    uint64_t local_28;

    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 536)));
    local_28 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(a3, &local_29, &local_28);
    v2 = (struct s_144d10890_35 *)local_28;
    if (local_29 != 1) {
        v3 = __clobbered_rdx;
    } else {
        v4 = (struct s_144d10890_36 *)a1->f0x10_64;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_144d0d480(v4, ((void *)(v4->f0x18_64)), v4->f0x8_64 + 1);
        v5 = v4->f0x0_64 + (v4->f0x8_64 << 4);
        *(ptr_u *)(v5 - 16) = v2;
        v6 = v2->f0x18_32;
        *(uint32_u *)(v5 - 8) = a2;
        v2->f0x18_32 = v6;
        if (v6 != 0) {
            v3 = v6;
        } else {
            sub_140d0a190(v2, v6);
            v3 = __clobbered_rdx;
        }
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v2, v3); return;
    }
    return;
}

void sub_144d10940(struct s_144d10940_0 *a1, uint32_t a2, struct s_140d3f3e0_0 *a3)
{
    struct s_144d10940_32 *v1;
    uint64_t v2, v3;
    uint8_t local_31;
    uint64_t local_30;

    sub_140d3f3e0(a3, &local_31, &local_30);
    if (local_31 == 1) {
        v1 = (struct s_144d10940_32 *)a1->f0x8_64;
        v2 = local_30;
        sub_1445f97b0(v1, ((void *)(v1->f0x18_64)), v1->f0x8_64 + 1);
        v3 = v1->f0x0_64 + (v1->f0x8_64 << 4);
        *(uint64_u *)(v3 - 16) = v2;
        *(uint32_u *)(v3 - 8) = a2;
    }
    return;
}

uint64_t sub_144d109b0(struct s_144d109b0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    struct s_144d109b0_32 *v1;
    struct s_144d109b0_34 *v2, *v4;
    uint64_t v3, v6, v14, v16, v17, v20;
    uint32_t v5, v8, v11, v22;
    int32_t v7, v9, v10, v12, v13;
    void *v15, *v18, *v19, *v21;
    uint8_t local_65;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_144d109b0_32 *)a1->f0x28_64;
    v2 = (struct s_144d109b0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 == NULL) {
        v3 = (uint64_t)&local_60;
        v4 = NULL;
    } else {
        ((struct class_146730050 *)((struct class_146730050 *)v2))->ctor(v1);
        v3 = (uint64_t)&local_60;
        v4 = v2;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v4);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_60)));
    v5 = local_60;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    local_60 = 0;
    local_64 = 0xffffff;
    if (a3 == 0) {
        v6 = a1->f0x60_32;
        v7 = 0xffffff;
        v8 = 0;
    } else {
        v6 = sub_140d3fc30(a4, &local_65, &local_60);
        if (local_65 != 1) {
            return v6;
        }
        if (a3 == 1) {
            v9 = 0xffffff;
        } else {
            v6 = sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a4)) + 32)), &local_65, &local_64);
            if (__builtin_expect(!!(local_65 != 1), 0)) {
                return v6;
            }
            v9 = local_64;
        }
        v10 = local_60;
        v11 = a1->f0x60_32;
        v12 = ((v10 >> 31) & v11) + v10;
        v6 = v11;
        v8 = ~(v12 >> 31) & v12;
        v7 = ((v9 >> 31) & v11) + v9;
    }
    v13 = (int32_t)v6 < v7 ? (uint32_t)v6 : (uint32_t)v7;
    if ((int32_t)v8 >= v13) {
        return v6;
    }
    v14 = v8;
    v15 = ((char *)((void *)v2)) + 64;
    v16 = v14 << 5;
    v17 = v13 - v14;
    do {
        v18 = (void *)a1->f0x58_64;
        v6 = sub_141848cd0(((struct s_14130e080_0 *)(v15)), &local_65);
        if (local_65 != 1) goto continue_b18;
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)v2)) + 88)), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
        v19 = ((char *)(v18)) + v16;
        v20 = v2->f0x58_64 + (v2->f0x60_64 << 5);
        *(uint32_u *)(v20 - 32) = *(uint32_u *)v19;
        v21 = ((char *)(v19)) + 8;
        *(uint64_u *)(v20 - 24) = *(uint64_u *)v21;
        *(uint128_u *)(v20 - 16) = *(uint128_u *)(((char *)(v19)) + 16);
        v22 = *(uint32_u *)v19;
        if ((v22 & 0x1e) <= 9) {
            v6 = v22;
            goto continue_b18;
        }
        if ((v22 >> 9) & 1) {
            sub_140d069b0(((void *)(*(uint64_u *)v21)));
            v6 = v22;
        } else {
            v6 = sub_145490100(((struct s_14041fc70_0 *)(v19)));
        }
    continue_b18:
        v16 = v16 + 32;
        v17 = v17 - 1;
    } while (v17 != 0);
    return v6;
}

uint64_t sub_144d10bb0(struct s_144d10bb0_0 *a1, struct s_145490090_0 *a2)
{
    void *v1;
    struct s_144d10bb0_32 *v2, *v4;
    uint32_t v3;
    uint8_t local_19;

    v1 = (void *)sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), &local_19);
    if (local_19 != 1) {
        return (uint64_t)v1;
    }
    if (a1->f0x60_64 == 0) {
        return (uint64_t)v1;
    }
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(a1->f0x58_64)));
    if (__builtin_expect(!!(a1->f0x60_64 == 1), 0)) {
        return sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0);
    }
    v2 = (struct s_144d10bb0_32 *)a1->f0x58_64;
    v3 = v2->f0x0_32;
    if (__builtin_expect(!!((v3 & 0x1e) > 9), 0)) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v4 = (struct s_144d10bb0_32 *)a1->f0x58_64;
    v1 = (void *)memmove(v4, ((char *)((void *)v4)) + 32, (a1->f0x60_64 << 5) - 32);
    a1->f0x60_64 = a1->f0x60_64 - 1;
    return (uint64_t)v1;
}

void sub_144d10c50(struct s_144d10c50_0 *a1, void *a2)
{
    sub_1417f4090(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)));
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void sub_144d10c90(struct s_144d10c90_0 *a1, struct s_145490090_0 *a2)
{
    uint64_t v1, v2, v7, v9;
    void *v3, *v5;
    uint32_t v4;
    bool v6;
    struct s_144d10c90_32 *v8;
    uint8_t local_50[32];

    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_50);
    v1 = a1->f0x60_64;
    if ((((uint32_t)v1 != 0) & *(uint8_t *)local_50) != 1) {
        return;
    }
    v2 = a1->f0x58_64 + (v1 << 5);
    v3 = (void *)(v2 - 32);
    v4 = *(uint32_u *)v3;
    *(uint32_u *)local_50 = v4;
    v5 = *(ptr_u *)(v2 - 24);
    *(ptr_u *)&local_50[8] = v5;
    *(uint128_u *)&local_50[16] = *(uint128_u *)(v2 - 16);
    v6 = (v4 & 0x1e) < 10;
    if (!v6) {
        if ((v4 >> 9) & 1) {
            sub_140d069b0(v5);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v7 = a1->f0x60_64;
    sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v7 - 1);
    if (v7 == 0) {
        v8 = (struct s_144d10c90_32 *)a1->f0x58_64;
        v9 = 0xffffffffffffffff;
        do {
            if (v8 != NULL) {
                v8->f0x0_32 = 0;
                v8->f0x8_64 = 0;
            }
            v8 = ((struct s_140057970_32 *)(((char *)((void *)v8)) + 32));
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_50)));
    if (!v6) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
        }
    }
    return;
}

void sub_144d10d90(struct s_144d10d90_0 *a1, void *a2, struct s_144d10d90_2 *a3, struct s_144d10d90_2 *a4)
{
    struct s_144d10d90_32 *v1;
    struct class_146730050 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v18, v26, v27, v28, v29, v30, v31;
    struct s_144d10d90_34 *v5, *v9;
    void *v10, *v16, *v17, *v21, *v23, *v25;
    uint64_t v13, v14, v15, v24;
    struct s_144d10d90_35 *v19;
    uint8_t v20;
    struct s_144d10d90_36 *v22;
    uint8_t local_10c[36];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = (struct s_144d10d90_32 *)a1->f0x28_64;
    v2 = (struct class_146730050 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146730050 *)(v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d10d90_34 *)a3->f0x10_64;
        if (__builtin_expect(!!(v5->f0x8_64 + 128 == (uint64_t)v5), 1)) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_a8, v3);
    if (*(uint8_t *)local_a8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    *(ptr_u *)&local_10c[12] = v2;
    v7 = v6 & 0x1f;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d10d90_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_c8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_c8[8] = v10;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x60_32 == 0) {
        v12 = v11;
    } else {
        v13 = *(uint64_u *)&local_10c[12];
        *(ptr_u *)&local_10c[4] = a3;
        *(uint64_u *)&local_10c[28] = v13 + 64;
        *(uint64_u *)&local_10c[20] = v13 + 88;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = (void *)(a1->f0x58_64 + v14);
            *(uint32_u *)local_a8 = *(uint32_u *)v16;
            v17 = ((char *)(v16)) + 8;
            *(uint64_u *)&local_a8[8] = *(uint64_u *)v17;
            *(uint128_u *)&local_a8[16] = *(uint128_u *)(((char *)(v16)) + 16);
            v18 = *(uint32_u *)v16;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)v17)));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(v16)));
                }
            }
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v15;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            v19 = (struct s_144d10d90_35 *)a1->f0x50_64;
            *(uint32_u *)local_10c = 3;
            sub_1411feaf0(v19, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_10c)), ((uint64_t)(local_a8)), 0, 1);
            if (*(uint8_t *)(a1->f0x50_64 + 184) != 0) {
                v20 = 2;
            } else if ((*(uint32_u *)local_e8 & 0x1f) != 1 || *(uint8_t *)&local_e8[16] == 0) {
                v20 = 4;
            } else {
                v21 = (void *)a1->f0x58_64;
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_10c[28])), local_10c);
                if (*(uint8_t *)local_10c == 1) {
                    v22 = ((struct s_144d0b6b0_37 *)(*(ptr_u *)&local_10c[12]));
                    sub_141496eb0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_10c[20])), ((void *)(v22->f0x70_64)), v22->f0x60_64 + 1);
                    v23 = ((char *)(v21)) + v14;
                    v24 = v22->f0x58_64 + (v22->f0x60_64 << 5);
                    *(uint32_u *)(v24 - 32) = *(uint32_u *)v23;
                    v25 = ((char *)(v23)) + 8;
                    *(uint64_u *)(v24 - 24) = *(uint64_u *)v25;
                    *(uint128_u *)(v24 - 16) = *(uint128_u *)(((char *)(v23)) + 16);
                    v26 = *(uint32_u *)v23;
                    if (__builtin_expect(!!((v26 & 0x1e) > 9), 0)) {
                        if ((v26 >> 9) & 1) {
                            sub_140d069b0(((void *)(*(uint64_u *)v25)));
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(v23)));
                        }
                    }
                }
                v20 = 0;
                a3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_10c[4]));
            }
            v27 = *(uint32_u *)local_e8;
            if ((v27 & 0x1e) >= 10) {
                if ((v27 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v28 = local_68;
            if ((v28 & 0x1e) >= 10) {
                if ((v28 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v29 = *(uint32_u *)local_88;
            if ((v29 & 0x1e) >= 10) {
                if ((v29 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v30 = *(uint32_u *)local_a8;
            if ((v30 & 0x1e) >= 10) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if ((v20 & 3) != 0) break;
            v15 = v15 + 1;
            if (v15 >= a1->f0x60_32) break;
            v14 = v14 + 32;
        }
        v31 = *(uint32_u *)local_c8;
        v12 = v31 & 0x1e;
        v8 = v31;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    return;
}

uint64_t sub_144d111a0(struct s_144d111a0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_144d111a0_3 *a4)
{
    struct s_144d111a0_33 *v1;
    struct s_144d111a0_34 *v2;
    struct s_144d111a0_32 *v3;
    uint64_t v4, v8, v13, v14, v21;
    struct s_144d111a0_35 *v5;
    uint32_t v6, v10, v15, v22, v25;
    struct s_144d111a0_36 *v7, *v9;
    void *v11, *v12;
    struct s_140d64a50_2 *v16;
    struct s_144d111a0_37 *v17;
    struct s_140d64990_1 *v18;
    struct s_144d111a0_43 *v19;
    struct s_140d64990_1 *v20;
    struct s_144d111a0_40 *v23;
    struct s_144d111a0_45 *v24;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_144d111a0_33 *)a1->f0x50_64;
    v2 = (struct s_144d111a0_34 *)sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64)));
    v3 = (struct s_144d111a0_32 *)a1->f0x28_64;
    v4 = v2->f0x28_64;
    local_80 = (uint64_t)a1;
    v5 = (struct s_144d111a0_35 *)v3->f0x98_64;
    v6 = v3->f0x80_32;
    local_70 = v4;
    v7 = (struct s_144d111a0_36 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (v7 == NULL) {
        v8 = (uint64_t)local_68;
        v9 = NULL;
    } else {
        ((struct class_146730050 *)((struct class_146730050 *)v7))->ctor(v3);
        v8 = (uint64_t)local_68;
        v9 = v7;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_68)));
    v10 = *(uint32_u *)local_68;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v11 = (void *)local_80;
    v12 = ((char *)((void *)v7)) + 64;
    local_78 = (uint64_t)v12;
    v13 = sub_144d11430(((struct s_14130e080_0 *)(v12)), ((struct s_1400dddc0_43 *)(((char *)(v11)) + 64)));
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return v13;
    }
    *(ptr_u *)&local_68[32] = ((char *)((void *)v7)) + 88;
    v14 = a3;
    for (;;) {
        v15 = a4->f0x0_32;
        v16 = (struct s_140d64a50_2 *)a4->f0x10_64;
        v17 = (struct s_144d111a0_37 *)sub_1453f0c50(v1, v15, v16);
        v18 = (struct s_140d64990_1 *)sub_140d64a50(v1, v15, v16);
        if ((v17->f0x88_8 & 1) != 0) {
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(v1->f0x248_64)), v18) != 0) {
                v19 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_80 + 80)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v19->f0x10_64 + 536))));
                v13 = sub_1445e1130(v19, local_68);
                break;
            }
            if (local_70 == (uint64_t)v18) {
                v13 = sub_144d11430(((struct s_14130e080_0 *)(local_78)), ((struct s_1400dddc0_43 *)(a4->f0x10_64 + 64)));
                goto continue_b18;
            }
        } else {
            v20 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(local_80 + 80))), a4->f0x0_32, ((struct class_14663e700 *)(a4->f0x10_64)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(local_70)), v20) != 0) {
                v13 = sub_141848cd0(((struct s_14130e080_0 *)(local_78)), local_68);
                if (*(uint8_t *)local_68 != 1) goto continue_b18;
                sub_141496eb0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_68[32])), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                v21 = v7->f0x58_64 + (v7->f0x60_64 << 5);
                *(uint32_u *)(v21 - 32) = a4->f0x0_32;
                *(uint64_u *)(v21 - 24) = a4->f0x8_64;
                *(uint128_u *)(v21 - 16) = *(uint128_u *)&a4->f0x10_64;
                v22 = a4->f0x0_32;
                if ((v22 & 0x1e) < 10) {
                    v13 = v22;
                    goto continue_b18;
                }
                if ((v22 >> 9) & 1) {
                    sub_140d069b0(((void *)(a4->f0x8_64)));
                    v13 = v22;
                    goto continue_b18;
                }
                v13 = sub_145490100(a4);
                goto continue_b18;
            }
        }
        v23 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_80 + 80)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v23->f0x10_64 + 536))));
        v13 = sub_1445df7b0(v23, local_68);
        break;
    continue_b18:
        if (v14 == 1) {
            return v13;
        }
        a4 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 32));
        v14 = v14 - 1;
    }
    v24 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        v13 = ((uint64_t)(sub_140d0a190(v24, __noarg)));
    }
    return v13;
}

int32_t sub_144d11430(struct s_144d11430_0 *a1, struct s_144d11430_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v5, *v7;
    uint32_t v8;
    uint8_t local_31;

    v1 = sub_141848cd0(a1, &local_31);
    if (local_31 != 1) {
        return v1;
    }
    if (a2->f0x20_32 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a2->f0x18_64;
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 24)), ((void *)(a1->f0x30_64)), a1->f0x20_64 + 1);
        v5 = ((char *)(v4)) + v2;
        v6 = a1->f0x18_64 + (a1->f0x20_64 << 5);
        *(uint32_u *)(v6 - 32) = *(uint32_u *)v5;
        v7 = ((char *)(v5)) + 8;
        *(uint64_u *)(v6 - 24) = *(uint64_u *)v7;
        *(uint128_u *)(v6 - 16) = *(uint128_u *)(((char *)(v5)) + 16);
        v8 = *(uint32_u *)v5;
        if ((v8 & 0x1e) <= 9) goto continue_144d114bd;
        if ((v8 >> 9) & 1) {
            sub_140d069b0(((void *)(*(uint64_u *)v7)));
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(v5)));
        }
    continue_144d114bd:
        v1 = a2->f0x20_32;
        v3 = v3 + 1;
        v2 = v2 + 32;
    } while (v3 < v1);
    return v1;
}

int32_t sub_144d11500(struct s_144d11500_0 *a1, struct s_144d11500_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v10, *v11, *v14, *v17, *v19;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v12, v13, v15, v16;
    struct s_144d11500_34 *v6;
    uint32_t v18, v20, v21, v22, v23;
    uint8_t local_61;
    uint8_t local_60[32];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64))))) + 40) + 216);
    sub_141848cd0(((struct s_14130e080_0 *)(v1)), local_60);
    if (*(uint8_t *)local_60 != 0) {
        v3 = a3;
        sub_144d0e4d0(((struct s_14130e080_0 *)(v1)), &local_61, a3, a4, v2);
        if (local_61 == 1) {
            v4 = a1->f0x60_64;
            v5 = v4 + v3;
            sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), v5);
            if (v4 < v5) {
                v6 = (struct s_144d11500_34 *)((v4 << 5) + a1->f0x58_64);
                v7 = v3;
                do {
                    if (v6 != NULL) {
                        v6->f0x0_32 = 0;
                        v6->f0x8_64 = 0;
                    }
                    v6 = ((struct s_140057970_32 *)(((char *)((void *)v6)) + 32));
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            v8 = a1->f0x60_64;
            v9 = v8 - v3;
            if (v8 != v3) {
                v10 = (void *)a1->f0x58_64;
                memmove(((char *)(v10)) + (v3 << 5), v10, v9 << 5);
            }
            if (a3 != 0) {
                v11 = (void *)a1->f0x58_64;
                if (v11 != NULL) {
                    v12 = (v3 << 5) - 32;
                    v13 = 0;
                    for (;;) {
                        if (v11 != NULL) {
                            v14 = ((char *)(v11)) + v13;
                            *(uint32_u *)v14 = 0;
                            *(uint64_u *)(((char *)(v14)) + 8) = 0;
                        }
                        if (v12 == v13) break;
                        v11 = (void *)a1->f0x58_64;
                        v13 = v13 + 32;
                    }
                }
                v15 = v3 << 5;
                v16 = 0;
                do {
                    v17 = ((char *)(a4)) + v16;
                    v18 = *(uint32_u *)v17;
                    *(uint32_u *)local_60 = v18;
                    v19 = *(ptr_u *)(((char *)(v17)) + 8);
                    *(ptr_u *)&local_60[8] = v19;
                    *(uint128_u *)&local_60[16] = *(uint128_u *)(((char *)(v17)) + 16);
                    if ((v18 & 0x1e) >= 10) {
                        if (__builtin_expect(!!((v18 >> 9) & 1), 0)) {
                            sub_140d069b0(v19);
                        } else {
                            sub_145490100(((struct s_14041fc70_0 *)(v17)));
                        }
                    }
                    sub_145490090(((struct s_14041fc70_0 *)(a1->f0x58_64 + v16)), ((struct s_140d5fa90_0 *)(local_60)));
                    v20 = *(uint32_u *)local_60;
                    if ((v20 & 0x1e) < 10) goto continue_b23;
                    if (__builtin_expect(!!((v20 >> 9) & 1), 0)) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                    }
                continue_b23:
                    v16 = v16 + 32;
                } while (v15 != v16);
            }
        }
    }
    v21 = a2->f0x0_32;
    v22 = a1->f0x60_64;
    if ((v21 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v21 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a2)));
        }
    }
    v23 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v23;
    a2->f0x10_32 = v22;
    return v23;
}

void sub_144d116f0(struct s_144d116f0_0 *a1, void *a2, struct s_144d116f0_2 *a3, struct s_144d116f0_2 *a4)
{
    struct s_144d116f0_32 *v1;
    struct s_144d116f0_34 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v13, v19, v21, v25, v26, v27, v28, v29, v30, v31;
    struct s_144d116f0_35 *v5, *v9;
    void *v10, *v17, *v18, *v23;
    struct s_144d116f0_37 *v12;
    struct s_144d116f0_38 *v14;
    uint64_t v15, v16, v24;
    struct s_144d116f0_36 *v20;
    struct s_1417f5300_0 *v22;
    uint8_t local_129;
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[20];
    uint32_t local_88;
    uint8_t local_60[16];

    v1 = (struct s_144d116f0_32 *)a1->f0x28_64;
    v2 = (struct s_144d116f0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146730050 *)((struct class_146730050 *)v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d116f0_35 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_c8, v3);
    if (*(uint8_t *)local_c8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d116f0_35 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_e8[8] = v10;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    v12 = (struct s_144d116f0_37 *)sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64)));
    if (a1->f0x60_32 == 0) {
        v13 = v11;
    } else {
        v14 = (struct s_144d116f0_38 *)v12->f0x28_64;
        *(ptr_u *)&local_128[56] = ((char *)((void *)a1)) + 64;
        *(ptr_u *)&local_128[40] = ((char *)((void *)v2)) + 64;
        *(ptr_u *)&local_128[32] = ((char *)((void *)v2)) + 88;
        *(uint64_u *)&local_128[48] = v14->f0xd8_64;
        v15 = 0;
        v16 = 0;
        for (;;) {
            v17 = (void *)(a1->f0x58_64 + v15);
            *(uint32_u *)local_c8 = *(uint32_u *)v17;
            v18 = ((char *)(v17)) + 8;
            *(uint64_u *)&local_c8[8] = *(uint64_u *)v18;
            *(uint128_u *)&local_c8[16] = *(uint128_u *)(((char *)(v17)) + 16);
            v19 = *(uint32_u *)v17;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)v18)));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(v17)));
                }
            }
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v16;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v20 = (struct s_144d116f0_36 *)a1->f0x50_64;
            *(uint32_u *)local_128 = 3;
            sub_1411feaf0(v20, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(local_128)), ((uint64_t)(local_c8)), 0, 1);
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x50_64 + 184) != 0), 0)) {
                v21 = 2;
            } else {
                v22 = ((struct s_14130e080_0 *)(*(ptr_u *)&local_128[56]));
                v23 = *(ptr_u *)&local_128[48];
                *(uint32_u *)local_128 = 0;
                *(uint64_u *)&local_128[8] = 0;
                sub_1417f5300(v22, &local_129, v23, local_60, ((uint64_t)(local_128)));
                if (local_129 != 1) {
                    v21 = 1;
                } else {
                    sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_128[40])), &local_129);
                    if (local_129 != 1) {
                        v21 = 0;
                    } else {
                        sub_141496eb0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_128[32])), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
                        v24 = v2->f0x58_64 + (v2->f0x60_64 << 5);
                        *(uint32_u *)(v24 - 32) = *(uint32_u *)local_128;
                        *(uint64_u *)(v24 - 24) = *(uint64_u *)&local_128[8];
                        *(uint128_u *)(v24 - 16) = *(uint128_u *)&local_128[16];
                        v25 = *(uint32_u *)local_128;
                        if (__builtin_expect(!!((v25 & 0x1e) > 9), 0)) {
                            if ((v25 >> 9) & 1) {
                                sub_140d069b0(((void *)(*(uint64_u *)&local_128[8])));
                                v21 = 0;
                            } else {
                                sub_145490100(((struct s_14041fc70_0 *)(local_128)));
                                v21 = 0;
                            }
                        } else {
                            v21 = 0;
                        }
                    }
                }
                v26 = *(uint32_u *)local_128;
                if ((v26 & 0x1e) >= 10) {
                    if ((v26 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
                    }
                }
            }
            v27 = *(uint32_u *)local_60;
            if ((v27 & 0x1e) >= 10) {
                if ((v27 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            }
            v28 = local_88;
            if (__builtin_expect(!!((v28 & 0x1e) >= 10), 1)) {
                if ((v28 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
                }
            }
            v29 = *(uint32_u *)local_a8;
            if ((v29 & 0x1e) >= 10) {
                if ((v29 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v30 = *(uint32_u *)local_c8;
            if (__builtin_expect(!!((v30 & 0x1e) >= 10), 1)) {
                if ((v30 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            if (v21 != 0) break;
            v16 = v16 + 1;
            if (v16 >= a1->f0x60_32) break;
            v15 = v15 + 32;
        }
        v31 = *(uint32_u *)local_e8;
        v13 = v31 & 0x1e;
        v8 = v31;
    }
    if (v13 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}
