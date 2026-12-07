#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/tabChildrenChange.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d04380.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445cfcb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "americas/src/sub_story/game/task/exactFit_2.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t sub_144d7ea30(uint64_t a1, uint64_t a2, struct s_144d7ea30_2 *a3, uint64_t a4)
{
    struct s_144d7ea30_32 *v1;
    struct s_144d7ea30_34 *v2;
    struct s_144d7ea30_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d7ea30_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d7f2e0((uint16_t)*(uint32_u *)(v1->f0x88_64 + 184), &local_18);
    v2 = (struct s_144d7ea30_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7ea30_35 *)local_20;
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

void sub_144d7eab0(uint64_t a1, struct s_144d7eab0_1 *a2, struct s_144d7eab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7eab0_32 *v1;

    v1 = (struct s_144d7eab0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7f230(a3->f0x10_64, v1->f0x10_8); return;
    }
    return;
}

void sub_144d7ead0(uint64_t a1, uint64_t a2, struct s_144d7ead0_2 *a3, uint64_t a4)
{
    struct s_144d7f150_0 *v1;
    struct s_144d7ead0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d7f150_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d7f150(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d7ead0_33 *)local_10;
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

void sub_144d7eb50(uint64_t a1, struct s_144d7eb50_1 *a2, struct s_144d7eb50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7eb50_32 *v1;
    struct s_144d74590_0 *v2;
    struct s_144d74590_2 *v3;
    uint32_t v4;
    uint8_t v5, v6;
    struct s_144d7eb50_33 *v7;
    struct s_144d7eb50_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d7eb50_32 *)a6;
    v2 = (struct s_144d74590_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (struct s_144d74590_2 *)v1->f0x10_64;
    *(ptr_u *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d74590(v2, local_20, v3, v4);
        v7 = *(ptr_u *)&local_38[8];
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        sub_140ea94a0(local_20);
        return;
    }
    v8 = *(ptr_u *)local_20;
    v9 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_140ea94a0(local_38);
    sub_140ea94a0(local_20);
    return;
}

int32_t sub_144d7ebf0(uint64_t a1, struct s_144d7ebf0_1 *a2, struct s_144d7ebf0_2 *a3, struct s_144d7ebf0_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = sub_144d7f130(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56));
        v2 = (v3 & 0xffffffffffffff00) | a2->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = a4->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v5 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v5;
    a4->f0x10_8 = 0;
    return v5;
}

uint64_t sub_144d7ec60(uint64_t a1, struct s_144d7ec60_1 *a2, struct s_144d7ec60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ec60_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d7ec60_35 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d7ec60_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d7f0c0(v1->f0x40_64, v1->f0x88_64, &local_20, *(uint64_u *)(a6 + 16));
        v1 = (struct s_144d7ec60_32 *)local_30;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d7ec60_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

uint64_t sub_144d7ed00(uint64_t a1, struct s_144d7ed00_1 *a2, struct s_144d7ed00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ed00_32 *v1;
    struct s_144d7ee70_0 *v2;
    struct s_144d7ee70_2 *v3;
    uint8_t v4, v5;
    struct s_144d7ed00_33 *v6;
    struct s_144d7ed00_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d7ed00_32 *)a6;
    v2 = (struct s_144d7ee70_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d7ee70_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d7ee70(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        return sub_1417f3cb0(local_18);
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1417f3cb0(local_30);
    return sub_1417f3cb0(local_18);
}

void sub_144d7eda0(uint64_t a1, struct s_144d7eda0_1 *a2, struct s_144d7eda0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7eda0_32 *v1;
    struct s_144d743a0_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d7eda0_33 *v6;
    struct s_144d7eda0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d7eda0_32 *)a6;
    v2 = (struct s_144d743a0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d743a0(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140ea94a0(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_30);
    sub_140ea94a0(local_18);
    return;
}

void sub_144d7ee40(uint64_t a1, struct s_144d7ee40_1 *a2, struct s_144d7ee40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ee40_33 *v1;
    struct s_144d7ee40_32 *v2;

    v1 = (struct s_144d7ee40_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d7ee40_32 *)a3->f0x10_64;
        sub_144d74290(v2->f0x40_64, v2->f0x88_64, v1->f0x10_32, v1->f0x30_32); return;
    }
    return;
}

void sub_144d7ee70(struct s_144d7ee70_0 *a1, void *a2, struct s_144d7ee70_2 *a3)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v21, v22, v24, v34;
    struct s_144d7ee70_32 *v2;
    uint128_t v4, v5;
    v256_t v6;
    void *v12, *v14, *v20, *v23, *v25, *v26, *v28, *v33;
    struct s_144d7ee70_35 *v16;
    struct s_1405960e0_1 *v27, *v29, *v30, *v31;
    uint32_t v32;
    struct class_14663bde0 *v35;
    struct s_145189ef0_0 *v36;
    uint8_t local_138[224];

    v1 = (uint64_t)local_138 & 0xffffffffffffffe0;
    v2 = (struct s_144d7ee70_32 *)a1->f0x88_64;
    v3 = v1 + 192;
    sub_14538eaf0(v3);
    VCALL(v2, 62)(v2, v3);
    v4 = sub_14534a100(a3->f0x48_64);
    v5 = sub_14534a100(a3->f0x40_64);
    v6 = *(v256_u *)v3;
    v7 = v1 + 120;
    v8 = v1 + 112;
    v9 = v1 + 160;
    *(uint64_u *)v8 = v_fconvert64to32x2(v_shuffle64x2(v5, v4, 0, 2));
    *(v256_t *)v9 = v6;
    sub_1445b22f0(v9, v7, v8);
    v10 = v1 + 64;
    v11 = *(uint64_u *)(a1->f0x40_64 + 72);
    *(uint128_t *)v10 = 0;
    *(uint64_u *)(v1 + 80) = 0;
    *(uint64_u *)(v1 + 88) = v11;
    v12 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    v13 = VCALL(v12, 5)(v12);
    v14 = (void *)(v13 == 0 ? v13 : v13 - 72);
    VCALL(v14, 20)(v14, v10, v7);
    v15 = v1 + 104;
    sub_1412aee80(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 584) + 208), v15);
    v16 = *(ptr_u *)v15;
    v17 = v1 + 72;
    v18 = *(uint64_u *)v17;
    v19 = v1 + 56;
    *(ptr_u *)v19 = v16;
    v20 = (void *)v16 + 64;
    v21 = v1 + 128;
    v22 = 0;
    while (v18 != v22) {
        v23 = *(ptr_u *)(*(uint64_u *)v10 + (v22 << 3));
        if ((*(uint8_t *)(v23 + 107) & 1) == 0) goto continue_b9;
        v24 = *(uint8_t *)(v23 + 109);
        v25 = v23 + (v24 << 2);
        v26 = v25 + 16;
        v27 = *(ptr_u *)v26;
        v28 = v25 + 8;
        v29 = *(ptr_u *)v28;
        v30 = v27 == NULL ? v29 : v27;
        if (__builtin_expect(!!((((uint8_t)(uint64_t)v30 & 1) == 0 ? (uint64_t)v30 : (uint64_t)v30 - 1) == 0), 0)) {
            VCALL(v25, 14)(v25, 1, v24, v30);
            v27 = *(ptr_u *)v26;
            v29 = *(ptr_u *)v28;
        }
        v31 = v27 != NULL ? v27 : v29;
        sub_1405960e0(v21, ((uint8_t)(uint64_t)v31 & 1) == 0 ? (uint64_t)v31 : (uint64_t)v31 - 1);
        sub_141496e10(v20, v21);
        v32 = *(uint32_u *)v21;
        if ((v32 & 0x1e) < 10) goto continue_b9;
        if ((v32 >> 9) & 1) {
            sub_141a1bbd0(v21);
        } else {
            sub_145282af0(v21);
        }
    continue_b9:
        v22 = v22 + 1;
    }
    if (v16 != NULL) {
        v16->f0x8_32 = (v16->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(a2);
    *(ptr_u *)a2 = v16;
    sub_1417f3cb0(v19);
    v33 = *(ptr_u *)v10;
    v34 = *(uint64_u *)v17;
    if (v34 == 0) {
        v35 = *(ptr_u *)&g_14abcc310;
        v35->vt->vf12__purecall(v35, v33);
        return;
    }
    do {
        v36 = *(ptr_u *)(v33 + (v34 << 3) - 8);
        if (v36 != NULL) {
            sub_145189ef0(v36);
        }
        v34 = v34 - 1;
    } while (v34 != 0);
    v33 = *(ptr_u *)v10;
    v35 = *(ptr_u *)&g_14abcc310;
    v35->vt->vf12__purecall(v35, v33);
    return;
}

void sub_144d7f0c0(struct s_144d7f0c0_0 *a1, struct s_1445c2ec0_0 *a2, void *a3, struct s_144d7f0c0_3 *a4)
{
    struct s_144d7f0c0_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    if (a4 == NULL) {
        sub_1417f52e0(local_20, 2007, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_20);
        v1 = *(ptr_u *)&local_20[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        *(uint8_t *)a3 = (uint8_t)sub_1445c2ec0(a2, a4->f0x88_64);
    }
    return;
}

uint64_t sub_144d7f130(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method DisplayObjectContainer::areInaccessibleObjectsUnderPoint() is not implemented\n");
}

void sub_144d7f150(struct s_144d7f150_0 *a1, void *a2)
{
    struct s_144d7f150_32 *v1;
    struct s_141126d90_0 *v2;
    struct s_144d7f150_33 *v3;
    struct s_144d7f150_34 *v4;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct s_144d7f150_32 *)a1->f0x40_64;
    local_38 = 0;
    v2 = (struct s_141126d90_0 *)v1->f0x1c8_64;
    *(ptr_u *)local_28 = "flash.text.TextSnapshot";
    *(uint64_u *)&local_28[8] = 23;
    v3 = (struct s_144d7f150_33 *)sub_1411db8b0(v1, local_28, v2);
    local_30 = (uint64_t)v3;
    if (v3 == NULL) {
        local_48 = 0;
        v3 = NULL;
    } else {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
        local_48 = 0;
    }
    sub_140d04910(v1, &local_38, v3, 0, local_48);
    v4 = (struct s_144d7f150_34 *)local_38;
    sub_1445cfcb0(a1->f0x88_64, (void *)v4 + 64);
    if (v4 != NULL) {
        v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a2);
    *(ptr_u *)a2 = v4;
    sub_140d04a30(&local_30);
    sub_1445dbb40(&local_38);
    return;
}

void sub_144d7f230(struct s_144d7f230_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144d7f230_35 *v2;
    uint32_t v3;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a1->f0x88_64 + 184;
    *(uint32_u *)v1 = ((uint32_t)(a2 ^ 1) << 15) | (*(uint32_u *)v1 & 0xffff7fff);
    v2 = (struct s_144d7f230_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536), "tabChildrenChange", 17, 0);
    local_18 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140d047a0(a1->f0x40_64, &local_20, &local_18, 1);
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    sub_140d05540(a1, local_20, a1->f0x88_64);
    sub_140d055a0(&local_20);
    return;
}

void sub_144d7f2e0(int16_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 > -1;
    return;
}
