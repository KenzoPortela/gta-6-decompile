#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/exactFit_2.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d04380.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1414e5fd0.h"
#include "americas/src/sub_story/game/audio/addChild.h"
#include "americas/src/sub_story/game/network/network_141701b20.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83da0.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_144d56cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#include "americas/src/sub_story/game/control/vAccuracy.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/task/ai_1458676a0.h"

uint64_t sub_144d72e10(uint64_t a1, struct s_144d72e10_1 *a2, struct s_144d72e10_2 *a3, uint64_t a4)
{
    struct s_144d72e10_32 *v1;
    struct s_144d72e10_34 *v2;
    struct s_144d72e10_35 *v3;
    struct s_144d72e10_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d72e10_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d74df0(v1->f0x40_64, &local_10);
    v3 = (struct s_144d72e10_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d72e10_35 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d72e10_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d72e80(uint64_t a1, struct s_144d72e80_1 *a2, struct s_144d72e80_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d72e80_32 *v1;
    struct s_144d72e80_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d72e80_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    v3 = (void *)v2 + 72;
    local_28 = (uint64_t)v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v4 = sub_144d74dd0(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}

uint64_t sub_144d72f00(uint64_t a1, struct s_144d72f00_1 *a2, struct s_144d72f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d72f00_36 *v1;
    struct s_144d72f00_32 *v2;
    void *v3, *v4;
    struct s_144d72f00_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d72f00_36 *)a6;
    v2 = (struct s_144d72f00_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d72f00_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d74db0(*(uint64_u *)(v5->f0x40_64 + 56));
        a2 = (struct s_144d72f00_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

void sub_144d72f80(uint64_t a1, uint64_t a2, struct s_144d72f80_2 *a3, uint64_t a4)
{
    struct s_144d72f80_32 *v1;
    struct s_144d72f80_36 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d72f80_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d74ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d72f80_36 *)local_10;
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

void sub_144d73010(uint64_t a1, struct s_144d73010_1 *a2, struct s_144d73010_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73010_33 *v1;

    v1 = (struct s_144d73010_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d74bd0(*(uint64_u *)(a3->f0x10_64 + 64), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d73030(uint64_t a1, uint64_t a2, struct s_144d73030_2 *a3, uint64_t a4)
{
    struct s_144d73030_32 *v1;
    struct s_144d73030_36 *v2;
    struct s_144d73030_37 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d73030_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d5c9d0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16) + 32), &local_20);
    v2 = (struct s_144d73030_36 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73030_37 *)local_28;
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

void sub_144d730d0(uint64_t a1, struct s_144d730d0_1 *a2, struct s_144d730d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d730d0_35 *v1;

    v1 = (struct s_144d730d0_35 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d74bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 768) + 16), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d73100(uint64_t a1, struct s_144d73100_1 *a2, struct s_144d73100_2 *a3, struct s_144d73100_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d74ba0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x0_32 = v3;
    a4->f0x10_32 = 0;
    return v3;
}

void sub_144d73160(uint64_t a1, struct s_144d73160_1 *a2, struct s_144d73160_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d73160_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d73160_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d74b80(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d731d0(uint64_t a1, struct s_144d731d0_1 *a2, struct s_144d731d0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d74b60(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

uint64_t sub_144d731f0(uint64_t a1, struct s_144d731f0_1 *a2, struct s_144d731f0_2 *a3, struct s_144d731f0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d74b40(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 3;
    a4->f0x0_32 = v3;
    a4->f0x10_32 = 0;
    return v3;
}

uint64_t sub_144d73250(uint64_t a1, uint64_t a2, struct s_144d73250_2 *a3, uint64_t a4)
{
    struct s_144d73250_32 *v1;
    struct s_144d73250_33 *v2;
    struct s_144d73250_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d73250_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d74af0(v1->f0x88_64, &local_20);
    v2 = (struct s_144d73250_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73250_34 *)local_28;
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

void sub_144d732e0(uint64_t a1, struct s_144d732e0_1 *a2, struct s_144d732e0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d74ad0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

uint64_t sub_144d73300(uint64_t a1, uint64_t a2, struct s_144d73300_2 *a3, uint64_t a4)
{
    struct s_144d73300_32 *v1;
    struct s_144d73300_34 *v2;
    struct s_144d73300_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d73300_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d74ab0((uint16_t)*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d73300_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73300_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d73380(uint64_t a1, struct s_144d73380_1 *a2, struct s_144d73380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73380_33 *v1;

    v1 = (struct s_144d73380_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d74a80(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d733b0(uint64_t a1, uint64_t a2, struct s_144d733b0_2 *a3, uint64_t a4)
{
    struct s_144d733b0_32 *v1;
    struct s_144d733b0_34 *v2;
    struct s_144d733b0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d733b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140b21db0(*(uint64_u *)(v1->f0x88_64 + 224), &local_18);
    v2 = (struct s_144d733b0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d733b0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d73430(uint64_t a1, struct s_144d73430_1 *a2, struct s_144d73430_2 *a3, uint64_t a4)
{
    struct s_144d73430_32 *v1;
    struct s_144d73430_34 *v2;
    struct s_144d73430_36 *v3;
    struct s_144d73430_37 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d73430_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141d83da0(*(uint64_u *)(v1->f0x88_64 + 288), &local_10);
    v3 = (struct s_144d73430_36 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d73430_36 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d73430_37 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d734b0(uint64_t a1, struct s_144d734b0_1 *a2, struct s_144d734b0_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d734b0_32 *v1;
    struct s_144d734b0_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d734b0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    v3 = (void *)v2 + 72;
    local_28 = (uint64_t)v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v4 = sub_144d74a60(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        return sub_140d0a190(v3, __noarg);
    }
    return v4;
}

uint64_t sub_144d73530(uint64_t a1, struct s_144d73530_1 *a2, struct s_144d73530_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73530_36 *v1;
    struct s_144d73530_32 *v2;
    void *v3, *v4;
    struct s_144d73530_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d73530_36 *)a6;
    v2 = (struct s_144d73530_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d73530_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d74a40(*(uint64_u *)(v5->f0x40_64 + 56));
        a2 = (struct s_144d73530_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d735b0(uint64_t a1, struct s_144d735b0_1 *a2, struct s_144d735b0_2 *a3, uint64_t a4)
{
    struct s_144d749a0_0 *v1;
    struct s_144d735b0_33 *v2;
    struct s_144d735b0_34 *v3;
    struct s_144d735b0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d749a0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d749a0(v1, &local_10);
    v3 = (struct s_144d735b0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d735b0_34 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d735b0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d73620(uint64_t a1, struct s_144d73620_1 *a2, struct s_144d73620_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73620_37 *v1;
    struct s_144d73620_32 *v2;
    void *v3, *v4;
    struct s_144d73620_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d73620_37 *)a6;
    v2 = (struct s_144d73620_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d73620_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d74910(*(uint64_u *)(*(uint64_u *)(v5->f0x40_64 + 768) + 16), v2);
        a2 = (struct s_144d73620_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d736b0(uint64_t a1, struct s_144d736b0_1 *a2, struct s_144d736b0_2 *a3, struct s_144d736b0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d748f0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d73710(uint64_t a1, struct s_144d73710_1 *a2, struct s_144d73710_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d748d0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

uint64_t sub_144d73730(uint64_t a1, uint64_t a2, struct s_144d73730_2 *a3, uint64_t a4)
{
    struct s_144d73730_32 *v1;
    struct s_144d73730_33 *v2;
    struct s_144d73730_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d73730_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d748b0(v1->f0x88_64, &local_18);
    v2 = (struct s_144d73730_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73730_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d737b0(uint64_t a1, struct s_144d737b0_1 *a2, struct s_144d737b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d737b0_33 *v1;

    v1 = (struct s_144d737b0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d74880(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d737e0(uint64_t a1, uint64_t a2, struct s_144d737e0_2 *a3, uint64_t a4)
{
    struct s_144d737e0_32 *v1;
    struct s_144d737e0_35 *v2;
    struct s_144d737e0_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d737e0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d74840(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16), &local_18);
    v2 = (struct s_144d737e0_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d737e0_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d73860(uint64_t a1, struct s_144d73860_1 *a2, struct s_144d73860_2 *a3)
{
    void *v1;

    if (a2->f0xb8_8 == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56);
        VCALL(v1, 1)(v1, 2, "The method Stage::stageHeightSet() is not implemented\n"); return;
    }
    return;
}

uint64_t sub_144d73880(uint64_t a1, uint64_t a2, struct s_144d73880_2 *a3, uint64_t a4)
{
    struct s_144d73880_32 *v1;
    struct s_144d73880_35 *v2;
    struct s_144d73880_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d73880_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d747f0(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16), &local_18);
    v2 = (struct s_144d73880_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73880_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d73900(uint64_t a1, struct s_144d73900_1 *a2, struct s_144d73900_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d747d0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

uint64_t sub_144d73920(uint64_t a1, struct s_144d73920_1 *a2, struct s_144d73920_2 *a3, struct s_144d73920_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d747b0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d73980(uint64_t a1, struct s_144d73980_1 *a2, struct s_144d73980_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d74790(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

void sub_144d739a0(uint64_t a1, struct s_144d739a0_1 *a2, struct s_144d739a0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d739a0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d739a0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d74770(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

uint64_t sub_144d73a10(uint64_t a1, uint64_t a2, struct s_144d73a10_2 *a3, uint64_t a4)
{
    struct s_144d73a10_32 *v1;
    struct s_144d73a10_33 *v2;
    struct s_144d73a10_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d73a10_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d74720(v1->f0x88_64, &local_20);
    v2 = (struct s_144d73a10_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d73a10_34 *)local_28;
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

void sub_144d73aa0(uint64_t a1, struct s_144d73aa0_1 *a2, struct s_144d73aa0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d74700(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

void sub_144d73ac0(uint64_t a1, struct s_144d73ac0_1 *a2, struct s_144d73ac0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73ac0_32 *v1;
    struct s_140d04420_0 *v2;
    struct s_140d04420_2 *v3;
    uint8_t v4, v5;
    struct s_144d73ac0_33 *v6;
    struct s_144d73ac0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d73ac0_32 *)a6;
    v2 = (struct s_140d04420_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_140d04420_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d746f0(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140ea94a0(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_30);
    sub_140ea94a0(local_18);
    return;
}

void sub_144d73b60(uint64_t a1, struct s_144d73b60_1 *a2, struct s_144d73b60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73b60_32 *v1;
    struct s_144d74590_0 *v2;
    struct s_144d74590_2 *v3;
    uint32_t v4;
    uint8_t v5, v6;
    struct s_144d73b60_33 *v7;
    struct s_144d73b60_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d73b60_32 *)a6;
    v2 = (struct s_144d74590_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (struct s_144d74590_2 *)v1->f0x10_64;
    *(ptr_u *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d74580(v2, local_20, v3, v4);
        v7 = *(ptr_u *)&local_38[8];
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        sub_140ea94a0(local_20);
        return;
    }
    v8 = *(ptr_u *)local_20;
    v9 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_140ea94a0(local_38);
    sub_140ea94a0(local_20);
    return;
}

uint64_t sub_144d73c00(uint64_t a1, struct s_144d73c00_1 *a2, struct s_144d73c00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73c00_32 *v1;
    struct s_144d74520_0 *v2;
    struct s_144d73c00_33 *v3;
    void *v4, *v5, *v6;
    uint8_t v7, v9;
    uint32_t v8, v11;
    uint64_t v10;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[33];

    v1 = (struct s_144d73c00_32 *)a6;
    v2 = (struct s_144d74520_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    v3 = (struct s_144d73c00_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v6 = (void *)v1 + 32;
    *(ptr_u *)local_30 = v3;
    *(ptr_u *)&local_30[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_30[16] = v7;
    v8 = v1->f0x70_32;
    *(uint32_u *)&local_30[24] = v8;
    v9 = v1->f0x90_8;
    *(uint8_t *)&local_30[32] = v9;
    if (a2->f0xb8_8 != 0) {
        v10 = ((uint64_t)v1 & 0xffffffffffffff00) | v9;
    } else {
        v10 = sub_144d74520(v2, local_30, v6, v7, v8, v9);
        a2 = (struct s_144d73c00_1 *)__clobbered_rdx;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        return sub_140d0a190(v3, a2);
    }
    return v10;
}

uint64_t sub_144d73cd0(uint64_t a1, struct s_144d73cd0_1 *a2, struct s_144d73cd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73cd0_36 *v1;
    struct s_144d73cd0_32 *v2;
    void *v3, *v4;
    struct s_144d73cd0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d73cd0_36 *)a6;
    v2 = (struct s_144d73cd0_32 *)v1->f0x30_64;
    if (((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d73cd0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d74500(*(uint64_u *)(v5->f0x40_64 + 56));
        a2 = (struct s_144d73cd0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v3;
}

int32_t sub_144d73d50(uint64_t a1, struct s_144d73d50_1 *a2, struct s_144d73d50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d705e0_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d73d50_33 *v4;
    struct s_144d73d50_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d705e0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d744f0(v1, &local_20, *(uint64_u *)(a6 + 16));
        v4 = (struct s_144d73d50_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d73d50_34 *)local_28;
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

uint64_t sub_144d73de0(uint64_t a1, struct s_144d73de0_1 *a2, struct s_144d73de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73de0_32 *v1;
    struct s_144d70470_0 *v2;
    struct s_144d73de0_33 *v3;
    void *v4, *v5;
    uint32_t v6, v10, v11;
    struct s_144d73de0_35 *v7;
    struct s_144d73de0_36 *v8;
    uint8_t v9;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d73de0_32 *)a6;
    v2 = (struct s_144d70470_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = (struct s_144d73de0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_18 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d744e0(v2, &local_20, &local_18);
        v3 = (struct s_144d73de0_33 *)local_18;
        a2 = (struct s_144d73de0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, a2);
    }
    v7 = (struct s_144d73de0_35 *)local_30;
    if (v7->f0xb8_8 != 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_144d73de0_36 *)local_28;
    v9 = local_20;
    v10 = v8->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(v8);
        } else {
            sub_145282af0(v8);
        }
    }
    v11 = (v8->f0x0_32 & 0xffffffe0) + 1;
    v8->f0x0_32 = v11;
    v8->f0x10_8 = v9;
    return v11;
}

uint64_t sub_144d73ed0(uint64_t a1, uint64_t a2, struct s_144d73ed0_2 *a3)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d744d0)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 768));
}

uint64_t sub_144d73ef0(uint64_t a1, struct s_144d73ef0_1 *a2, struct s_144d73ef0_2 *a3, struct s_144d73ef0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d744b0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v3;
    a4->f0x10_8 = 0;
    return v3;
}

void sub_144d73f50(uint64_t a1, struct s_144d73f50_1 *a2, struct s_144d73f50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73f50_32 *v1;
    struct s_144d743a0_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d73f50_33 *v6;
    struct s_144d73f50_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d73f50_32 *)a6;
    v2 = (struct s_144d743a0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d74390(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140ea94a0(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_30);
    sub_140ea94a0(local_18);
    return;
}

uint64_t sub_144d73ff0(uint64_t a1, struct s_144d73ff0_1 *a2, struct s_144d73ff0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d73ff0_32 *v1;
    struct s_144d74350_0 *v2;
    struct s_144d73ff0_33 *v3;
    void *v4, *v5, *v6;
    uint8_t v7;
    uint32_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[17];

    v1 = (struct s_144d73ff0_32 *)a6;
    v2 = (struct s_144d74350_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = (struct s_144d73ff0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v6 = (void *)v1 + 32;
    *(ptr_u *)local_20 = v3;
    *(ptr_u *)&local_20[8] = v6;
    v7 = v1->f0x50_8;
    *(uint8_t *)&local_20[16] = v7;
    if (a2->f0xb8_8 == 0) {
        v1 = (struct s_144d73ff0_32 *)sub_144d74350(v2, local_20, v6, v7);
        a2 = (struct s_144d73ff0_1 *)__clobbered_rdx;
    }
    v8 = v3->f0x18_32;
    v3->f0x18_32 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        return sub_140d0a190(v3, a2);
    }
    return (uint64_t)v1;
}

void sub_144d740a0(uint64_t a1, struct s_144d740a0_1 *a2, struct s_144d740a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d740a0_33 *v1;
    struct s_144d740a0_32 *v2;

    v1 = (struct s_144d740a0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d740a0_32 *)a3->f0x10_64;
        sub_144d74340(v2->f0x40_64, v2->f0x88_64, v1->f0x10_64, v1->f0x30_32); return;
    }
    return;
}

void sub_144d740d0(uint64_t a1, struct s_144d740d0_1 *a2, struct s_144d740d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d740d0_35 *v1;
    struct s_144d740d0_32 *v2;
    void *v3, *v4;
    struct s_144d740d0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d740d0_35 *)a6;
    v2 = (struct s_144d740d0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d740d0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d74330(v5->f0x88_64, v2);
        a2 = (struct s_144d740d0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

void sub_144d74150(uint64_t a1, struct s_144d74150_1 *a2, struct s_144d74150_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d74150_33 *v1;
    struct s_144d74150_32 *v2;

    v1 = (struct s_144d74150_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d74150_32 *)a3->f0x10_64;
        sub_144d74280(v2->f0x40_64, v2->f0x88_64, v1->f0x10_32, v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d74180(uint64_t a1, struct s_144d74180_1 *a2, struct s_144d74180_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d74180_32 *v1;
    struct s_144d6fdb0_0 *v2;
    struct s_144d74180_33 *v3;
    void *v4, *v5;
    uint32_t v6, v10, v11;
    struct s_144d74180_35 *v7;
    struct s_144d74180_36 *v8;
    uint8_t v9;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;

    v1 = (struct s_144d74180_32 *)a6;
    v2 = (struct s_144d6fdb0_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v3 = (struct s_144d74180_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v5 + 152;
        v3 = v5 + 128;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_18 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d74270(v2, &local_20, &local_18);
        v3 = (struct s_144d74180_33 *)local_18;
        a2 = (struct s_144d74180_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, a2);
    }
    v7 = (struct s_144d74180_35 *)local_30;
    if (v7->f0xb8_8 != 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_144d74180_36 *)local_28;
    v9 = local_20;
    v10 = v8->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(v8);
        } else {
            sub_145282af0(v8);
        }
    }
    v11 = (v8->f0x0_32 & 0xffffffe0) + 1;
    v8->f0x0_32 = v11;
    v8->f0x10_8 = v9;
    return v11;
}

void sub_144d74270(struct s_144d6fdb0_0 *a1, void *a2, void *a3)
{
    sub_144d6fdb0(a1, a2, a3); return;
}

uint64_t sub_144d74280(struct s_144d74290_0 *a1, struct s_144d74290_1 *a2, int64_t a3, int64_t a4)
{
    return sub_144d74290(a1, a2, a3, a4);
}

uint64_t sub_144d74290(struct s_144d74290_0 *a1, struct s_144d74290_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_144d74290_33 *v5;
    uint32_t v6;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a3 >= 0), 0)) {
        v1 = a2->f0xe0_32;
        if (v1 > a3) {
            if (__builtin_expect(!!(((a4 > -1) & (v1 > a4)) != 0), 1)) {
                v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
                v3 = VCALL(v2, 5)(v2);
                return sub_1458677e0(*(uint64_u *)((v3 == 0 ? v3 : v3 - 72) + 24), (uint32_t)a3, (uint32_t)a4);
            }
        }
    }
    sub_1417f52e0(local_20, 2006, *(uint64_u *)(a1->f0x10_64 + 536));
    v4 = sub_1417f52d0(a1, local_20);
    v5 = *(ptr_u *)&local_20[8];
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        v4 = sub_140d0a190(v5, __noarg);
    }
    return v4;
}

void sub_144d74330(struct s_1445f0d10_0 *a1, struct s_1445f0d10_1 *a2)
{
    sub_1445f0d10(a1, a2); return;
}

void sub_144d74340(struct s_1414e6000_0 *a1, struct s_1414e6000_1 *a2, struct s_1414e6000_2 *a3, int64_t a4)
{
    sub_1414e6000(a1, a2, a3, a4); return;
}

uint64_t sub_144d74350(struct s_144d74350_0 *a1, void *a2, struct s_141a1b740_2 *a3, uint8_t a4)
{
    struct s_144d74350_33 *v1;

    sub_141a1b740(a1, a2, a3, a4);
    v1 = *(ptr_u *)(a1->f0x40_64 + 768);
    if (*(uint64_u *)a2 == v1->f0x320_64) {
        v1 = (struct s_144d74350_33 *)a1->f0x88_64;
        *(uint32_u *)((void *)v1 + 296) = *(uint32_u *)((void *)v1 + 296) - 1;
    }
    return (uint64_t)v1;
}

void sub_144d74390(struct s_144d743a0_0 *a1, void *a2, uint64_t a3)
{
    sub_144d743a0(a1, a2, a3); return;
}

void sub_144d743a0(struct s_144d743a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_144d743a0_32 *v1;
    struct s_141701b20_0 *v2, *v4;
    void *v3, *v9;
    struct s_144d743a0_33 *v5;
    struct s_144d743a0_35 *v6;
    struct s_144d743a0_37 *v7;
    uint32_t v8;
    struct s_144d743a0_34 *v10, *v11;
    uint8_t local_38[16];

    v1 = (struct s_144d743a0_32 *)a1->f0x88_64;
    if (*(uint64_u *)a2 != 0) {
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = 0;
    }
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = (struct s_141701b20_0 *)VCALL(v3, 5)(v3);
        v2 = (struct s_141701b20_0 *)(v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 - 72);
    }
    v5 = (struct s_144d743a0_33 *)sub_140fb2680(v1->f0xd8_64, v1->f0xe0_64, a3);
    if (v5 == NULL) {
        v6 = (struct s_144d743a0_35 *)a1->f0x40_64;
        sub_1417f52e0(local_38, 2006, *(uint64_u *)(v6->f0x10_64 + 536));
        sub_1417f52d0(v6, local_38);
        v7 = *(ptr_u *)&local_38[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        return;
    }
    v9 = (void *)v5 + ((uint64_t)v5->f0x6d_8 << 2);
    v10 = *(ptr_u *)(v9 + 16);
    if (v10 == NULL) {
        v10 = *(ptr_u *)(v9 + 8);
    }
    v11 = (struct s_144d743a0_34 *)(((uint8_t)(uint64_t)v10 & 1) == 0 ? (uint64_t)v10 : (uint64_t)v10 - 1);
    if (v11 != NULL && *(uint64_u *)a2 != (uint64_t)v11) {
        v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
        sub_140ea94a0(a2);
        *(ptr_u *)a2 = v11;
    }
    sub_141701b20(v2, a3); return;
}

uint64_t sub_144d744b0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::isFocusInaccessible() is not implemented\n");
}

void sub_144d744d0(struct s_144d744d0_0 *a1)
{
    a1->f0x910_8 = 1;
    return;
}

void sub_144d744e0(struct s_144d70470_0 *a1, void *a2, void *a3)
{
    sub_144d70470(a1, a2, a3); return;
}

void sub_144d744f0(struct s_144d705e0_0 *a1, void *a2, struct s_144d705e0_2 *a3)
{
    sub_144d705e0(a1, a2, a3); return;
}

uint64_t sub_144d74500(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::assignFocus() is not implemented\n");
}

uint64_t sub_144d74520(struct s_144d74520_0 *a1, void *a2, struct s_141b41e30_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    struct s_144d74520_33 *v1;

    sub_141b41e30(a1, a2, a3, a4, a5, a6);
    v1 = *(ptr_u *)(a1->f0x40_64 + 768);
    if (*(uint64_u *)a2 == v1->f0x320_64) {
        v1 = (struct s_144d74520_33 *)a1->f0x88_64;
        *(uint32_u *)((void *)v1 + 296) = *(uint32_u *)((void *)v1 + 296) + 1;
    }
    return (uint64_t)v1;
}

void sub_144d74580(struct s_144d74590_0 *a1, void *a2, struct s_144d74590_2 *a3, int64_t a4)
{
    sub_144d74590(a1, a2, a3, a4); return;
}

void sub_144d74590(struct s_144d74590_0 *a1, void *a2, struct s_144d74590_2 *a3, int32_t a4)
{
    struct s_144d74590_33 *v1, *v3, *v7;
    uint64_t v2;
    struct s_144d74590_32 *v4;
    void *v5;
    struct s_14161bd90_0 *v6;
    struct s_144d74590_35 *v8;
    uint32_t v9;
    uint8_t local_38[16];

    if (a3 == NULL) {
        v1 = (struct s_144d74590_33 *)a1->f0x40_64;
        sub_1417f52e0(local_38, 2007, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_38);
        v2 = (uint64_t)local_38;
    } else if ((void *)a3 == a1) {
        v3 = (struct s_144d74590_33 *)a1->f0x40_64;
        sub_1417f52e0(local_38, 2024, *(uint64_u *)(v3->f0x10_64 + 536));
        sub_1445daf30(v3, local_38);
        v2 = (uint64_t)local_38;
    } else {
        v4 = (struct s_144d74590_32 *)a1->f0x88_64;
        if (a3->f0x88_64 == 0) {
            VCALL(a3, 27)(a3);
        }
        if (*(uint64_u *)a2 != 0) {
            sub_140ea94a0(a2);
            *(uint64_u *)a2 = 0;
        }
        if (a4 >= 0 && (int32_t)v4->f0xe0_32 >= a4) {
            v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
            v6 = (struct s_14161bd90_0 *)VCALL(v5, 5)(v5);
            sub_14161bd90(v6 == NULL ? (uint64_t)v6 : (uint64_t)v6 - 72, a3->f0x88_64, (uint32_t)a4);
            if (*(uint64_u *)a2 == (uint64_t)a3) {
                return;
            }
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(a2);
            *(ptr_u *)a2 = a3;
            return;
        }
        v7 = (struct s_144d74590_33 *)a1->f0x40_64;
        sub_1417f52e0(local_38, 2006, *(uint64_u *)(v7->f0x10_64 + 536));
        sub_1417f52d0(v7, local_38);
        v2 = (uint64_t)local_38;
    }
    v8 = *(ptr_u *)(v2 + 8);
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_140d0a190(v8, __noarg);
    return;
}

void sub_144d746f0(struct s_140d04420_0 *a1, void *a2, struct s_140d04420_2 *a3)
{
    sub_140d04420(a1, a2, a3); return;
}

uint64_t sub_144d74700(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::widthSet() is not implemented\n");
}

void sub_144d74720(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[12];

    v1 = VCALL(a1, 3)(a1);
    VCALL(a1, 63)(a1, local_28, v1);
    *(double_u *)a2 = (double)(*(float_u *)&local_28[8] - *(float_u *)local_28) * 0.05;
    return;
}

void sub_144d74770(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method Stage::textSnapshotGet() is not implemented\n"); return;
}

uint64_t sub_144d74790(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::tabChildrenSet() is not implemented\n");
}

uint64_t sub_144d747b0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::tabChildrenGet() is not implemented\n");
}

uint64_t sub_144d747d0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::stageWidthSet() is not implemented\n");
}

void sub_144d747f0(void *a1, void *a2)
{
    uint8_t local_28[12];

    VCALL(a1, 18)(a1, local_28);
    *(uint32_u *)a2 = f32_to_i32_trunc(*(float_u *)&local_28[8] - *(float_u *)local_28);
    return;
}

void sub_144d74840(void *a1, void *a2)
{
    uint8_t local_28[16];

    VCALL(a1, 18)(a1, local_28);
    *(uint32_u *)a2 = f32_to_i32_trunc(*(float_u *)&local_28[12] - *(float_u *)&local_28[4]);
    return;
}

int32_t sub_144d74880(struct s_144d74880_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xb8_32;
    v2 = a2 != 0 ? v1 | 0x180 : (v1 & 0xfffffe7f) | 0x100;
    a1->f0xb8_32 = v2;
    return v2;
}

void sub_144d748b0(void *a1, void *a2)
{
    *(uint8_t *)a2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 90))(a1);
    return;
}

uint64_t sub_144d748d0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::showDefaultContextMenuSet() is not implemented\n");
}

uint64_t sub_144d748f0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::showDefaultContextMenuGet() is not implemented\n");
}

uint64_t sub_144d74910(void *a1, struct s_144d74910_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = sub_140b83810(a2->f0x0_64, "noScale");
    if ((uint32_t)v1 == 0) {
        v2 = 0;
    } else {
        v1 = sub_140b83810(a2->f0x0_64, "exactFit");
        if ((uint32_t)v1 == 0) {
            v2 = 2;
        } else {
            v1 = sub_140b83810(a2->f0x0_64, "noBorder");
            v2 = ((uint64_t)((uint32_t)v1 == 0) << 1) + 1;
        }
    }
    if (a1 != NULL) {
        v1 = VCALL(a1, 14)(a1, v2);
        v2 = __clobbered_rdx;
    }
    v3 = a2->f0x18_32;
    a2->f0x18_32 = v3 - 1;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        return sub_140d0a190(a2, v2);
    }
    return v1;
}

void sub_144d749a0(struct s_144d749a0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2, v6;
    struct s_140d3da50_0 *v4;
    struct s_144d749a0_37 *v5;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1);
    if (v2 > 3) {
        v3 = (void *)"showAll";
    } else {
        v3 = *(ptr_u *)(g_14674ae20 + ((uint64_t)v2 << 3));
    }
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536);
    v5 = (struct s_144d749a0_37 *)sub_140d3da50(v4, v3, strlen(v3), 0);
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_1445c1b20(a2, v5->f0x0_64, v5->f0x20_32);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}

uint64_t sub_144d74a40(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::qualitySet() is not implemented\n");
}

uint64_t sub_144d74a60(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::qualityGet() is not implemented\n");
}

int32_t sub_144d74a80(struct s_144d74a90_0 *a1, uint8_t a2)
{
    return sub_144d74a90(a1, a2);
}

int32_t sub_144d74a90(struct s_144d74a90_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xb8_32 & 0xffffdfff;
    a1->f0xb8_32 = ((uint32_t)(a2 ^ 1) << 13) | v1;
    return v1;
}

void sub_144d74ab0(uint16_t a1, void *a2)
{
    sub_144d74ac0(a1, a2); return;
}

void sub_144d74ac0(uint16_t a1, void *a2)
{
    *(uint8_t *)a2 = !((a1 >> 13) & 1);
    return;
}

uint64_t sub_144d74ad0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::heightSet() is not implemented\n");
}

void sub_144d74af0(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    v1 = VCALL(a1, 3)(a1);
    VCALL(a1, 63)(a1, local_28, v1);
    *(double_u *)a2 = (double)(*(float_u *)&local_28[12] - *(float_u *)&local_28[4]) * 0.05;
    return;
}

uint64_t sub_144d74b40(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::fullScreenWidthGet() is not implemented\n");
}

uint64_t sub_144d74b60(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::fullScreenSourceRectSet() is not implemented\n");
}

void sub_144d74b80(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method Stage::fullScreenSourceRectGet() is not implemented\n"); return;
}

uint64_t sub_144d74ba0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::fullScreenHeightGet() is not implemented\n");
}

float sub_144d74bc0(struct s_144d74bc0_0 *a1, double a2)
{
    float v1;

    v1 = (float)a2;
    a1->f0x20_f32 = v1;
    return v1;
}

void sub_144d74bd0(struct s_144d74bd0_0 *a1, struct s_144d74bd0_1 *a2)
{
    struct s_144d74bd0_32 *v1;
    struct s_144d74bd0_34 *v2;
    uint64_t v3;
    struct s_144d74bd0_35 *v4;
    struct s_144d74bd0_36 *v5;
    uint32_t v6, v8;
    struct class_14663bde0 *v7;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_144d74bd0_32 *)a2->f0x88_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
    }
    v2 = *(ptr_u *)(a1->f0x300_64 + 16);
    v3 = (uint64_t)v2 + ((uint32_t)((uint64_t)v2->f0x52a4_8 * 3) << 5) + 0x4cc8;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_144d74bd0_36 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14abcc310;
                v7->vt->vf12__purecall(v7, v4);
            }
            *(uint64_u *)v3 = 0;
            v5 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 == 0) {
                v5 = NULL;
            } else {
                v5->f0x8_32 = v8 + 1;
            }
        }
    }
    if ((void *)v5 != v1) {
        sub_1445cdf60(*(uint64_u *)(a1->f0x300_64 + 16), v1, 0);
    }
    if (v5 != NULL) {
        sub_145189ef0(v5);
    }
    if (v1 == NULL) {
        return;
    }
    sub_145189ef0(v1); return;
}

void sub_144d74ca0(struct s_144d74ca0_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v9, v10;
    struct s_144d74ca0_32 *v3;
    struct s_144d74ca0_33 *v4;
    uint32_t v5, v7;
    struct class_14663bde0 *v6;
    void *v8;
    struct s_144d74ca0_34 *v11, *v12;
    int32_t v13;

    v1 = 1;
    v2 = (uint64_t)a1 + ((uint32_t)((uint64_t)a1->f0x52a4_8 * 3) << 5) + 0x4cc8;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144d74ca0_33 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14abcc310;
                v6->vt->vf12__purecall(v6, v3);
            }
            *(uint64_u *)v2 = 0;
            v4 = NULL;
        } else {
            v7 = v4->f0x8_32;
            if (v7 == 0) {
                v4 = NULL;
            } else {
                v4->f0x8_32 = v7 + 1;
                v8 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
                v9 = VCALL(v8, 1)(v8, v3);
                v10 = v9 == 0 ? v9 : v9 - 56;
                v11 = *(ptr_u *)(v10 + 16);
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v11 = *(ptr_u *)(v10 + 8);
                }
                v12 = (struct s_144d74ca0_34 *)(((uint8_t)(uint64_t)v11 & 1) == 0 ? (uint64_t)v11 : (uint64_t)v11 - 1);
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + 144);
                    if (((v13 != 25) & (v13 < 31)) == 0) {
                        if (*(uint64_u *)a2 == (uint64_t)v12) {
                            sub_145189ef0(v4); return;
                        }
                        v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
                        sub_1445dbb40(a2);
                        *(ptr_u *)a2 = v12;
                        sub_145189ef0(v4); return;
                    }
                }
                v1 = 0;
            }
        }
    }
    if (*(uint64_u *)a2 != 0) {
        sub_1445dbb40(a2);
        *(uint64_u *)a2 = 0;
    }
    if (v1 == 0) {
        sub_145189ef0(v4); return;
    }
    return;
}

uint64_t sub_144d74db0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::displayStateSet() is not implemented\n");
}

uint64_t sub_144d74dd0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method Stage::displayStateGet() is not implemented\n");
}

void sub_144d74df0(struct s_144d74df0_0 *a1, void *a2)
{
    uint32_t v1, v6, v7;
    void *v2;
    struct s_140d3da50_0 *v3;
    struct s_144d74df0_35 *v4, *v5;

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x300_64 + 16) + 0x54a8);
    if (v1 > 3) {
        v2 = (void *)"unknown";
    } else {
        v2 = *(ptr_u *)(g_14674ae00 + ((uint64_t)v1 << 3));
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + 536);
    v4 = (struct s_144d74df0_35 *)sub_140d3da50(v3, v2, strlen(v2), 0);
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = *(ptr_u *)a2;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(ptr_u *)a2 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}
