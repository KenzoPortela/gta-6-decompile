#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d59b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/frontend/frontend_141618430.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/script/script_1418ab8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ab980.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"

uint64_t sub_144d59b80(uint64_t a1, uint64_t a2, struct s_144d59b80_2 *a3, uint64_t a4)
{
    struct s_144d59b80_32 *v1;
    uint128_t v2;
    struct s_144d59b80_33 *v3;
    struct s_144d59b80_34 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144d59b80_32 *)a3->f0x10_64;
    local_40 = a2;
    local_38 = a4;
    v2 = v1->f0x40_64;
    local_30 = 0xfff8000000000000;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 72);
    sub_144d5ac90(v2, &local_28, &local_30);
    v3 = (struct s_144d59b80_33 *)local_40;
    if (v3->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144d59b80_34 *)local_38;
    v5 = local_30;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_144d59c20(uint64_t a1, struct s_144d59c20_1 *a2, struct s_144d59c20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59c20_32 *v1;

    v1 = (struct s_144d59c20_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ac80(((struct s_14000b810_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d59c40(uint64_t a1, struct s_144d59c40_1 *a2, struct s_144d59c40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59c40_32 *v1;

    v1 = (struct s_144d59c40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ac70(((struct s_140055dd0_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d59c60(uint64_t a1, struct s_144d59c60_1 *a2, struct s_144d59c60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59c60_32 *v1;

    v1 = (struct s_144d59c60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ac60(((struct s_14005bce0_47 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d59c80(uint64_t a1, struct s_144d59c80_1 *a2, struct s_144d59c80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59c80_32 *v1;

    v1 = (struct s_144d59c80_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5ac50(((struct s_140121f20_32 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d59ca0(uint64_t a1, struct s_144d59ca0_1 *a2, struct s_144d59ca0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59ca0_32 *v1;
    struct s_144d5ab80_0 *v2;
    struct s_144d5ab80_2 *v3;
    uint8_t v4, v5;
    struct s_144d59ca0_33 *v6;
    struct s_144d59ca0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d59ca0_32 *)a6;
    v2 = (struct s_144d5ab80_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d5ab80_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d5ab80(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

void sub_144d59d40(uint64_t a1, uint64_t a2, struct s_144d59d40_2 *a3, uint64_t a4)
{
    struct s_144d5aa50_0 *v1;
    struct s_144d59d40_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d5aa50_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d5aa50(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1456bf830(&local_10);
        return;
    }
    v2 = (struct s_144d59d40_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1456bf830(local_28);
    sub_1456bf830(&local_10);
    return;
}

void sub_144d59dc0(uint64_t a1, struct s_144d59dc0_1 *a2, struct s_144d59dc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59dc0_32 *v1;
    struct s_144d5a960_0 *v2;
    struct s_144d5a960_2 *v3;
    uint8_t v4, v5;
    struct s_144d59dc0_33 *v6;
    struct s_144d59dc0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d59dc0_32 *)a6;
    v2 = (struct s_144d5a960_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d5a960_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d5a960(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

void sub_144d59e60(uint64_t a1, struct s_144d59e60_1 *a2, struct s_144d59e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59e60_32 *v1;

    v1 = (struct s_144d59e60_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5a8e0(((struct s_144d5a8e0_0 *)(a3->f0x10_64)), ((struct s_141618450_0 *)(v1->f0x10_64))); return;
    }
    return;
}

int32_t sub_144d59e80(uint64_t a1, struct s_144d59e80_1 *a2, struct s_144d59e80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5a860_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8;
    struct s_144d59e80_33 *v4;
    struct s_144d59e80_34 *v5;
    uint64_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d5a860_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v2;
    } else {
        sub_144d5a860(v1, &local_28, ((struct s_144d5a860_2 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d59e80_33 *)local_38;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d59e80_34 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if (__builtin_expect(!!((v7 & 0x1e) > 9), 0)) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 4;
    v5->f0x0_32 = v8;
    v5->f0x10_64 = v6;
    return v8;
}

int32_t sub_144d59f30(uint64_t a1, struct s_144d59f30_1 *a2, struct s_144d59f30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d5a7b0_0 *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d59f30_32 *v4;
    struct s_144d59f30_33 *v5;
    struct s_144d59f30_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (struct s_144d5a7b0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d59f30_32 *)a6;
        sub_144d5a7b0(v1, &local_28, ((struct s_144d52510_2 *)(v4->f0x10_64)), v4->f0x30_8);
        v5 = (struct s_144d59f30_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d59f30_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}

void sub_144d59fc0(uint64_t a1, struct s_144d59fc0_1 *a2, struct s_144d59fc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d59fc0_32 *v1;

    v1 = (struct s_144d59fc0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d5a730(((struct s_144d5a730_0 *)(a3->f0x10_64)), ((struct s_141618450_0 *)(v1->f0x10_64))); return;
    }
    return;
}

int32_t sub_144d59fe0(uint64_t a1, struct s_144d59fe0_1 *a2, struct s_144d59fe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d5a620_0 *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d59fe0_32 *v4;
    struct s_144d59fe0_33 *v5;
    struct s_144d59fe0_34 *v6;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;

    v1 = (struct s_144d5a620_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    local_30 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d59fe0_32 *)a6;
        sub_144d5a620(v1, &local_30, ((struct s_144d52e70_0 *)(v4->f0x10_64)), v4->f0x30_64, v4->f0x50_8);
        v5 = (struct s_144d59fe0_33 *)local_40;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d59fe0_34 *)local_38;
    v7 = local_30;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}

double sub_144d5a080(uint64_t a1, uint64_t a2, struct s_144d5a080_2 *a3)
{
    return sub_144d5a5f0(((struct s_144d5a5f0_0 *)(a3->f0x10_64)));
}

void sub_144d5a090(uint64_t a1, struct s_144d5a090_1 *a2, struct s_144d5a090_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d5a090_32 *v1;
    struct s_144d5a520_0 *v2;
    struct s_144d5a520_2 *v3;
    uint8_t v4, v5;
    struct s_144d5a090_33 *v6;
    struct s_144d5a090_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d5a090_32 *)a6;
    v2 = (struct s_144d5a520_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d5a520_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d5a520(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

uint64_t sub_144d5a130(uint64_t a1, struct s_144d5a130_1 *a2, struct s_144d5a130_2 *a3, uint64_t a4)
{
    struct s_144d5a1a0_0 *v1;
    struct s_144d5a130_33 *v2;
    struct s_144d5a130_34 *v3;
    struct s_144d5a130_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d5a1a0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d5a1a0(v1, &local_10);
    v3 = (struct s_144d5a130_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d5a130_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d5a130_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d5a1a0(struct s_144d5a1a0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_144d5a1a0_33 *v2;
    struct s_144d5a1a0_35 *v5;
    void *v6, *v7, *v10, *v11, *v15, *v16, *v20, *v21, *v24, *v25, *v26, *v29, *v30, *v33, *v34, *v37,
        *v38, *v41, *v42;
    uint32_t v8, v12, v17, v22, v27, v31, v35, v39, v43, v46, v48, v49, v50, v51, v52, v53;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct s_144d5a1a0_36 *v14;
    struct class_14663bde0 *v18;
    struct s_144d5a1a0_37 *v19;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v44;
    struct s_144d5a1a0_38 *v45;
    struct class_14663bde0 *v47;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_50[24];

    v1 = a1->f0x50_64;
    v2 = ((struct s_144d5a1a0_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_50 = 4;
    *(uint64_u *)&local_50[8] = 0;
    *(uint64_u *)&local_50[16] = v1;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v2->f0x10_64 + 536))), &local_a0, ((struct s_140aa0d40_1 *)(local_50)));
    v3 = a1->f0x48_64;
    *(uint32_u *)local_70 = 4;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = v3;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v2->f0x10_64 + 536))), &local_b0, ((struct s_140aa0d40_1 *)(local_70)));
    v4 = a1->f0x40_64;
    *(uint32_u *)local_98 = 4;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = v4;
    sub_1445fcc20(((struct s_140007de0_32 *)(*(uint64_u *)(v2->f0x10_64 + 536))), &local_78, ((struct s_140aa0d40_1 *)(local_98)));
    sub_140d074e0(&local_d8, ((void *)("(x=")));
    v5 = (struct s_144d5a1a0_35 *)local_78;
    sub_141725730(&local_d0, ((void *)(v5->f0x0_64)), v5->f0x20_32);
    sub_140343750(((struct s_140343780_0 *)(&local_d8)), ((struct s_140343780_0 *)(&local_c8)), &local_d0);
    v6 = (void *)(local_d0 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
    }
    v10 = (void *)(local_d8 & 0xfffffffffffffffc);
    v11 = ((char *)(v10)) + 8;
    v12 = atomic_add32((uint64_t)v11, 0xffffffff);
    if (v12 == 1) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v10);
    }
    sub_1445d89d0(((struct s_140343780_0 *)(&local_c8)), ((struct s_140343780_0 *)(&local_b8)), ((void *)(", y=")));
    v14 = (struct s_144d5a1a0_36 *)local_b0;
    sub_141725730(&local_d8, ((void *)(v14->f0x0_64)), v14->f0x20_32);
    sub_140343750(((struct s_140343780_0 *)(&local_b8)), ((struct s_140343780_0 *)(&local_c0)), &local_d8);
    v15 = (void *)(local_d8 & 0xfffffffffffffffc);
    v16 = ((char *)(v15)) + 8;
    v17 = atomic_add32((uint64_t)v16, 0xffffffff);
    if (v17 == 1) {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18->vt->vf12__purecall(v18, v15);
    }
    sub_1445d89d0(((struct s_140343780_0 *)(&local_c0)), ((struct s_140343780_0 *)(&local_a8)), ((void *)(", z=")));
    v19 = (struct s_144d5a1a0_37 *)local_a0;
    sub_141725730(&local_d8, ((void *)(v19->f0x0_64)), v19->f0x20_32);
    sub_140343750(((struct s_140343780_0 *)(&local_a8)), ((struct s_140343780_0 *)(&local_d0)), &local_d8);
    v20 = (void *)(local_d8 & 0xfffffffffffffffc);
    v21 = ((char *)(v20)) + 8;
    v22 = atomic_add32((uint64_t)v21, 0xffffffff);
    if (v22 == 1) {
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23->vt->vf12__purecall(v23, v20);
    }
    sub_1445d89d0(((struct s_140343780_0 *)(&local_d0)), ((struct s_140343780_0 *)(&local_d8)), ((void *)(&g_146789e80)));
    v24 = (void *)((local_d8 & 0xfffffffffffffffc) + 12);
    sub_145e577e0(a2, v24, strlen(v24));
    v25 = (void *)(local_d8 & 0xfffffffffffffffc);
    v26 = ((char *)(v25)) + 8;
    v27 = atomic_add32((uint64_t)v26, 0xffffffff);
    if (v27 == 1) {
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28->vt->vf12__purecall(v28, v25);
    }
    v29 = (void *)(local_d0 & 0xfffffffffffffffc);
    v30 = ((char *)(v29)) + 8;
    v31 = atomic_add32((uint64_t)v30, 0xffffffff);
    if (v31 == 1) {
        v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v32->vt->vf12__purecall(v32, v29);
    }
    v33 = (void *)(local_a8 & 0xfffffffffffffffc);
    v34 = ((char *)(v33)) + 8;
    v35 = atomic_add32((uint64_t)v34, 0xffffffff);
    if (v35 == 1) {
        v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v36->vt->vf12__purecall(v36, v33);
    }
    v37 = (void *)(local_c0 & 0xfffffffffffffffc);
    v38 = ((char *)(v37)) + 8;
    v39 = atomic_add32((uint64_t)v38, 0xffffffff);
    if (v39 == 1) {
        v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v40->vt->vf12__purecall(v40, v37);
    }
    v41 = (void *)(local_b8 & 0xfffffffffffffffc);
    v42 = ((char *)(v41)) + 8;
    v43 = atomic_add32((uint64_t)v42, 0xffffffff);
    if (v43 == 1) {
        v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v44->vt->vf12__purecall(v44, v41);
    }
    v45 = (struct s_144d5a1a0_38 *)(local_c8 & 0xfffffffffffffffc);
    v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
    if (v46 == 1) {
        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v47->vt->vf12__purecall(v47, v45);
        v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
    }
    v48 = v5->f0x18_32;
    v5->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_140d0a190(v5, ((uint64_t)(v45)));
        v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
    }
    v49 = *(uint32_u *)local_98;
    if ((v49 & 0x1e) >= 10) {
        if ((v49 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
            v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
            v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
        }
    }
    v50 = v14->f0x18_32;
    v14->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_140d0a190(v14, ((uint64_t)(v45)));
        v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
    }
    v51 = *(uint32_u *)local_70;
    if ((v51 & 0x1e) >= 10) {
        if ((v51 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
            v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
            v45 = (struct s_144d5a1a0_38 *)__clobbered_rdx;
        }
    }
    v52 = v19->f0x18_32;
    v19->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_140d0a190(v19, ((uint64_t)(v45)));
    }
    v53 = *(uint32_u *)local_50;
    if ((v53 & 0x1e) >= 10) {
        if ((v53 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_50)));
        }
    }
    return;
}

void sub_144d5a520(struct s_144d5a520_0 *a1, void *a2, struct s_144d5a520_2 *a3)
{
    struct s_144d5a520_32 *v1;
    struct s_144d5a520_33 *v2;
    struct s_144d5a520_36 *v3;
    uint32_t v4;
    struct s_144d5a520_34 *v5;
    uint8_t local_38[16];

    v1 = (struct s_144d5a520_32 *)a1->f0x28_64;
    if (a3 == NULL) {
        v2 = (struct s_144d5a520_33 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_38);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = (struct s_144d5a520_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
        if (v5 != NULL) {
            ((struct class_1467490d0 *)((struct class_1467490d0 *)v5))->ctor(v1);
        }
        *(uint128_u *)(((char *)((void *)v5)) + 64) = v_fsub64x2(*(uint128_u *)(((char *)((void *)a1)) + 64), *(uint128_u *)(((char *)((void *)a3)) + 64));
        v5->f0x50_f64 = a1->f0x50_f64 - a3->f0x50_f64;
        if (*(uint64_u *)a2 != (uint64_t)v5) {
            sub_1456bf830(a2);
            *(ptr_u *)a2 = v5;
        }
    }
    return;
}

double sub_144d5a5f0(struct s_144d5a5f0_0 *a1)
{
    double v1, v2;
    uint128_t v3;
    void *v4;

    v1 = a1->f0x58_f64;
    v2 = a1->f0x50_f64 / v1;
    v3 = (uint128_t)as_u64(1.0 / v1);
    v4 = ((char *)((void *)a1)) + 64;
    *(uint128_u *)v4 = v_fmul64x2(v_shuffle64x2(v3, v3, 0, 0), *(uint128_u *)v4);
    a1->f0x50_f64 = v2;
    return v2;
}

void sub_144d5a620(struct s_144d5a620_0 *a1, void *a2, struct s_144d5a620_2 *a3, uint128_t a4, uint8_t a5)
{
    struct s_144d5a620_33 *v1;
    struct s_144d5a620_35 *v2;
    int32_t v3;
    uint8_t v4;
    uint64_t v5, v6;
    uint8_t local_48[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_48);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a5;
        if ((uint8_t)sub_144d5a710(a1->f0x40_64, a3->f0x40_64, a4) == 0) {
            v5 = 0;
        } else if ((uint8_t)sub_144d5a710(a1->f0x48_64, a3->f0x48_64, a4) == 0) {
            v5 = 0;
        } else {
            v5 = sub_144d5a710(a1->f0x50_64, a3->f0x50_64, a4);
        }
        *(uint8_t *)a2 = v5;
        if (v4 == 0) {
            return;
        }
        if ((uint8_t)v5 == 0) {
            v6 = 0;
        } else {
            v6 = sub_144d5a710(a1->f0x58_64, a3->f0x58_64, a4);
        }
        *(uint8_t *)a2 = v6;
    }
    return;
}

uint64_t sub_144d5a710(uint128_t a1, double a2, double a3)
{
    uint64_t rax;
    double v1;

    v1 = as_f64((uint64_t)a1) - a2;
    return (rax & 0xffffffffffffff00) | (uint8_t)(a3 > f64_max_x86(as_f64((uint64_t)(insert128(a1, as_u64(v1), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))), v1));
}

void sub_144d5a730(struct s_144d5a730_0 *a1, struct s_144d5a730_1 *a2)
{
    struct s_144d5a730_33 *v1;
    struct s_144d5a730_35 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 64;
        *(uint128_u *)v4 = v_fadd64x2(*(uint128_u *)v4, *(uint128_u *)(((char *)((void *)a2)) + 64));
        a1->f0x50_f64 = a1->f0x50_f64 + a2->f0x50_f64;
    }
    return;
}

void sub_144d5a7b0(struct s_144d5a7b0_0 *a1, void *a2, struct s_144d5a7b0_2 *a3, uint8_t a4)
{
    struct s_144d5a7b0_33 *v1;
    struct s_144d5a7b0_35 *v2;
    uint32_t v3;
    double v4, v5, v8, v9;
    bool v6, v10;
    uint8_t v7, v11;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a1->f0x40_f64;
        v5 = a3->f0x40_f64;
        v6 = f64_unordered(v4, v5);
        if (f64_lessgreater(v4, v5)) {
            v7 = 0;
        } else if (v6) {
            v7 = 0;
        } else {
            v8 = a1->f0x48_f64;
            v9 = a3->f0x48_f64;
            v10 = f64_unordered(v8, v9);
            if (f64_lessgreater(v8, v9)) {
                v7 = 0;
            } else if (v10) {
                v7 = 0;
            } else {
                v7 = a3->f0x50_f64 == a1->f0x50_f64;
            }
        }
        *(uint8_t *)a2 = v7;
        if (a4 == 0) {
            return;
        }
        if (v7 == 0) {
            v11 = 0;
        } else {
            v11 = a3->f0x58_f64 == a1->f0x58_f64;
        }
        *(uint8_t *)a2 = v11;
    }
    return;
}

void sub_144d5a860(struct s_144d5a860_0 *a1, void *a2, struct s_144d5a860_2 *a3)
{
    struct s_144d5a860_33 *v1;
    struct s_144d5a860_35 *v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = v_fmul64x2(*(uint128_u *)(((char *)((void *)a3)) + 72), *(uint128_u *)(((char *)((void *)a1)) + 72));
        *(double_u *)a2 = f64_fma(a3->f0x40_f64, a1->f0x40_f64, as_f64((uint64_t)v4)) + as_f64((uint64_t)v_shuffle64x2(v4, v4, 1, 2));
    }
    return;
}

void sub_144d5a8e0(struct s_144d5a8e0_0 *a1, struct s_144d5a8e0_1 *a2)
{
    struct s_144d5a8e0_33 *v1;
    struct s_144d5a8e0_35 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = ((char *)((void *)a1)) + 64;
        *(uint128_u *)v4 = v_fsub64x2(*(uint128_u *)v4, *(uint128_u *)(((char *)((void *)a2)) + 64));
        a1->f0x50_f64 = a1->f0x50_f64 - a2->f0x50_f64;
    }
    return;
}

void sub_144d5a960(struct s_144d5a960_0 *a1, void *a2, struct s_144d5a960_2 *a3)
{
    struct s_144d5a960_32 *v1;
    struct s_144d5a960_33 *v2;
    struct s_144d5a960_36 *v3;
    uint32_t v4;
    struct s_144d5a960_34 *v5;
    double v6, v8;
    uint128_t v7, v9, v10, v11;
    uint8_t local_38[16];

    v1 = (struct s_144d5a960_32 *)a1->f0x28_64;
    if (a3 == NULL) {
        v2 = (struct s_144d5a960_33 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_38);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = (struct s_144d5a960_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
        if (v5 != NULL) {
            ((struct class_1467490d0 *)((struct class_1467490d0 *)v5))->ctor(v1);
        }
        v6 = a1->f0x40_f64;
        v7 = a1->f0x50_64;
        v8 = a3->f0x40_f64;
        v9 = a3->f0x50_64;
        v10 = *(uint128_u *)(((char *)((void *)a1)) + 72);
        v11 = *(uint128_u *)(((char *)((void *)a3)) + 72);
        *(uint128_u *)(((char *)((void *)v5)) + 64) = v_fmuladd64x2(v10, v_shuffle64x2(v_shuffle64x2(v9, v9, 0, 0), (uint128_t)as_u64(v8), 0, 2), v_fneg64x2(v_fmul64x2(v_shuffle64x2(v_shuffle64x2(v7, v7, 0, 0), (uint128_t)as_u64(v6), 0, 2), v11)));
        v5->f0x50_f64 = f64_fma(v6, as_f64((uint64_t)v11), -(v8 * as_f64((uint64_t)v10)));
        if (*(uint64_u *)a2 != (uint64_t)v5) {
            sub_1456bf830(a2);
            *(ptr_u *)a2 = v5;
        }
    }
    return;
}

void sub_144d5aa50(struct s_144d5aa50_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_89[1];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[24];

    v1 = a1->f0x40_64;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = v1;
    v2 = a1->f0x48_64;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = v2;
    v3 = a1->f0x50_64;
    *(uint32_u *)local_48 = 4;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = v3;
    v4 = a1->f0x58_64;
    *(uint32_u *)local_28 = 4;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)&local_28[16] = v4;
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_89, a2, ((void *)("flash.geom.Vector3D")), 4, ((uint64_t)(local_88)));
    v5 = *(uint32_u *)local_28;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    v6 = *(uint32_u *)local_48;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v7 = *(uint32_u *)local_68;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v8 = *(uint32_u *)local_88;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    return;
}

void sub_144d5ab80(struct s_144d5ab80_0 *a1, void *a2, struct s_144d5ab80_2 *a3)
{
    struct s_144d5ab80_32 *v1;
    struct s_144d5ab80_33 *v2;
    struct s_144d5ab80_36 *v3;
    uint32_t v4;
    struct s_144d5ab80_34 *v5;
    uint8_t local_38[16];

    v1 = (struct s_144d5ab80_32 *)a1->f0x28_64;
    if (a3 == NULL) {
        v2 = (struct s_144d5ab80_33 *)v1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_38);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = (struct s_144d5ab80_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
        if (v5 != NULL) {
            ((struct class_1467490d0 *)((struct class_1467490d0 *)v5))->ctor(v1);
        }
        *(uint128_u *)(((char *)((void *)v5)) + 64) = v_fadd64x2(*(uint128_u *)(((char *)((void *)a3)) + 64), *(uint128_u *)(((char *)((void *)a1)) + 64));
        v5->f0x50_f64 = a3->f0x50_f64 + a1->f0x50_f64;
        if (*(uint64_u *)a2 != (uint64_t)v5) {
            sub_1456bf830(a2);
            *(ptr_u *)a2 = v5;
        }
    }
    return;
}

void sub_144d5ac50(struct s_144d5ac50_0 *a1, double a2)
{
    a1->f0x58_64 = as_u64(a2);
    return;
}

void sub_144d5ac60(struct s_144d5ac60_0 *a1, double a2)
{
    a1->f0x50_64 = as_u64(a2);
    return;
}

void sub_144d5ac70(struct s_144d5ac70_0 *a1, double a2)
{
    a1->f0x48_64 = as_u64(a2);
    return;
}

void sub_144d5ac80(struct s_144d5ac80_0 *a1, double a2)
{
    a1->f0x40_64 = as_u64(a2);
    return;
}

void sub_144d5ac90(double a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul64x2(v1, v1);
    *(double_u *)a3 = f64_fma(a1, a1, as_f64((uint64_t)v2)) + as_f64((uint64_t)v_shuffle64x2(v2, v2, 1, 2));
    return;
}
