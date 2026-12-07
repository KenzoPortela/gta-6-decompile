#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey_2.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1416d0280.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1d5a0.h"
#include "americas/src/sub_story/game/text/text_144d41880.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4a150.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void *sub_144d66270(void *a1, struct s_144d66270_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467400c0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_72(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467400c0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467400c0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_31(v2);
    }
    return a1;
}

uint64_t class_14673fe60__vf28(uint64_t a1, uint64_t a2, struct s_144d66310_2 *a3, uint64_t a4)
{
    struct s_144d66f20_0 *v1;
    struct s_144d66310_32 *v2;
    struct s_144d66310_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d66f20_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d66f20(v1, &local_20);
    v2 = (struct s_144d66310_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d66310_33 *)local_28;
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

void sub_144d663a0(uint64_t a1, struct s_144d663a0_1 *a2, struct s_144d663a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d663a0_32 *v1;

    v1 = (struct s_144d663a0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d66ee0(((struct s_1401180c0_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d663c0(uint64_t a1, uint64_t a2, struct s_144d663c0_2 *a3, uint64_t a4)
{
    struct s_144d66eb0_0 *v1;
    struct s_144d663c0_32 *v2;
    struct s_144d663c0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d66eb0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d66eb0(v1, &local_20);
    v2 = (struct s_144d663c0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d663c0_33 *)local_28;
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

void sub_144d66450(uint64_t a1, struct s_144d66450_1 *a2, struct s_144d66450_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d66450_32 *v1;

    v1 = (struct s_144d66450_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d66d30(((struct s_1400bd5f0_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d66470(uint64_t a1, uint64_t a2, struct s_144d66470_2 *a3, uint64_t a4)
{
    struct s_144d66470_32 *v1;
    struct s_144d66470_33 *v2;
    struct s_144d66470_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d66470_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0xa0_64, &local_20);
    v2 = (struct s_144d66470_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d66470_34 *)local_28;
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

uint64_t sub_144d66500(uint64_t a1, uint64_t a2, struct s_144d66500_2 *a3, uint64_t a4)
{
    struct s_144d66500_32 *v1;
    struct s_144d66500_33 *v2;
    struct s_144d66500_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d66500_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0xa8_64, &local_20);
    v2 = (struct s_144d66500_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d66500_34 *)local_28;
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

uint64_t sub_144d66590(uint64_t a1, struct s_144d66590_1 *a2, struct s_144d66590_2 *a3, uint64_t a4)
{
    struct s_144d66600_0 *v1;
    struct s_144d66590_33 *v2;
    struct s_144d66590_34 *v3;
    struct s_144d66590_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d66600_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d66600(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d66590_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d66590_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d66590_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d66600(struct s_144d66600_0 *a1, uint64_t a2)
{
    uint64_t v1, v17;
    struct s_144d66600_35 *v2;
    struct s_144d66600_36 *v3;
    struct s_144d66600_37 *v4;
    struct s_144d66600_38 *v5;
    struct s_144d66600_39 *v6;
    struct s_144d66600_40 *v7;
    struct s_144d66600_41 *v8;
    struct s_144d66600_42 *v9;
    struct s_144d66600_43 *v10;
    struct s_144d66600_44 *v11;
    struct s_144d66600_45 *v12;
    struct s_144d66600_46 *v13;
    struct s_144d66600_47 *v14;
    struct s_144d66600_48 *v15;
    uint32_t v16, v18, v19, v20, v21, v22, v23, v25, v27, v29, v31, v33, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_144d66600_49 *v24;
    struct s_144d66600_50 *v26;
    struct s_144d66600_51 *v28;
    struct s_144d66600_52 *v30;
    struct s_144d66600_53 *v32;
    struct s_144d66600_54 *v34;
    struct s_144d66600_55 *v36;
    uint8_t local_2a8[24];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[16];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_1e8;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_260 = 0;
    *(uint64_u *)&local_260[8] = 0;
    *(ptr_u *)&local_2a8[8] = a1;
    *(uint64_u *)&local_2a8[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d66600_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("PressAndTapGestureEvent")), 23, 0);
    *(ptr_u *)local_2a8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_208)), local_2a8);
    v3 = (struct s_144d66600_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_268 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1e8)), &local_268);
    v4 = (struct s_144d66600_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_270 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), &local_270);
    v5 = (struct s_144d66600_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_278 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_278);
    v6 = (struct s_144d66600_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("phase")), 5, 0);
    local_280 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_280);
    v7 = (struct s_144d66600_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localX")), 6, 0);
    local_288 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_288);
    v8 = (struct s_144d66600_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localY")), 6, 0);
    local_290 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_290);
    v9 = (struct s_144d66600_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("tapLocalX")), 9, 0);
    local_210 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_210);
    v10 = (struct s_144d66600_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("tapLocalY")), 9, 0);
    local_218 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_218);
    v11 = (struct s_144d66600_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_220 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_220);
    v12 = (struct s_144d66600_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_228 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_228);
    v13 = (struct s_144d66600_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_230 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_230);
    v14 = (struct s_144d66600_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("commandKey")), 10, 0);
    local_238 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_238);
    v15 = (struct s_144d66600_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("controlKey")), 10, 0);
    local_240 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_240);
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 != 1) {
        v17 = (uint64_t)&local_240;
    } else {
        sub_140d0a190(v15, ((uint64_t)(&local_240)));
        v17 = __clobbered_rdx;
    }
    v18 = v14->f0x18_32;
    v14->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v14, v17);
        v17 = __clobbered_rdx;
    }
    v19 = v13->f0x18_32;
    v13->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v13, v17);
        v17 = __clobbered_rdx;
    }
    v20 = v12->f0x18_32;
    v12->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v12, v17);
        v17 = __clobbered_rdx;
    }
    v21 = v11->f0x18_32;
    v11->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v11, v17);
        v17 = __clobbered_rdx;
    }
    v22 = v10->f0x18_32;
    v10->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v10, v17);
        v17 = __clobbered_rdx;
    }
    v23 = v9->f0x18_32;
    v9->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v9, v17);
        v17 = __clobbered_rdx;
    }
    v24 = (struct s_144d66600_49 *)local_290;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v24, v17);
        v17 = __clobbered_rdx;
    }
    v26 = (struct s_144d66600_50 *)local_288;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v26, v17);
        v17 = __clobbered_rdx;
    }
    v28 = (struct s_144d66600_51 *)local_280;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v28, v17);
        v17 = __clobbered_rdx;
    }
    v30 = (struct s_144d66600_52 *)local_278;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_140d0a190(v30, v17);
        v17 = __clobbered_rdx;
    }
    v32 = (struct s_144d66600_53 *)local_270;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_140d0a190(v32, v17);
        v17 = __clobbered_rdx;
    }
    v34 = (struct s_144d66600_54 *)local_268;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_140d0a190(v34, v17);
        v17 = __clobbered_rdx;
    }
    v36 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_2a8));
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_140d0a190(v36, v17);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_2a8[8])), ((uint64_t)(local_260)), 14, ((struct s_140aa0d40_1 *)(&local_208)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_260)), local_2a8, ((void *)(*(uint64_u *)&local_2a8[16])));
    v38 = local_68;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v39 = local_88;
    if ((v39 & 0x1e) >= 10) {
        if ((v39 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v40 = local_a8;
    if ((v40 & 0x1e) >= 10) {
        if ((v40 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v41 = local_c8;
    if ((v41 & 0x1e) >= 10) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v42 = local_e8;
    if ((v42 & 0x1e) >= 10) {
        if ((v42 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v43 = local_108;
    if ((v43 & 0x1e) >= 10) {
        if ((v43 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v44 = local_128;
    if ((v44 & 0x1e) >= 10) {
        if ((v44 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v45 = local_148;
    if ((v45 & 0x1e) >= 10) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v46 = local_168;
    if ((v46 & 0x1e) >= 10) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v47 = local_188;
    if ((v47 & 0x1e) >= 10) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v48 = local_1a8;
    if ((v48 & 0x1e) >= 10) {
        if ((v48 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v49 = local_1c8;
    if ((v49 & 0x1e) >= 10) {
        if ((v49 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v50 = local_1e8;
    if ((v50 & 0x1e) >= 10) {
        if ((v50 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1e8)));
        }
    }
    v51 = local_208;
    if ((v51 & 0x1e) >= 10) {
        if ((v51 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_208)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_208)));
        }
    }
    v52 = *(uint32_u *)local_260;
    if ((v52 & 0x1e) >= 10) {
        if ((v52 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_260)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_260)));
        }
    }
    return;
}

double sub_144d66d30(struct s_144d66d30_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d66d70(((struct s_144d66d70_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x98_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d66d70(struct s_144d66d70_0 *a1)
{
    uint64_t v1, v3, v6, v10, v11, v12;
    struct s_144d66d70_32 *v2;
    struct s_144d66d70_34 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v7;
    void *v8;
    v256_t v9;
    uint8_t local_b8[136];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a1->f0xb1_8 != 0), 1)) {
        return;
    }
    if (a1->f0xb0_8 == 1) {
        v2 = (struct s_144d66d70_32 *)a1->f0x50_64;
        if (v2 != NULL) {
            v3 = v1 + 48;
            v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
            *(uint32_u *)v3 = 0;
            *(uint64_u *)(v1 + 56) = 0;
            sub_140dc9370(((struct s_140dc9340_0 *)(v3)), ((struct s_140dc9370_1 *)(v2)));
            v6 = sub_145b19b70(v4, ((struct s_14110be40_32 *)(v3)), ((void *)("flash.display.DisplayObject")), v5);
            v7 = *(uint32_u *)v3;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v3)));
                }
            }
            if ((uint8_t)v6 != 0) {
                v8 = *(ptr_u *)(a1->f0x50_64 + 136);
                sub_14538eaf0(((struct s_140185980_3 *)(v3)));
                VCALL(v8, 62)(v8, v3);
                v9 = *(v256_u *)v3;
                v10 = v1 + 80;
                v11 = v1 + 88;
                v12 = v1 + 96;
                *(uint64_u *)v11 = v_fconvert64to32x2(*(uint128_u *)(((char *)((void *)a1)) + 160));
                *(v256_t *)v12 = v9;
                sub_1445b22f0(((void *)(v12)), ((struct s_140008a30_3 *)(v10)), ((struct s_140089a50_32 *)(v11)));
                *(uint128_u *)(((char *)((void *)a1)) + 144) = v_fconvert32to64x2(*(uint64_u *)v10);
                a1->f0xb1_8 = 1;
                return;
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    a1->f0xb1_8 = 1;
    return;
}

void sub_144d66eb0(struct s_144d66eb0_0 *a1, void *a2)
{
    sub_144d66d70(((struct s_144d66d70_0 *)(a1)));
    *(double_u *)a2 = a1->f0x98_f64 * 0.05;
    return;
}

double sub_144d66ee0(struct s_144d66ee0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d66d70(((struct s_144d66d70_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x90_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d66f20(struct s_144d66f20_0 *a1, void *a2)
{
    sub_144d66d70(((struct s_144d66d70_0 *)(a1)));
    *(double_u *)a2 = a1->f0x90_f64 * 0.05;
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_72(struct class_14663eae8 *a2)
{
    this->ctor_42(a2, ((struct s_140df03f0_2 *)(&g_1467338f8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_1467400c0 *class_1467400c0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673eac0 *)((struct class_14673eac0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467338f8)));
    this->vt = ((struct class_1467400c0_vtbl *)((void *)&g_1467400c0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_31(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"gesturePressAndTap";
    return this;
}

struct class_14673eac0 *class_14673eac0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673eac0_vtbl *)((void *)&g_14673eac0));
    return this;
}

uint64_t class_1467400c0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d67000_2 *a3)
{
    struct class_14673fe60 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673fe60 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673fe60 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_14673fe60 *class_14673fe60::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673e5c0 *)((struct class_14673e5c0 *)this))->ctor(a2);
    this->vt = ((struct class_14673fe60_vtbl *)((void *)&g_14673fe60));
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb0_16 = 0;
    return this;
}

struct class_14673e5c0 *class_14673e5c0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_14673e5c0_vtbl *)((void *)&g_14673e5c0));
    this->f0x60_32 = 0;
    this->f0x64_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    this->f0x88_32 = 1;
    this->f0x8c_8 = 0;
    return this;
}

void class_14673fe60::vf11(uint32_t a2, struct s_144d67130_2 *a3)
{
    struct s_144d67130_32 *v1;
    uint32_t v2;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 < 4) {
        return;
    }
    v1 = (struct s_144d67130_32 *)a3->f0x70_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_144d672f0(((struct class_14673e5c0 *)(this)), v1);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    if (a2 == 4) {
        return;
    }
    sub_144d673a0(((struct s_140244da0_34 *)(this)), a3->f0x90_64);
    if (a2 < 6) {
        return;
    }
    sub_144d673e0(((struct s_140218690_34 *)(this)), a3->f0xb0_64);
    if (a2 == 6) {
        return;
    }
    sub_144d66ee0(((struct s_1401180c0_34 *)(this)), a3->f0xd0_64);
    if (a2 < 8) {
        return;
    }
    sub_144d66d30(((struct s_1400bd5f0_0 *)(this)), a3->f0xf0_64);
    if (a2 == 8) {
        return;
    }
    this->f0x61_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 256)));
    if (a2 < 10) {
        return;
    }
    this->f0x60_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 288)));
    if (a2 != 10) {
        this->f0x62_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 320)));
        if (a2 >= 12) {
            this->f0x63_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 352)));
            if (a2 != 12) {
                this->f0x64_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 384)));
            }
        }
    }
    return;
}

