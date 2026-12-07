#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/netStatus.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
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
#include "americas/src/sub_story/game/network/network_1416450e0.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d6b670(void *a1, struct s_144d6b670_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673fd90 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_77(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673fd90 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673fd90 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_38(v2);
    }
    return a1;
}

void class_14673fbf0__vf28(uint64_t a1, uint64_t a2, struct s_144d6b710_2 *a3, uint64_t a4)
{
    struct s_144d6bdb0_0 *v1;
    struct s_144d6b710_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d6bdb0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d6bdb0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d05770(&local_10);
        return;
    }
    v2 = (struct s_144d6b710_33 *)local_10;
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

void sub_144d6b790(uint64_t a1, struct s_144d6b790_1 *a2, struct s_144d6b790_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6b790_32 *v1;

    v1 = (struct s_144d6b790_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6bb70(((struct s_144d6bb70_0 *)(a3->f0x10_64)), ((void *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d6b7b0(uint64_t a1, struct s_144d6b7b0_1 *a2, struct s_144d6b7b0_2 *a3, uint64_t a4)
{
    struct s_144d6b820_0 *v1;
    struct s_144d6b7b0_33 *v2;
    struct s_144d6b7b0_34 *v3;
    struct s_144d6b7b0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6b820_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6b820(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d6b7b0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d6b7b0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d6b7b0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d6b820(struct s_144d6b820_0 *a1, uint64_t a2)
{
    struct s_144d6b820_32 *v1;
    struct s_144d6b820_34 *v2;
    void *v3;
    struct s_140d3da50_0 *v4;
    struct s_144d6b820_35 *v5;
    struct s_144d6b820_36 *v6;
    struct s_144d6b820_37 *v7;
    struct s_144d6b820_38 *v8;
    struct s_144d6b820_39 *v9;
    struct s_144d6b820_40 *v10;
    uint32_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v12;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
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

    v1 = (struct s_144d6b820_32 *)a1->f0x28_64;
    local_158 = a2;
    v2 = ((struct s_140596330_39 *)(*(ptr_u *)(v1->f0x98_64 + 16)));
    v3 = (void *)VCALL(a1, 25)(a1);
    v4 = (struct s_140d3da50_0 *)v2->f0x218_64;
    v5 = (struct s_144d6b820_35 *)sub_140d3da50(v4, v3, strlen(v3), 0);
    *(ptr_u *)local_148 = v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), local_148);
    v6 = (struct s_144d6b820_36 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("type")), 4, 0);
    local_150 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_150);
    v7 = (struct s_144d6b820_37 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("bubbles")), 7, 0);
    local_110 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_110);
    v8 = (struct s_144d6b820_38 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("cancelable")), 10, 0);
    local_118 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_118);
    v9 = (struct s_144d6b820_39 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("info")), 4, 0);
    local_120 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_120);
    v10 = (struct s_144d6b820_40 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("target")), 6, 0);
    local_128 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_128);
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        v12 = (uint64_t)&local_128;
    } else {
        sub_140d0a190(v10, ((uint64_t)(&local_128)));
        v12 = __clobbered_rdx;
    }
    v13 = v9->f0x18_32;
    v9->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v9, v12);
        v12 = __clobbered_rdx;
    }
    v14 = v8->f0x18_32;
    v8->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v8, v12);
        v12 = __clobbered_rdx;
    }
    v15 = v7->f0x18_32;
    v7->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v7, v12);
        v12 = __clobbered_rdx;
    }
    v16 = v6->f0x18_32;
    v6->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v6, v12);
        v12 = __clobbered_rdx;
    }
    v17 = v5->f0x18_32;
    v5->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v5, v12);
    }
    *(uint32_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    sub_144d42710(a1, ((uint64_t)(local_148)), 6, ((struct s_140aa0d40_1 *)(&local_108)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_148)), &local_150, ((void *)(local_158)));
    v18 = *(uint32_u *)local_148;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_148)));
        }
    }
    v19 = local_68;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v20 = local_88;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v21 = local_a8;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v22 = local_c8;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v23 = local_e8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v24 = local_108;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    return;
}

void sub_144d6bb70(struct s_144d6bb70_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144d6bb70_35 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10;
    struct s_144d6bb70_36 *v5;
    uint8_t local_b2[1];
    uint8_t local_b1[1];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint32_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536;
    v2 = (struct s_144d6bb70_35 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)v1)), ((void *)("code")));
    *(ptr_u *)local_a8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), local_a8);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_58)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(&local_88)));
    v3 = local_88;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    v5 = (struct s_144d6bb70_36 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)v1)), ((void *)("level")));
    *(ptr_u *)local_b0 = v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_a8)), local_b0);
    sub_140ea93a0(((struct s_140a869e0_0 *)(&local_88)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 472))), ((struct s_14041fc70_0 *)(local_a8)));
    v6 = *(uint32_u *)local_a8;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v7 = v5->f0x18_32;
    v5->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    VCALL(a2, 4)(a2, local_b0, local_58, local_a8);
    if (*(uint8_t *)local_b0 == 1) {
        sub_141126550(((struct s_140aa0d40_1 *)(local_a8)), local_b1, ((char *)((void *)a1)) + 96);
    }
    VCALL(a2, 4)(a2, local_b0, &local_88, local_a8);
    if (*(uint8_t *)local_b0 == 1) {
        sub_141126550(((struct s_140aa0d40_1 *)(local_a8)), local_b2, ((char *)((void *)a1)) + 104);
    }
    v8 = *(uint32_u *)local_a8;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v9 = local_78;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_78)));
        }
    }
    sub_140a86af0(local_80);
    v10 = local_48;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
        }
    }
    sub_140a86af0(local_50);
    return;
}

void sub_144d6bdb0(struct s_144d6bdb0_0 *a1, void *a2)
{
    struct s_144d6bdb0_35 *v1;
    struct s_144d6bdb0_36 *v2;
    struct s_144d6bdb0_37 *v3;
    uint32_t v4, v5, v7, v8;
    struct s_144d6bdb0_38 *v6;
    uint32_t local_60;
    uint64_t local_40;
    uint64_t local_38;

    sub_1416450e0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 520) + 208))), &local_38);
    v1 = (struct s_144d6bdb0_35 *)local_38;
    local_40 = (uint64_t)v1;
    v2 = ((struct s_140bd7660_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16)));
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_60)), ((char *)((void *)a1)) + 96);
    v3 = (struct s_144d6bdb0_37 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("code")));
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v3, ((struct s_14041fc70_0 *)(&local_60)), 0);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v5 = local_60;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_60)), ((char *)((void *)a1)) + 104);
    v6 = (struct s_144d6bdb0_38 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("level")));
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v6, ((struct s_14041fc70_0 *)(&local_60)), 0);
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    v8 = local_60;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
    sub_140d05770(a2);
    *(ptr_u *)a2 = v1;
    sub_140d05770(&local_40);
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_77(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_1467337a8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673fd90 *class_14673fd90::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467337a8)));
    this->vt = ((struct class_14673fd90_vtbl *)((void *)&g_14673fd90));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_38(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"netStatus";
    return this;
}
