#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void *sub_144d41e00(void *a1, struct s_144d41e00_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146745930 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_44(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146745930 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146745930 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_17(v2);
    }
    return a1;
}

uint64_t class_146745670__vf28(uint64_t a1, uint64_t a2, struct s_144d41ea0_2 *a3, uint64_t a4)
{
    struct s_144d41ea0_32 *v1;
    struct s_144d41ea0_33 *v2;
    struct s_144d41ea0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d41ea0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x60_32, &local_18);
    v2 = (struct s_144d41ea0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d41ea0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d41f20(uint64_t a1, struct s_144d41f20_1 *a2, struct s_144d41f20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d41f20_32 *v1;

    v1 = (struct s_144d41f20_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        ((struct class_1466315c0 *)((struct class_1466315c0 *)a3->f0x10_64))->vf48(v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d41f40(uint64_t a1, uint64_t a2, struct s_144d41f40_2 *a3, uint64_t a4)
{
    struct s_144d41f40_32 *v1;
    struct s_144d41f40_33 *v2;
    struct s_144d41f40_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d41f40_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x64_32, &local_18);
    v2 = (struct s_144d41f40_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d41f40_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d41fc0(uint64_t a1, struct s_144d41fc0_1 *a2, struct s_144d41fc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d41fc0_32 *v1;

    v1 = (struct s_144d41fc0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d42c30(((struct s_140188910_0 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d41fe0(uint64_t a1, uint64_t a2, struct s_144d41fe0_2 *a3, uint64_t a4)
{
    struct s_144d41fe0_32 *v1;
    struct s_144d41fe0_33 *v2;
    struct s_144d41fe0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d41fe0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x68_64, &local_20);
    v2 = (struct s_144d41fe0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d41fe0_34 *)local_28;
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

void sub_144d42070(uint64_t a1, struct s_144d42070_1 *a2, struct s_144d42070_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d42070_32 *v1;

    v1 = (struct s_144d42070_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d42c20(((struct s_140244da0_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t class_14673e0b0__vf28(uint64_t a1, uint64_t a2, struct s_144d42090_2 *a3, uint64_t a4)
{
    struct s_144d42090_32 *v1;
    struct s_144d42090_33 *v2;
    struct s_144d42090_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d42090_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0x70_64, &local_20);
    v2 = (struct s_144d42090_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d42090_34 *)local_28;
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

void sub_144d42120(uint64_t a1, struct s_144d42120_1 *a2, struct s_144d42120_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d42120_32 *v1;

    v1 = (struct s_144d42120_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d42c10(((struct s_140218690_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d42140(uint64_t a1, uint64_t a2, struct s_144d42140_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d42140_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (void *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d42bb0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140d055a0(&local_10);
        return;
    }
    v2 = (struct s_144d42140_33 *)local_10;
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

uint64_t sub_144d421c0(uint64_t a1, struct s_144d421c0_1 *a2, struct s_144d421c0_2 *a3, uint64_t a4)
{
    struct s_144d42230_0 *v1;
    struct s_144d421c0_33 *v2;
    struct s_144d421c0_34 *v3;
    struct s_144d421c0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d42230_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d42230(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d421c0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d421c0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d421c0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d42230(struct s_144d42230_0 *a1, uint64_t a2)
{
    uint64_t v1, v12;
    struct s_144d42230_35 *v2;
    struct s_144d42230_36 *v3;
    struct s_144d42230_37 *v4;
    struct s_144d42230_38 *v5;
    struct s_144d42230_39 *v6;
    struct s_144d42230_40 *v7;
    struct s_144d42230_41 *v8;
    struct s_144d42230_42 *v9;
    struct s_144d42230_43 *v10;
    uint32_t v11, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32;
    struct s_144d42230_44 *v19;
    struct s_144d42230_45 *v21;
    uint8_t local_1e0[24];
    uint64_t local_1c8;
    uint8_t local_1c0[16];
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_1c0 = 0;
    *(uint64_u *)&local_1c0[8] = 0;
    *(ptr_u *)&local_1e0[8] = a1;
    *(uint64_u *)&local_1e0[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d42230_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("GamePadAnalogEvent")), 18, 0);
    *(ptr_u *)local_1e0 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), local_1e0);
    v3 = (struct s_144d42230_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_1c8 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_1c8);
    v4 = (struct s_144d42230_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_170 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_170);
    v5 = (struct s_144d42230_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_178 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_178);
    v6 = (struct s_144d42230_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_180 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_180);
    v7 = (struct s_144d42230_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("code")), 4, 0);
    local_188 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_188);
    v8 = (struct s_144d42230_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("controllerIdx")), 13, 0);
    local_190 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_190);
    v9 = (struct s_144d42230_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("xvalue")), 6, 0);
    local_198 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_198);
    v10 = (struct s_144d42230_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("yvalue")), 6, 0);
    local_1a0 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_1a0);
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 != 1) {
        v12 = (uint64_t)&local_1a0;
    } else {
        sub_140d0a190(v10, ((uint64_t)(&local_1a0)));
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
        v12 = __clobbered_rdx;
    }
    v18 = v4->f0x18_32;
    v4->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v4, v12);
        v12 = __clobbered_rdx;
    }
    v19 = (struct s_144d42230_44 *)local_1c8;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v19, v12);
        v12 = __clobbered_rdx;
    }
    v21 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_1e0));
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v21, v12);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_1e0[8])), ((uint64_t)(local_1c0)), 9, ((struct s_140aa0d40_1 *)(&local_168)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_1c0)), local_1e0, ((void *)(*(uint64_u *)&local_1e0[16])));
    v23 = local_68;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v24 = local_88;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v25 = local_a8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v26 = local_c8;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v27 = local_e8;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v28 = local_108;
    if ((v28 & 0x1e) >= 10) {
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v29 = local_128;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v30 = local_148;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v31 = local_168;
    if ((v31 & 0x1e) >= 10) {
        if ((v31 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v32 = *(uint32_u *)local_1c0;
    if ((v32 & 0x1e) >= 10) {
        if ((v32 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1c0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1c0)));
        }
    }
    return;
}

void sub_144d42710(struct s_144d42710_0 *a1, uint64_t a2, uint32_t a3, struct s_141126550_0 *a4)
{
    struct s_144d42710_33 *v1, *v5;
    struct s_144d42710_40 *v2;
    uint32_t v3, v9, v12, v13, v14, v16, v17, v18, v22, v24;
    struct s_144d42710_32 *v4;
    struct s_144d42710_35 *v6;
    struct s_141126550_0 *v7;
    uint64_t v8, v10, v19;
    bool v11;
    struct s_144d42710_37 *v15;
    struct s_144d42710_38 *v20;
    struct s_1412c7770_0 *v21;
    struct s_144d42710_39 *v23;
    uint8_t local_521;
    uint64_t local_520;
    uint8_t local_518[16];
    uint8_t local_4f8[16];
    uint8_t local_4e8[48];
    uint64_t local_4b8;
    uint8_t local_4b0[8];
    uint32_t local_4a8;
    uint64_t local_488;
    uint8_t local_458[16];

    if (a3 == 0) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_458)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_458);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_458[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint64_u *)&local_4e8[40] = a2;
        v4 = (struct s_144d42710_32 *)a1->f0x28_64;
        sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_488)), *(uint64_u *)(v4->f0x98_64 + 72));
        v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v6 = ((struct s_140003730_35 *)(*(ptr_u *)(v5->f0x300_64 + 416)));
        local_520 = (uint64_t)v6;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_141126550(a4, local_458, &local_520);
        sub_140b5b640(local_458, 1024, ((void *)("[%s")), *(uint64_u *)local_520);
        sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_488)), local_458, 0xffffffffffffffff);
        if (__builtin_expect(!!(a3 != 1), 1)) {
            v7 = ((struct s_140aa0d40_1 *)(((char *)((void *)a4)) + 32));
            v8 = (uint64_t)a3 - 1;
            do {
                sub_141126550(v7, &local_4b8, &local_520);
                sub_140ea9340(((struct s_140ea9340_0 *)(local_4f8)), &local_520);
                sub_140ea93a0(((struct s_140a869e0_0 *)(&local_4b8)), ((struct s_14059c4b0_33 *)(v5->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_4f8)));
                v9 = *(uint32_u *)local_4f8;
                if ((v9 & 0x1e) >= 10) {
                    if ((v9 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_4f8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_4f8)));
                    }
                }
                *(uint64_u *)&local_4e8[8] = 0;
                *(uint128_t *)local_4f8 = 0;
                *(uint32_u *)local_4e8 = 0;
                sub_141127a90(a1, ((struct s_1405961f0_0 *)(local_4f8)), ((uint64_t)(&local_4b8)), 0);
                if ((*(uint8_t *)local_4e8 & 0x1f) != 0) {
                    v10 = *(uint64_u *)local_4f8;
                    v11 = v10 < 2;
                    if (v10 != 2 && (v11 & (uint8_t)v10) == 0) {
                        *(uint32_u *)local_518 = 0;
                        *(uint64_u *)&local_518[8] = 0;
                        sub_140596160(local_4f8, &local_521, v5, ((struct s_140dc9340_0 *)(local_518)), 0);
                        if (local_521 != 1) {
                            v12 = 1;
                        } else {
                            sub_140b5b640(local_458, 1024, ((void *)(" %s=")), *(uint64_u *)local_520);
                            sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_488)), local_458, 0xffffffffffffffff);
                            v13 = *(uint32_u *)local_518 & 0x1f;
                            sub_141126550(((struct s_140aa0d40_1 *)(local_518)), &local_521, &local_520);
                            if (v13 != 10) {
                                sub_140b5b640(local_458, 1024, ((void *)("%s")), *(uint64_u *)local_520);
                                sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_488)), local_458, 0xffffffffffffffff);
                            } else {
                                sub_1445d63b0(((struct s_140b5ca60_32 *)(&local_488)), 34);
                                sub_140b5b640(local_458, 1024, ((void *)("%s")), *(uint64_u *)local_520);
                                sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_488)), local_458, 0xffffffffffffffff);
                                sub_1445d63b0(((struct s_140b5ca60_32 *)(&local_488)), 34);
                            }
                            v12 = 0;
                        }
                        v14 = *(uint32_u *)local_518;
                        if ((v14 & 0x1e) < 10) goto L_b22;
                        if ((v14 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_518)));
                            goto L_b22;
                        }
                        sub_145282af0(((struct s_14041fc70_0 *)(local_518)));
                        goto L_b22;
                    }
                }
                sub_140b5b640(local_458, 1024, ((void *)("Property %s not found on flash.events.Event and there is no default value.")), *(uint64_u *)local_520);
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_518)), 1069, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
                sub_145b86540(v5, local_518);
                v15 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_518[8]));
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_140d0a190(v15, __noarg);
                }
                v12 = 1;
            L_b22:
                v17 = *(uint32_u *)local_4e8;
                if ((v17 & 0x1e) >= 10) {
                    if ((v17 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_4e8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_4e8)));
                    }
                }
                v18 = local_4a8;
                if ((v18 & 0x1e) >= 10) {
                    if ((v18 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_4a8)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(&local_4a8)));
                    }
                }
                sub_140a86af0(local_4b0);
                if (v12 != 0) goto L_b34;
                v7 = ((struct s_140aa0d40_1 *)(((char *)((void *)v7)) + 32));
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        sub_1445d6a30(((struct s_140b5ca60_32 *)(&local_488)), ((void *)(&g_146786217)), 2);
        v19 = local_488;
        v20 = (struct s_144d42710_38 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))), ((void *)(v19 != 0 ? v19 : (uint64_t)&g_14678d1bb)));
        v21 = ((struct s_140ea9c60_2 *)(*(ptr_u *)&local_4e8[40]));
        local_4b8 = (uint64_t)v20;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        sub_1412c7770(v21, &local_4b8);
        v22 = v20->f0x18_32;
        v20->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_140d0a190(v20, __noarg);
        }
    L_b34:
        v23 = (struct s_144d42710_39 *)local_520;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_140d0a190(v23, __noarg);
        }
        sub_1445d6390(local_488);
    }
    return;
}

void sub_144d42bb0(void *a1, void *a2)
{
    struct s_144d42bb0_32 *v1;
    uint64_t local_18;

    VCALL(a1, 27)(a1, &local_18);
    v1 = (struct s_144d42bb0_32 *)local_18;
    if (*(uint64_u *)a2 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d055a0(a2);
        *(ptr_u *)a2 = v1;
    }
    sub_140d055a0(&local_18);
    return;
}

void sub_144d42c10(struct s_144d42c10_0 *a1, double a2)
{
    a1->f0x70_64 = as_u64(a2);
    return;
}

void sub_144d42c20(struct s_144d42c20_0 *a1, double a2)
{
    a1->f0x68_64 = as_u64(a2);
    return;
}

void sub_144d42c30(struct s_144d42c30_0 *a1, uint32_t a2)
{
    a1->f0x64_32 = a2;
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_44(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_1467346d8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146745930 *class_146745930::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467346d8)));
    this->vt = ((struct class_146745930_vtbl *)((void *)&g_146745930));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_17(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"gamePadAnalogChange";
    return this;
}
