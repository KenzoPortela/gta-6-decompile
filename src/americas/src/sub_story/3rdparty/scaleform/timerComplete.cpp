#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/timerComplete.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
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

void *sub_144d69920(void *a1, struct s_144d69920_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146740dd0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_74(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146740dd0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146740dd0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_34(v2);
    }
    return a1;
}

void class_146740c60__vf28(uint64_t a1, uint64_t a2, struct s_144d699c0_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d699c0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (void *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d69db0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d055a0(&local_10);
        return;
    }
    v2 = (struct s_144d699c0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140d055a0(local_28);
    sub_140d055a0(&local_10);
    return;
}

uint64_t sub_144d69a40(uint64_t a1, struct s_144d69a40_1 *a2, struct s_144d69a40_2 *a3, uint64_t a4)
{
    struct s_144d69ac0_0 *v1;
    struct s_144d69a40_33 *v2;
    struct s_144d69a40_34 *v3;
    struct s_144d69a40_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d69ac0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d69ab0(v1, &local_10);
    v3 = (struct s_144d69a40_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d69a40_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d69a40_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d69ab0(struct s_144d69ac0_0 *a1, void *a2)
{
    sub_144d69ac0(a1, a2); return;
}

void sub_144d69ac0(struct s_144d69ac0_0 *a1, void *a2)
{
    uint64_t v1, v11;
    struct s_144d69ac0_34 *v2;
    void *v3;
    struct s_140d3da50_0 *v4;
    struct s_144d69ac0_35 *v5;
    struct s_144d69ac0_36 *v6;
    struct s_144d69ac0_37 *v7;
    struct s_144d69ac0_38 *v8;
    struct s_144d69ac0_39 *v9;
    uint32_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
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
    v2 = ((struct s_140596330_39 *)(*(ptr_u *)v1));
    v3 = (void *)VCALL(a1, 25)(a1);
    v4 = (struct s_140d3da50_0 *)v2->f0x218_64;
    v5 = (struct s_144d69ac0_35 *)sub_140d3da50(v4, v3, strlen(v3), 0);
    local_130 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_130);
    v6 = (struct s_144d69ac0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_f0 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_f0);
    v7 = (struct s_144d69ac0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_f8 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_f8);
    v8 = (struct s_144d69ac0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_100 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_100);
    v9 = (struct s_144d69ac0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_108 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_108);
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 != 1) {
        v11 = (uint64_t)&local_108;
    } else {
        sub_140d0a190(v9, ((uint64_t)(&local_108)));
        v11 = __clobbered_rdx;
    }
    v12 = v8->f0x18_32;
    v8->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v8, v11);
        v11 = __clobbered_rdx;
    }
    v13 = v7->f0x18_32;
    v7->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v7, v11);
        v11 = __clobbered_rdx;
    }
    v14 = v6->f0x18_32;
    v6->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v6, v11);
        v11 = __clobbered_rdx;
    }
    v15 = v5->f0x18_32;
    v5->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v5, v11);
    }
    sub_144d42710(a1, ((uint64_t)(local_128)), 5, ((struct s_140aa0d40_1 *)(&local_e8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_128)), &local_130, a2);
    v16 = local_68;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v17 = local_88;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v18 = local_a8;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v19 = local_c8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v20 = local_e8;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v21 = *(uint32_u *)local_128;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
        }
    }
    return;
}

void sub_144d69db0(void *a1, void *a2)
{
    sub_144d62c80(a1, a2); return;
}

struct class_1467288e0 *class_1467288e0::ctor_74(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146733868)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146740dd0 *class_146740dd0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733868)));
    this->vt = ((struct class_146740dd0_vtbl *)((void *)&g_146740dd0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_34(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"timer";
    this->f0x58_64 = (uint64_t)"timerComplete";
    return this;
}
