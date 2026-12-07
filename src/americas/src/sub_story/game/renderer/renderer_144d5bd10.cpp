#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/scene/scene_141336750.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/game/audio/audio_142a23780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/text/text_144d417a0.h"
#include "americas/src/sub_story/game/text/text_144d43f50.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/network/network_14583bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec70.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void *sub_144d5bd10(void *a1, struct s_144d5bd10_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467448a0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_55(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467448a0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467448a0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d5bdb0(uint64_t a1, uint64_t a2, struct s_144d5bdb0_2 *a3, uint64_t a4)
{
    struct s_144d5c950_0 *v1;
    struct s_144d5bdb0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5c950_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5c950(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d5bdb0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d5be30(uint64_t a1, struct s_144d5be30_1 *a2, struct s_144d5be30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5be30_32 *v1;

    v1 = (struct s_144d5be30_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cab0(((struct class_146743e80 *)(a3->f0x10_64)), ((struct s_140014c20_0 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d5be50(uint64_t a1, uint64_t a2, struct s_144d5be50_2 *a3, uint64_t a4)
{
    struct s_144d5be50_32 *v1;
    struct s_144d5be50_34 *v2;
    struct s_144d5be50_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5be50_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c8f0(*(uint8_t *)(v1->f0x40_64 + 55), &local_20);
    v2 = (struct s_144d5be50_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5be50_35 *)local_28;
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

void sub_144d5bee0(uint64_t a1, struct s_144d5bee0_1 *a2, struct s_144d5bee0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5bee0_33 *v1;

    v1 = (struct s_144d5bee0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ca50(((struct s_144d5ca50_0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5bf10(uint64_t a1, uint64_t a2, struct s_144d5bf10_2 *a3, uint64_t a4)
{
    struct s_144d5bf10_32 *v1;
    struct s_144d5bf10_34 *v2;
    struct s_144d5bf10_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5bf10_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c8d0(*(uint32_u *)(v1->f0x40_64 + 32), &local_20);
    v2 = (struct s_144d5bf10_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5bf10_35 *)local_28;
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

void sub_144d5bfa0(uint64_t a1, struct s_144d5bfa0_1 *a2, struct s_144d5bfa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5bfa0_33 *v1;

    v1 = (struct s_144d5bfa0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cb50(((struct s_14003aff0_32 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5bfd0(uint64_t a1, uint64_t a2, struct s_144d5bfd0_2 *a3, uint64_t a4)
{
    struct s_144d5bfd0_32 *v1;
    struct s_144d5bfd0_34 *v2;
    struct s_144d5bfd0_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5bfd0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c8d0(*(uint32_u *)(v1->f0x40_64 + 36), &local_20);
    v2 = (struct s_144d5bfd0_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5bfd0_35 *)local_28;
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

void sub_144d5c060(uint64_t a1, struct s_144d5c060_1 *a2, struct s_144d5c060_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c060_33 *v1;

    v1 = (struct s_144d5c060_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cb80(((struct s_140040480_32 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5c090(uint64_t a1, uint64_t a2, struct s_144d5c090_2 *a3, uint64_t a4)
{
    struct s_144d5c910_0 *v1;
    struct s_144d5c090_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5c910_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5c910(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d5c090_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d5c110(uint64_t a1, struct s_144d5c110_1 *a2, struct s_144d5c110_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c110_32 *v1;

    v1 = (struct s_144d5c110_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ca60(((struct class_146743e80 *)(a3->f0x10_64)), ((struct s_144d5ca60_1 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d5c130(uint64_t a1, uint64_t a2, struct s_144d5c130_2 *a3, uint64_t a4)
{
    struct s_144d5c130_32 *v1;
    struct s_144d5c130_34 *v2;
    struct s_144d5c130_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5c130_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c8d0(*(uint32_u *)(v1->f0x40_64 + 72), &local_20);
    v2 = (struct s_144d5c130_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5c130_35 *)local_28;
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

void sub_144d5c1c0(uint64_t a1, struct s_144d5c1c0_1 *a2, struct s_144d5c1c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c1c0_33 *v1;

    v1 = (struct s_144d5c1c0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5c9e0(((struct s_144d5c9e0_0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5c1f0(uint64_t a1, uint64_t a2, struct s_144d5c1f0_2 *a3, uint64_t a4)
{
    struct s_144d5c1f0_32 *v1;
    struct s_144d5c1f0_34 *v2;
    struct s_144d5c1f0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d5c1f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d219f0((uint8_t)*(uint32_u *)(v1->f0x40_64 + 24), &local_18);
    v2 = (struct s_144d5c1f0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5c1f0_35 *)local_20;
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

void sub_144d5c270(uint64_t a1, struct s_144d5c270_1 *a2, struct s_144d5c270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c270_33 *v1;

    v1 = (struct s_144d5c270_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cc30(((struct s_140003730_35 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d5c290(uint64_t a1, uint64_t a2, struct s_144d5c290_2 *a3, uint64_t a4)
{
    struct s_144d5c290_32 *v1;
    struct s_144d5c290_34 *v2;
    struct s_144d5c290_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d5c290_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(*(uint32_u *)(v1->f0x40_64 + 28), &local_18);
    v2 = (struct s_144d5c290_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5c290_35 *)local_20;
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

void sub_144d5c310(uint64_t a1, struct s_144d5c310_1 *a2, struct s_144d5c310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c310_33 *v1;

    v1 = (struct s_144d5c310_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cbc0(((struct s_140057c80_38 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d5c330(uint64_t a1, uint64_t a2, struct s_144d5c330_2 *a3, uint64_t a4)
{
    struct s_144d5c990_0 *v1;
    struct s_144d5c330_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5c990_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5c990(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d5c330_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d5c3b0(uint64_t a1, struct s_144d5c3b0_1 *a2, struct s_144d5c3b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c3b0_32 *v1;

    v1 = (struct s_144d5c3b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cb00(((struct class_146743e80 *)(a3->f0x10_64)), ((struct s_140014c20_0 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d5c3d0(uint64_t a1, uint64_t a2, struct s_144d5c3d0_2 *a3, uint64_t a4)
{
    struct s_144d5c3d0_32 *v1;
    struct s_144d5c3d0_34 *v2;
    struct s_144d5c3d0_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5c3d0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c9d0(*(uint32_u *)(v1->f0x40_64 + 48), &local_20);
    v2 = (struct s_144d5c3d0_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5c3d0_35 *)local_28;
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

void sub_144d5c460(uint64_t a1, struct s_144d5c460_1 *a2, struct s_144d5c460_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c460_33 *v1;

    v1 = (struct s_144d5c460_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5cbb0(((struct s_14001c6c0_32 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5c490(uint64_t a1, struct s_144d5c490_1 *a2, struct s_144d5c490_2 *a3, uint64_t a4)
{
    struct s_144d5c490_32 *v1;
    struct s_144d5c490_34 *v2;
    struct s_144d5c490_35 *v3;
    struct s_144d5c490_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d5c490_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(((struct s_1402bd670_32 *)(v1->f0x60_64)), &local_10);
    v3 = (struct s_144d5c490_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d5c490_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d5c490_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d5c500(uint64_t a1, struct s_144d5c500_1 *a2, struct s_144d5c500_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5c500_35 *v1;
    struct s_144d5c500_32 *v2;
    void *v3, *v4;
    struct s_144d5c500_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d5c500_35 *)a6;
    v2 = (struct s_144d5c500_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d5c500_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d5cbd0(((struct s_140003730_35 *)(v5->f0x40_64)), ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d5c500_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

void sub_144d5c580(uint64_t a1, uint64_t a2, struct s_144d5c580_2 *a3, uint64_t a4)
{
    struct s_144d5c600_0 *v1;
    struct s_144d5c580_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5c600_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5c600(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5c580_33 *)local_10;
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

void sub_144d5c600(struct s_144d5c600_0 *a1, uint64_t a2)
{
    struct s_144d5c600_32 *v1;
    struct s_144d5c600_34 *v2;
    struct s_144d5c600_36 *v3;
    struct s_144d5c600_37 *v4, *v5;
    struct s_144d5c600_38 *v6;
    void *v7;
    uint32_t v8;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d5c600_32 *)a1->f0x28_64;
    *(uint64_u *)&local_90[8] = a2;
    v2 = (struct s_144d5c600_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146743e80 *)((struct class_146743e80 *)v2))->ctor(v1);
    }
    local_70 = 0;
    *(uint64_u *)local_90 = 0;
    local_98 = 0;
    v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    local_60 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d5c600_37 *)a1->f0x40_64;
    sub_144d5c8d0(v4->f0x48_32, &local_48);
    sub_144d5c8f0(v4->f0x37_8, &local_50);
    sub_144d5c910(((struct s_144d5c910_0 *)(a1)), &local_70);
    sub_144d5c950(((struct s_144d5c950_0 *)(a1)), local_90);
    sub_144d5c990(((struct s_144d5c990_0 *)(a1)), &local_98);
    v5 = (struct s_144d5c600_37 *)a1->f0x40_64;
    sub_144d5c8d0(v5->f0x20_32, &local_58);
    sub_144d5c8d0(v5->f0x24_32, &local_78);
    sub_144d5c9d0(v5->f0x30_32, &local_80);
    sub_140019da0(v5->f0x1c_32, &local_64);
    sub_141d83da0(((struct s_1402bd670_32 *)(a1->f0x60_64)), &local_60);
    sub_144d219f0((uint8_t)*(uint32_u *)(a1->f0x40_64 + 24), &local_99);
    sub_144d5c9e0(((struct s_144d5c9e0_0 *)(v2->f0x40_64)), local_48);
    sub_144d5ca50(((struct s_144d5ca50_0 *)(v2->f0x40_64)), local_50);
    sub_144d5ca60(v2, ((struct s_144d5ca60_1 *)(local_70)));
    sub_144d5cab0(v2, ((struct s_140014c20_0 *)(*(uint64_u *)local_90)));
    sub_144d5cb00(v2, ((struct s_140014c20_0 *)(local_98)));
    sub_144d5cb50(((struct s_14003aff0_32 *)(v2->f0x40_64)), local_58);
    sub_144d5cb80(((struct s_140040480_32 *)(v2->f0x40_64)), local_78);
    sub_144d5cbb0(((struct s_14001c6c0_32 *)(v2->f0x40_64)), local_80);
    sub_144d5cbc0(((struct s_140057c80_38 *)(v2->f0x40_64)), local_64);
    v6 = (struct s_144d5c600_38 *)local_60;
    sub_144d5cbd0(((struct s_140003730_35 *)(v2->f0x40_64)), ((void *)(v6->f0x0_64)));
    sub_144d5cc30(((struct s_140003730_35 *)(v2->f0x40_64)), local_99);
    v7 = *(ptr_u *)&local_90[8];
    if (*(uint64_u *)v7 != (uint64_t)v2) {
        sub_1445dbb40(v7);
        *(ptr_u *)v7 = v2;
    }
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    sub_1417f3cb0(&local_98);
    sub_1417f3cb0(local_90);
    sub_1417f3cb0(&local_70);
    return;
}

struct class_146743e80 *class_146743e80::ctor(struct class_14663e220 *a2)
{
    struct s_144d5c840_35 *v1;
    struct class_14663bde0 *v2;
    struct class_1466311c0 *v3, *v4;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146743e80_vtbl *)((void *)&g_146743e80));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x60_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    this->f0x68_64 = 0;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_1466311c0 *)v2->vt->vf10__purecall(v2, 88, 0);
    ((struct class_1466311c0 *)(v3))->ctor(4);
    v4 = (struct class_1466311c0 *)this->f0x40_64;
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v4, 4);
    }
    this->f0x40_64 = (uint64_t)v3;
    return this;
}

void sub_144d5c8d0(float a1, void *a2)
{
    *(double_u *)a2 = (double)(a1 * 0.05f);
    return;
}

void sub_144d5c8f0(uint8_t a1, void *a2)
{
    *(double_u *)a2 = (double)(int32_t)(uint32_t)a1 * 0.00392156862745098;
    return;
}

void sub_144d5c910(struct s_144d5c910_0 *a1, void *a2)
{
    struct s_144d5c910_32 *v1;

    if ((void *)&a1->f0x58_64 != a2) {
        v1 = (struct s_144d5c910_32 *)a1->f0x58_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = a1->f0x58_64;
    }
    return;
}

void sub_144d5c950(struct s_144d5c950_0 *a1, void *a2)
{
    struct s_144d5c950_32 *v1;

    if ((void *)&a1->f0x48_64 != a2) {
        v1 = (struct s_144d5c950_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = a1->f0x48_64;
    }
    return;
}

void sub_144d5c990(struct s_144d5c990_0 *a1, void *a2)
{
    struct s_144d5c990_32 *v1;

    if ((void *)&a1->f0x50_64 != a2) {
        v1 = (struct s_144d5c990_32 *)a1->f0x50_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = a1->f0x50_64;
    }
    return;
}

void sub_144d5c9d0(float a1, void *a2)
{
    *(double_u *)a2 = (double)a1;
    return;
}

float sub_144d5c9e0(struct s_144d5c9e0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    int32_t v2;
    float v3, v4;

    v1 = sub_145389d90(insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32));
    v2 = a1->f0x4c_32;
    a1->f0x48_32 = v1;
    v3 = as_f32((uint32_t)as_u128(sinf(v2))) * as_f32((uint32_t)v1);
    v4 = as_f32((uint32_t)as_u128(cosf(v2))) * as_f32((uint32_t)v1);
    a1->f0x28_f32 = v4;
    a1->f0x2c_f32 = v3;
    return v4;
}

double sub_144d5ca50(struct s_144d5ca50_0 *a1, double a2)
{
    double v1;

    v1 = a2 * 255.0;
    a1->f0x37_8 = f64_to_i32_trunc(v1);
    return v1;
}

uint64_t sub_144d5ca60(struct s_144d5ca60_0 *a1, struct s_144d5ca60_1 *a2)
{
    if (a1->f0x58_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(((char *)((void *)a1)) + 88);
        a1->f0x58_64 = (uint64_t)a2;
    }
    return ((uint64_t)(sub_144d5cc50(a1)));
}

uint64_t sub_144d5cab0(struct s_144d5cab0_0 *a1, struct s_144d5cab0_1 *a2)
{
    if (a1->f0x48_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(((char *)((void *)a1)) + 72);
        a1->f0x48_64 = (uint64_t)a2;
    }
    return ((uint64_t)(sub_144d5cc50(a1)));
}

uint64_t sub_144d5cb00(struct s_144d5cb00_0 *a1, struct s_144d5cb00_1 *a2)
{
    if (a1->f0x50_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(((char *)((void *)a1)) + 80);
        a1->f0x50_64 = (uint64_t)a2;
    }
    return ((uint64_t)(sub_144d5cc50(a1)));
}

float sub_144d5cb50(struct s_144d5cb50_0 *a1, double a2)
{
    double v1;
    uint128_t v2;

    v1 = f64_max_x86(0.0, a2);
    v2 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32((float)v1), 0, 32));
    a1->f0x20_32 = v2;
    return as_f32((uint32_t)v2);
}

float sub_144d5cb80(struct s_144d5cb80_0 *a1, double a2)
{
    double v1;
    uint128_t v2;

    v1 = f64_max_x86(0.0, a2);
    v2 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32((float)v1), 0, 32));
    a1->f0x24_32 = v2;
    return as_f32((uint32_t)v2);
}

float sub_144d5cbb0(struct s_144d5cbb0_0 *a1, double a2)
{
    float v1;

    v1 = (float)a2;
    a1->f0x30_f32 = v1;
    return v1;
}

uint32_t sub_144d5cbc0(struct s_144d5cbc0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 15 ? a2 : 15;
    a1->f0x1c_32 = v1;
    return v1;
}

int32_t sub_144d5cbd0(struct s_144d5cbd0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x18_32 & 0xffffff5f;
    a1->f0x18_32 = v1;
    v2 = strcmp(a2, ((void *)("inner")));
    if ((uint32_t)v2 == 0) {
        v3 = 32;
    } else {
        v2 = strcmp(a2, ((void *)("outer")));
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        v3 = 128;
    }
    a1->f0x18_32 = v1 | v3;
    return v2;
}

int32_t sub_144d5cc30(struct s_144d5cc30_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18_32 & 0xffffffef;
    a1->f0x18_32 = ((uint32_t)a2 << 4) | v1;
    return v1;
}

struct class_1466314a8 *sub_144d5cc50(struct s_144d5cc50_0 *a1)
{
    uint64_t v1, v4;
    struct class_1466314a8 *v2, *v6, *v7, *v8, *v9, *v10;
    bool v3;
    struct class_14663bde0 *v5;

    v1 = strcmp(((void *)(*(uint64_u *)a1->f0x60_64)), ((void *)("radial")));
    v2 = (struct class_1466314a8 *)a1->f0x68_64;
    v3 = (uint32_t)v1 == 0;
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    a1->f0x68_64 = 0;
    if (__builtin_expect(!!(a1->f0x58_64 == 0), 1)) {
        v4 = a1->f0x40_64 + 64;
    } else if (a1->f0x48_64 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6 = (struct class_1466314a8 *)v5->vt->vf10__purecall(v5, 56, 0);
        ((struct class_1466314a8 *)(v6))->ctor(v3, *(uint16_u *)(a1->f0x58_64 + 64), 0);
        v7 = (struct class_1466314a8 *)a1->f0x68_64;
        if (v7 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v7)));
        }
        a1->f0x68_64 = (uint64_t)v6;
        sub_145b19c20(((struct s_14000b810_32 *)(a1->f0x58_64)), ((void *)(a1->f0x48_64)), ((void *)(a1->f0x50_64)), v6);
        v8 = (struct class_1466314a8 *)a1->f0x68_64;
        v4 = a1->f0x40_64 + 64;
        if (v8 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v8)));
        }
    } else {
        v4 = a1->f0x40_64 + 64;
    }
    v9 = ((struct class_1466314a8 *)(*(ptr_u *)v4));
    if (v9 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v9)));
    }
    v10 = (struct class_1466314a8 *)a1->f0x68_64;
    *(ptr_u *)v4 = v10;
    return v10;
}

struct class_146742700 *class_146742700::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146742700_vtbl *)((void *)&g_146742700));
    this->f0x40_64 = 0;
    return this;
}

struct class_146743e80 *class_146743e80::vf2(uint64_t a2)
{
    struct class_1466314a8 *v1;
    uint64_t v2;
    struct s_144d5cd70_32 *v3;
    uint32_t v4;
    struct class_1466311c0 *v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146743e80_vtbl *)((void *)&g_146743e80));
    v1 = (struct class_1466314a8 *)this->f0x68_64;
    if (v1 == NULL) {
        v2 = a2;
    } else {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
        v2 = __clobbered_rdx;
    }
    v3 = (struct s_144d5cd70_32 *)this->f0x60_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, v2);
    }
    sub_1417f3cb0(((char *)((void *)this)) + 88);
    sub_1417f3cb0(((char *)((void *)this)) + 80);
    sub_1417f3cb0(((char *)((void *)this)) + 72);
    this->vt = ((struct class_146743e80_vtbl *)((void *)&g_146742700));
    v5 = (struct class_1466311c0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if ((uint32_t)a2 != 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this);
    }
    return this;
}

void class_146743e80::vf11(uint32_t a2, struct s_144d5ce00_2 *a3)
{
    struct s_144d5ce00_35 *v1;
    uint8_t v2;
    uint32_t v3, v7, v11, v17, v18, v20;
    struct s_144d5ce00_36 *v4;
    void *v5, *v9, *v13;
    struct s_144d5ce00_33 *v6, *v10, *v14, *v15, *v19;
    struct s_144d5ce00_37 *v8;
    struct s_144d5ce00_38 *v12;
    struct s_144d5ce00_39 *v16;
    uint32_t local_74;
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (__builtin_expect(!!(a2 < 12), 0)) {
        local_74 = 1;
        local_38 = 0x4010000000000000;
        local_40 = 0x4046800000000000;
        local_48 = 0x4010000000000000;
        local_50 = 0x4010000000000000;
        local_58 = 0x3ff0000000000000;
        v1 = (struct s_144d5ce00_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("inner")), 5, 0);
        local_60 = (uint64_t)v1;
        v1->f0x18_32 = v1->f0x18_32 + 1;
        if (a2 == 0) {
            v2 = 0;
        } else {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(a3)), local_70, &local_38);
            if (*(uint8_t *)local_70 != 1) goto L_b8;
            if (a2 != 1) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_70, &local_40);
                if (*(uint8_t *)local_70 != 1) goto L_b8;
                if (a2 >= 3) {
                    v3 = a3->f0x40_32 & 0x1f;
                    if (__builtin_expect(!!(v3 == 10), 1)) {
                        v4 = (struct s_144d5ce00_36 *)a3->f0x50_64;
                        if (v4->f0x8_64 + 128 == (uint64_t)v4) goto L_b20;
                    } else if (v3 == 12 && a3->f0x50_64 == 0) {
                        if (this->f0x58_64 == 0) goto L_b25;
                        v5 = ((char *)((void *)this)) + 88;
                        v4 = NULL;
                        goto L_b24;
                    }
                    v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
                    if ((uint8_t)sub_145b19b70(v6, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 64)), ((void *)("Array")), ((struct s_1402bfcf0_34 *)(v6->f0x1c8_64))) != 0) {
                        v4 = (struct s_144d5ce00_36 *)a3->f0x50_64;
                    L_b20:
                        if (this->f0x58_64 != (uint64_t)v4) {
                            if (v4 == NULL) {
                                v5 = ((char *)((void *)this)) + 88;
                                v4 = NULL;
                            } else {
                                v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
                                v5 = ((char *)((void *)this)) + 88;
                            }
                        L_b24:
                            sub_1417f3cb0(v5);
                            *(ptr_u *)v5 = v4;
                        }
                    L_b25:
                        if (a2 == 3) goto L_144d5cf04;
                        v7 = a3->f0x60_32 & 0x1f;
                        if (__builtin_expect(!!(v7 == 10), 1)) {
                            v8 = (struct s_144d5ce00_37 *)a3->f0x70_64;
                            if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_b32;
                        } else if (v7 == 12 && a3->f0x70_64 == 0) {
                            if (this->f0x48_64 == 0) goto L_b37;
                            v9 = ((char *)((void *)this)) + 72;
                            v8 = NULL;
                            goto L_b36;
                        }
                        v10 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
                        if ((uint8_t)sub_145b19b70(v10, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 96)), ((void *)("Array")), ((struct s_1402bfcf0_34 *)(v10->f0x1c8_64))) == 0) goto L_144d5d2b8;
                        v8 = (struct s_144d5ce00_37 *)a3->f0x70_64;
                    L_b32:
                        if (this->f0x48_64 != (uint64_t)v8) {
                            if (v8 == NULL) {
                                v9 = ((char *)((void *)this)) + 72;
                                v8 = NULL;
                            } else {
                                v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
                                v9 = ((char *)((void *)this)) + 72;
                            }
                        L_b36:
                            sub_1417f3cb0(v9);
                            *(ptr_u *)v9 = v8;
                        }
                    L_b37:
                        if (a2 < 5) goto L_144d5cf04;
                        v11 = a3->f0x80_32 & 0x1f;
                        if (__builtin_expect(!!(v11 == 10), 1)) {
                            v12 = (struct s_144d5ce00_38 *)a3->f0x90_64;
                            if (v12->f0x8_64 + 128 == (uint64_t)v12) goto L_b44;
                        } else if (v11 == 12 && a3->f0x90_64 == 0) {
                            if (this->f0x50_64 == 0) goto L_b49;
                            v13 = ((char *)((void *)this)) + 80;
                            v12 = NULL;
                            goto L_b48;
                        }
                        v14 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
                        if ((uint8_t)sub_145b19b70(v14, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 128)), ((void *)("Array")), ((struct s_1402bfcf0_34 *)(v14->f0x1c8_64))) == 0) goto L_144d5d2b8;
                        v12 = (struct s_144d5ce00_38 *)a3->f0x90_64;
                    L_b44:
                        if (this->f0x50_64 != (uint64_t)v12) {
                            if (__builtin_expect(!!(v12 == NULL), 0)) {
                                v13 = ((char *)((void *)this)) + 80;
                                v12 = NULL;
                            } else {
                                v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
                                v13 = ((char *)((void *)this)) + 80;
                            }
                        L_b48:
                            sub_1417f3cb0(v13);
                            *(ptr_u *)v13 = v12;
                        }
                    L_b49:
                        if (a2 == 5) goto L_144d5cf04;
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_70, &local_48);
                        if (*(uint8_t *)local_70 != 1) goto L_b8;
                        if (a2 < 7) goto L_144d5cf04;
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_70, &local_50);
                        if (*(uint8_t *)local_70 != 1) goto L_b8;
                        if (a2 == 7) goto L_144d5cf04;
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_70, &local_58);
                        if (*(uint8_t *)local_70 != 1) goto L_b8;
                        if (a2 < 9) goto L_144d5cf04;
                        sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 256)), local_70, &local_74);
                        if (*(uint8_t *)local_70 != 1) goto L_b8;
                        if (a2 == 9) goto L_144d5cf04;
                        sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 288)), local_70, &local_60);
                        if (*(uint8_t *)local_70 == 0) {
                            v1 = (struct s_144d5ce00_35 *)local_60;
                            goto L_b8;
                        }
                        if (a2 != 11) goto L_144d5cf04;
                        v2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 320)));
                        goto L_b7;
                    }
                L_144d5d2b8:
                    v15 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v15->f0x10_64 + 536))));
                    sub_1445df7b0(v15, local_70);
                    v16 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
                    v17 = v16->f0x18_32;
                    v16->f0x18_32 = v17 - 1;
                    if (v17 != 1) goto L_b8;
                    sub_140d0a190(v16, __noarg);
                    goto L_b8;
                }
            }
        L_144d5cf04:
            v2 = 0;
        }
    L_b7:
        sub_144d5c9e0(((struct s_144d5c9e0_0 *)(this->f0x40_64)), local_38);
        sub_144d5ca50(((struct s_144d5ca50_0 *)(this->f0x40_64)), local_40);
        sub_144d5cb50(((struct s_14003aff0_32 *)(this->f0x40_64)), local_48);
        sub_144d5cb80(((struct s_140040480_32 *)(this->f0x40_64)), local_50);
        sub_144d5cbb0(((struct s_14001c6c0_32 *)(this->f0x40_64)), local_58);
        sub_144d5cbc0(((struct s_140057c80_38 *)(this->f0x40_64)), local_74);
        v1 = (struct s_144d5ce00_35 *)local_60;
        sub_144d5cbd0(((struct s_140003730_35 *)(this->f0x40_64)), ((void *)(v1->f0x0_64)));
        sub_144d5cc30(((struct s_140003730_35 *)(this->f0x40_64)), v2);
        sub_144d5cc50(this);
    L_b8:
        v18 = v1->f0x18_32;
        v1->f0x18_32 = v18 - 1;
        if (v18 != 1) {
            return;
        }
    } else {
        v19 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v19->f0x10_64 + 536))));
        sub_1445daf30(v19, local_70);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
        v20 = v1->f0x18_32;
        v1->f0x18_32 = v20 - 1;
        if (v20 != 1) {
            return;
        }
    }
    sub_140d0a190(v1, __noarg);
    return;
}

struct class_146742700 *class_146742700::vf2(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146742700_vtbl *)((void *)&g_146742700));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_55(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733cb8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467448a0 *class_1467448a0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733cb8)));
    this->vt = ((struct class_1467448a0_vtbl *)((void *)&g_1467448a0));
    return this;
}

uint64_t class_1467448a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5d3c0_2 *a3)
{
    struct class_146743e80 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146743e80 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146743e80 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

uint64_t class_146742800__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5d460_2 *a3)
{
    struct class_146742700 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146742700 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146742700 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

void *sub_144d5d500(void *a1, struct s_144d5d500_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467443a0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_56(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467443a0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467443a0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

void sub_144d5d5a0(uint64_t a1, uint64_t a2, struct s_144d5d5a0_2 *a3, uint64_t a4)
{
    struct s_144d5d620_0 *v1;
    struct s_144d5d5a0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5d620_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5d620(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5d5a0_33 *)local_10;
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

void sub_144d5d620(struct s_144d5d620_0 *a1, uint64_t a2)
{
    struct s_144d5d620_32 *v1;
    struct s_144d5d620_34 *v2;
    struct s_144d5d620_36 *v3;
    struct s_144d5d620_37 *v4, *v5;
    struct s_144d5d620_38 *v6;
    void *v7;
    uint32_t v8;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d5d620_32 *)a1->f0x28_64;
    *(uint64_u *)&local_90[8] = a2;
    v2 = (struct s_144d5d620_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146743e80 *)((struct class_146743e80 *)v2))->ctor_2(v1);
    }
    local_70 = 0;
    *(uint64_u *)local_90 = 0;
    local_98 = 0;
    v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    local_60 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d5d620_37 *)a1->f0x40_64;
    sub_144d5c8d0(v4->f0x48_32, &local_48);
    sub_144d5c8f0(v4->f0x37_8, &local_50);
    sub_144d5c910(((struct s_144d5c910_0 *)(a1)), &local_70);
    sub_144d5c950(((struct s_144d5c950_0 *)(a1)), local_90);
    sub_144d5c990(((struct s_144d5c990_0 *)(a1)), &local_98);
    v5 = (struct s_144d5d620_37 *)a1->f0x40_64;
    sub_144d5c8d0(v5->f0x20_32, &local_58);
    sub_144d5c8d0(v5->f0x24_32, &local_78);
    sub_144d5c9d0(v5->f0x30_32, &local_80);
    sub_140019da0(v5->f0x1c_32, &local_64);
    sub_141d83da0(((struct s_1402bd670_32 *)(a1->f0x60_64)), &local_60);
    sub_144d219f0((uint8_t)*(uint32_u *)(a1->f0x40_64 + 24), &local_99);
    sub_144d5c9e0(((struct s_144d5c9e0_0 *)(v2->f0x40_64)), local_48);
    sub_144d5ca50(((struct s_144d5ca50_0 *)(v2->f0x40_64)), local_50);
    sub_144d5ca60(v2, ((struct s_144d5ca60_1 *)(local_70)));
    sub_144d5cab0(v2, ((struct s_140014c20_0 *)(*(uint64_u *)local_90)));
    sub_144d5cb00(v2, ((struct s_140014c20_0 *)(local_98)));
    sub_144d5cb50(((struct s_14003aff0_32 *)(v2->f0x40_64)), local_58);
    sub_144d5cb80(((struct s_140040480_32 *)(v2->f0x40_64)), local_78);
    sub_144d5cbb0(((struct s_14001c6c0_32 *)(v2->f0x40_64)), local_80);
    sub_144d5cbc0(((struct s_140057c80_38 *)(v2->f0x40_64)), local_64);
    v6 = (struct s_144d5d620_38 *)local_60;
    sub_144d5cbd0(((struct s_140003730_35 *)(v2->f0x40_64)), ((void *)(v6->f0x0_64)));
    sub_144d5cc30(((struct s_140003730_35 *)(v2->f0x40_64)), local_99);
    v7 = *(ptr_u *)&local_90[8];
    if (*(uint64_u *)v7 != (uint64_t)v2) {
        sub_1445dbb40(v7);
        *(ptr_u *)v7 = v2;
    }
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    sub_1417f3cb0(&local_98);
    sub_1417f3cb0(local_90);
    sub_1417f3cb0(&local_70);
    return;
}

struct class_146743e80 *class_146743e80::ctor_2(struct class_14663e220 *a2)
{
    struct s_144d5d860_35 *v1;
    struct class_14663bde0 *v2;
    struct class_1466311c0 *v3, *v4;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146743e80_vtbl *)((void *)&g_146743e80));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    this->f0x60_64 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    this->f0x68_64 = 0;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_1466311c0 *)v2->vt->vf10__purecall(v2, 88, 0);
    ((struct class_1466311c0 *)(v3))->ctor(5);
    v4 = (struct class_1466311c0 *)this->f0x40_64;
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v4, 5);
    }
    this->f0x40_64 = (uint64_t)v3;
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_56(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733c88)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467443a0 *class_1467443a0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733c88)));
    this->vt = ((struct class_1467443a0_vtbl *)((void *)&g_1467443a0));
    return this;
}