void *class_14673fe60::vf27(void *a2)
{
    void *v1;

    ((struct class_14673e5c0 *)((struct class_14673e5c0 *)this))->vf27(a2);
    v1 = *(ptr_u *)a2;
    *(v256_u *)(((char *)(v1)) + 144) = *(v256_u *)(((char *)((void *)this)) + 144);
    *(uint8_t *)(((char *)(v1)) + 177) = this->f0xb1_8;
    *(uint8_t *)(((char *)(v1)) + 176) = this->f0xb0_8;
    return a2;
}

void *class_14673e5c0::vf27(void *a2)
{
    struct s_144d672a0_32 *v1;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d672a0_32 *)(*(ptr_u *)a2));
    v1->f0x60_32 = this->f0x60_32;
    v1->f0x64_8 = this->f0x64_8;
    *(v256_u *)(((char *)((void *)v1)) + 104) = *(v256_u *)(((char *)((void *)this)) + 104);
    v1->f0x88_32 = this->f0x88_32;
    v1->f0x8c_8 = this->f0x8c_8;
    return a2;
}

uint64_t sub_144d672f0(struct s_144d672f0_0 *a1, struct s_144d672f0_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)(a2->f0x8_64 + 128);
    if (v1 == a2) {
        a1->f0x88_32 = 0;
        return (uint64_t)v1;
    }
    v2 = (void *)a2->f0x0_64;
    v1 = (void *)strcmp(v2, ((void *)("all")));
    if ((uint32_t)(uint64_t)v1 == 0) {
        a1->f0x88_32 = 1;
        return (uint64_t)v1;
    }
    v1 = (void *)strcmp(v2, ((void *)("begin")));
    if ((uint32_t)(uint64_t)v1 == 0) {
        a1->f0x88_32 = 2;
        return (uint64_t)v1;
    }
    v1 = (void *)strcmp(v2, ((void *)("end")));
    if ((uint32_t)(uint64_t)v1 == 0) {
        a1->f0x88_32 = 3;
        return (uint64_t)v1;
    }
    v1 = (void *)strcmp(v2, ((void *)("update")));
    if ((uint32_t)(uint64_t)v1 == 0) {
        a1->f0x88_32 = 4;
        return (uint64_t)v1;
    }
    a1->f0x88_32 = 0;
    return (uint64_t)v1;
}

