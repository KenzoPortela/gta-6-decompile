#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/AppLifecycleEvent.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d63c00(void *a1, struct s_144d63c00_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673d010 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_69(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673d010 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673d010 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_28(v2);
    }
    return a1;
}

void class_14673cea0__vf28(uint64_t a1, uint64_t a2, struct s_144d63ca0_2 *a3, uint64_t a4)
{
    struct s_144d63ca0_32 *v1;
    struct s_144d63ca0_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d63ca0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d64070(v1->f0x60_32, ((struct s_140014c20_0 *)(v1->f0x70_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d63ca0_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d05770(local_28);
    sub_140d05770(&local_10);
    return;
}

uint64_t sub_144d63d20(uint64_t a1, struct s_144d63d20_1 *a2, struct s_144d63d20_2 *a3, uint64_t a4)
{
    struct s_144d63d90_0 *v1;
    struct s_144d63d20_33 *v2;
    struct s_144d63d20_34 *v3;
    struct s_144d63d20_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d63d90_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d63d90(v1, &local_10);
    v3 = (struct s_144d63d20_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d63d20_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d63d20_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d63d90(struct s_144d63d90_0 *a1, void *a2)
{
    uint64_t v1, v8;
    struct s_144d63d90_35 *v2;
    struct s_144d63d90_36 *v3;
    struct s_144d63d90_37 *v4;
    struct s_144d63d90_38 *v5;
    struct s_144d63d90_39 *v6;
    uint32_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_130;
    uint8_t local_128[16];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d63d90_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("AppLifecycleEvent")), 17, 0);
    local_130 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_130);
    v3 = (struct s_144d63d90_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_f0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_f0);
    v4 = (struct s_144d63d90_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_f8 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_f8);
    v5 = (struct s_144d63d90_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_100 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_100);
    v6 = (struct s_144d63d90_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("status")), 6, 0);
    local_108 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_108);
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        v8 = (uint64_t)&local_108;
    } else {
        sub_140d0a190(v6, ((uint64_t)(&local_108)));
        v8 = __clobbered_rdx;
    }
    v9 = v5->f0x18_32;
    v5->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v5, v8);
        v8 = __clobbered_rdx;
    }
    v10 = v4->f0x18_32;
    v4->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v4, v8);
        v8 = __clobbered_rdx;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v3, v8);
        v8 = __clobbered_rdx;
    }
    v12 = v2->f0x18_32;
    v2->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v2, v8);
    }
    sub_144d42710(a1, ((uint64_t)(local_128)), 5, ((struct s_140aa0d40_1 *)(&local_e8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_128)), &local_130, a2);
    v13 = local_68;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v14 = local_88;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v15 = local_a8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v16 = local_c8;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v17 = local_e8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v18 = *(uint32_u *)local_128;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
        }
    }
    return;
}

void sub_144d64070(uint32_t a1, struct s_144d64070_1 *a2, void *a3)
{
    if ((a1 & 0x1f) == 12 && *(uint64_u *)a3 != (uint64_t)a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(a3);
        *(ptr_u *)a3 = a2;
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_69(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146733988)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673d010 *class_14673d010::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733988)));
    this->vt = ((struct class_14673d010_vtbl *)((void *)&g_14673d010));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_28(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"onPause";
    this->f0x58_64 = (uint64_t)"onResume";
    return this;
}
