#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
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
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/control/control_144d62d80.h"
#include "americas/src/sub_story/game/control/control_144d63120.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void *sub_144d62770(void *a1, struct s_144d62770_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146741cd0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_65(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146741cd0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146741cd0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_25(v2);
    }
    return a1;
}

void class_146741b60__vf28(uint64_t a1, uint64_t a2, struct s_144d62810_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d62ce0(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d62820(uint64_t a1, uint64_t a2, struct s_144d62820_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d62820_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (void *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d62c80(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d055a0(&local_10);
        return;
    }
    v2 = (struct s_144d62820_33 *)local_10;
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

uint64_t sub_144d628a0(uint64_t a1, struct s_144d628a0_1 *a2, struct s_144d628a0_2 *a3, uint64_t a4)
{
    struct s_144d62910_0 *v1;
    struct s_144d628a0_33 *v2;
    struct s_144d628a0_34 *v3;
    struct s_144d628a0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d62910_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d62910(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d628a0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d628a0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d628a0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d62910(struct s_144d62910_0 *a1, uint64_t a2)
{
    uint64_t v1, v9;
    struct s_144d62910_35 *v2;
    struct s_144d62910_36 *v3;
    struct s_144d62910_37 *v4;
    struct s_144d62910_38 *v5;
    struct s_144d62910_39 *v6;
    struct s_144d62910_40 *v7;
    uint32_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_150 = 0;
    *(uint64_u *)&local_150[8] = 0;
    local_160 = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d62910_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("UncaughtErrorEvent")), 18, 0);
    local_158 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_158);
    v3 = (struct s_144d62910_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_110 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_110);
    v4 = (struct s_144d62910_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_118 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_118);
    v5 = (struct s_144d62910_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_120 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_120);
    v6 = (struct s_144d62910_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_128 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_128);
    v7 = (struct s_144d62910_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("error")), 5, 0);
    local_130 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_130);
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        v9 = (uint64_t)&local_130;
    } else {
        sub_140d0a190(v7, ((uint64_t)(&local_130)));
        v9 = __clobbered_rdx;
    }
    v10 = v6->f0x18_32;
    v6->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v6, v9);
        v9 = __clobbered_rdx;
    }
    v11 = v5->f0x18_32;
    v5->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v5, v9);
        v9 = __clobbered_rdx;
    }
    v12 = v4->f0x18_32;
    v4->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v4, v9);
        v9 = __clobbered_rdx;
    }
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v3, v9);
        v9 = __clobbered_rdx;
    }
    v14 = v2->f0x18_32;
    v2->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v2, v9);
    }
    sub_144d42710(a1, ((uint64_t)(local_150)), 6, ((struct s_140aa0d40_1 *)(&local_108)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_150)), &local_158, ((void *)(local_160)));
    v15 = local_68;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v16 = local_88;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v17 = local_a8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v18 = local_c8;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v19 = local_e8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v20 = local_108;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v21 = *(uint32_u *)local_150;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_150)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_150)));
        }
    }
    return;
}

void sub_144d62c80(void *a1, void *a2)
{
    struct s_144d62c80_32 *v1;
    uint64_t local_18;

    VCALL(a1, 27)(a1, &local_18);
    if ((void *)&local_18 != a2) {
        v1 = (struct s_144d62c80_32 *)local_18;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d055a0(a2);
        *(uint64_u *)a2 = local_18;
    }
    sub_140d055a0(&local_18);
    return;
}

void sub_144d62ce0(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 112))); return;
}

struct class_1467288e0 *class_1467288e0::ctor_65(struct class_14663eae8 *a2)
{
    this->ctor_66(a2, ((struct s_140df03f0_2 *)(&g_146733a18)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146741cd0 *class_146741cd0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d2c0 *)((struct class_14673d2c0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733a18)));
    this->vt = ((struct class_146741cd0_vtbl *)((void *)&g_146741cd0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_25(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"uncaughtError";
    return this;
}