double sub_144d673a0(struct s_144d673a0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d67420(((struct s_144d67420_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x68_64 = v1;
    return as_f64((uint64_t)v1);
}

double sub_144d673e0(struct s_144d673e0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d67420(((struct s_144d67420_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0x70_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d67420(struct s_144d67420_0 *a1)
{
    uint64_t v1, v3, v6, v10, v11, v12;
    struct s_144d67420_32 *v2;
    struct s_144d67420_34 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v7;
    void *v8;
    v256_t v9;
    uint8_t local_b8[136];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a1->f0x8c_8 != 0), 1)) {
        return;
    }
    v2 = (struct s_144d67420_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        v3 = v1 + 48;
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v1 + 56) = 0;
        sub_140dc9370(((struct s_140dc9340_0 *)(v3)), ((struct s_140dc9370_1 *)(v2)));
        v6 = sub_145b19b70(v4, ((struct s_14110be40_32 *)(v3)), ((void *)("flash.display.DisplayObject")), v5);
        v7 = *(uint32_u *)v3;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v3)));
            }
        }
        if ((uint8_t)v6 != 0) {
            v8 = *(ptr_u *)(a1->f0x50_64 + 136);
            sub_14538eaf0(((struct s_140185980_3 *)(v3)));
            VCALL(v8, 62)(v8, v3);
            v9 = *(v256_u *)v3;
            v10 = v1 + 80;
            v11 = v1 + 88;
            v12 = v1 + 96;
            *(uint64_u *)v11 = v_fconvert64to32x2(*(uint128_u *)(((char *)((void *)a1)) + 120));
            *(v256_t *)v12 = v9;
            sub_1445b22f0(((void *)(v12)), ((struct s_140008a30_3 *)(v10)), ((struct s_140089a50_32 *)(v11)));
            *(uint128_u *)(((char *)((void *)a1)) + 104) = v_fconvert32to64x2(*(uint64_u *)v10);
            a1->f0x8c_8 = 1;
            return;
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x8c_8 = 1;
    return;
}

void class_14673e5c0::vf11(uint32_t a2, struct s_144d1d620_0 *a3)
{
    struct s_144d67550_32 *v1;
    uint32_t v2;
    uint8_t local_29[1];
    uint64_t local_28;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf11(a2, ((struct s_140aa0d40_1 *)(a3)));
    if (a2 < 4) {
        return;
    }
    v1 = (struct s_144d67550_32 *)a3->f0x70_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_144d672f0(this, v1);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    if (a2 == 4) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_29, &local_28);
    this->f0x68_64 = (uint64_t)sub_14534a100(local_28);
    this->f0x8c_8 = 1;
    if (a2 < 6) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_29, &local_28);
    this->f0x70_64 = (uint64_t)sub_14534a100(local_28);
    this->f0x8c_8 = 1;
    if (a2 == 6) {
        return;
    }
    this->f0x61_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 192)));
    if (a2 < 8) {
        return;
    }
    this->f0x60_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 224)));
    if (a2 != 8) {
        this->f0x62_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 256)));
        if (a2 >= 10) {
            this->f0x63_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 288)));
            if (a2 != 10) {
                this->f0x64_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 320)));
            }
        }
    }
    return;
}

