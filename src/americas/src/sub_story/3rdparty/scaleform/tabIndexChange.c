#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/tabIndexChange.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b640.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d46a00.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void class_146739880__vf28(uint64_t a1, uint64_t a2, struct s_144d797f0_2 *a3, uint64_t a4)
{
    struct s_144d79f10_0 *v1;
    struct s_144d797f0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d79f10_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d79f10(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d797f0_33 *)local_10;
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

void sub_144d79870(uint64_t a1, struct s_144d79870_1 *a2, struct s_144d79870_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79870_32 *v1;

    v1 = (struct s_144d79870_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79e70(a3->f0x10_64, v1->f0x0_32, v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d79890(uint64_t a1, uint64_t a2, struct s_144d79890_2 *a3, uint64_t a4)
{
    struct s_144d79890_32 *v1;
    struct s_144d79890_33 *v2;
    struct s_144d79890_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d79890_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79e30(v1->f0x88_64, &local_18);
    v2 = (struct s_144d79890_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d79890_34 *)local_20;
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

void sub_144d79910(uint64_t a1, struct s_144d79910_1 *a2, struct s_144d79910_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79910_33 *v1;

    v1 = (struct s_144d79910_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79df0(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_8); return;
    }
    return;
}

int32_t sub_144d79940(uint64_t a1, uint64_t a2, struct s_144d79940_2 *a3, struct s_144d79d70_1 *a4)
{
    return sub_144d79d70(*(uint32_u *)(*(uint64_u *)(a3->f0x10_64 + 136) + 184), a4);
}

void sub_144d79960(uint64_t a1, struct s_144d79960_1 *a2, struct s_144d79960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79d20_1 *v1;

    v1 = (struct s_144d79d20_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79d20(*(uint64_u *)(a3->f0x10_64 + 136), v1); return;
    }
    return;
}

uint64_t sub_144d79980(uint64_t a1, uint64_t a2, struct s_144d79980_2 *a3, uint64_t a4)
{
    struct s_144d79980_32 *v1;
    struct s_144d79980_33 *v2;
    struct s_144d79980_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d79980_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79d00(v1->f0x88_64, &local_18);
    v2 = (struct s_144d79980_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d79980_34 *)local_20;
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

void sub_144d79a00(uint64_t a1, struct s_144d79a00_1 *a2, struct s_144d79a00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79a00_33 *v1;

    v1 = (struct s_144d79a00_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79cd0(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d79a30(uint64_t a1, uint64_t a2, struct s_144d79a30_2 *a3, uint64_t a4)
{
    struct s_144d79a30_32 *v1;
    struct s_144d79a30_34 *v2;
    struct s_144d79a30_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d79a30_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79cc0((uint8_t)*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d79a30_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d79a30_35 *)local_20;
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

void sub_144d79ab0(uint64_t a1, struct s_144d79ab0_1 *a2, struct s_144d79ab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79ab0_32 *v1;

    v1 = (struct s_144d79ab0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79c10(a3->f0x10_64, v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d79ad0(uint64_t a1, uint64_t a2, struct s_144d79ad0_2 *a3, uint64_t a4)
{
    struct s_144d79ad0_32 *v1;
    struct s_144d79ad0_34 *v2;
    struct s_144d79ad0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d79ad0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d79c00(*(uint16_u *)(v1->f0x88_64 + 188), &local_18);
    v2 = (struct s_144d79ad0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d79ad0_35 *)local_20;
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

void sub_144d79b50(uint64_t a1, struct s_144d79b50_1 *a2, struct s_144d79b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d79b50_32 *v1;

    v1 = (struct s_144d79b50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d79b70(a3->f0x10_64, (uint16_t)v1->f0x10_32); return;
    }
    return;
}

void sub_144d79b70(struct s_144d79b70_0 *a1, uint16_t a2)
{
    struct s_144d79b70_35 *v1;
    uint32_t v2;
    uint64_t local_20;
    uint64_t local_18;

    *(uint16_u *)(a1->f0x88_64 + 188) = a2;
    v1 = (struct s_144d79b70_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536), "tabIndexChange", 14, 0);
    local_18 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140d047a0(a1->f0x40_64, &local_20, &local_18, 1);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    sub_140d05540(a1, local_20, a1->f0x88_64);
    sub_140d055a0(&local_20);
    return;
}

void sub_144d79c00(int16_t a1, void *a2)
{
    *(uint32_u *)a2 = a1;
    return;
}

void sub_144d79c10(struct s_144d79c10_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144d79c10_35 *v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x88_64 + 184;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a2 != 0 ? v2 | 0x60 : (v2 & 0xffffff9f) | 0x40;
    v3 = (struct s_144d79c10_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536), "tabEnabledChange", 16, 0);
    local_18 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140d047a0(a1->f0x40_64, &local_20, &local_18, 1);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    sub_140d05540(a1, local_20, a1->f0x88_64);
    sub_140d055a0(&local_20);
    return;
}

void sub_144d79cc0(uint64_t a1, void *a2)
{
    *(uint8_t *)a2 = ((uint8_t)~(uint32_t)a1 & 0x60) == 0;
    return;
}

struct s_144d79cd0_0 *sub_144d79cd0(struct s_144d79cd0_0 *a1, uint8_t a2)
{
    struct s_144d79cd0_0 *v1;

    v1 = (int8_t)a1->f0x6a_8 < 0 ? a1 : NULL;
    v1->f0xb8_32 = ((uint32_t)(a2 ^ 1) << 12) | (v1->f0xb8_32 & 0xffffefff);
    return v1;
}

void sub_144d79d00(struct s_144d79d00_0 *a1, void *a2)
{
    *(uint8_t *)a2 = !((*(uint32_u *)(((int8_t)a1->f0x6a_8 < 0 ? (uint64_t)a1 : 0) + 184) >> 12) & 1);
    return;
}

void sub_144d79d20(struct s_144d79d20_0 *a1, struct s_144d79d20_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if ((a2->f0x0_8 & 0x1f) == 0) {
        a1->f0xb8_8 = a1->f0xb8_8 & 0x9f;
    } else {
        v1 = sub_140d04ef0(a2);
        v2 = a1->f0xb8_32;
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v3 = (v2 & 0xfffffe7f) | 0x100;
        } else {
            v3 = v2 | 0x180;
        }
        a1->f0xb8_32 = v3;
    }
    return;
}

int32_t sub_144d79d70(uint32_t a1, struct s_144d79d70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1 & 0x60;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x0_32;
        if ((v2 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        v3 = (a2->f0x0_32 & 0xffffffe0) | 0xc;
        a2->f0x0_32 = v3;
        a2->f0x10_64 = 0;
        v4 = v3;
    } else {
        v5 = a2->f0x0_32;
        if ((v5 & 0x1e) >= 10) {
            if ((v5 >> 9) & 1) {
                sub_141a1bbd0(a2);
            } else {
                sub_145282af0(a2);
            }
        }
        v6 = (a2->f0x0_32 & 0xffffffe0) + 1;
        a2->f0x0_32 = v6;
        a2->f0x10_8 = v1 == 96;
        v4 = v6;
    }
    return v4;
}

int8_t sub_144d79df0(struct s_144d79df0_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (void *)a1 + ((uint64_t)a1->f0x6d_8 << 2);
    v2 = VCALL(v1, 1)(v1);
    v3 = (v2 == 0 ? v2 : v2 - 56) + 65;
    v4 = *(uint8_t *)v3 & 0xfd;
    *(uint8_t *)v3 = (a2 << 1) | v4;
    return v4;
}

void sub_144d79e30(void *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = *(int8_t *)(a1 + 106) < 0 ? (uint64_t)a1 : 0;
    v2 = (void *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2));
    v3 = VCALL(v2, 1)(v2);
    *(uint8_t *)a2 = (*(uint8_t *)((v3 == 0 ? v3 : v3 - 56) + 65) >> 1) & 1;
    return;
}

void sub_144d79e70(struct s_144d79e70_0 *a1, uint32_t a2, struct s_144d79e70_2 *a3)
{
    struct s_144d79e70_32 *v1;
    struct s_144d79e70_35 *v2;
    uint32_t v3;
    uint8_t local_28[16];

    v1 = (struct s_144d79e70_32 *)a1->f0x40_64;
    if ((a2 & 0x1f) == 12) {
        if ((*(uint8_t *)(sub_1453f0c50(v1, a2, a3) + 136) & 0x20) == 0) {
            if (a1->f0x98_64 == (uint64_t)a3) {
                return;
            }
            if (a3 != NULL) {
                a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d05770((void *)a1 + 152);
            a1->f0x98_64 = (uint64_t)a3;
            return;
        }
    }
    sub_1417f52e0(local_28, 1034, *(uint64_u *)(v1->f0x10_64 + 536));
    sub_1445df7b0(v1, local_28);
    v2 = *(ptr_u *)&local_28[8];
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    sub_140d0a190(v2, __noarg);
    return;
}

void sub_144d79f10(struct s_144d79f10_0 *a1, void *a2)
{
    struct s_144d79f10_32 *v1;

    if ((void *)&a1->f0x98_64 != a2) {
        v1 = (struct s_144d79f10_32 *)a1->f0x98_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(a2);
        *(uint64_u *)a2 = a1->f0x98_64;
    }
    return;
}