uint64_t class_1467443a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5d950_2 *a3)
{
    struct class_146743e80 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146743e80 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146743e80 *)(v1))->ctor_2(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

uint64_t sub_144d5d9f0(uint64_t a1, uint64_t a2, struct s_144d5d9f0_2 *a3, uint64_t a4)
{
    struct s_144d5d9f0_32 *v1;
    struct s_144d5d9f0_34 *v2;
    struct s_144d5d9f0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d5d9f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21970(*(uint32_u *)(v1->f0x40_64 + 52), &local_18);
    v2 = (struct s_144d5d9f0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5d9f0_35 *)local_20;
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

void sub_144d5da70(uint64_t a1, struct s_144d5da70_1 *a2, struct s_144d5da70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5da70_33 *v1;

    v1 = (struct s_144d5da70_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5dde0(((struct s_144d5ca50_0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d5da90(uint64_t a1, uint64_t a2, struct s_144d5da90_2 *a3, uint64_t a4)
{
    struct s_144d5da90_32 *v1;
    struct s_144d5da90_34 *v2;
    struct s_144d5da90_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d5da90_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d5ddd0((uint8_t)*(uint32_u *)(v1->f0x40_64 + 24), &local_18);
    v2 = (struct s_144d5da90_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5da90_35 *)local_20;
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

void sub_144d5db10(uint64_t a1, struct s_144d5db10_1 *a2, struct s_144d5db10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5db10_33 *v1;

    v1 = (struct s_144d5db10_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ddf0(((struct s_140003730_35 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d5db30(uint64_t a1, uint64_t a2, struct s_144d5db30_2 *a3, uint64_t a4)
{
    struct s_144d5dbb0_0 *v1;
    struct s_144d5db30_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5dbb0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5dbb0(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5db30_33 *)local_10;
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

void sub_144d5dbb0(struct s_144d5dbb0_0 *a1, uint64_t a2)
{
    struct s_144d5dbb0_32 *v1;
    struct s_144d5dbb0_34 *v2;
    struct s_144d5dbb0_35 *v3;
    uint32_t v4;
    uint8_t v5;
    void *v6;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74[12];
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d5dbb0_32 *)a1->f0x28_64;
    *(uint64_u *)&local_74[4] = a2;
    v2 = (struct s_144d5dbb0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_1467439d0 *)((struct class_1467439d0 *)v2))->ctor(v1);
    }
    v3 = (struct s_144d5dbb0_35 *)a1->f0x40_64;
    v4 = v3->f0x34_32;
    sub_144d21970(v4, local_74);
    sub_144d5c8f0((uint8_t)(v4 >> 24), &local_48);
    sub_144d5c8d0(v3->f0x20_32, &local_50);
    sub_144d5c8d0(v3->f0x24_32, &local_58);
    sub_144d5c9d0(v3->f0x30_32, &local_60);
    sub_140019da0(v3->f0x1c_32, &local_64);
    v5 = v3->f0x18_32;
    sub_144d5ddd0(v5, &local_75);
    sub_144d219f0(v5, &local_76);
    sub_144d5dde0(((struct s_144d5ca50_0 *)(v2->f0x40_64)), *(uint32_u *)local_74);
    sub_144d5ca50(((struct s_144d5ca50_0 *)(v2->f0x40_64)), local_48);
    sub_144d5cb50(((struct s_14003aff0_32 *)(v2->f0x40_64)), local_50);
    sub_144d5cb80(((struct s_140040480_32 *)(v2->f0x40_64)), local_58);
    sub_144d5cbb0(((struct s_14001c6c0_32 *)(v2->f0x40_64)), local_60);
    sub_144d5cbc0(((struct s_140057c80_38 *)(v2->f0x40_64)), local_64);
    sub_144d5ddf0(((struct s_140003730_35 *)(v2->f0x40_64)), local_75);
    sub_144d5cc30(((struct s_140003730_35 *)(v2->f0x40_64)), local_76);
    v6 = *(ptr_u *)&local_74[4];
    if (*(uint64_u *)v6 != (uint64_t)v2) {
        sub_1445dbb40(v6);
        *(ptr_u *)v6 = v2;
    }
    return;
}

struct class_1467439d0 *class_1467439d0::ctor(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674ac70 *v2, *v4;
    uint32_t v3;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_1467439d0_vtbl *)((void *)&g_1467439d0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14674ac70 *)v1->vt->vf10__purecall(v1, 80, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 2;
    v2->f0x14_8 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
    v2->f0x38_32 = 0;
    v2->f0x18_32 = 2;
    v2->vt = ((struct class_14674ac70_vtbl *)((void *)&g_14674ac70));
    v3 = (uint32_t)sub_145389d90(6.0f);
    v2->f0x20_32 = v3;
    v2->f0x24_32 = v3;
    v2->f0x1c_32 = 1;
    v2->f0x28_64 = 0;
    v2->f0x30_64 = 0xffff000040000000;
    v4 = (struct class_14674ac70 *)this->f0x40_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void sub_144d5ddd0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 5) & 1;
    return;
}

int8_t sub_144d5dde0(struct s_144d5dde0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x37_8;
    a1->f0x34_32 = a2;
    a1->f0x37_8 = v1;
    return v1;
}

int32_t sub_144d5ddf0(struct s_144d5ddf0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18_32 & 0xffffffdf;
    a1->f0x18_32 = ((uint32_t)a2 << 5) | v1;
    return v1;
}

void class_1467439d0::vf11(uint32_t a2, struct s_140d5fa90_0 *a3)
{
    uint8_t v1, v2;
    struct s_144d5ca50_0 *v3;
    struct s_144d5de10_33 *v4;
    struct s_144d5de10_35 *v5;
    uint32_t v6;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_54 = 0xff0000;
    local_58 = 1;
    local_30 = 0x4018000000000000;
    local_28 = 0x3ff0000000000000;
    local_38 = 0x4018000000000000;
    local_40 = 0x4000000000000000;
    if (__builtin_expect(!!(a2 < 9), 0)) {
        if (a2 == 0) {
            v1 = 0;
            v2 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140d5fa90)(a3, local_50, &local_54, 0x4000000000000000);
            if (*(uint8_t *)local_50 != 1) {
                return;
            }
            if (a2 != 1) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_50, &local_28);
                if (*(uint8_t *)local_50 != 1) {
                    return;
                }
                if (a2 >= 3) {
                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 64)), local_50, &local_30);
                    if (*(uint8_t *)local_50 != 1) {
                        return;
                    }
                    if (a2 != 3) {
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_50, &local_38);
                        if (*(uint8_t *)local_50 != 1) {
                            return;
                        }
                        if (a2 >= 5) {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_50, &local_40);
                            if (*(uint8_t *)local_50 != 1) {
                                return;
                            }
                            if (a2 != 5) {
                                sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 160)), local_50, &local_58);
                                if (*(uint8_t *)local_50 != 1) {
                                    return;
                                }
                                if (a2 >= 7) {
                                    v1 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 192)));
                                    if (a2 != 8) goto L_b7;
                                    v2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 224)));
                                    goto L_b8;
                                }
                            }
                        }
                    }
                }
            }
            v1 = 0;
        L_b7:
            v2 = 0;
        L_b8:;
        }
        v3 = (struct s_144d5ca50_0 *)this->f0x40_64;
        sub_144d5dde0(v3, local_54);
        sub_144d5ca50(((struct s_144d5ca50_0 *)(this->f0x40_64)), local_28);
        sub_144d5cb50(((struct s_14003aff0_32 *)(this->f0x40_64)), local_30);
        sub_144d5cb80(((struct s_140040480_32 *)(this->f0x40_64)), local_38);
        sub_144d5cbb0(((struct s_14001c6c0_32 *)(this->f0x40_64)), local_40);
        sub_144d5cbc0(((struct s_140057c80_38 *)(this->f0x40_64)), local_58);
        sub_144d5ddf0(((struct s_140003730_35 *)(this->f0x40_64)), v1);
        sub_144d5cc30(((struct s_140003730_35 *)(this->f0x40_64)), v2); return;
    }
    v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    ((struct s_1417f52e0_0 * (*)(FD_ANYARGS))sub_1417f52e0)(local_50, 1063, *(uint64_u *)(v4->f0x10_64 + 536), 0);
    sub_1445daf30(v4, local_50);
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_50[8]));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    return;
}

