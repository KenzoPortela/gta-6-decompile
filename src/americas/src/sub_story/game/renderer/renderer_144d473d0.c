#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d473d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a240.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t sub_144d473d0(uint64_t a1, uint64_t a2, struct s_144d473d0_2 *a3, uint64_t a4)
{
    struct s_144d473d0_32 *v1;
    struct s_144d473d0_34 *v2;
    struct s_144d473d0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d473d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d47ed0(*(uint64_u *)(v1->f0x28_64 + 152), &local_18);
    v2 = (struct s_144d473d0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d473d0_35 *)local_20;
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

void sub_144d47450(uint64_t a1, struct s_144d47450_1 *a2, struct s_144d47450_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d47450_32 *v1;
    struct s_144d47450_33 *v2;
    uint64_t v3, v4;
    uint8_t v5, v6, v7;
    struct s_144d47450_38 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_40[24];
    uint8_t local_28[25];

    v1 = (struct s_144d47450_32 *)a6;
    v2 = (struct s_144d47450_33 *)a3->f0x10_64;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a4;
    *(uint64_u *)local_28 = 0;
    v3 = v1->f0x10_64;
    *(uint64_u *)&local_28[8] = v3;
    v4 = v1->f0x30_64;
    *(uint64_u *)&local_28[16] = v4;
    v5 = v1->f0x50_8;
    *(uint8_t *)&local_28[24] = v5;
    v6 = a2->f0xb8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_144d47d90(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768) + 16), local_28, v3, v4, v5);
        v7 = *(uint8_t *)(*(uint64_u *)&local_40[8] + 184);
    }
    if ((v7 & 1) != 0) {
        sub_140ea94a0(local_28);
        return;
    }
    v8 = *(ptr_u *)local_28;
    v9 = *(ptr_u *)&local_40[16];
    *(ptr_u *)local_40 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_140ea94a0(local_40);
    sub_140ea94a0(local_28);
    return;
}

void sub_144d47520(uint64_t a1, struct s_144d47520_1 *a2, struct s_144d47520_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d47520_32 *v1;
    struct s_144d47520_33 *v2;
    uint8_t v3, v5, v6;
    uint32_t v4;
    struct s_144d47520_38 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d47520_32 *)a6;
    v2 = (struct s_144d47520_33 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = v1->f0x10_8;
    *(uint8_t *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d47cb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768) + 16), local_20, v3, v4);
        v6 = *(uint8_t *)(*(uint64_u *)&local_38[8] + 184);
    }
    if ((v6 & 1) != 0) {
        sub_140ea94a0(local_20);
        return;
    }
    v7 = *(ptr_u *)local_20;
    v8 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_38);
    sub_140ea94a0(local_20);
    return;
}

uint64_t sub_144d475d0(uint64_t a1, struct s_144d475d0_1 *a2, struct s_144d475d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d475d0_37 *v1;
    struct s_144d475d0_32 *v2;
    void *v3, *v4;
    struct s_144d475d0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d475d0_37 *)a6;
    v2 = (struct s_144d475d0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v4 + 128;
        v3 = v4 + 152;
    }
    v5 = (struct s_144d475d0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v1 = (struct s_144d475d0_37 *)sub_144d47ca0(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 152) + 768), v2->f0x0_64, v1->f0x30_32);
        a2 = (struct s_144d475d0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v1;
}

uint64_t sub_144d47660(uint64_t a1, struct s_144d47660_1 *a2, struct s_144d47660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d47660_32 *v1;
    struct s_144d47660_33 *v2;
    struct s_144d47660_35 *v3;
    uint32_t v4, v8;
    uint8_t v5, v6;
    struct s_144d47660_39 *v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[12];

    v1 = (struct s_144d47660_32 *)a6;
    v2 = (struct s_144d47660_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = *(ptr_u *)(a2->f0x10_64 + 536);
    *(ptr_u *)local_18 = (void *)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d47c90(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 768), local_18, v4);
        v2 = (struct s_144d47660_33 *)local_28;
        v6 = *(uint8_t *)((void *)v2 + 184);
        a2 = (struct s_144d47660_1 *)__clobbered_rdx;
    }
    if ((v6 & 1) == 0) {
        v2 = (struct s_144d47660_33 *)sub_1412c7770(local_20, local_18);
        a2 = (struct s_144d47660_1 *)__clobbered_rdx;
    }
    v7 = *(ptr_u *)local_18;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        return sub_140d0a190(v7, a2);
    }
    return (uint64_t)v2;
}