uint64_t class_14673eac0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d67680_2 *a3)
{
    struct class_14673e5c0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673e5c0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673e5c0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

void *sub_144d67720(void *a1, struct s_144d67720_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146741a50 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_73(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146741a50 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146741a50 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 112, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_32(v2);
    }
    return a1;
}

uint64_t class_146741730__vf28(uint64_t a1, uint64_t a2, struct s_144d677c0_2 *a3, uint64_t a4)
{
    struct s_144d687d0_0 *v1;
    struct s_144d677c0_32 *v2;
    struct s_144d677c0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d687d0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d687d0(v1, &local_20);
    v2 = (struct s_144d677c0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d677c0_33 *)local_28;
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

void sub_144d67850(uint64_t a1, struct s_144d67850_1 *a2, struct s_144d67850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d67850_32 *v1;

    v1 = (struct s_144d67850_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d68790(((struct s_1400b6b50_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d67870(uint64_t a1, uint64_t a2, struct s_144d67870_2 *a3, uint64_t a4)
{
    struct s_144d68760_0 *v1;
    struct s_144d67870_32 *v2;
    struct s_144d67870_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d68760_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d68760(v1, &local_20);
    v2 = (struct s_144d67870_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d67870_33 *)local_28;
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

void sub_144d67900(uint64_t a1, struct s_144d67900_1 *a2, struct s_144d67900_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d67900_32 *v1;

    v1 = (struct s_144d67900_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d68560(((struct s_1400b0050_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d67920(uint64_t a1, uint64_t a2, struct s_144d67920_2 *a3, uint64_t a4)
{
    struct s_144d67920_32 *v1;
    struct s_144d67920_33 *v2;
    struct s_144d67920_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d67920_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0xc0_64, &local_20);
    v2 = (struct s_144d67920_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d67920_34 *)local_28;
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

void sub_144d679b0(uint64_t a1, struct s_144d679b0_1 *a2, struct s_144d679b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d679b0_32 *v1;

    v1 = (struct s_144d679b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d68550(((struct s_14002fbc0_0 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d679d0(uint64_t a1, uint64_t a2, struct s_144d679d0_2 *a3, uint64_t a4)
{
    struct s_144d679d0_32 *v1;
    struct s_144d679d0_33 *v2;
    struct s_144d679d0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d679d0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0xb0_64, &local_20);
    v2 = (struct s_144d679d0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d679d0_34 *)local_28;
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

void sub_144d67a60(uint64_t a1, struct s_144d67a60_1 *a2, struct s_144d67a60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d67a60_32 *v1;

    v1 = (struct s_144d67a60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d68540(((struct s_140015330_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d67a80(uint64_t a1, uint64_t a2, struct s_144d67a80_2 *a3, uint64_t a4)
{
    struct s_144d67a80_32 *v1;
    struct s_144d67a80_33 *v2;
    struct s_144d67a80_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d67a80_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_1416d0280(v1->f0xb8_64, &local_20);
    v2 = (struct s_144d67a80_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d67a80_34 *)local_28;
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

void sub_144d67b10(uint64_t a1, struct s_144d67b10_1 *a2, struct s_144d67b10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d67b10_32 *v1;

    v1 = (struct s_144d67b10_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d68530(((struct s_1400152e0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d67b30(uint64_t a1, struct s_144d67b30_1 *a2, struct s_144d67b30_2 *a3, uint64_t a4)
{
    struct s_144d67ba0_0 *v1;
    struct s_144d67b30_33 *v2;
    struct s_144d67b30_34 *v3;
    struct s_144d67b30_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d67ba0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d67ba0(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d67b30_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d67b30_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d67b30_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d67ba0(struct s_144d67ba0_0 *a1, uint64_t a2)
{
    uint64_t v1, v22;
    struct s_144d67ba0_35 *v2;
    struct s_144d67ba0_36 *v3;
    struct s_144d67ba0_37 *v4;
    struct s_144d67ba0_38 *v5;
    struct s_144d67ba0_39 *v6;
    struct s_144d67ba0_40 *v7;
    struct s_144d67ba0_41 *v8;
    struct s_144d67ba0_42 *v9;
    struct s_144d67ba0_43 *v10;
    struct s_144d67ba0_44 *v11;
    struct s_144d67ba0_45 *v12;
    struct s_144d67ba0_46 *v13;
    struct s_144d67ba0_47 *v14;
    struct s_144d67ba0_48 *v15;
    struct s_144d67ba0_49 *v16;
    struct s_144d67ba0_50 *v17;
    struct s_144d67ba0_51 *v18;
    struct s_144d67ba0_52 *v19;
    struct s_144d67ba0_53 *v20;
    uint32_t v21, v23, v24, v25, v26, v27, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72;
    struct s_144d67ba0_54 *v29;
    struct s_144d67ba0_55 *v31;
    struct s_144d67ba0_56 *v33;
    struct s_144d67ba0_57 *v35;
    struct s_144d67ba0_58 *v37;
    struct s_144d67ba0_59 *v39;
    struct s_144d67ba0_60 *v41;
    struct s_144d67ba0_61 *v43;
    struct s_144d67ba0_62 *v45;
    struct s_144d67ba0_63 *v47;
    struct s_144d67ba0_64 *v49;
    struct s_144d67ba0_65 *v51;
    uint8_t local_370[24];
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint8_t local_300[16];
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_288;
    uint32_t local_268;
    uint32_t local_248;
    uint32_t local_228;
    uint32_t local_208;
    uint32_t local_1e8;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_300 = 0;
    *(uint64_u *)&local_300[8] = 0;
    *(ptr_u *)&local_370[8] = a1;
    *(uint64_u *)&local_370[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d67ba0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("TransformGestureEvent")), 21, 0);
    *(ptr_u *)local_370 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_2a8)), local_370);
    v3 = (struct s_144d67ba0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_308 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_288)), &local_308);
    v4 = (struct s_144d67ba0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_310 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_268)), &local_310);
    v5 = (struct s_144d67ba0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_318 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_248)), &local_318);
    v6 = (struct s_144d67ba0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("phase")), 5, 0);
    local_320 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_228)), &local_320);
    v7 = (struct s_144d67ba0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localX")), 6, 0);
    local_328 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_208)), &local_328);
    v8 = (struct s_144d67ba0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localY")), 6, 0);
    local_330 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1e8)), &local_330);
    v9 = (struct s_144d67ba0_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageX")), 6, 0);
    local_338 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), &local_338);
    v10 = (struct s_144d67ba0_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageY")), 6, 0);
    local_340 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_340);
    v11 = (struct s_144d67ba0_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("scaleX")), 6, 0);
    local_348 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_348);
    v12 = (struct s_144d67ba0_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("scaleY")), 6, 0);
    local_350 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_350);
    v13 = (struct s_144d67ba0_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("rotation")), 8, 0);
    local_358 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_358);
    v14 = (struct s_144d67ba0_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("offsetX")), 7, 0);
    local_2b0 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_2b0);
    v15 = (struct s_144d67ba0_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("offsetY")), 7, 0);
    local_2b8 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_2b8);
    v16 = (struct s_144d67ba0_49 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_2c0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_2c0);
    v17 = (struct s_144d67ba0_50 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_2c8 = (uint64_t)v17;
    v17->f0x18_32 = v17->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_2c8);
    v18 = (struct s_144d67ba0_51 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_2d0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_2d0);
    v19 = (struct s_144d67ba0_52 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("commandKey")), 10, 0);
    local_2d8 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_2d8);
    v20 = (struct s_144d67ba0_53 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("controlKey")), 10, 0);
    local_2e0 = (uint64_t)v20;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_2e0);
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 != 1) {
        v22 = (uint64_t)&local_2e0;
    } else {
        sub_140d0a190(v20, ((uint64_t)(&local_2e0)));
        v22 = __clobbered_rdx;
    }
    v23 = v19->f0x18_32;
    v19->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v19, v22);
        v22 = __clobbered_rdx;
    }
    v24 = v18->f0x18_32;
    v18->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v18, v22);
        v22 = __clobbered_rdx;
    }
    v25 = v17->f0x18_32;
    v17->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v17, v22);
        v22 = __clobbered_rdx;
    }
    v26 = v16->f0x18_32;
    v16->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_140d0a190(v16, v22);
        v22 = __clobbered_rdx;
    }
    v27 = v15->f0x18_32;
    v15->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v15, v22);
        v22 = __clobbered_rdx;
    }
    v28 = v14->f0x18_32;
    v14->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v14, v22);
        v22 = __clobbered_rdx;
    }
    v29 = (struct s_144d67ba0_54 *)local_358;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_140d0a190(v29, v22);
        v22 = __clobbered_rdx;
    }
    v31 = (struct s_144d67ba0_55 *)local_350;
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_140d0a190(v31, v22);
        v22 = __clobbered_rdx;
    }
    v33 = (struct s_144d67ba0_56 *)local_348;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_140d0a190(v33, v22);
        v22 = __clobbered_rdx;
    }
    v35 = (struct s_144d67ba0_57 *)local_340;
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_140d0a190(v35, v22);
        v22 = __clobbered_rdx;
    }
    v37 = (struct s_144d67ba0_58 *)local_338;
    v38 = v37->f0x18_32;
    v37->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        sub_140d0a190(v37, v22);
        v22 = __clobbered_rdx;
    }
    v39 = (struct s_144d67ba0_59 *)local_330;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_140d0a190(v39, v22);
        v22 = __clobbered_rdx;
    }
    v41 = (struct s_144d67ba0_60 *)local_328;
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_140d0a190(v41, v22);
        v22 = __clobbered_rdx;
    }
    v43 = (struct s_144d67ba0_61 *)local_320;
    v44 = v43->f0x18_32;
    v43->f0x18_32 = v44 - 1;
    if (v44 == 1) {
        sub_140d0a190(v43, v22);
        v22 = __clobbered_rdx;
    }
    v45 = (struct s_144d67ba0_62 *)local_318;
    v46 = v45->f0x18_32;
    v45->f0x18_32 = v46 - 1;
    if (v46 == 1) {
        sub_140d0a190(v45, v22);
        v22 = __clobbered_rdx;
    }
    v47 = (struct s_144d67ba0_63 *)local_310;
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_140d0a190(v47, v22);
        v22 = __clobbered_rdx;
    }
    v49 = (struct s_144d67ba0_64 *)local_308;
    v50 = v49->f0x18_32;
    v49->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_140d0a190(v49, v22);
        v22 = __clobbered_rdx;
    }
    v51 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_370));
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_140d0a190(v51, v22);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_370[8])), ((uint64_t)(local_300)), 19, ((struct s_140aa0d40_1 *)(&local_2a8)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_300)), local_370, ((void *)(*(uint64_u *)&local_370[16])));
    v53 = local_68;
    if ((v53 & 0x1e) >= 10) {
        if ((v53 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v54 = local_88;
    if ((v54 & 0x1e) >= 10) {
        if ((v54 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v55 = local_a8;
    if ((v55 & 0x1e) >= 10) {
        if ((v55 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v56 = local_c8;
    if ((v56 & 0x1e) >= 10) {
        if ((v56 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v57 = local_e8;
    if ((v57 & 0x1e) >= 10) {
        if ((v57 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v58 = local_108;
    if ((v58 & 0x1e) >= 10) {
        if ((v58 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v59 = local_128;
    if ((v59 & 0x1e) >= 10) {
        if ((v59 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v60 = local_148;
    if ((v60 & 0x1e) >= 10) {
        if ((v60 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v61 = local_168;
    if ((v61 & 0x1e) >= 10) {
        if ((v61 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v62 = local_188;
    if ((v62 & 0x1e) >= 10) {
        if ((v62 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v63 = local_1a8;
    if ((v63 & 0x1e) >= 10) {
        if ((v63 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v64 = local_1c8;
    if ((v64 & 0x1e) >= 10) {
        if ((v64 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v65 = local_1e8;
    if ((v65 & 0x1e) >= 10) {
        if ((v65 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1e8)));
        }
    }
    v66 = local_208;
    if ((v66 & 0x1e) >= 10) {
        if ((v66 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_208)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_208)));
        }
    }
    v67 = local_228;
    if ((v67 & 0x1e) >= 10) {
        if ((v67 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_228)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_228)));
        }
    }
    v68 = local_248;
    if ((v68 & 0x1e) >= 10) {
        if ((v68 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_248)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_248)));
        }
    }
    v69 = local_268;
    if ((v69 & 0x1e) >= 10) {
        if ((v69 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_268)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_268)));
        }
    }
    v70 = local_288;
    if ((v70 & 0x1e) >= 10) {
        if ((v70 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_288)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_288)));
        }
    }
    v71 = local_2a8;
    if ((v71 & 0x1e) >= 10) {
        if ((v71 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_2a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_2a8)));
        }
    }
    v72 = *(uint32_u *)local_300;
    if ((v72 & 0x1e) >= 10) {
        if ((v72 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_300)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_300)));
        }
    }
    return;
}

void sub_144d68530(struct s_144d68530_0 *a1, double a2)
{
    a1->f0xb8_64 = as_u64(a2);
    return;
}

void sub_144d68540(struct s_144d68540_0 *a1, double a2)
{
    a1->f0xb0_64 = as_u64(a2);
    return;
}

void sub_144d68550(struct s_144d68550_0 *a1, double a2)
{
    a1->f0xc0_64 = as_u64(a2);
    return;
}

double sub_144d68560(struct s_144d68560_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d685a0(((struct s_144d685a0_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0xa8_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d685a0(struct s_144d685a0_0 *a1)
{
    uint64_t v1, v3, v6, v13, v16, v17, v18, v20, v23, v24;
    struct s_144d685a0_32 *v2, *v8;
    struct s_144d685a0_34 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v7;
    void *v9;
    v256_t v10, v14, v19, v21;
    uint128_t v11, v12, v15, v22;
    uint8_t local_138[224];

    v1 = (uint64_t)local_138 & 0xffffffffffffffe0;
    if (__builtin_expect(!!(a1->f0xc8_8 != 0), 1)) {
        return;
    }
    v2 = (struct s_144d685a0_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        v3 = v1 + 48;
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v1 + 56) = 0;
        sub_140dc9370(((struct s_140dc9340_0 *)(v3)), ((struct s_140dc9370_1 *)(v2)));
        v6 = sub_145b19b70(v4, ((struct s_14110be40_32 *)(v3)), ((void *)("flash.display.DisplayObject")), v5);
        v7 = *(uint32_u *)v3;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v3)));
            }
        }
        if ((uint8_t)v6 != 0) {
            v8 = (struct s_144d685a0_32 *)a1->f0x50_64;
            sub_14538eaf0(((struct s_140185980_3 *)(v3)));
            v9 = *(ptr_u *)(v8->f0x88_64 + 56);
            if (v9 == NULL) {
                v10 = *(v256_u *)v3;
                v11 = trunc128_256(v10);
                v12 = extract128_256(v10, 128);
            } else {
                v13 = v1 + 128;
                sub_14538eaf0(((struct s_140185980_3 *)(v13)));
                VCALL(v9, 62)(v9, v13);
                v14 = *(v256_u *)v13;
                v11 = trunc128_256(v14);
                v12 = extract128_256(v14, 128);
            }
            v15 = *(uint128_u *)(((char *)((void *)a1)) + 120);
            v16 = v1 + 40;
            v17 = v1 + 128;
            v18 = v1 + 192;
            v19 = concat256_128(v12, v11);
            v20 = v1 + 96;
            *(v256_t *)v20 = v19;
            *(uint64_u *)v17 = v_fconvert64to32x2(v15);
            *(v256_t *)v18 = v19;
            sub_1445b22f0(((void *)(v18)), ((struct s_140008a30_3 *)(v16)), ((struct s_140089a50_32 *)(v17)));
            v21 = *(v256_t *)v20;
            v22 = *(uint64_u *)v16;
            v23 = v1 + 160;
            *(uint64_u *)v16 = v_fconvert64to32x2(v_fadd64x2(v15, *(uint128_u *)(((char *)((void *)a1)) + 144)));
            v24 = v1 + 88;
            *(v256_t *)v23 = v21;
            sub_1445b22f0(((void *)(v23)), ((struct s_140008a30_3 *)(v24)), ((struct s_140089a50_32 *)(v16)));
            *(uint128_u *)(((char *)((void *)a1)) + 160) = v_fconvert32to64x2((uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)v24, v22));
            a1->f0xc8_8 = 1;
            return;
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xc8_8 = 1;
    return;
}

void sub_144d68760(struct s_144d68760_0 *a1, void *a2)
{
    sub_144d685a0(((struct s_144d685a0_0 *)(a1)));
    *(double_u *)a2 = a1->f0xa8_f64 * 0.05;
    return;
}

double sub_144d68790(struct s_144d68790_0 *a1, uint128_t a2)
{
    uint128_t v1;

    sub_144d685a0(((struct s_144d685a0_0 *)(a1)));
    v1 = sub_14534a100(a2);
    a1->f0xa0_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d687d0(struct s_144d687d0_0 *a1, void *a2)
{
    sub_144d685a0(((struct s_144d685a0_0 *)(a1)));
    *(double_u *)a2 = a1->f0xa0_f64 * 0.05;
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_73(struct class_14663eae8 *a2)
{
    this->ctor_42(a2, ((struct s_140df03f0_2 *)(&g_1467338c8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146741a50 *class_146741a50::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673eac0 *)((struct class_14673eac0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467338c8)));
    this->vt = ((struct class_146741a50_vtbl *)((void *)&g_146741a50));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_32(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"gesturePan";
    this->f0x58_64 = (uint64_t)"gestureRotate";
    this->f0x60_64 = (uint64_t)"gestureSwipe";
    this->f0x68_64 = (uint64_t)"gestureZoom";
    return this;
}

uint64_t class_146741a50__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d688b0_2 *a3)
{
    struct class_146741730 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146741730 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146741730 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_146741730 *class_146741730::ctor(struct class_14663e220 *a2)
{
    ((struct class_14673e5c0 *)((struct class_14673e5c0 *)this))->ctor(a2);
    this->vt = ((struct class_146741730_vtbl *)((void *)&g_146741730));
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3ff0000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3ff0000000000000;
    this->f0xc0_64 = 0;
    this->f0xc8_8 = 0;
    return this;
}

void class_146741730::vf11(uint32_t a2, struct s_144d1d620_0 *a3)
{
    struct s_144d689b0_32 *v1;
    uint32_t v2;
    uint8_t local_29[1];
    uint64_t local_28;

    ((struct class_14673e5c0 *)((struct class_14673e5c0 *)this))->vf11(a2, a3);
    if (a2 < 4) {
        return;
    }
    v1 = (struct s_144d689b0_32 *)a3->f0x70_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_144d672f0(((struct class_14673e5c0 *)(this)), v1);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    if (a2 == 4) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_29, &local_28);
    this->f0x68_64 = (uint64_t)sub_14534a100(local_28);
    this->f0xc8_8 = 1;
    if (a2 < 6) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_29, &local_28);
    this->f0x70_64 = (uint64_t)sub_14534a100(local_28);
    this->f0xc8_8 = 1;
    if (a2 == 6) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_29, &local_28);
    this->f0xb0_64 = local_28;
    if (a2 < 8) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_29, &local_28);
    this->f0xb8_64 = local_28;
    if (a2 == 8) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 256)), local_29, &local_28);
    this->f0xc0_64 = local_28;
    if (a2 < 10) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 288)), local_29, &local_28);
    this->f0x90_64 = (uint64_t)sub_14534a100(local_28);
    if (a2 == 10) {
        return;
    }
    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 320)), local_29, &local_28);
    this->f0x98_64 = (uint64_t)sub_14534a100(local_28);
    if (a2 < 12) {
        return;
    }
    this->f0x61_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 352)));
    if (a2 == 12) {
        return;
    }
    this->f0x60_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 384)));
    if (a2 >= 14) {
        this->f0x62_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 416)));
        if (a2 != 14) {
            this->f0x63_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 448)));
            if (a2 >= 16) {
                this->f0x64_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 480)));
            }
        }
    }
    return;
}

