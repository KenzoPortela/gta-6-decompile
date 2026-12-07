#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d78310.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f430.h"
#include "americas/src/sub_story/game/control/control_145f3bcb0.h"

uint64_t sub_144d78310(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d78310_32 *v1;
    struct s_144d78310_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79210(&local_18);
    v1 = (struct s_144d78310_32 *)local_28;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144d78310_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) | 3;
    v2->f0x0_32 = v5;
    v2->f0x10_32 = v3;
    return v5;
}

void sub_144d78380(uint64_t a1, struct s_144d78380_1 *a2, struct s_144d78380_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d78380_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d78380_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d791f0(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

uint64_t sub_144d783f0(uint64_t a1, uint64_t a2, struct s_144d783f0_2 *a3, uint64_t a4)
{
    struct s_144d783f0_32 *v1;
    struct s_144d783f0_33 *v2;
    struct s_144d783f0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d783f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d791b0(v1->f0x80_32, v1->f0x88_64, &local_18);
    v2 = (struct s_144d783f0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d783f0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d78470(uint64_t a1, uint64_t a2, struct s_144d78470_2 *a3, uint64_t a4)
{
    struct s_144d79160_0 *v1;
    struct s_144d78470_32 *v2;
    struct s_144d78470_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d79160_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79160(v1, &local_18);
    v2 = (struct s_144d78470_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d78470_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d784e0(uint64_t a1, struct s_144d784e0_1 *a2, struct s_144d784e0_2 *a3, struct s_144d784e0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d79140(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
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

void sub_144d78540(uint64_t a1, struct s_144d78540_1 *a2, struct s_144d78540_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d78540_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d78540_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d79120(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_140d05770(local_38);
    }
    sub_140d05770(&local_20);
    return;
}

void sub_144d785b0(uint64_t a1, struct s_144d785b0_1 *a2, struct s_144d785b0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d79100(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

void sub_144d785d0(uint64_t a1, uint64_t a2, struct s_144d785d0_2 *a3, uint64_t a4)
{
    struct s_144d790b0_0 *v1;
    struct s_144d785d0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d790b0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d790b0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d785d0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

uint64_t sub_144d78650(uint64_t a1, struct s_144d78650_1 *a2, struct s_144d78650_2 *a3, uint64_t a4)
{
    struct s_144d78650_32 *v1;
    struct s_144d78650_34 *v2;
    struct s_144d78650_35 *v3;
    struct s_144d78650_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d78650_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d79040(v1->f0x88_64, &local_10);
    v3 = (struct s_144d78650_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d78650_35 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d78650_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d786c0(uint64_t a1, uint64_t a2, struct s_144d786c0_2 *a3, uint64_t a4)
{
    struct s_144d786c0_32 *v1;
    struct s_144d786c0_33 *v2;
    struct s_144d786c0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d786c0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d79010(v1->f0x88_64, &local_20);
    v2 = (struct s_144d786c0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d786c0_34 *)local_28;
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

uint64_t sub_144d78750(uint64_t a1, uint64_t a2, struct s_144d78750_2 *a3, uint64_t a4)
{
    struct s_144d78750_32 *v1;
    struct s_144d78750_33 *v2;
    struct s_144d78750_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d78750_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d78fd0(v1->f0x88_64, &local_18);
    v2 = (struct s_144d78750_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d78750_34 *)local_20;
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

void sub_144d787d0(uint64_t a1, uint64_t a2, struct s_144d787d0_2 *a3, uint64_t a4)
{
    struct s_144d78f80_0 *v1;
    struct s_144d787d0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d78f80_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d78f80(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_141a49260(&local_10);
        return;
    }
    v2 = (struct s_144d787d0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_141a49260(local_28);
    sub_141a49260(&local_10);
    return;
}

uint64_t sub_144d78850(uint64_t a1, struct s_144d78850_1 *a2, struct s_144d78850_2 *a3, uint64_t a4)
{
    struct s_144d78850_32 *v1;
    struct s_144d78850_34 *v2;
    struct s_144d78850_36 *v3;
    struct s_144d78850_37 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d78850_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d78d90(*(uint64_u *)(v1->f0x40_64 + 16), v1->f0x90_64, &local_10);
    v3 = (struct s_144d78850_36 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d78850_36 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d78850_37 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

void sub_144d788d0(uint64_t a1, uint64_t a2, struct s_144d788d0_2 *a3, uint64_t a4)
{
    struct s_144d78f10_0 *v1;
    struct s_144d788d0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d78f10_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d78f10(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d788d0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

uint64_t sub_144d78950(uint64_t a1, struct s_144d78950_1 *a2, struct s_144d78950_2 *a3, struct s_144d78950_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d78ef0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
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

void sub_144d789b0(uint64_t a1, struct s_144d789b0_1 *a2, struct s_144d789b0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d789b0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d789b0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d78ed0(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_140d05770(local_38);
    }
    sub_140d05770(&local_20);
    return;
}

void sub_144d78a20(uint64_t a1, struct s_144d78a20_1 *a2, struct s_144d78a20_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d78eb0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)); return;
    }
    return;
}

uint64_t sub_144d78a40(uint64_t a1, struct s_144d78a40_1 *a2, struct s_144d78a40_2 *a3, struct s_144d78a40_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d78e90(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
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

void sub_144d78aa0(uint64_t a1, struct s_144d78aa0_1 *a2, struct s_144d78aa0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d78aa0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d78aa0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d78e70(*(uint64_u *)(v1->f0x40_64 + 56));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_145f3bcb0(local_38);
    }
    sub_145f3bcb0(&local_20);
    return;
}

uint64_t sub_144d78b10(uint64_t a1, uint64_t a2, struct s_144d78b10_2 *a3, uint64_t a4)
{
    struct s_144d78b10_32 *v1;
    struct s_144d78b10_33 *v2;
    struct s_144d78b10_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d78b10_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d78e30(v1->f0x88_64, &local_18);
    v2 = (struct s_144d78b10_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d78b10_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d78b90(uint64_t a1, struct s_144d78b90_1 *a2, struct s_144d78b90_2 *a3, uint64_t a4)
{
    struct s_144d78b90_32 *v1;
    struct s_144d78b90_34 *v2;
    struct s_144d78b90_36 *v3;
    struct s_144d78b90_37 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d78b90_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d78d90(*(uint64_u *)(v1->f0x40_64 + 16), v1->f0x88_64, &local_10);
    v3 = (struct s_144d78b90_36 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d78b90_36 *)sub_1412c7770(local_18, &local_10);
    }
    v4 = (struct s_144d78b90_37 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return sub_140d0a190(v4, __noarg);
    }
    return (uint64_t)v3;
}

uint64_t sub_144d78c10(uint64_t a1, uint64_t a2, struct s_144d78c10_2 *a3, uint64_t a4)
{
    struct s_144d78c10_32 *v1;
    struct s_144d78c10_33 *v2;
    struct s_144d78c10_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d78c10_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d78d50(v1->f0x88_64, &local_18);
    v2 = (struct s_144d78c10_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d78c10_34 *)local_20;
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

void sub_144d78c90(uint64_t a1, uint64_t a2, struct s_144d78c90_2 *a3, uint64_t a4)
{
    struct s_144d78c90_32 *v1;
    struct s_144d78c90_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d78c90_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d78d10(v1->f0xa0_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_14593f430(&local_10);
        return;
    }
    v2 = (struct s_144d78c90_34 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_14593f430(local_28);
    sub_14593f430(&local_10);
    return;
}

void sub_144d78d10(struct s_144d78d10_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint64_u *)a2 != (uint64_t)a1), 0)) {
        if (a1 != NULL) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_14593f430(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void sub_144d78d50(struct s_144d78d50_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x88_64;
        v3 = (void *)VCALL(v2, 68)(v2);
        v1 = f32_to_i32_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)));
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d78d90(struct s_144d78d90_0 *a1, struct s_144d78d90_1 *a2, void *a3)
{
    struct s_144d78d90_32 *v1;
    struct s_144d78d90_33 *v2, *v3, *v9;
    uint32_t v4, v5, v10;
    void *v6, *v7, *v8;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_144d78d90_32 *)a1->f0x218_64;
        v1->f0x60_32 = v1->f0x60_32 + 2;
        v2 = (void *)v1 + 72;
        v3 = *(ptr_u *)a3;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (__builtin_expect(!!(v4 == 1), 1)) {
            sub_140d0a190(v3, a2);
            a2 = (struct s_144d78d90_1 *)__clobbered_rdx;
        }
        *(ptr_u *)a3 = v2;
        v5 = v1->f0x60_32;
        v1->f0x60_32 = v5 - 1;
    } else {
        v6 = (void *)a2->f0x88_64;
        v7 = (void *)VCALL(v6, 68)(v6);
        v8 = (void *)VCALL(v7, 12)(v7);
        v2 = (struct s_144d78d90_33 *)sub_140ea9360(a1->f0x218_64, v8);
        v2->f0x18_32 = v2->f0x18_32 + 2;
        v9 = *(ptr_u *)a3;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
        }
        *(ptr_u *)a3 = v2;
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        a2 = (struct s_144d78d90_1 *)__clobbered_rdx;
    }
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

void sub_144d78e30(struct s_144d78e30_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x88_64;
        v3 = (void *)VCALL(v2, 68)(v2);
        v1 = VCALL(v3, 4)(v3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d78e70(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method LoaderInfo::sharedEventsGet() is not implemented\n"); return;
}

uint64_t sub_144d78e90(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method LoaderInfo::sameDomainGet() is not implemented\n");
}

uint64_t sub_144d78eb0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method LoaderInfo::parentSandboxBridgeSet() is not implemented\n");
}

void sub_144d78ed0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method LoaderInfo::parentSandboxBridgeGet() is not implemented\n"); return;
}

uint64_t sub_144d78ef0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method LoaderInfo::parentAllowsChildGet() is not implemented\n");
}

void sub_144d78f10(struct s_144d78f10_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_20;

    sub_1416450e0(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 520) + 208), &local_20);
    v1 = local_20;
    if (*(uint64_u *)a2 != v1) {
        sub_140d05770(a2);
        *(uint64_u *)a2 = v1;
    }
    v2 = *(ptr_u *)(a1->f0x40_64 + 56);
    VCALL(v2, 1)(v2, 2, "The method LoaderInfo::parametersGet() is not implemented\n"); return;
}

void sub_144d78f80(struct s_144d78f80_0 *a1, void *a2)
{
    struct s_144d78f80_32 *v1;

    if ((void *)&a1->f0x90_64 != a2) {
        v1 = (struct s_144d78f80_32 *)a1->f0x90_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_141a49260(a2);
        *(uint64_u *)a2 = a1->f0x90_64;
    }
    return;
}

void sub_144d78fd0(struct s_144d78fd0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x88_64;
        v3 = (void *)VCALL(v2, 68)(v2);
        v1 = f32_to_i32_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)));
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d79010(struct s_144d79010_0 *a1, void *a2)
{
    double v1;

    if (a1 == NULL) {
        v1 = 0.0;
    } else {
        v1 = (double)*(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 32) + 16) + 32);
    }
    *(double_u *)a2 = v1;
    return;
}

void sub_144d79040(struct s_144d79040_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x88_64;
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v1, 68)(v1)   + 96) + 24) + 56);
        v3 = (void *)(v2 != 1 ? (v2 == 2 ? (uint64_t)"image" : (uint64_t)"unknown") : (uint64_t)"application/x-shockwave-flash");
    } else {
        v3 = (void *)"unknown";
    }
    sub_145803600(a2, v3); return;
}

void sub_144d790b0(struct s_144d790b0_0 *a1, void *a2)
{
    struct s_144d790b0_32 *v1;

    if ((void *)&a1->f0x88_64 != a2) {
        v1 = (struct s_144d790b0_32 *)a1->f0x88_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = a1->f0x88_64;
    }
    return;
}

uint64_t sub_144d79100(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method LoaderInfo::childSandboxBridgeSet() is not implemented\n");
}

void sub_144d79120(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method LoaderInfo::childSandboxBridgeGet() is not implemented\n"); return;
}

uint64_t sub_144d79140(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method LoaderInfo::childAllowsParentGet() is not implemented\n");
}

void sub_144d79160(struct s_144d79160_0 *a1, void *a2)
{
    struct s_144d79160_32 *v1;
    void *v2, *v3;

    v1 = (struct s_144d79160_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v2, 68)(v2)   + 96) + 24) + 64) + 80);
            *(uint32_u *)a2 = *(uint32_u *)v3;
            return;
        }
    }
    v3 = (void *)a1 + 132;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}

