#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e620.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/task/ai_141ac0ac0.h"
#include "americas/src/sub_story/game/network/network_1445f0c60.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/text/text_145829d10.h"

void sub_144d1e620(struct s_144d1e620_0 *a1, struct s_144d1e620_1 *a2, void *a3)
{
    struct s_144d1e620_33 *v1, *v2;

    if (a2 == NULL) {
        if (*(uint64_u *)a3 != 0) {
            sub_141ac0ac0(a3);
            *(uint64_u *)a3 = 0;
        }
    } else {
        v1 = (struct s_144d1e620_33 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_146729ae0 *)((struct class_146729ae0 *)v1))->ctor(a1);
        }
        v2 = ((struct class_146729ae0 *)(*(ptr_u *)a3));
        if (v2 != v1) {
            sub_141ac0ac0(a3);
            *(ptr_u *)a3 = v1;
            v2 = v1;
        }
        if (v2->f0x40_64 != (uint64_t)a2) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
            sub_140bd6970(((char *)((void *)v2)) + 64);
            v2->f0x40_64 = (uint64_t)a2;
        }
    }
    return;
}

void sub_144d1e6c0(struct s_144d1e6c0_0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_14663e700 *)((struct class_14663e700 *)a1))->vf0(a2, a3);
    if (a1->f0x40_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)a1)) + 64); return;
}

void class_146729ae0::vf11(uint32_t a2, struct s_144d1e700_2 *a3)
{
    struct s_144d1e700_32 *v1;
    struct s_144d1e700_33 *v2;
    struct s_144d1e700_34 *v3;
    struct s_1445f0c60_0 *v4;
    struct s_144d1e700_36 *v5;
    uint32_t v6;
    struct s_144d1e700_37 *v7;
    uint8_t local_20[16];

    v1 = (struct s_144d1e700_32 *)this->f0x28_64;
    v2 = (struct s_144d1e700_33 *)v1->f0x98_64;
    if (a2 != 0) {
        if ((a3->f0x0_32 & 0x1f) == 12) {
            v3 = (struct s_144d1e700_34 *)a3->f0x10_64;
            if (__builtin_expect(!!(v3 != NULL && (uint64_t)v1 == v3->f0x28_64), 0)) {
                v4 = (struct s_1445f0c60_0 *)v3->f0x40_64;
                goto L_b7;
            }
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445daf30(v2, local_20);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 != 1) {
            return;
        }
        sub_140d0a190(v5, __noarg);
        return;
    }
    v4 = (struct s_1445f0c60_0 *)v2->f0x1c8_64;
L_b7:
    sub_1445f0c60(v4, local_20);
    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)local_20));
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140bd6970(((char *)((void *)this)) + 64);
    this->f0x40_64 = (uint64_t)v7;
    sub_140bd6970(local_20);
    return;
}

void sub_144d1e7c0(struct s_1411dbb40_1 *a1, struct s_141126d90_0 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    v1 = a5;
    *(uint64_u *)local_58 = a4;
    *(uint64_u *)&local_58[8] = v1;
    sub_1411dbb40(((struct s_140a869e0_0 *)(local_48)), a1, ((struct s_140045f20_0 *)(local_58)));
    *(uint8_t *)a3 = sub_141126d90(a2, ((struct s_141126ad0_1 *)(local_48))) != 0;
    v2 = local_38;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
        }
    }
    sub_140a86af0(local_40);
    return;
}

void sub_144d1e840(uint64_t a1, uint64_t a2, struct s_144d1e840_2 *a3, uint64_t a4)
{
    struct s_144d1e840_32 *v1;
    struct s_144d1e840_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d1e840_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d1e620(((struct class_14663e220 *)(v1->f0x28_64)), ((struct s_140014c20_0 *)(*(uint64_u *)(v1->f0x40_64 + 40))), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_141ac0ac0(&local_10);
        return;
    }
    v2 = (struct s_144d1e840_35 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_141ac0ac0(local_28);
    sub_141ac0ac0(&local_10);
    return;
}

uint64_t sub_144d1e8d0(uint64_t a1, struct s_144d1e8d0_1 *a2, struct s_144d1e8d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d1e8d0_32 *v1;
    struct s_144d1e8d0_33 *v2;
    struct s_144d1e8d0_34 *v3;
    void *v4, *v5;
    uint32_t v6, v10, v11;
    struct s_144d1e8d0_37 *v7;
    struct s_144d1e8d0_38 *v8;
    uint8_t v9;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_144d1e8d0_32 *)a6;
    v2 = (struct s_144d1e8d0_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint8_t *)local_20 = 0;
    v3 = (struct s_144d1e8d0_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_20[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d1e7c0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), ((struct s_1402bfcf0_34 *)(v2->f0x40_64)), local_20, v3->f0x0_64, v3->f0x20_32);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        a2 = (struct s_144d1e8d0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    v7 = (struct s_144d1e8d0_37 *)local_30;
    if (v7->f0xb8_8 != 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_144d1e8d0_38 *)local_28;
    v9 = *(uint8_t *)local_20;
    v10 = v8->f0x0_32;
    if ((v10 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v10 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v8)));
        }
    }
    v11 = (v8->f0x0_32 & 0xffffffe0) + 1;
    v8->f0x0_32 = v11;
    v8->f0x10_8 = v9;
    return v11;
}