int32_t sub_144d47700(uint64_t a1, struct s_144d47700_1 *a2, struct s_144d47700_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint32_t v3, v6, v7, v8;
    struct s_144d47700_34 *v4;
    struct s_144d47700_35 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d47c60(v1, &local_20, *(uint64_u *)(*(uint64_u *)(a6 + 16) + 136));
        v4 = (struct s_144d47700_34 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d47700_35 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 3;
    v5->f0x0_32 = v8;
    v5->f0x10_32 = v6;
    return v8;
}

void sub_144d477a0(uint64_t a1, struct s_144d477a0_1 *a2, struct s_144d477a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d477a0_33 *v1;

    v1 = (struct s_144d477a0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d47c20(a3->f0x10_64, *(uint64_u *)(v1->f0x10_64 + 136), v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d477d0(uint64_t a1, uint64_t a2, struct s_144d477d0_2 *a3, uint64_t a4)
{
    struct s_144d477d0_32 *v1;
    struct s_144d477d0_34 *v2;
    struct s_144d477d0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d477d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d47bf0(*(uint64_u *)(v1->f0x28_64 + 152), &local_18);
    v2 = (struct s_144d477d0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d477d0_35 *)local_20;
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

void sub_144d47850(uint64_t a1, uint64_t a2, struct s_144d47850_2 *a3, uint64_t a4)
{
    struct s_144d47a00_0 *v1;
    struct s_144d47850_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d47a00_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d47a00(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d47850_33 *)local_10;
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

void sub_144d478d0(uint64_t a1, struct s_144d478d0_1 *a2, struct s_144d478d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d478d0_34 *v1;

    v1 = (struct s_144d478d0_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d479c0(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d47900(uint64_t a1, uint64_t a2, struct s_144d47900_2 *a3, uint64_t a4)
{
    struct s_144d47900_32 *v1;
    struct s_144d47900_34 *v2;
    struct s_144d47900_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d47900_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d47980(*(uint64_u *)(v1->f0x28_64 + 152), &local_18);
    v2 = (struct s_144d47900_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d47900_35 *)local_20;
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

void sub_144d47980(struct s_144d47980_0 *a1, void *a2)
{
    struct s_144d47980_33 *v1;

    *(uint8_t *)a2 = 0;
    if (a1->f0x3f8_8 == 1) {
        v1 = (struct s_144d47980_33 *)sub_1445ce640(*(uint64_u *)(a1->f0x300_64 + 16));
        if (v1 != NULL) {
            *(uint8_t *)a2 = v1->f0x1c0_8;
        }
    }
    return;
}

void sub_144d479c0(struct s_144d479c0_0 *a1, uint8_t a2)
{
    struct s_144d479c0_33 *v1;

    if (a1->f0x3f8_8 == 1) {
        v1 = (struct s_144d479c0_33 *)sub_1445ce640(*(uint64_u *)(a1->f0x300_64 + 16));
        if (v1 != NULL) {
            v1->f0x1c0_8 = a2;
        }
    }
    return;
}

void sub_144d47a00(struct s_144d47a00_0 *a1, void *a2)
{
    void *v1, *v6;
    float v2, v3, v4, v5;
    struct s_144d47a00_35 *v7;
    uint32_t v8, v9, v10, v11, v12;
    uint32_t local_cc;
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[16];

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16);
    VCALL(v1, 18)(v1, local_28);
    v2 = *(float_u *)local_28;
    v3 = *(float_u *)&local_28[4];
    v4 = *(float_u *)&local_28[8];
    *(uint32_u *)local_a8 = 4;
    *(uint64_u *)&local_a8[8] = 0;
    *(double_u *)&local_a8[16] = (double)v2;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(double_u *)&local_88[16] = (double)v3;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(double_u *)&local_68[16] = (double)(v4 - v2);
    v5 = *(float_u *)&local_28[12];
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(double_u *)&local_48[16] = (double)(v5 - v3);
    v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 976);
    local_cc = 4;
    VCALL(v6, 12)(v6, local_c8, &local_cc, local_a8, 1, 1);
    v7 = *(ptr_u *)&local_c8[16];
    if (*(uint64_u *)a2 != (uint64_t)v7) {
        if (v7 != NULL) {
            v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v7;
    }
    v8 = *(uint32_u *)local_c8;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v9 = *(uint32_u *)local_48;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v10 = *(uint32_u *)local_68;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v11 = *(uint32_u *)local_88;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v12 = *(uint32_u *)local_a8;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    return;
}

void sub_144d47bf0(struct s_144d47bf0_0 *a1, void *a2)
{
    void *v1;

    if (a1->f0x3f8_8 == 1) {
        v1 = *(ptr_u *)(a1->f0x300_64 + 16);
        *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 45))(v1);
    }
    return;
}

uint64_t sub_144d47c20(struct s_144d47c20_0 *a1, struct s_145159650_0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a1->f0x5c_32 == a3) {
        v1 = 12;
    } else if (a1->f0x54_32 == a3) {
        v1 = 4;
    } else {
        v1 = (uint32_t)(a1->f0x58_32 == a3) << 3;
    }
    return sub_14458a1e0(sub_145159650(a2), v1);
}

void sub_144d47c60(void *a1, void *a2, struct s_145159650_0 *a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(a1 + ((uint32_t)*(uint16_u *)(sub_145159620(sub_145159650(a3)) + 10) & 0xc) + 80);
    return;
}

void sub_144d47c90(struct s_1445fb830_0 *a1, void *a2, uint32_t a3)
{
    sub_1445fb830(a1, a2, a3); return;
}

uint64_t sub_144d47ca0(struct s_1445fb770_0 *a1, void *a2, uint32_t a3)
{
    return sub_1445fb770(a1, a2, a3);
}

void sub_144d47cb0(struct s_144d47cb0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v6, v8, v9;
    struct s_144d47cb0_32 *v2;
    void *v5, *v7;
    uint64_t local_28;

    v1 = a4;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 43))(a1)   <= a4) {
        return;
    }
    local_28 = *(uint64_u *)((a4 < 6 ? (uint64_t)a1 + v1 * 80 + 8696 : 0) + 56);
    v2 = (struct s_144d47cb0_32 *)sub_1445bedd0(a1, &local_28, v1, a3, 0);
    if (v2 == NULL) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v3 = 0;
    } else {
        v4 = v2->f0x6d_8;
        v5 = (void *)v2 + (v4 << 2);
        v6 = VCALL(v5, 1)(v5, v4);
        v7 = (void *)(v6 == 0 ? v6 : v6 - 56);
        VCALL(v7, 14)(v7, 1);
        v8 = *(uint64_u *)(v7 + 16);
        if (v8 == 0) {
            v8 = *(uint64_u *)(v7 + 8);
        }
        v3 = ((uint8_t)v8 & 1) == 0 ? v8 : v8 - 1;
        if (*(uint64_u *)a2 == v3) {
            return;
        }
        if (v3 != 0) {
            v9 = v3 + 8;
            *(uint32_u *)v9 = (*(uint32_u *)v9 + 1) & 0x8fffffff;
        }
    }
    sub_140ea94a0(a2);
    *(uint64_u *)a2 = v3;
    return;
}

void sub_144d47d90(struct s_144d47d90_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    void *v1, *v7, *v9;
    uint8_t v2;
    uint128_t v3, v4;
    struct s_144d47d90_32 *v5;
    uint64_t v6, v8, v10, v11, v12;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[32];

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = a5;
        v3 = sub_14534a100(a4);
        v4 = sub_14534a100(a3);
        sub_14538eaf0(local_68);
        VCALL(v1, 62)(v1, local_68);
        local_78 = v_fconvert64to32x2(v_shuffle64x2(v4, v3, 0, 2));
        sub_14538ddc0(local_68, local_70, &local_78);
        v5 = (struct s_144d47d90_32 *)sub_1445bedd0(a1, local_70, 0, v2, 0);
        if (v5 != NULL) {
            v6 = v5->f0x6d_8;
            v7 = (void *)v5 + (v6 << 2);
            v8 = VCALL(v7, 1)(v7, v6);
            v9 = (void *)(v8 == 0 ? v8 : v8 - 56);
            VCALL(v9, 14)(v9, 1);
            v10 = *(uint64_u *)(v9 + 16);
            if (v10 == 0) {
                v10 = *(uint64_u *)(v9 + 8);
            }
            v11 = ((uint8_t)v10 & 1) == 0 ? v10 : v10 - 1;
            if (*(uint64_u *)a2 == v11) {
                return;
            }
            if (v11 != 0) {
                v12 = v11 + 8;
                *(uint32_u *)v12 = (*(uint32_u *)v12 + 1) & 0x8fffffff;
            }
            sub_140ea94a0(a2);
            *(uint64_u *)a2 = v11;
            return;
        }
    }
    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_140ea94a0(a2);
    v11 = 0;
    *(uint64_u *)a2 = v11;
    return;
}

void sub_144d47ed0(struct s_144d47ed0_0 *a1, void *a2)
{
    if (a1->f0x3f8_8 == 1) {
        *(uint8_t *)a2 = (uint8_t)(*(uint32_u *)(*(uint64_u *)(a1->f0x300_64 + 16) + 0x52d0) >> 11) & 1;
    }
    return;
}