uint64_t class_146743dd0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5e070_2 *a3)
{
    struct class_1467439d0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467439d0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467439d0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

void *sub_144d5e110(void *a1, struct s_144d5e110_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146743920 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_57(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146743920 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146743920 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d5e1b0(uint64_t a1, uint64_t a2, struct s_144d5e1b0_2 *a3, uint64_t a4)
{
    struct s_144d5e1b0_32 *v1;
    struct s_144d5e1b0_34 *v2;
    struct s_144d5e1b0_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5e1b0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5e620(*(uint32_u *)(v1->f0x40_64 + 76), &local_20);
    v2 = (struct s_144d5e1b0_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5e1b0_35 *)local_28;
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

void sub_144d5e240(uint64_t a1, struct s_144d5e240_1 *a2, struct s_144d5e240_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5e240_33 *v1;

    v1 = (struct s_144d5e240_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5e650(((struct s_144d5c9e0_0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5e270(uint64_t a1, uint64_t a2, struct s_144d5e270_2 *a3, uint64_t a4)
{
    struct s_144d5e270_32 *v1;
    struct s_144d5e270_34 *v2;
    struct s_144d5e270_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d5e270_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d5e640((uint8_t)*(uint32_u *)(v1->f0x40_64 + 24), &local_18);
    v2 = (struct s_144d5e270_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5e270_35 *)local_20;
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

void sub_144d5e2f0(uint64_t a1, struct s_144d5e2f0_1 *a2, struct s_144d5e2f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5e2f0_33 *v1;

    v1 = (struct s_144d5e2f0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5e6d0(((struct s_140003730_35 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d5e310(uint64_t a1, uint64_t a2, struct s_144d5e310_2 *a3, uint64_t a4)
{
    struct s_144d5e390_0 *v1;
    struct s_144d5e310_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5e390_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5e390(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5e310_33 *)local_10;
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

void sub_144d5e390(struct s_144d5e390_0 *a1, void *a2)
{
    struct s_144d5e390_32 *v1;
    struct s_144d5e390_34 *v2;
    struct s_144d5e390_35 *v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_7f;
    uint8_t local_7e;
    uint8_t local_7d;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d5e390_32 *)a1->f0x28_64;
    v2 = (struct s_144d5e390_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146743400 *)((struct class_146743400 *)v2))->ctor(v1);
    }
    v3 = (struct s_144d5e390_35 *)a1->f0x40_64;
    sub_144d5c8d0(v3->f0x48_32, &local_68);
    sub_144d5e620(v3->f0x4c_32, &local_70);
    v4 = v3->f0x34_32;
    sub_144d21970(v4, &local_7c);
    sub_144d5c8f0((uint8_t)(v4 >> 24), &local_48);
    sub_144d5c8d0(v3->f0x20_32, &local_78);
    sub_144d5c8d0(v3->f0x24_32, &local_50);
    sub_144d5c9d0(v3->f0x30_32, &local_58);
    sub_140019da0(v3->f0x1c_32, &local_5c);
    v5 = v3->f0x18_32;
    sub_144d5ddd0(v5, &local_7d);
    sub_144d219f0(v5, &local_7f);
    sub_144d5e640(v5, &local_7e);
    sub_144d5c9e0(((struct s_144d5c9e0_0 *)(v2->f0x40_64)), local_68);
    sub_144d5e650(((struct s_144d5c9e0_0 *)(v2->f0x40_64)), local_70);
    sub_144d5dde0(((struct s_144d5ca50_0 *)(v2->f0x40_64)), local_7c);
    sub_144d5ca50(((struct s_144d5ca50_0 *)(v2->f0x40_64)), local_48);
    sub_144d5cb50(((struct s_14003aff0_32 *)(v2->f0x40_64)), local_78);
    sub_144d5cb80(((struct s_140040480_32 *)(v2->f0x40_64)), local_50);
    sub_144d5cbb0(((struct s_14001c6c0_32 *)(v2->f0x40_64)), local_58);
    sub_144d5cbc0(((struct s_140057c80_38 *)(v2->f0x40_64)), local_5c);
    sub_144d5ddf0(((struct s_140003730_35 *)(v2->f0x40_64)), local_7d);
    sub_144d5cc30(((struct s_140003730_35 *)(v2->f0x40_64)), local_7f);
    sub_144d5e6d0(((struct s_140003730_35 *)(v2->f0x40_64)), local_7e);
    if (__builtin_expect(!!(*(uint64_u *)a2 != (uint64_t)v2), 1)) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    return;
}

struct class_146743400 *class_146743400::ctor(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674ac50 *v2, *v5;
    float v3, v4;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146743400_vtbl *)((void *)&g_146743400));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14674ac50 *)v1->vt->vf10__purecall(v1, 80, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 1;
    v2->f0x14_8 = 0;
    v2->f0x30_32 = 0x3f800000;
    v2->f0x40_64 = 0;
    v2->f0x38_32 = 0;
    v2->f0x18_32 = 1;
    v2->vt = ((struct class_14674ac50_vtbl *)((void *)&g_14674ac50));
    v3 = as_f32((uint32_t)sub_145389d90(4.0f));
    v2->f0x20_f32 = v3;
    v2->f0x24_f32 = v3;
    v2->f0x1c_32 = 1;
    v2->f0x4c_32 = 0x3f490fdb;
    v2->f0x48_f32 = v3;
    v4 = v3 * 0.70710677f;
    v2->f0x28_f32 = v4;
    v2->f0x2c_f32 = v4;
    v2->f0x34_32 = 0xff000000;
    v5 = (struct class_14674ac50 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void sub_144d5e620(float a1, void *a2)
{
    *(double_u *)a2 = (double)a1 * 57.29577951308232;
    return;
}

void sub_144d5e640(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 6) & 1;
    return;
}

float sub_144d5e650(struct s_144d5e650_0 *a1, double a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x48_f32;
    v2 = (float)((double)(float)a2 * 0.017453292519943295);
    a1->f0x4c_f32 = v2;
    v3 = v1 * as_f32((uint32_t)as_u128(sinf(v2)));
    v4 = v1 * as_f32((uint32_t)as_u128(cosf(v2)));
    a1->f0x28_f32 = v4;
    a1->f0x2c_f32 = v3;
    return v4;
}

int32_t sub_144d5e6d0(struct s_144d5e6d0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x18_32 & 0xffffffbf;
    a1->f0x18_32 = ((uint32_t)a2 << 6) | v1;
    return v1;
}

void class_146743400::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    uint8_t v1, v2, v3;
    struct s_144d5e6f0_33 *v4;
    struct s_144d5e6f0_35 *v5;
    uint32_t v6;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_6c = 0;
    local_70 = 1;
    local_30 = 0x4010000000000000;
    local_38 = 0x4046800000000000;
    local_40 = 0x3ff0000000000000;
    local_48 = 0x4010000000000000;
    local_50 = 0x4010000000000000;
    local_58 = 0x3ff0000000000000;
    if (__builtin_expect(!!(a2 < 12), 0)) {
        if (a2 == 0) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140d3f3e0)(a3, local_68, &local_30, 0);
            if (*(uint8_t *)local_68 != 1) {
                return;
            }
            if (a2 != 1) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_68, &local_38);
                if (*(uint8_t *)local_68 != 1) {
                    return;
                }
                if (a2 >= 3) {
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)), local_68, &local_6c);
                    if (*(uint8_t *)local_68 != 1) {
                        return;
                    }
                    if (a2 != 3) {
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_68, &local_40);
                        if (*(uint8_t *)local_68 != 1) {
                            return;
                        }
                        if (a2 >= 5) {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_68, &local_48);
                            if (*(uint8_t *)local_68 != 1) {
                                return;
                            }
                            if (a2 != 5) {
                                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_68, &local_50);
                                if (*(uint8_t *)local_68 != 1) {
                                    return;
                                }
                                if (a2 >= 7) {
                                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_68, &local_58);
                                    if (*(uint8_t *)local_68 != 1) {
                                        return;
                                    }
                                    if (a2 != 7) {
                                        sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 224)), local_68, &local_70);
                                        if (*(uint8_t *)local_68 != 1) {
                                            return;
                                        }
                                        if (a2 >= 9) {
                                            v1 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 256)));
                                            if (a2 == 9) {
                                                v2 = 0;
                                                goto L_b7;
                                            }
                                            v2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 288)));
                                            if (a2 != 11) goto L_b7;
                                            v3 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 320)));
                                            goto L_b8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v1 = 0;
            v2 = 0;
        L_b7:
            v3 = 0;
        L_b8:;
        }
        sub_144d5c9e0(((struct s_144d5c9e0_0 *)(this->f0x40_64)), local_30);
        sub_144d5e650(((struct s_144d5c9e0_0 *)(this->f0x40_64)), local_38);
        sub_144d5dde0(((struct s_144d5ca50_0 *)(this->f0x40_64)), local_6c);
        sub_144d5ca50(((struct s_144d5ca50_0 *)(this->f0x40_64)), local_40);
        sub_144d5cb50(((struct s_14003aff0_32 *)(this->f0x40_64)), local_48);
        sub_144d5cb80(((struct s_140040480_32 *)(this->f0x40_64)), local_50);
        sub_144d5cbb0(((struct s_14001c6c0_32 *)(this->f0x40_64)), local_58);
        sub_144d5cbc0(((struct s_140057c80_38 *)(this->f0x40_64)), local_70);
        sub_144d5ddf0(((struct s_140003730_35 *)(this->f0x40_64)), v1);
        sub_144d5cc30(((struct s_140003730_35 *)(this->f0x40_64)), v2);
        sub_144d5e6d0(((struct s_140003730_35 *)(this->f0x40_64)), v3); return;
    }
    v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
    ((struct s_1417f52e0_0 * (*)(FD_ANYARGS))sub_1417f52e0)(local_68, 1063, *(uint64_u *)(v4->f0x10_64 + 536), 0);
    sub_1445daf30(v4, local_68);
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_57(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733c28)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146743920 *class_146743920::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733c28)));
    this->vt = ((struct class_146743920_vtbl *)((void *)&g_146743920));
    return this;
}