void *class_146741730::vf27(void *a2)
{
    struct s_144d68bd0_32 *v1;

    ((struct class_14673e5c0 *)((struct class_14673e5c0 *)this))->vf27(a2);
    v1 = ((struct s_14002fbc0_0 *)(*(ptr_u *)a2));
    *(uint128_u *)(((char *)((void *)v1)) + 144) = *(uint128_u *)(((char *)((void *)this)) + 144);
    *(uint128_u *)(((char *)((void *)v1)) + 176) = *(uint128_u *)(((char *)((void *)this)) + 176);
    v1->f0xc0_64 = this->f0xc0_64;
    return a2;
}

void *sub_144d68c20(void *a1, struct s_144d68c20_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673eac0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_42(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733898)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673eac0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673eac0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733898)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 88, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_33(v2);
    }
    return a1;
}

uint64_t sub_144d68cd0(uint64_t a1, uint64_t a2, struct s_144d68cd0_2 *a3, uint64_t a4)
{
    struct s_144d698c0_0 *v1;
    struct s_144d68cd0_32 *v2;
    struct s_144d68cd0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d698c0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d698c0(v1, &local_20);
    v2 = (struct s_144d68cd0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d68cd0_33 *)local_28;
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

void sub_144d68d60(uint64_t a1, struct s_144d68d60_1 *a2, struct s_144d68d60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d68d60_32 *v1;

    v1 = (struct s_144d68d60_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d673a0(((struct s_140244da0_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d68d80(uint64_t a1, uint64_t a2, struct s_144d68d80_2 *a3, uint64_t a4)
{
    struct s_144d69890_0 *v1;
    struct s_144d68d80_32 *v2;
    struct s_144d68d80_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d69890_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d69890(v1, &local_20);
    v2 = (struct s_144d68d80_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d68d80_33 *)local_28;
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

void sub_144d68e10(uint64_t a1, struct s_144d68e10_1 *a2, struct s_144d68e10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d68e10_32 *v1;

    v1 = (struct s_144d68e10_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d673e0(((struct s_140218690_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d68e30(uint64_t a1, struct s_144d68e30_1 *a2, struct s_144d68e30_2 *a3, uint64_t a4)
{
    struct s_144d68e30_32 *v1;
    struct s_144d68e30_34 *v2;
    struct s_144d68e30_35 *v3;
    struct s_144d68e30_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d68e30_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d697f0(((struct s_144d697f0_0 *)(v1->f0x28_64)), v1->f0x88_32, &local_10);
    v3 = (struct s_144d68e30_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d68e30_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d68e30_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d68eb0(uint64_t a1, struct s_144d68eb0_1 *a2, struct s_144d68eb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d68eb0_34 *v1;
    struct s_144d68eb0_32 *v2;
    void *v3, *v4;
    struct s_144d672f0_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d68eb0_34 *)a6;
    v2 = (struct s_144d68eb0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d672f0_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d672f0(v5, v2);
        a2 = (struct s_144d68eb0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d68f30(uint64_t a1, uint64_t a2, struct s_144d68f30_2 *a3, uint64_t a4)
{
    struct s_144d68f30_32 *v1;
    struct s_144d68f30_33 *v2;
    struct s_144d68f30_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d68f30_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0x78_64, &local_20);
    v2 = (struct s_144d68f30_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d68f30_34 *)local_28;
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

uint64_t sub_144d68fc0(uint64_t a1, uint64_t a2, struct s_144d68fc0_2 *a3, uint64_t a4)
{
    struct s_144d68fc0_32 *v1;
    struct s_144d68fc0_33 *v2;
    struct s_144d68fc0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d68fc0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0x80_64, &local_20);
    v2 = (struct s_144d68fc0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d68fc0_34 *)local_28;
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

uint64_t sub_144d69050(uint64_t a1, struct s_144d69050_1 *a2, struct s_144d69050_2 *a3, uint64_t a4)
{
    struct s_144d690c0_0 *v1;
    struct s_144d69050_33 *v2;
    struct s_144d69050_34 *v3;
    struct s_144d69050_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d690c0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d690c0(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d69050_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d69050_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d69050_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d690c0(struct s_144d690c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v17;
    struct s_144d690c0_35 *v2;
    struct s_144d690c0_36 *v3;
    struct s_144d690c0_37 *v4;
    struct s_144d690c0_38 *v5;
    struct s_144d690c0_39 *v6;
    struct s_144d690c0_40 *v7;
    struct s_144d690c0_41 *v8;
    struct s_144d690c0_42 *v9;
    struct s_144d690c0_43 *v10;
    struct s_144d690c0_44 *v11;
    struct s_144d690c0_45 *v12;
    struct s_144d690c0_46 *v13;
    struct s_144d690c0_47 *v14;
    struct s_144d690c0_48 *v15;
    uint32_t v16, v18, v19, v20, v21, v22, v23, v25, v27, v29, v31, v33, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_144d690c0_49 *v24;
    struct s_144d690c0_50 *v26;
    struct s_144d690c0_51 *v28;
    struct s_144d690c0_52 *v30;
    struct s_144d690c0_53 *v32;
    struct s_144d690c0_54 *v34;
    struct s_144d690c0_55 *v36;
    uint8_t local_2a8[24];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[16];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_1e8;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_260 = 0;
    *(uint64_u *)&local_260[8] = 0;
    *(ptr_u *)&local_2a8[8] = a1;
    *(uint64_u *)&local_2a8[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d690c0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("GestureEvent")), 12, 0);
    *(ptr_u *)local_2a8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_208)), local_2a8);
    v3 = (struct s_144d690c0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_268 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1e8)), &local_268);
    v4 = (struct s_144d690c0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_270 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), &local_270);
    v5 = (struct s_144d690c0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_278 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_278);
    v6 = (struct s_144d690c0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("phase")), 5, 0);
    local_280 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_280);
    v7 = (struct s_144d690c0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localX")), 6, 0);
    local_288 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_288);
    v8 = (struct s_144d690c0_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localY")), 6, 0);
    local_290 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_290);
    v9 = (struct s_144d690c0_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageX")), 6, 0);
    local_210 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_210);
    v10 = (struct s_144d690c0_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageY")), 6, 0);
    local_218 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_218);
    v11 = (struct s_144d690c0_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_220 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_220);
    v12 = (struct s_144d690c0_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_228 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_228);
    v13 = (struct s_144d690c0_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_230 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_230);
    v14 = (struct s_144d690c0_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("commandKey")), 10, 0);
    local_238 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_238);
    v15 = (struct s_144d690c0_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("controlKey")), 10, 0);
    local_240 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_240);
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 != 1) {
        v17 = (uint64_t)&local_240;
    } else {
        sub_140d0a190(v15, ((uint64_t)(&local_240)));
        v17 = __clobbered_rdx;
    }
    v18 = v14->f0x18_32;
    v14->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v14, v17);
        v17 = __clobbered_rdx;
    }
    v19 = v13->f0x18_32;
    v13->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v13, v17);
        v17 = __clobbered_rdx;
    }
    v20 = v12->f0x18_32;
    v12->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v12, v17);
        v17 = __clobbered_rdx;
    }
    v21 = v11->f0x18_32;
    v11->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v11, v17);
        v17 = __clobbered_rdx;
    }
    v22 = v10->f0x18_32;
    v10->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v10, v17);
        v17 = __clobbered_rdx;
    }
    v23 = v9->f0x18_32;
    v9->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v9, v17);
        v17 = __clobbered_rdx;
    }
    v24 = (struct s_144d690c0_49 *)local_290;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v24, v17);
        v17 = __clobbered_rdx;
    }
    v26 = (struct s_144d690c0_50 *)local_288;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v26, v17);
        v17 = __clobbered_rdx;
    }
    v28 = (struct s_144d690c0_51 *)local_280;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v28, v17);
        v17 = __clobbered_rdx;
    }
    v30 = (struct s_144d690c0_52 *)local_278;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_140d0a190(v30, v17);
        v17 = __clobbered_rdx;
    }
    v32 = (struct s_144d690c0_53 *)local_270;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_140d0a190(v32, v17);
        v17 = __clobbered_rdx;
    }
    v34 = (struct s_144d690c0_54 *)local_268;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_140d0a190(v34, v17);
        v17 = __clobbered_rdx;
    }
    v36 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_2a8));
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_140d0a190(v36, v17);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_2a8[8])), ((uint64_t)(local_260)), 14, ((struct s_140aa0d40_1 *)(&local_208)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_260)), local_2a8, ((void *)(*(uint64_u *)&local_2a8[16])));
    v38 = local_68;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v39 = local_88;
    if ((v39 & 0x1e) >= 10) {
        if ((v39 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v40 = local_a8;
    if ((v40 & 0x1e) >= 10) {
        if ((v40 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v41 = local_c8;
    if ((v41 & 0x1e) >= 10) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v42 = local_e8;
    if ((v42 & 0x1e) >= 10) {
        if ((v42 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v43 = local_108;
    if ((v43 & 0x1e) >= 10) {
        if ((v43 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v44 = local_128;
    if ((v44 & 0x1e) >= 10) {
        if ((v44 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v45 = local_148;
    if ((v45 & 0x1e) >= 10) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v46 = local_168;
    if ((v46 & 0x1e) >= 10) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v47 = local_188;
    if ((v47 & 0x1e) >= 10) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v48 = local_1a8;
    if ((v48 & 0x1e) >= 10) {
        if ((v48 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v49 = local_1c8;
    if ((v49 & 0x1e) >= 10) {
        if ((v49 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v50 = local_1e8;
    if ((v50 & 0x1e) >= 10) {
        if ((v50 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1e8)));
        }
    }
    v51 = local_208;
    if ((v51 & 0x1e) >= 10) {
        if ((v51 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_208)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_208)));
        }
    }
    v52 = *(uint32_u *)local_260;
    if ((v52 & 0x1e) >= 10) {
        if ((v52 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_260)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_260)));
        }
    }
    return;
}

void sub_144d697f0(struct s_144d697f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_144d697f0_34 *v1, *v6, *v7;
    struct s_144d697f0_35 *v2;
    uint32_t v3, v8, v9;
    void *v4;
    struct s_140d3da50_0 *v5;

    if ((uint32_t)a2 == 0) {
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v2 = (struct s_144d697f0_35 *)v1->f0x8_64;
        v2->f0x98_32 = v2->f0x98_32 + 1;
        v3 = v1->f0x18_32;
        v1->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v1, a2);
        }
        *(ptr_u *)a3 = ((char *)((void *)v2)) + 128;
    } else {
        v4 = *(ptr_u *)(g_14673e6a0 + ((int64_t)(int32_t)a2 << 3));
        v5 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536)));
        v6 = (struct s_144d697f0_34 *)sub_140d3da50(v5, v4, strlen(v4), 0);
        v6->f0x18_32 = v6->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a3 = v6;
        v9 = v6->f0x18_32;
        v6->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v6, __noarg); return;
        }
    }
    return;
}

void sub_144d69890(struct s_144d69890_0 *a1, void *a2)
{
    sub_144d67420(((struct s_144d67420_0 *)(a1)));
    *(double_u *)a2 = a1->f0x70_f64 * 0.05;
    return;
}

void sub_144d698c0(struct s_144d698c0_0 *a1, void *a2)
{
    sub_144d67420(((struct s_144d67420_0 *)(a1)));
    *(double_u *)a2 = a1->f0x68_f64 * 0.05;
    return;
}

struct class_14663e7d0 *class_14663e7d0::ctor_33(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"gestureTwoFingerTap";
    return this;
}
