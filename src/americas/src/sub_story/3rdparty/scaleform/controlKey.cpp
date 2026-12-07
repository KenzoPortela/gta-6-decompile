#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/game/animation/animation_14212bb90.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cd8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void *sub_144d644e0(void *a1, struct s_144d644e0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467415c0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_71(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467415c0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467415c0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 144, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_30(v2);
    }
    return a1;
}

uint64_t class_146740eb0::vf28(uint64_t a2, struct s_144d64580_2 *a3, uint64_t a4)
{
    struct s_144d64580_32 *v1;
    struct s_144d64580_33 *v2;
    struct s_144d64580_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d64580_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x60_8, &local_18);
    v2 = (struct s_144d64580_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64580_34 *)local_20;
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

void sub_144d645f0(uint64_t a1, struct s_144d645f0_1 *a2, struct s_144d645f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d645f0_32 *v1;

    v1 = (struct s_144d645f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65d20(((struct s_1401774e0_33 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d64610(uint64_t a1, uint64_t a2, struct s_144d64610_2 *a3, uint64_t a4)
{
    struct s_144d64610_32 *v1;
    struct s_144d64610_33 *v2;
    struct s_144d64610_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d64610_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x63_8, &local_18);
    v2 = (struct s_144d64610_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64610_34 *)local_20;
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

void sub_144d64680(uint64_t a1, struct s_144d64680_1 *a2, struct s_144d64680_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64680_32 *v1;

    v1 = (struct s_144d64680_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65d10(((struct s_14013b010_35 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d646a0(uint64_t a1, uint64_t a2, struct s_144d646a0_2 *a3, uint64_t a4)
{
    struct s_144d646a0_32 *v1;
    struct s_144d646a0_33 *v2;
    struct s_144d646a0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d646a0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x64_8, &local_18);
    v2 = (struct s_144d646a0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d646a0_34 *)local_20;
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

void sub_144d64710(uint64_t a1, struct s_144d64710_1 *a2, struct s_144d64710_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64710_32 *v1;

    v1 = (struct s_144d64710_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65d00(((struct s_14029c7e0_0 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d64730(uint64_t a1, uint64_t a2, struct s_144d64730_2 *a3, uint64_t a4)
{
    struct s_144d64730_32 *v1;
    struct s_144d64730_33 *v2;
    struct s_144d64730_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d64730_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x61_8, &local_18);
    v2 = (struct s_144d64730_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64730_34 *)local_20;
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

void sub_144d647a0(uint64_t a1, struct s_144d647a0_1 *a2, struct s_144d647a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d647a0_32 *v1;

    v1 = (struct s_144d647a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65cf0(((struct s_14003cf60_32 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d647c0(uint64_t a1, uint64_t a2, struct s_144d647c0_2 *a3, uint64_t a4)
{
    struct s_144d647c0_32 *v1;
    struct s_144d647c0_33 *v2;
    struct s_144d647c0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d647c0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0xac_8, &local_18);
    v2 = (struct s_144d647c0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d647c0_34 *)local_20;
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

void sub_144d64840(uint64_t a1, struct s_144d64840_1 *a2, struct s_144d64840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64840_32 *v1;

    v1 = (struct s_144d64840_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65ce0(((struct s_1402af490_39 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d64860(uint64_t a1, uint64_t a2, struct s_144d64860_2 *a3, uint64_t a4)
{
    struct s_144d65cb0_0 *v1;
    struct s_144d64860_32 *v2;
    struct s_144d64860_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d65cb0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d65cb0(v1, &local_20);
    v2 = (struct s_144d64860_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64860_33 *)local_28;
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

void sub_144d648f0(uint64_t a1, struct s_144d648f0_1 *a2, struct s_144d648f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d648f0_32 *v1;

    v1 = (struct s_144d648f0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d65c70(((struct s_140218690_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d64910(uint64_t a1, uint64_t a2, struct s_144d64910_2 *a3, uint64_t a4)
{
    struct s_144d65c40_0 *v1;
    struct s_144d64910_32 *v2;
    struct s_144d64910_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d65c40_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d65c40(v1, &local_20);
    v2 = (struct s_144d64910_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64910_33 *)local_28;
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

void sub_144d649a0(uint64_t a1, struct s_144d649a0_1 *a2, struct s_144d649a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d649a0_32 *v1;

    v1 = (struct s_144d649a0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d65c00(((struct s_14003d350_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d649c0(uint64_t a1, uint64_t a2, struct s_144d649c0_2 *a3, uint64_t a4)
{
    struct s_144d649c0_32 *v1;
    struct s_144d649c0_33 *v2;
    struct s_144d649c0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d649c0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0xa0_64, &local_20);
    v2 = (struct s_144d649c0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d649c0_34 *)local_28;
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

void sub_144d64a50(uint64_t a1, struct s_144d64a50_1 *a2, struct s_144d64a50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64a50_33 *v1;

    v1 = (struct s_144d64a50_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)(a3->f0x10_64 + 160) = v1->f0x10_64;
        return;
    }
    return;
}

void sub_144d64a70(uint64_t a1, uint64_t a2, struct s_144d64a70_2 *a3, uint64_t a4)
{
    struct s_144d65bb0_0 *v1;
    struct s_144d64a70_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d65bb0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d65bb0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d64a70_33 *)local_10;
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

void sub_144d64af0(uint64_t a1, struct s_144d64af0_1 *a2, struct s_144d64af0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64af0_32 *v1;

    v1 = (struct s_144d64af0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65b70(((struct s_144d65b70_0 *)(a3->f0x10_64)), ((struct s_140014c20_0 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d64b10(uint64_t a1, uint64_t a2, struct s_144d64b10_2 *a3, uint64_t a4)
{
    struct s_144d64b10_32 *v1;
    struct s_144d64b10_33 *v2;
    struct s_144d64b10_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d64b10_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x62_8, &local_18);
    v2 = (struct s_144d64b10_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64b10_34 *)local_20;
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

void sub_144d64b80(uint64_t a1, struct s_144d64b80_1 *a2, struct s_144d64b80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64b80_32 *v1;

    v1 = (struct s_144d64b80_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d65b60(((struct s_1400705e0_33 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d64ba0(uint64_t a1, uint64_t a2, struct s_144d64ba0_2 *a3, uint64_t a4)
{
    struct s_144d65b30_0 *v1;
    struct s_144d64ba0_32 *v2;
    struct s_144d64ba0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d65b30_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d65b30(v1, &local_20);
    v2 = (struct s_144d64ba0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64ba0_33 *)local_28;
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

void sub_144d64c30(uint64_t a1, struct s_144d64c30_1 *a2, struct s_144d64c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64c30_32 *v1;

    v1 = (struct s_144d64c30_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d65af0(((struct s_14002dec0_36 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d64c50(uint64_t a1, uint64_t a2, struct s_144d64c50_2 *a3, uint64_t a4)
{
    struct s_144d65ac0_0 *v1;
    struct s_144d64c50_32 *v2;
    struct s_144d64c50_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d65ac0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d65ac0(v1, &local_20);
    v2 = (struct s_144d64c50_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64c50_33 *)local_28;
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

void sub_144d64ce0(uint64_t a1, struct s_144d64ce0_1 *a2, struct s_144d64ce0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64ce0_32 *v1;

    v1 = (struct s_144d64ce0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d65900(((struct s_140065f80_16 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d64d00(uint64_t a1, uint64_t a2, struct s_144d64d00_2 *a3, uint64_t a4)
{
    struct s_144d64d00_32 *v1;
    struct s_144d64d00_33 *v2;
    struct s_144d64d00_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d64d00_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0x90_64, &local_20);
    v2 = (struct s_144d64d00_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64d00_34 *)local_28;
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

uint64_t sub_144d64d90(uint64_t a1, uint64_t a2, struct s_144d64d90_2 *a3, uint64_t a4)
{
    struct s_144d64d90_32 *v1;
    struct s_144d64d90_33 *v2;
    struct s_144d64d90_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d64d90_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0x98_64, &local_20);
    v2 = (struct s_144d64d90_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64d90_34 *)local_28;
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

uint64_t sub_144d64e20(uint64_t a1, uint64_t a2, struct s_144d64e20_2 *a3, uint64_t a4)
{
    struct s_144d64e20_32 *v1;
    struct s_144d64e20_33 *v2;
    struct s_144d64e20_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d64e20_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0xa8_32, &local_18);
    v2 = (struct s_144d64e20_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d64e20_34 *)local_20;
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

void sub_144d64ea0(uint64_t a1, struct s_144d64ea0_1 *a2, struct s_144d64ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d64ea0_32 *v1;

    v1 = (struct s_144d64ea0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1437cd8f0(((struct s_14006e770_32 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d64ec0(uint64_t a1, struct s_144d64ec0_1 *a2, struct s_144d64ec0_2 *a3, uint64_t a4)
{
    struct s_144d64f60_0 *v1;
    struct s_144d64ec0_33 *v2;
    struct s_144d64ec0_34 *v3;
    struct s_144d64ec0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d64f60_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d64f60(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d64ec0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d64ec0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d64ec0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d64f30(uint64_t a1, uint64_t a2, struct s_144d64f30_2 *a3)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144d64f50)(((struct s_14212bb90_35 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 768))))));
}

void sub_144d64f50(struct s_144d64f50_0 *a1)
{
    a1->f0x911_8 = 1;
    return;
}

void sub_144d64f60(struct s_144d64f60_0 *a1, uint64_t a2)
{
    uint64_t v1, v22;
    struct s_144d64f60_35 *v2;
    struct s_144d64f60_36 *v3;
    struct s_144d64f60_37 *v4;
    struct s_144d64f60_38 *v5;
    struct s_144d64f60_39 *v6;
    struct s_144d64f60_40 *v7;
    struct s_144d64f60_41 *v8;
    struct s_144d64f60_42 *v9;
    struct s_144d64f60_43 *v10;
    struct s_144d64f60_44 *v11;
    struct s_144d64f60_45 *v12;
    struct s_144d64f60_46 *v13;
    struct s_144d64f60_47 *v14;
    struct s_144d64f60_48 *v15;
    struct s_144d64f60_49 *v16;
    struct s_144d64f60_50 *v17;
    struct s_144d64f60_51 *v18;
    struct s_144d64f60_52 *v19;
    struct s_144d64f60_53 *v20;
    uint32_t v21, v23, v24, v25, v26, v27, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72;
    struct s_144d64f60_54 *v29;
    struct s_144d64f60_55 *v31;
    struct s_144d64f60_56 *v33;
    struct s_144d64f60_57 *v35;
    struct s_144d64f60_58 *v37;
    struct s_144d64f60_59 *v39;
    struct s_144d64f60_60 *v41;
    struct s_144d64f60_61 *v43;
    struct s_144d64f60_62 *v45;
    struct s_144d64f60_63 *v47;
    struct s_144d64f60_64 *v49;
    struct s_144d64f60_65 *v51;
    uint8_t local_370[24];
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint8_t local_300[16];
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_288;
    uint32_t local_268;
    uint32_t local_248;
    uint32_t local_228;
    uint32_t local_208;
    uint32_t local_1e8;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_300 = 0;
    *(uint64_u *)&local_300[8] = 0;
    *(ptr_u *)&local_370[8] = a1;
    *(uint64_u *)&local_370[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d64f60_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("TouchEvent")), 10, 0);
    *(ptr_u *)local_370 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_2a8)), local_370);
    v3 = (struct s_144d64f60_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_308 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_288)), &local_308);
    v4 = (struct s_144d64f60_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_310 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_268)), &local_310);
    v5 = (struct s_144d64f60_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_318 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_248)), &local_318);
    v6 = (struct s_144d64f60_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_320 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_228)), &local_320);
    v7 = (struct s_144d64f60_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("touchPointID")), 12, 0);
    local_328 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_208)), &local_328);
    v8 = (struct s_144d64f60_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("isPrimaryTouchPoint")), 19, 0);
    local_330 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1e8)), &local_330);
    v9 = (struct s_144d64f60_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localX")), 6, 0);
    local_338 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), &local_338);
    v10 = (struct s_144d64f60_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localY")), 6, 0);
    local_340 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_340);
    v11 = (struct s_144d64f60_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageX")), 6, 0);
    local_348 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_348);
    v12 = (struct s_144d64f60_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageY")), 6, 0);
    local_350 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_350);
    v13 = (struct s_144d64f60_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("sizeX")), 5, 0);
    local_358 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_358);
    v14 = (struct s_144d64f60_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("sizeY")), 5, 0);
    local_2b0 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_2b0);
    v15 = (struct s_144d64f60_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("relatedObject")), 13, 0);
    local_2b8 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_2b8);
    v16 = (struct s_144d64f60_49 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_2c0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_2c0);
    v17 = (struct s_144d64f60_50 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_2c8 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_2c8);
    v18 = (struct s_144d64f60_51 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_2d0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_2d0);
    v19 = (struct s_144d64f60_52 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("commandKey")), 10, 0);
    local_2d8 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_2d8);
    v20 = (struct s_144d64f60_53 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("controlKey")), 10, 0);
    local_2e0 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_2e0);
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 != 1) {
        v22 = (uint64_t)&local_2e0;
    } else {
        sub_140d0a190(v20, ((uint64_t)(&local_2e0)));
        v22 = __clobbered_rdx;
    }
    v23 = v19->f0x18_32;
    v19->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v19, v22);
        v22 = __clobbered_rdx;
    }
    v24 = v18->f0x18_32;
    v18->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v18, v22);
        v22 = __clobbered_rdx;
    }
    v25 = v17->f0x18_32;
    v17->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v17, v22);
        v22 = __clobbered_rdx;
    }
    v26 = v16->f0x18_32;
    v16->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_140d0a190(v16, v22);
        v22 = __clobbered_rdx;
    }
    v27 = v15->f0x18_32;
    v15->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v15, v22);
        v22 = __clobbered_rdx;
    }
    v28 = v14->f0x18_32;
    v14->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v14, v22);
        v22 = __clobbered_rdx;
    }
    v29 = (struct s_144d64f60_54 *)local_358;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_140d0a190(v29, v22);
        v22 = __clobbered_rdx;
    }
    v31 = (struct s_144d64f60_55 *)local_350;
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_140d0a190(v31, v22);
        v22 = __clobbered_rdx;
    }
    v33 = (struct s_144d64f60_56 *)local_348;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_140d0a190(v33, v22);
        v22 = __clobbered_rdx;
    }
    v35 = (struct s_144d64f60_57 *)local_340;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_140d0a190(v35, v22);
        v22 = __clobbered_rdx;
    }
    v37 = (struct s_144d64f60_58 *)local_338;
    v38 = v37->f0x18_32;
    v37->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        sub_140d0a190(v37, v22);
        v22 = __clobbered_rdx;
    }
    v39 = (struct s_144d64f60_59 *)local_330;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_140d0a190(v39, v22);
        v22 = __clobbered_rdx;
    }
    v41 = (struct s_144d64f60_60 *)local_328;
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_140d0a190(v41, v22);
        v22 = __clobbered_rdx;
    }
    v43 = (struct s_144d64f60_61 *)local_320;
    v44 = v43->f0x18_32;
    v43->f0x18_32 = v44 - 1;
    if (v44 == 1) {
        sub_140d0a190(v43, v22);
        v22 = __clobbered_rdx;
    }
    v45 = (struct s_144d64f60_62 *)local_318;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_140d0a190(v45, v22);
        v22 = __clobbered_rdx;
    }
    v47 = (struct s_144d64f60_63 *)local_310;
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_140d0a190(v47, v22);
        v22 = __clobbered_rdx;
    }
    v49 = (struct s_144d64f60_64 *)local_308;
    v50 = v49->f0x18_32;
    v49->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_140d0a190(v49, v22);
        v22 = __clobbered_rdx;
    }
    v51 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_370));
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_140d0a190(v51, v22);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_370[8])), ((uint64_t)(local_300)), 19, ((struct s_140aa0d40_1 *)(&local_2a8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_300)), local_370, ((void *)(*(uint64_u *)&local_370[16])));
    v53 = local_68;
    if ((v53 & 0x1e) >= 10) {
        if ((v53 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v54 = local_88;
    if ((v54 & 0x1e) >= 10) {
        if ((v54 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v55 = local_a8;
    if ((v55 & 0x1e) >= 10) {
        if ((v55 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v56 = local_c8;
    if ((v56 & 0x1e) >= 10) {
        if ((v56 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v57 = local_e8;
    if ((v57 & 0x1e) >= 10) {
        if ((v57 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v58 = local_108;
    if ((v58 & 0x1e) >= 10) {
        if ((v58 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v59 = local_128;
    if ((v59 & 0x1e) >= 10) {
        if ((v59 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v60 = local_148;
    if ((v60 & 0x1e) >= 10) {
        if ((v60 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v61 = local_168;
    if ((v61 & 0x1e) >= 10) {
        if ((v61 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v62 = local_188;
    if ((v62 & 0x1e) >= 10) {
        if ((v62 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v63 = local_1a8;
    if ((v63 & 0x1e) >= 10) {
        if ((v63 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v64 = local_1c8;
    if ((v64 & 0x1e) >= 10) {
        if ((v64 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v65 = local_1e8;
    if ((v65 & 0x1e) >= 10) {
        if ((v65 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1e8)));
        }
    }
    v66 = local_208;
    if ((v66 & 0x1e) >= 10) {
        if ((v66 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_208)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_208)));
        }
    }
    v67 = local_228;
    if ((v67 & 0x1e) >= 10) {
        if ((v67 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_228)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_228)));
        }
    }
    v68 = local_248;
    if ((v68 & 0x1e) >= 10) {
        if ((v68 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_248)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_248)));
        }
    }
    v69 = local_268;
    if ((v69 & 0x1e) >= 10) {
        if ((v69 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_268)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_268)));
        }
    }
    v70 = local_288;
    if ((v70 & 0x1e) >= 10) {
        if ((v70 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_288)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_288)));
        }
    }
    v71 = local_2a8;
    if ((v71 & 0x1e) >= 10) {
        if ((v71 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_2a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_2a8)));
        }
    }
    v72 = *(uint32_u *)local_300;
    if ((v72 & 0x1e) >= 10) {
        if ((v72 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_300)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_300)));
        }
    }
    return;
}

void sub_144d658f0(double a1, void *a2)
{
    *(double_u *)a2 = a1 * 0.05;
    return;
}

double sub_144d65900(struct s_144d65900_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x88_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d65940(struct s_144d65940_0 *a1)
{
    uint64_t v1, v3, v6, v9, v11, v12, v13, v14, v16, v18;
    struct s_144d65940_32 *v2;
    struct s_144d65940_34 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v7;
    void *v8, *v17;
    v256_t v10, v15;
    uint8_t local_f8[200];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a1->f0xad_8 != 0), 1)) {
        return;
    }
    v2 = (struct s_144d65940_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        v3 = v1 + 48;
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v1 + 56) = 0;
        sub_140dc9370(((struct s_140dc9340_0 *)(v3)), ((struct s_140dc9370_1 *)(v2)));
        v6 = sub_145b19b70(v4, ((struct s_14110be40_32 *)(v3)), ((void *)("flash.display.DisplayObject")), v5);
        v7 = *(uint32_u *)v3;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v3)));
            }
        }
        if ((uint8_t)v6 != 0) {
            v8 = *(ptr_u *)(a1->f0x50_64 + 136);
            sub_14538eaf0(((struct s_140185980_3 *)(v3)));
            VCALL(v8, 62)(v8, v3);
            v9 = v_fconvert64to32x2(*(uint128_u *)(((char *)((void *)a1)) + 144));
            v10 = *(v256_u *)v3;
            v11 = v1 + 40;
            v12 = v1 + 88;
            v13 = v1 + 160;
            v14 = v1 + 96;
            *(v256_t *)v14 = v10;
            *(uint64_u *)v12 = v9;
            *(v256_t *)v13 = v10;
            sub_1445b22f0(((void *)(v13)), ((struct s_140008a30_3 *)(v11)), ((struct s_140089a50_32 *)(v12)));
            v15 = *(v256_t *)v14;
            v16 = v1 + 128;
            *(uint128_u *)(((char *)((void *)a1)) + 112) = v_fconvert32to64x2(*(uint64_u *)v11);
            v17 = ((char *)((void *)a1)) + 128;
            *(uint64_u *)v11 = v_fconvert64to32x2(*(uint128_u *)v17);
            v18 = v1 + 80;
            *(v256_t *)v16 = v15;
            sub_1445b22f0(((void *)(v16)), ((struct s_140008a30_3 *)(v18)), ((struct s_140089a50_32 *)(v11)));
            *(uint128_u *)v17 = v_fconvert32to64x2(*(uint64_u *)v18);
            a1->f0xad_8 = 1;
            return;
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0xad_8 = 1;
    return;
}

void sub_144d65ac0(struct s_144d65ac0_0 *a1, void *a2)
{
    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    *(double_u *)a2 = a1->f0x88_f64 * 0.05;
    return;
}

double sub_144d65af0(struct s_144d65af0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x80_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d65b30(struct s_144d65b30_0 *a1, void *a2)
{
    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    *(double_u *)a2 = a1->f0x80_f64 * 0.05;
    return;
}

void sub_144d65b60(struct s_144d65b60_0 *a1, uint8_t a2)
{
    a1->f0x62_8 = a2;
    return;
}

void sub_144d65b70(struct s_144d65b70_0 *a1, struct s_144d65b70_1 *a2)
{
    if (a1->f0x68_64 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)a1)) + 104);
        a1->f0x68_64 = (uint64_t)a2;
    }
    return;
}

void sub_144d65bb0(struct s_144d65bb0_0 *a1, void *a2)
{
    struct s_144d65bb0_32 *v1;

    if ((void *)&a1->f0x68_64 != a2) {
        v1 = (struct s_144d65bb0_32 *)a1->f0x68_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(uint64_u *)a2 = a1->f0x68_64;
    }
    return;
}

double sub_144d65c00(struct s_144d65c00_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x78_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d65c40(struct s_144d65c40_0 *a1, void *a2)
{
    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    *(double_u *)a2 = a1->f0x78_f64 * 0.05;
    return;
}

double sub_144d65c70(struct s_144d65c70_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x70_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d65cb0(struct s_144d65cb0_0 *a1, void *a2)
{
    sub_144d65940(((struct s_144d65940_0 *)(a1)));
    *(double_u *)a2 = a1->f0x70_f64 * 0.05;
    return;
}

void sub_144d65ce0(struct s_144d65ce0_0 *a1, uint8_t a2)
{
    a1->f0xac_8 = a2;
    return;
}

void sub_144d65cf0(struct s_144d65cf0_0 *a1, uint8_t a2)
{
    a1->f0x61_8 = a2;
    return;
}

void sub_144d65d00(struct s_144d65d00_0 *a1, uint8_t a2)
{
    a1->f0x64_8 = a2;
    return;
}

void sub_144d65d10(struct s_144d65d10_0 *a1, uint8_t a2)
{
    a1->f0x63_8 = a2;
    return;
}

void sub_144d65d20(struct s_144d65d20_0 *a1, uint8_t a2)
{
    a1->f0x60_8 = a2;
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_71(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146733928)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467415c0 *class_1467415c0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733928)));
    this->vt = ((struct class_1467415c0_vtbl *)((void *)&g_1467415c0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_30(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"touchBegin";
    this->f0x58_64 = (uint64_t)"touchEnd";
    this->f0x60_64 = (uint64_t)"touchMove";
    this->f0x68_64 = (uint64_t)"touchOut";
    this->f0x70_64 = (uint64_t)"touchOver";
    this->f0x78_64 = (uint64_t)"touchRollOut";
    this->f0x80_64 = (uint64_t)"touchRollOver";
    this->f0x88_64 = (uint64_t)"touchTap";
    return this;
}