uint64_t class_146743920__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5ea50_2 *a3)
{
    struct class_146743400 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146743400 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146743400 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

void *sub_144d5eaf0(void *a1, struct s_144d5eaf0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_58(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733bf8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 112, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_22(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_58(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733bf8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_22(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"clamp";
    this->f0x58_64 = (uint64_t)"color";
    this->f0x60_64 = (uint64_t)"ignore";
    this->f0x68_64 = (uint64_t)"wrap";
    return this;
}

void *sub_144d5ec20(void *a1, struct s_144d5ec20_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467432c0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_59(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467432c0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467432c0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d5ecc0(uint64_t a1, uint64_t a2, struct s_144d5ecc0_2 *a3, uint64_t a4)
{
    struct s_144d5ecc0_32 *v1;
    struct s_144d5ecc0_34 *v2;
    struct s_144d5ecc0_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5ecc0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5f600(*(uint8_t *)(v1->f0x40_64 + 63), &local_20);
    v2 = (struct s_144d5ecc0_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5ecc0_35 *)local_28;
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

void sub_144d5ed50(uint64_t a1, struct s_144d5ed50_1 *a2, struct s_144d5ed50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5ed50_33 *v1;

    v1 = (struct s_144d5ed50_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f6b0(((struct s_140545f50_0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5ed80(uint64_t a1, uint64_t a2, struct s_144d5ed80_2 *a3, uint64_t a4)
{
    struct s_144d5ed80_32 *v1;
    struct s_144d5ed80_34 *v2;
    struct s_144d5ed80_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d5ed80_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21970(*(uint32_u *)(v1->f0x40_64 + 60), &local_18);
    v2 = (struct s_144d5ed80_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5ed80_35 *)local_20;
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

void sub_144d5ee00(uint64_t a1, struct s_144d5ee00_1 *a2, struct s_144d5ee00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5ee00_33 *v1;

    v1 = (struct s_144d5ee00_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f6d0(((void *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d5ee20(uint64_t a1, uint64_t a2, struct s_144d5ee20_2 *a3, uint64_t a4)
{
    struct s_144d5ee20_32 *v1;
    struct s_144d5ee20_34 *v2;
    struct s_144d5ee20_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d5ee20_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(*(uint32_u *)(v1->f0x40_64 + 40), &local_18);
    v2 = (struct s_144d5ee20_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5ee20_35 *)local_20;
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

void sub_144d5eea0(uint64_t a1, struct s_144d5eea0_1 *a2, struct s_144d5eea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5eea0_33 *v1;

    v1 = (struct s_144d5eea0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)*(uint64_u *)(a3->f0x10_64 + 64)))->vf10(v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d5eec0(uint64_t a1, uint64_t a2, struct s_144d5eec0_2 *a3, uint64_t a4)
{
    struct s_144d5eec0_32 *v1;
    struct s_144d5eec0_34 *v2;
    struct s_144d5eec0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d5eec0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(*(uint32_u *)(v1->f0x40_64 + 44), &local_18);
    v2 = (struct s_144d5eec0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5eec0_35 *)local_20;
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

void sub_144d5ef40(uint64_t a1, struct s_144d5ef40_1 *a2, struct s_144d5ef40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5ef40_33 *v1;

    v1 = (struct s_144d5ef40_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_140d5ce30(((struct s_140068c00_35 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_32); return;
    }
    return;
}

void sub_144d5ef60(uint64_t a1, uint64_t a2, struct s_144d5ef60_2 *a3, uint64_t a4)
{
    struct s_144d5f620_0 *v1;
    struct s_144d5ef60_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5f620_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5f620(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_145af4ac0(&local_10);
        return;
    }
    v2 = (struct s_144d5ef60_33 *)local_10;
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

void sub_144d5efe0(uint64_t a1, struct s_144d5efe0_1 *a2, struct s_144d5efe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5efe0_32 *v1;

    v1 = (struct s_144d5efe0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f6e0(((struct class_146742e60 *)(a3->f0x10_64)), ((struct s_140014c20_0 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d5f000(uint64_t a1, struct s_144d5f000_1 *a2, struct s_144d5f000_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d5f000_32 *v1;
    uint64_t local_50;
    uint8_t local_48[40];
    uint64_t local_20;

    v1 = (struct s_144d5f000_32 *)a3->f0x10_64;
    *(ptr_u *)&local_48[24] = a2;
    *(ptr_u *)&local_48[32] = a4;
    local_20 = 0;
    *(uint64_u *)local_48 = *(uint64_u *)(v1->f0x40_64 + 32);
    *(uint64_u *)&local_48[8] = 0;
    sub_144d5f670(local_48, 0);
    if (a2->f0xb8_8 == 0) {
        local_50 = 0;
        sub_140ea9f40(a4, 0);
        sub_140f03990(&local_50);
    }
    sub_140f03990(&local_20);
    return;
}

void sub_144d5f080(uint64_t a1, struct s_144d5f080_1 *a2, struct s_144d5f080_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5f080_33 *v1;

    v1 = (struct s_144d5f080_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f770(((struct class_1463cf2e0 *)(*(uint64_u *)(a3->f0x10_64 + 64))), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d5f0a0(uint64_t a1, struct s_144d5f0a0_1 *a2, struct s_144d5f0a0_2 *a3, uint64_t a4)
{
    struct s_144d5f0a0_32 *v1;
    struct s_144d5f0a0_34 *v2;
    struct s_144d5f0a0_36 *v3;
    struct s_144d5f0a0_37 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d5f0a0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d5f680(*(uint32_u *)(v1->f0x40_64 + 48), &local_10);
    v3 = (struct s_144d5f0a0_36 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d5f0a0_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d5f0a0_37 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d5f110(uint64_t a1, struct s_144d5f110_1 *a2, struct s_144d5f110_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5f110_35 *v1;
    struct s_144d5f110_32 *v2;
    void *v3, *v4;
    struct s_144d5f110_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d5f110_35 *)a6;
    v2 = (struct s_144d5f110_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d5f110_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d5f790(((struct s_140052c00_37 *)(v5->f0x40_64)), ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d5f110_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d5f190(uint64_t a1, uint64_t a2, struct s_144d5f190_2 *a3, uint64_t a4)
{
    struct s_144d5f190_32 *v1;
    struct s_144d5f190_34 *v2;
    struct s_144d5f190_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5f190_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c9d0(*(uint32_u *)(v1->f0x40_64 + 52), &local_20);
    v2 = (struct s_144d5f190_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5f190_35 *)local_28;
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

void sub_144d5f220(uint64_t a1, struct s_144d5f220_1 *a2, struct s_144d5f220_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5f220_33 *v1;

    v1 = (struct s_144d5f220_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f820(((struct s_1400739a0_32 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d5f250(uint64_t a1, uint64_t a2, struct s_144d5f250_2 *a3, uint64_t a4)
{
    struct s_144d5f250_32 *v1;
    struct s_144d5f250_34 *v2;
    struct s_144d5f250_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d5f250_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c9d0(*(uint32_u *)(v1->f0x40_64 + 56), &local_20);
    v2 = (struct s_144d5f250_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d5f250_35 *)local_28;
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

void sub_144d5f2e0(uint64_t a1, struct s_144d5f2e0_1 *a2, struct s_144d5f2e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5f2e0_33 *v1;

    v1 = (struct s_144d5f2e0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5f830(((struct s_140218480_32 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x10_64); return;
    }
    return;
}

void sub_144d5f310(uint64_t a1, uint64_t a2, struct s_144d5f310_2 *a3, uint64_t a4)
{
    struct s_144d5f390_0 *v1;
    struct s_144d5f310_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5f390_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5f390(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d5f310_33 *)local_10;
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

void sub_144d5f390(struct s_144d5f390_0 *a1, uint64_t a2)
{
    struct s_144d5f390_32 *v1;
    struct s_144d5f390_34 *v2;
    struct s_144d5f390_36 *v3;
    struct s_144d5f390_37 *v4, *v5, *v6;
    struct s_144d5f390_38 *v7;
    void *v8;
    uint32_t v9;
    uint8_t local_9c[12];
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_144d5f390_32 *)a1->f0x28_64;
    *(uint64_u *)&local_9c[4] = a2;
    v2 = (struct s_144d5f390_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146742e60 *)((struct class_146742e60 *)v2))->ctor(v1);
    }
    local_88 = 0;
    local_90 = 0;
    v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    local_68 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d5f390_37 *)a1->f0x40_64;
    sub_144d5f600(v4->f0x3f_8, &local_60);
    sub_144d21970(v4->f0x3c_32, &local_7c);
    sub_140019da0(v4->f0x28_32, &local_80);
    sub_140019da0(v4->f0x2c_32, local_9c);
    sub_144d5f620(((struct s_144d5f620_0 *)(a1)), &local_88);
    v5 = (struct s_144d5f390_37 *)a1->f0x40_64;
    local_58 = v5->f0x20_64;
    sub_144d5f670(&local_58, 0);
    sub_144d5f680(v5->f0x30_32, &local_68);
    v6 = (struct s_144d5f390_37 *)a1->f0x40_64;
    sub_144d5c9d0(v6->f0x34_32, &local_70);
    sub_144d5c9d0(v6->f0x38_32, &local_78);
    sub_144d5f6b0(((struct s_140545f50_0 *)(v2->f0x40_64)), local_60);
    sub_144d5f6d0(((void *)(v2->f0x40_64)), local_7c);
    ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)v2->f0x40_64))->vf10(local_80);
    sub_140d5ce30(((struct s_140068c00_35 *)(v2->f0x40_64)), *(uint32_u *)local_9c);
    sub_144d5f6e0(v2, ((struct s_140014c20_0 *)(local_88)));
    sub_144d5f770(((struct class_1463cf2e0 *)(v2->f0x40_64)), 0);
    v7 = (struct s_144d5f390_38 *)local_68;
    sub_144d5f790(((struct s_140052c00_37 *)(v2->f0x40_64)), ((void *)(v7->f0x0_64)));
    sub_144d5f820(((struct s_1400739a0_32 *)(v2->f0x40_64)), local_70);
    sub_144d5f830(((struct s_140218480_32 *)(v2->f0x40_64)), local_78);
    v8 = *(ptr_u *)&local_9c[4];
    if (*(uint64_u *)v8 != (uint64_t)v2) {
        sub_1445dbb40(v8);
        *(ptr_u *)v8 = v2;
    }
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    sub_140f03990(&local_90);
    sub_145af4ac0(&local_88);
    return;
}

struct class_146742e60 *class_146742e60::ctor(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_146631200 *v2, *v3;
    uint32_t local_24;
    uint64_t local_20;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_146742e60_vtbl *)((void *)&g_146742e60));
    this->f0x48_64 = 0;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146631200 *)v1->vt->vf10__purecall(v1, 64, 0);
    local_24 = 0;
    local_20 = 0;
    ((struct class_146631200 *)(v2))->ctor(0, &local_20, 1, 1, 0, 0, 0, ((uint64_t)(&local_24)));
    v3 = (struct class_146631200 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void sub_144d5f600(uint8_t a1, void *a2)
{
    *(double_u *)a2 = (double)((float)(int32_t)(uint32_t)a1 * 0.003921569f);
    return;
}

void sub_144d5f620(struct s_144d5f620_0 *a1, void *a2)
{
    struct s_144d5f620_32 *v1;

    if (__builtin_expect(!!((void *)&a1->f0x48_64 != a2), 0)) {
        v1 = (struct s_144d5f620_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145af4ac0(a2);
        *(uint64_u *)a2 = a1->f0x48_64;
    }
    return;
}

void sub_144d5f670(void *a1, void *a2)
{
    *(uint128_u *)(((char *)(a2)) + 64) = v_fconvert32to64x2(*(uint64_u *)a1);
    return;
}

void sub_144d5f680(uint32_t a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = (void *)"wrap";
    } else {
        v2 = *(ptr_u *)(g_14674ae40 + ((uint64_t)v1 << 3));
    }
    sub_145803600(a2, v2); return;
}

float sub_144d5f6b0(struct s_144d5f6b0_0 *a1, double a2)
{
    float v1;

    v1 = (float)a2 * 255.0f;
    a1->f0x3f_8 = f32_to_i32_trunc(v1);
    return v1;
}

int32_t sub_144d5f6d0(void *a1, uint32_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 62) = (uint8_t)(a2 >> 16);
    *(uint8_t *)(((char *)(a1)) + 61) = (uint8_t)(a2 >> 8);
    *(uint8_t *)(((char *)(a1)) + 60) = a2;
    return a2 >> 16;
}

void sub_144d5f6e0(struct s_144d5f6e0_0 *a1, struct s_144d5f6e0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (__builtin_expect(!!(a1->f0x48_64 != (uint64_t)a2), 0)) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145af4ac0(((char *)((void *)a1)) + 72);
        a1->f0x48_64 = (uint64_t)a2;
    }
    if (a2 == NULL) {
        v1 = a1->f0x40_64 + 24;
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d45f80(((struct class_1467365b0 *)(a2)));
        v1 = a1->f0x40_64 + 24;
        if (v2 != NULL) {
            VCALL(v2, 1)(v2);
        }
    }
    v3 = *(ptr_u *)v1;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    *(ptr_u *)v1 = v2;
    return;
}

double sub_144d5f770(struct s_144d5f770_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = v_fconvert64to32x2(*(uint128_u *)(((char *)(a2)) + 64));
    }
    a1->f0x20_64 = v1;
    return as_f64(v1);
}

int32_t sub_144d5f790(struct s_144d5f790_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = strcmp(a2, ((void *)("wrap")));
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        a1->f0x30_32 = 0;
        return v1;
    }
    v1 = strcmp(a2, ((void *)("clamp")));
    if ((uint32_t)v1 == 0) {
        a1->f0x30_32 = 1;
        return v1;
    }
    v1 = strcmp(a2, ((void *)("ignore")));
    if ((uint32_t)v1 == 0) {
        a1->f0x30_32 = 2;
        return v1;
    }
    v1 = strcmp(a2, ((void *)("color")));
    if ((uint32_t)v1 == 0) {
        a1->f0x30_32 = 3;
        return v1;
    }
    a1->f0x30_32 = 0;
    return v1;
}

float sub_144d5f820(struct s_144d5f820_0 *a1, double a2)
{
    float v1;

    v1 = (float)a2;
    a1->f0x34_f32 = v1;
    return v1;
}

float sub_144d5f830(struct s_144d5f830_0 *a1, double a2)
{
    float v1;

    v1 = (float)a2;
    a1->f0x38_f32 = v1;
    return v1;
}

struct class_146742e60 *class_146742e60::vf2(uint32_t a2)
{
    struct class_146631200 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146742e60_vtbl *)((void *)&g_146742e60));
    sub_145af4ac0(((char *)((void *)this)) + 72);
    this->vt = ((struct class_146742e60_vtbl *)((void *)&g_146742700));
    v1 = (struct class_146631200 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void class_146742e60::vf11(uint32_t a2, struct s_144d5f8a0_2 *a3)
{
    struct s_144d5f8a0_35 *v1;
    struct s_144d5f8a0_33 *v2, *v7, *v10;
    int32_t v3, v8, v12, v13, v15;
    struct s_144d5f8a0_36 *v4;
    struct s_144d5f8a0_37 *v5;
    uint128_t v6;
    uint64_t v9;
    struct s_144d5f8a0_39 *v11;
    struct s_144d5f8a0_38 *v14;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_7c = 0;
    local_80 = 0;
    local_50 = 0;
    local_58 = 0;
    v1 = (struct s_144d5f8a0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("wrap")), 4, 0);
    local_68 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    local_84 = 0;
    local_60 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        if ((uint8_t)sub_145b19b70(v2, ((struct s_14110be40_32 *)(a3)), ((void *)("flash.display.BitmapData")), ((struct s_1402bfcf0_34 *)(v2->f0x1c8_64))) == 0) {
            v3 = a3->f0x0_32 & 0x1f;
            if (!(v3 == 10)) {
                if (v3 != 12 || a3->f0x10_64 != 0) goto L_144d5fa18;
                v4 = NULL;
            } else {
                v4 = (struct s_144d5f8a0_36 *)a3->f0x10_64;
                if (v4->f0x8_64 + 128 != (uint64_t)v4) goto L_144d5fa18;
            }
        } else {
            v4 = (struct s_144d5f8a0_36 *)a3->f0x10_64;
        }
        if (__builtin_expect(!!(a2 == 1), 1)) {
            v5 = NULL;
            v6 = 0;
            goto L_b2;
        }
        v7 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        if (__builtin_expect(!!((uint8_t)sub_145b19b70(v7, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 32)), ((void *)("flash.geom.Point")), ((struct s_1402bfcf0_34 *)(v7->f0x1c8_64))) == 0), 1)) {
            v8 = a3->f0x20_32 & 0x1f;
            if (!(v8 == 10)) {
                if (v8 != 12 || a3->f0x30_64 != 0) goto L_144d5fa18;
                v5 = NULL;
            } else {
                v5 = (struct s_144d5f8a0_37 *)a3->f0x30_64;
                if (v5->f0x8_64 + 128 != (uint64_t)v5) goto L_144d5fa18;
            }
        } else {
            v5 = (struct s_144d5f8a0_37 *)a3->f0x30_64;
        }
        if (a2 < 3) {
            v6 = 0;
            goto L_b2;
        }
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)), local_78, &local_7c);
        if (*(uint8_t *)local_78 != 1) {
            v9 = __clobbered_rdx;
            goto L_b3;
        }
        if (a2 != 3) {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_78, &local_80);
            if (*(uint8_t *)local_78 != 1) {
                v9 = __clobbered_rdx;
                goto L_b3;
            }
            if (a2 < 5) {
                v6 = 0;
            } else {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_78, &local_50);
                if (*(uint8_t *)local_78 != 1) {
                    v9 = __clobbered_rdx;
                    goto L_b3;
                }
                if (a2 == 5) {
                    v6 = 0;
                } else {
                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_78, &local_58);
                    if (*(uint8_t *)local_78 != 1) {
                        v9 = __clobbered_rdx;
                        goto L_b3;
                    }
                    if (a2 < 7) {
                        v6 = 0;
                    } else {
                        sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_78, &local_68);
                        if (*(uint8_t *)local_78 != 1) {
                            v9 = __clobbered_rdx;
                            goto L_b3;
                        }
                        if (a2 == 7) {
                            v6 = 0;
                        } else {
                            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 224)), local_78, &local_84);
                            if (*(uint8_t *)local_78 != 1) {
                                v9 = __clobbered_rdx;
                                goto L_b3;
                            }
                            if (a2 < 9) {
                                v6 = 0;
                            } else {
                                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 256)), local_78, &local_60);
                                if (*(uint8_t *)local_78 != 1) {
                                    v9 = __clobbered_rdx;
                                    goto L_b3;
                                }
                                v6 = local_60;
                            }
                        }
                    }
                }
            }
        } else {
            v6 = 0;
        }
        goto L_b2;
    L_144d5fa18:
        v10 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
        sub_1445daf30(v10, local_78);
        v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 != 1) {
            v9 = __clobbered_rdx;
            goto L_b3;
        }
        sub_140d0a190(v11, __noarg);
        v9 = __clobbered_rdx;
        goto L_b3;
    }
    v4 = NULL;
    v5 = NULL;
    v6 = 0;
L_b2:
    sub_144d5f6e0(this, ((struct s_140014c20_0 *)(v4)));
    sub_144d5f770(((struct class_1463cf2e0 *)(this->f0x40_64)), v5);
    ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)this->f0x40_64))->vf10(local_7c);
    sub_140d5ce30(((struct s_140068c00_35 *)(this->f0x40_64)), local_80);
    sub_144d5f820(((struct s_1400739a0_32 *)(this->f0x40_64)), local_50);
    sub_144d5f830(((struct s_140218480_32 *)(this->f0x40_64)), local_58);
    sub_144d5f790(((struct s_140052c00_37 *)(this->f0x40_64)), ((void *)(*(uint64_u *)local_68)));
    v13 = local_84;
    sub_144d5f6d0(((void *)(this->f0x40_64)), v13);
    sub_144d5f6b0(((struct s_140545f50_0 *)(this->f0x40_64)), v6);
    v9 = v13;
L_b3:
    v14 = (struct s_144d5f8a0_38 *)local_68;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v14, v9);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_59(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733bc8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467432c0 *class_1467432c0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733bc8)));
    this->vt = ((struct class_1467432c0_vtbl *)((void *)&g_1467432c0));
    return this;
}

uint64_t class_1467432c0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d5fc80_2 *a3)
{
    struct class_146742e60 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146742e60 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146742e60 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}