void sub_144d791b0(uint64_t a1, struct s_144d791b0_1 *a2, void *a3)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)a2->f0x88_64;
        if (v1 != NULL) {
            a1 = *(uint32_u *)(*(uint64_u *)(VCALL(v1, 68)(v1)   + 96) + 228);
        }
    }
    *(uint32_u *)a3 = a1;
    return;
}

void sub_144d791f0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method LoaderInfo::bytesGet() is not implemented\n"); return;
}

void sub_144d79210(void *a1)
{
    *(uint32_u *)a1 = 3;
    return;
}

void class_14673a6a0__vf16(uint64_t a1, struct s_144d79220_1 *a2, struct s_144d79220_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_144d79220_32 *v2;
    uint8_t v3, v4;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = a6;
    v2 = (struct s_144d79220_32 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d792b0(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 56));
        v4 = a2->f0xb8_8;
    }
    if ((v4 & 1) == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_140ead380(&local_20);
    }
    sub_140ead380(local_30);
    return;
}

void sub_144d792b0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method class_::LoaderInfo::getLoaderInfoByDefinition() is not implemented\n"); return;
}

void sub_144d792d0(uint64_t a1, uint64_t a2, struct s_144d792d0_2 *a3, uint64_t a4)
{
    struct s_144d792d0_32 *v1;
    struct s_144d792d0_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d792d0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d790b0(v1->f0xa0_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d792d0_34 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

uint64_t sub_144d79350(uint64_t a1, uint64_t a2, struct s_144d79350_2 *a3)
{
    return sub_144d79510(a3->f0x10_64);
}

void sub_144d79360(uint64_t a1, struct s_144d79360_1 *a2, struct s_144d79360_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79360_32 *v1;

    v1 = (struct s_144d79360_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79480(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64); return;
    }
    return;
}

void sub_144d79390(uint64_t a1, uint64_t a2, struct s_144d79390_2 *a3)
{
    sub_144d79460(a3->f0x10_64); return;
}

void sub_144d793a0(uint64_t a1, struct s_144d793a0_1 *a2, struct s_144d793a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d793a0_32 *v1;

    v1 = (struct s_144d793a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79440(a3->f0x10_64, v1->f0x10_8); return;
    }
    return;
}

void sub_144d793c0(uint64_t a1, uint64_t a2, struct s_144d793c0_2 *a3, uint64_t a4)
{
    struct s_144d793c0_32 *v1;
    struct s_144d793c0_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d793c0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d78d10(v1->f0xa8_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_14593f430(&local_10);
        return;
    }
    v2 = (struct s_144d793c0_34 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_14593f430(local_28);
    sub_14593f430(&local_10);
    return;
}

void sub_144d79440(struct s_144d79440_0 *a1, uint8_t a2)
{
    sub_1445fb200(*(uint64_u *)(a1->f0x40_64 + 768), a1, 1, a2); return;
}

void sub_144d79460(struct s_144d79460_0 *a1)
{
    sub_1445fb200(*(uint64_u *)(a1->f0x40_64 + 768), a1, 0, 0); return;
}

struct class_14663e6b8 *sub_144d79480(struct s_144d79480_0 *a1, struct s_1445fa5e0_1 *a2, struct s_141a48e00_2 *a3)
{
    struct s_144d79480_32 *v1;
    struct s_144d79480_33 *v2;
    struct s_1445fb160_0 *v3;
    struct s_144d79480_34 *v4;
    uint64_t local_30;

    v1 = (struct s_144d79480_32 *)a1->f0x40_64;
    v2 = (struct s_144d79480_33 *)a1->f0xa0_64;
    v3 = (struct s_1445fb160_0 *)v1->f0x300_64;
    sub_141a48e00(v1, &local_30, a3);
    v4 = (struct s_144d79480_34 *)local_30;
    if (v4 != NULL) {
        v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970((void *)v2 + 152);
    v2->f0x98_64 = local_30;
    sub_140bd6970(&local_30);
    return (struct class_14663e6b8 *)sub_1445fb160(v3, a2, a1);
}

uint64_t sub_144d79510(struct s_144d79510_0 *a1)
{
    return sub_1445fb1c0(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 16), a1);
}
