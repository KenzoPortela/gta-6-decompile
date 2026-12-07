#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140974e20.h"
#include "americas/src/sub_story/game/scene/scene_140974f80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/stats/stats_140d943a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5570.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/task/ai_141f6bb90.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/network/network_142985dc0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144045e00.h"
#include "americas/src/sub_story/game/network/network_144045ee0.h"
#include "americas/src/sub_story/game/scene/scene_144083900.h"
#include "americas/src/sub_story/game/scene/scene_144083e40.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/scene/initHashValue.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"
#include "americas/src/sub_story/game/peds/peds_145055d30.h"
#include "americas/src/sub_story/game/scene/scene_14515f6a0.h"
#include "americas/src/sub_story/game/scene/scene_14515f6b0.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14231ecd0(struct s_14231ecd0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    *(uint64_u *)a4 = 0;
    v1 = (*(uint8_t *)(a1->f0x8_64 + 28) == 12 ? (uint64_t)a1 : 0) + 8;
    *(uint64_u *)a3 = ((uint64_u)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)v1)))));
    if (*(uint8_t *)(*(uint64_u *)v1 + 29) != 0) {
        if (a2 == NULL) {
            return;
        }
        a2 = *(ptr_u *)a2;
    }
    *(ptr_u *)a4 = a2;
    *(uint64_u *)a3 = ((uint64_u)(sub_14019ae30(((struct s_14004bc60_32 *)(*(uint64_u *)v1)), a2)));
    return;
}

void sub_14231ed30(void *a1, struct s_141c47850_0 *a2, void *a3, void *a4)
{
    struct s_14231ed30_32 *v1;
    void *v2;
    uint64_t v3;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_14231ed30_32 *)sub_141c477f0(a2, a3, a4);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2, *(uint32_u *)&g_1498d537c);
    }
    *(uint32_u *)a1 = *(uint32_u *)(v3 == 0 ? (uint64_t)a1 : v3);
    return;
}

void sub_14231ed80(uint64_t a1, struct s_14231eda0_1 *a2, uint64_t a3, uint64_t a4)
{
    if (a4 == 0 || a2 == NULL || a1 == 0 || a3 == 0) {
        return;
    }
    sub_14231eda0(a1, a2, a3, a4); return;
}

int32_t sub_14231eda0(uint64_t a1, struct s_14231eda0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v15, v17;
    uint16_t v2, v13, v14;
    uint64_t v3, v7, v8, v11, v12;
    struct s_14231eda0_32 *v4;
    struct s_14231eda0_33 *v5;
    struct s_14231eda0_34 *v6;
    struct s_14231eda0_35 *v9;
    uint8_t v10, v16;
    uint8_t local_89;
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[48];

    *(uint64_u *)&local_70[24] = a4;
    *(uint64_u *)&local_70[16] = a3;
    *(uint64_u *)&local_70[8] = a1;
    v1 = 0;
    do {
        v2 = a2->f0x28_16;
        *(uint64_u *)&local_70[32] = v2;
        if (v2 == 0) goto continue_b6;
        v3 = 0;
        do {
            v4 = ((struct class_14659e760 *)(*(ptr_u *)(a2->f0x20_64 + (v3 << 3))));
            v5 = (struct s_14231eda0_33 *)v4->f0x8_64;
            v6 = (struct s_14231eda0_34 *)sub_140593230(((struct s_144fcd060_0 *)(*(uint64_u *)&local_70[24])), v5->f0x18_32);
            if (v6 != NULL) {
                *(uint32_u *)local_80 = 0;
                local_89 = v5->f0x1c_8;
                *(uint16_u *)&local_80[4] = 0xff01;
                sub_140592760(((struct s_140592760_0 *)(local_80)), v4);
                v7 = v5->f0x10_64 + *(uint64_u *)&local_70[8];
                v8 = VCALL(v4, 4)(v4);
                v9 = (struct s_14231eda0_35 *)v6->f0x8_64;
                *(uint64_u *)&local_70[40] = v8;
                v10 = v9->f0x1c_8;
                *(uint32_u *)local_88 = 0;
                *(uint16_u *)&local_88[4] = 0xff01;
                sub_140592760(((struct s_140592760_0 *)(local_88)), v6);
                v11 = v9->f0x10_64 + *(uint64_u *)&local_70[16];
                v12 = VCALL(v6, 4)(v6);
                v14 = *(uint16_u *)&local_80[4];
                v13 = *(uint16_u *)&local_88[4];
                v15 = *(uint32_u *)local_80;
                v16 = local_89;
                *(uint32_u *)local_70 = *(uint32_u *)local_88;
                *(uint32_u *)local_78 = v15;
                *(uint16_u *)&local_70[4] = v13;
                *(uint16_u *)&local_78[4] = v14;
                v17 = (uint32_t)((uint32_t (*)(FD_ANYARGS))sub_14231ef30)(((struct s_14127ac00_0 *)(v7)), *(uint64_u *)&local_70[40], v4, v16, ((uint64_t)(local_78)), v11, v12, ((uint64_t)(v6)), v10, ((uint64_t)(local_70)));
                v1 = v17 == 2 ? v17 : v1;
            }
            v3 = v3 + 1;
        } while (*(uint64_u *)&local_70[32] != v3);
    continue_b6:
        a2 = (struct s_14231eda0_1 *)a2->f0x8_64;
    } while (a2 != NULL);
    return v1;
}

void sub_14231ef30(struct s_14127ac00_0 *a1, uint64_t a2, struct s_14231ecd0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    struct s_14231ef30_32 *v1;
    uint8_t v2;
    struct s_14231ecd0_0 *v3;
    uint64_t v4;
    void *v5;
    struct s_14231ef30_33 *v6;
    uint8_t local_30[6];
    uint8_t local_28[6];

    v1 = (struct s_14231ef30_32 *)a10;
    v2 = a9;
    v3 = (struct s_14231ecd0_0 *)a8;
    v4 = a7;
    v5 = (void *)a6;
    v6 = (struct s_14231ef30_33 *)a5;
    if ((uint8_t)a4 == 12) {
        if (__builtin_expect(!!(v3 != NULL && a3 != NULL && v2 == 12), 1)) {
            sub_14231f220(a1, a3, v5, v3); return;
        }
    } else if ((uint8_t)a4 == 13) {
        if (__builtin_expect(!!(v3 != NULL && a3 != NULL && v2 == 13), 1)) {
            sub_14231f020(a1, a3, v5, v3); return;
        }
    }
    *(uint32_u *)local_28 = v1->f0x0_32;
    *(uint8_t *)&local_28[4] = v1->f0x4_8;
    *(uint8_t *)&local_28[5] = v1->f0x5_8;
    *(uint32_u *)local_30 = v6->f0x0_32;
    *(uint8_t *)&local_30[4] = v6->f0x4_8;
    *(uint8_t *)&local_30[5] = v6->f0x5_8;
    sub_140592930(a1, a2, a4, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(v5)), v4, v2, ((uint64_t)(local_28)));
    return;
}

void sub_14231f020(void *a1, struct s_14231f020_1 *a2, void *a3, struct s_14231f020_3 *a4)
{
    struct s_14231f020_1 *v1;
    struct s_14231f020_34 *v2, *v8;
    struct s_14231f020_3 *v3;
    struct s_14231f020_35 *v4, *v9, *v15;
    uint8_t v5, v6, v7, v10, v12, v13, v14, v16, v20;
    bool v11;
    struct s_14231f020_33 *v17;
    void *v18, *v19;
    uint64_t v21, v22, v23, v24, v25;
    uint8_t local_62;
    uint8_t local_61;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint8_t *)(a2->f0x8_64 + 28) != 13 ? NULL : a2;
    v2 = (struct s_14231f020_34 *)v1->f0x10_64;
    v3 = *(uint8_t *)(a4->f0x8_64 + 28) != 13 ? NULL : a4;
    v4 = (struct s_14231f020_35 *)v3->f0x10_64;
    v5 = *(uint8_t *)(v2->f0x8_64 + 28);
    v6 = *(uint8_t *)(v4->f0x8_64 + 28);
    v7 = v6;
    v8 = v5 == 12 ? v2 : NULL;
    v9 = v6 == 12 ? v4 : NULL;
    v10 = (v9 != NULL) & (v8 != NULL);
    v11 = (void *)v2 == v4;
    if (__builtin_expect(!!(v8 == NULL || *(uint8_t *)(v8->f0x8_64 + 29) == 0), 1)) {
        v12 = v5 != 13;
    } else {
        v12 = 0;
    }
    v13 = v11 & v10;
    if (v9 == NULL) {
        v14 = v6 != 13;
    } else {
        v15 = (struct s_14231f020_35 *)v9->f0x8_64;
        if (v15->f0x1d_8 == 0) {
            v14 = v6 != 13;
        } else {
            v14 = 0;
        }
    }
    v16 = v12 & v14;
    if ((v13 | v16) != 1) {
        return;
    }
    v17 = (struct s_14231f020_33 *)v3->f0x8_64;
    local_62 = v5;
    v18 = ((char *)(a3)) - v17->f0x10_64;
    local_50 = 0;
    sub_140974f80(v3, v18, &local_48, &local_50);
    v19 = ((char *)(a1)) - *(uint64_u *)(v1->f0x8_64 + 16);
    local_58 = 0;
    sub_140293fd0(v1, v19, &local_60, &local_58);
    v20 = *(uint8_t *)(v1->f0x8_64 + 29);
    if (v20 > 9 || !(((uint32_t)540 >> ((uint32_t)v20 & 0x1f)) & 1)) {
        local_61 = v6;
        v21 = local_58;
        v22 = 0;
        while (v21 != v22) {
            sub_144083900(v1, v19, v22);
            v22 = v22 + 1;
        }
        sub_1402945d0(v1, v19, local_50, (__clobbered_r9 & 0xffffffffffffff00) | 7);
        sub_140293fd0(v1, v19, &local_60, &local_58);
        v7 = local_61;
    }
    v23 = local_60;
    v24 = local_48;
    v25 = local_50;
    if (v16 == 0) {
        sub_14231f4a0(v25, v24, v3, v4, v7, v23, ((uint64_t)(v1)), ((uint64_t)(v2)), local_62);
    } else {
        sub_14231f2e0(v25, v24, v3, ((struct class_14659e760 *)(v4)), v7, v23, ((uint64_t)(v1)), ((uint64_t)(v2)), local_62);
    }
    return;
}

void sub_14231f220(void *a1, struct s_14231ecd0_0 *a2, void *a3, struct s_14231ecd0_0 *a4)
{
    uint64_t v1, v2, v4;
    struct s_14231eda0_1 *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0;
    local_48 = 0;
    sub_14231ecd0(a2, a1, &local_48, &local_40);
    local_50 = 0;
    local_58 = 0;
    sub_14231ecd0(a4, a3, &local_58, &local_50);
    v1 = local_40;
    v2 = local_50;
    v3 = (struct s_14231eda0_1 *)local_48;
    v4 = local_58;
    if (((v4 != 0) & (v3 != NULL) & ((v2 != 0) & (v1 != 0))) != 1) {
        return;
    }
    sub_14231eda0(v1, v3, v2, v4); return;
}

int32_t sub_14231f2e0(uint64_t a1, uint64_t a2, struct s_14231f2e0_2 *a3, struct s_14231f2e0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_14231f2e0_32 *v1;
    uint64_t v2, v8, v11, v12, v13;
    uint32_t v3, v6, v7, v16, v21;
    uint8_t v4, v5, v9, v10, v14, v15, v17, v18, v19, v20;
    uint8_t local_7c;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[24];

    v1 = (struct s_14231f2e0_32 *)a8;
    v2 = VCALL(v1, 4)(v1);
    *(uint32_u *)local_58 = 0;
    *(uint16_u *)&local_58[4] = 0xff01;
    sub_140592760(((struct s_140592760_0 *)(local_58)), v1);
    *(uint64_u *)&local_58[8] = VCALL(a4, 4)(a4);
    *(uint32_u *)local_60 = 0;
    *(uint16_u *)&local_60[4] = 0xff01;
    sub_140592760(((struct s_140592760_0 *)(local_60)), a4);
    if (a1 == 0) {
        v3 = 1;
    } else {
        v5 = *(uint8_t *)&local_60[5];
        v4 = *(uint8_t *)&local_60[4];
        v6 = *(uint32_u *)local_60;
        v7 = *(uint32_u *)local_58;
        v8 = *(uint64_u *)&local_58[8];
        *(uint64_u *)&local_58[16] = v2;
        local_79 = v4;
        local_7a = v5;
        v10 = *(uint8_t *)&local_58[5];
        v9 = *(uint8_t *)&local_58[4];
        local_74 = v6;
        local_78 = v7;
        local_7b = v9;
        local_7c = v10;
        v11 = 0;
        v3 = 1;
        do {
            v12 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(a3->f0x8_64)), ((void *)(a2)), v11)));
            v13 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(*(uint64_u *)(a7 + 8))), ((void *)(a6)), v11)));
            v14 = local_79;
            v15 = local_7a;
            v16 = local_78;
            v17 = a9;
            *(uint32_u *)local_68 = local_74;
            *(uint8_t *)&local_68[4] = v14;
            v18 = local_7b;
            *(uint8_t *)&local_68[5] = v15;
            v19 = local_7c;
            *(uint32_u *)local_70 = v16;
            *(uint8_t *)&local_70[4] = v18;
            v20 = a5;
            *(uint8_t *)&local_70[5] = v19;
            v21 = (uint32_t)((uint32_t (*)(FD_ANYARGS))sub_14231ef30)(((struct s_14127ac00_0 *)(v13)), *(uint64_u *)&local_58[16], ((struct class_14659e760 *)(a8)), v17, ((uint64_t)(local_70)), v12, v8, ((uint64_t)(a4)), v20, ((uint64_t)(local_68)));
            v3 = v21 == 2 ? v21 : v3;
            v11 = v11 + 1;
        } while (a1 != v11);
    }
    return v3;
}

int32_t sub_14231f4a0(uint64_t a1, uint64_t a2, struct s_14231f4a0_2 *a3, struct s_14231f4a0_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_14231f4a0_32 *v1;
    uint32_t v2, v4, v5, v12, v15, v20;
    uint8_t v3, v6, v7, v13, v14, v16, v17, v18, v19;
    uint64_t v8, v10, v11;
    void *v9;
    uint8_t local_84;
    uint8_t local_83;
    uint8_t local_82;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[6];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[24];

    v1 = (struct s_14231f4a0_32 *)a8;
    *(uint64_u *)&local_58[16] = VCALL(v1, 4)(v1);
    *(uint16_u *)&local_60[4] = 0xff01;
    *(uint32_u *)local_60 = 0;
    sub_140592760(((struct s_140592760_0 *)(local_60)), v1);
    *(uint64_u *)&local_58[8] = VCALL(a4, 4)(a4);
    *(uint32_u *)local_68 = 0;
    *(uint16_u *)&local_68[4] = 0xff01;
    sub_140592760(((struct s_140592760_0 *)(local_68)), ((struct class_14659e760 *)(a4)));
    if (a1 == 0) {
        v2 = 1;
    } else {
        v4 = *(uint32_u *)local_68;
        v3 = *(uint8_t *)&local_68[5];
        v5 = *(uint32_u *)local_60;
        local_81 = *(uint8_t *)&local_68[4];
        local_82 = v3;
        v7 = *(uint8_t *)&local_60[5];
        v6 = *(uint8_t *)&local_60[4];
        local_7c = v4;
        local_80 = v5;
        local_83 = v6;
        local_84 = v7;
        v8 = 0;
        v2 = 1;
        do {
            v9 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(a3->f0x8_64)), ((void *)(a2)), v8);
            *(uint64_u *)local_58 = 0;
            v10 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(sub_14019ae30(((struct s_14004bc60_32 *)(*(uint64_u *)((*(uint8_t *)(a4->f0x8_64 + 28) == 12 ? (uint64_t)a4 : 0) + 8))), ((void *)(*(uint64_u *)v9))))))));
            *(uint64_u *)local_58 = v10;
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(*(uint64_u *)(a7 + 8))), ((void *)(a6)), v8)));
                v12 = local_7c;
                v13 = local_81;
                v14 = local_82;
                *(uint64_u *)v11 = v10;
                v15 = local_80;
                v16 = a9;
                *(uint32_u *)local_70 = v12;
                *(uint8_t *)&local_70[4] = v13;
                v17 = local_83;
                *(uint8_t *)&local_70[5] = v14;
                v18 = local_84;
                *(uint32_u *)local_78 = v15;
                *(uint8_t *)&local_78[4] = v17;
                v19 = a5;
                *(uint8_t *)&local_78[5] = v18;
                v20 = (uint32_t)((uint32_t (*)(FD_ANYARGS))sub_14231ef30)(((struct s_14127ac00_0 *)(local_58)), *(uint64_u *)&local_58[16], ((struct class_14659e760 *)(a4)), v16, ((uint64_t)(local_78)), ((uint64_t)(v9)), *(uint64_u *)&local_58[8], ((uint64_t)(a4)), v19, ((uint64_t)(local_70)));
                v2 = v20 == 2 ? v20 : v2;
            }
            v8 = v8 + 1;
        } while (a1 != v8);
    }
    return v2;
}

void sub_14231f690(struct s_145055a70_0 *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14231f6d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1450559a0(a1, ((uint64_t)(local_20)));
    return;
}

int32_t sub_14231f6d0(void *a1, uint64_t a2)
{
    struct s_14231f6d0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(a2);
    } else {
        ((fn_t)v3)(v2);
    }
    return 0;
}

uint64_t sub_14231f700(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_14231f700_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a2;
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&local_18[16] = a3;
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(local_18);
    } else {
        v4 = ((fn_t)v3)(v2, local_18);
    }
    return v4;
}

uint64_t sub_14231f740(void *a1, struct s_14231f740_1 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[32];

    v1 = sub_140d943a0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(uint64_u *)local_38 = *(uint64_u *)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_14231f700;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = sub_1422f5970(a2, a3, ((struct s_140007b80_0 *)(local_38)));
    }
    return v1;
}

uint64_t sub_14231f7b0(void *a1, struct s_14231f7b0_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_38[32];

    v1 = sub_140d943a0(((void *)(a2->f0x8_64)), a3);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a5;
        *(uint64_u *)local_38 = *(uint64_u *)a1;
        *(ptr_u *)&local_38[8] = (void *)sub_14231f700;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = sub_140974e20(a2, a3, ((uint64_t)(local_38)), v2);
    }
    return v1;
}

void sub_14231f820(struct s_14231f820_0 *a1, struct s_14231f820_1 *a2, struct s_145055d30_0 *a3, void *a4)
{
    struct s_14231f820_32 *v1;
    uint8_t local_30[32];

    if (sub_145055cd0(((void *)(a2->f0x8_64)), a4) != 0) {
        v1 = (struct s_14231f820_32 *)a1->f0x0_64;
        *(uint64_u *)local_30 = a1->f0x8_64;
        *(ptr_u *)&local_30[8] = (void *)sub_14231f700;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_145055d30(a3, v1->f0x10_64, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_14231f890(struct s_145055a70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = a3;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14231f8e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14231f690(a1, ((uint64_t)(local_20)));
    return;
}

uint64_t sub_14231f8e0(struct s_14231f8e0_0 *a1, struct s_145055a70_0 *a2)
{
    struct s_14231f8e0_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_14231f8e0_33 *v5;

    v1 = (struct s_14231f8e0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(a2);
    } else {
        v4 = ((fn_t)v3)(v2);
    }
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    sub_14231f890(a2, a1->f0x0_64, a1->f0x8_64);
    v5 = (struct s_14231f8e0_33 *)a1->f0x8_64;
    v6 = v5->f0x0_64;
    v7 = v5->f0x8_64;
    if (v6 == 0) {
        return ((fn_t)v7)(v6);
    }
    return ((fn_t)v7)(v6);
}

int32_t sub_14231f950(void *a1)
{
    uint64_t rsi;
    struct s_14231f950_33 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_14231f950_33 *)(*(ptr_u *)a1));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(v1->f0x8_64 + 30) & 4) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)a1 + 8);
        if (v3 != NULL) {
            v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(VCALL(v3, 1)(v3, *(uint32_u *)&g_1498d5368)   == 0);
        }
    }
    return v2;
}

int8_t sub_14231f9d0(struct s_14231f9d0_0 *a1, struct s_14231f9d0_1 *a2)
{
    struct s_14231f9d0_32 *v1;
    struct s_140118360_2 *v2;

    v1 = (struct s_14231f9d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_140118360_2 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_144fc5a80(a2, ((void *)(a1->f0x10_64)), v2);
        }
    } else {
        VCALL(a2, 71)(a2, a1->f0x10_64 - *(uint64_u *)(v1->f0x8_64 + 16), v1);
    }
    return a2->f0x29_8 ^ 1;
}

void sub_14231fa20(void *a1, uint64_t a2, void *a3, struct s_14231eda0_1 *a4)
{
    sub_14231ed80(((uint64_t)(a3)), a4, ((uint64_t)(a1)), a2); return;
}

uint64_t sub_14231fa40(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    return v1 == 0x5a2cbc58 ? a1 + 8 : (v1 == 0xcc79c11d ? a1 : 0);
}

struct s_14231fa60_0 *sub_14231fa60(struct s_14231fa60_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_64 = *(uint64_u *)a3;
    return a1;
}

int8_t sub_14231fa80(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.0f);
}

void sub_14231faa0(struct s_14231faa0_0 *a1)
{
    struct s_14231faa0_0 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8) == 0) {
            sub_14231fb00(a1, v2);
        } else {
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_14231fb00(struct s_14231fb00_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    int32_t v3, v4, v6, v8, v10;
    uint16_t v5;
    uint64_t v7, v9;

    if (a1->f0x0_8 != 1) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x10_32 - 1;
        a1->f0x10_16 = v2;
        *(uint128_u *)(((char *)(v1)) + ((a2 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v1)) + ((v2 & 0xffff) << 4));
        return;
    }
    v3 = (uint16_t)a2;
    v4 = (uint32_t)a1->f0x10_16 - 1;
    if (v4 <= v3) {
        v5 = v4;
    } else {
        v6 = (uint16_t)a2;
        v7 = (uint64_t)(uint32_t)(v3 << 4) + 16;
        do {
            v8 = v6 + 1;
            v9 = a1->f0x8_64 + v7;
            *(uint128_u *)(v9 - 16) = *(uint128_u *)v9;
            v10 = (uint32_t)a1->f0x10_16 - 1;
            v6 = v8;
            v7 = v7 + 16;
        } while (v10 > v6);
        v5 = v10;
    }
    a1->f0x10_16 = v5;
    return;
}

int8_t sub_14231fb80(struct s_14231fb80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (v1 != a2) {
        a1->f0x0_32 = a2;
        if (a2 > 17) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_1461b20e0 + ((uint64_t)a2 << 2));
        }
        a1->f0x4_32 = v2;
    }
    return v1 != a2;
}

int32_t sub_14231fbb0(void *a1, struct s_14231fbb0_1 *a2)
{
    sub_14231fbe0(a1, a2->f0x0_32);
    return sub_14231fbf0(((char *)(a1)) + 4, a2->f0x4_32, 0);
}

void sub_14231fbe0(void *a1, uint32_t a2)
{
    sub_14231fc20(a1, a2); return;
}

int32_t sub_14231fbf0(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_14231fc00(a1, a2, a3);
}

int32_t sub_14231fc00(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        return sub_1422cd750(a1, a2, v1, a3);
    }
    return 0;
}

void sub_14231fc20(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_14231fc40(a1, a2, v1); return;
    }
    return;
}

int8_t sub_14231fc40(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != a2) {
        sub_14231fc70(a1, a2, a3);
    }
    return v1 != a2;
}

void sub_14231fc70(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    *(uint32_u *)a1 = a2;
    sub_1414f55a0(a1, a3); return;
}

void sub_14231fc80(void *a1)
{
    sub_14231fcc0(a1, 0);
    if ((uint8_t)sub_14231fb80(((struct s_140005030_32 *)(((char *)(a1)) + 8)), 0xffffffff) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144045e00)(((char *)(a1)) + 48, 255); return;
}

void sub_14231fcc0(void *a1, uint8_t a2)
{
    sub_140b84c10(((char *)(a1)) + 44, a2, 0); return;
}

void sub_14231fcd0(void *a1, uint128_t a2)
{
    sub_144045ee0(((struct s_144045e00_0 *)(((char *)(a1)) + 48)), a2); return;
}

void sub_14231fce0(struct s_14231fd50_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a2 == -1) {
        sub_14231fc80(a1); return;
    }
    sub_14231fcc0(a1, 1);
    if ((uint8_t)sub_14231fb80(((struct s_140005030_32 *)(((char *)((void *)a1)) + 8)), a2) != 0) {
        sub_144045e00(((struct s_144045e00_0 *)(((char *)((void *)a1)) + 48)));
    }
    sub_14231fd50(a1, a3, __noarg, __noarg); return;
}

void sub_14231fd50(struct s_14231fd50_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint128_t v2;
    float v3;

    v1 = ((char *)((void *)a1)) + 16;
    ((void (*)(FD_ANYARGS))sub_14375c810)(v1, 16, a2, (a4 & 0xffffffffffffff00) | 1,   &v2);
    v3 = a1->f0x28_f32 - as_f32((uint32_t)v2);
    if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))), 0)) {
        a1->f0x28_32 = v2;
        sub_1414f5570(v1); return;
    }
    return;
}

void sub_14231fdc0(void *a1, uint32_t a2)
{
    sub_14231fbe0(((char *)(a1)) + 32, a2); return;
}

int8_t sub_14231fdd0(struct s_14231fdd0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_41;
    uint8_t local_40[42];

    local_41 = 0;
    v1 = sub_14375d6e0(((void *)(a1->f0x10_64)), ((struct s_14231f9d0_32 *)(a1->f0x0_64)), &local_41);
    if ((uint8_t)v1 == 0) {
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_40))->ctor();
        *(ptr_u *)local_40 = (void *)&g_1465a0890;
        *(uint16_u *)&local_40[40] = 1;
        v2 = sub_14231f9d0(a1, ((struct class_146307100 *)(local_40)));
    } else {
        v2 = (v1 & 0xffffffffffffff00) | local_41;
    }
    return (uint8_t)v2 & 1;
}

uint64_t sub_14231fe30(void *a1, void *a2, struct s_14231fe30_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144efc6a0(((struct s_145283330_0 *)(*(uint64_u *)(a3->f0x8_64 + 8))));
    v2 = *(uint8_t *)(((char *)(a1)) + 40);
    if (v2 == 1) {
        if (*(uint32_u *)a2 != (uint32_t)v1) {
            *(uint8_t *)(((char *)(a1)) + 41) = 1;
            *(uint8_t *)(((char *)(a1)) + 37) = 1;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else if (v2 == 0) {
        *(uint32_u *)a2 = v1;
    }
    return v1;
}

uint64_t sub_14231fe70(void *a1, void *a2, struct s_14231fe70_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144efc6a0(((struct s_145283330_0 *)(*(uint64_u *)(a3->f0x8_64 + 8))));
    v2 = *(uint8_t *)(((char *)(a1)) + 40);
    if (v2 == 1) {
        if (*(uint16_u *)a2 != (uint16_t)v1) {
            *(uint8_t *)(((char *)(a1)) + 41) = 1;
            *(uint8_t *)(((char *)(a1)) + 37) = 1;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else if (v2 == 0) {
        *(uint16_u *)a2 = v1;
    }
    return v1;
}

uint64_t sub_14231feb0(void *a1, void *a2, struct s_14231feb0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144efc6a0(((struct s_145283330_0 *)(*(uint64_u *)(a3->f0x8_64 + 8))));
    v2 = *(uint8_t *)(((char *)(a1)) + 40);
    if (v2 == 1) {
        if (*(uint64_u *)a2 != v1) {
            *(uint8_t *)(((char *)(a1)) + 41) = 1;
            *(uint8_t *)(((char *)(a1)) + 37) = 1;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else if (v2 == 0) {
        *(uint64_u *)a2 = v1;
    }
    return v1;
}

void sub_14231fef0(struct s_14231fef0_0 *a1, uint64_t a2, uint64_t a3, struct s_14231fef0_3 *a4)
{
    struct s_14231fef0_32 *v1;
    void *v2, *v4;
    uint8_t v3, v5;
    bool v6, v7;

    v1 = (struct s_14231fef0_32 *)a4->f0x8_64;
    if ((uint8_t)sub_14515f6a0(v1->f0x1d_8) != 0) {
        return;
    }
    v2 = (void *)sub_14515f6b0(((struct s_145283330_0 *)(v1->f0x8_64)));
    v3 = a1->f0x28_8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 1) {
            return;
        }
        v4 = (void *)sub_144083e40(((struct s_14004bc60_32 *)(a4->f0x8_64)), a1->f0x8_64);
        if (!(v2 == NULL)) {
            v5 = *(uint8_t *)v2;
            if (v4 == NULL) {
                if (v5 == 0) {
                    return;
                }
            } else {
                v6 = v5 == 0;
                v7 = *(uint8_t *)v4 == 0;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                    if ((uint32_t)strcmp(v4, v2) == 0) {
                        return;
                    }
                } else if (!(v6 ^ v7)) {
                    return;
                }
            }
        } else {
            if (v4 == NULL) {
                return;
            }
            if (*(uint8_t *)v4 == 0) {
                return;
            }
        }
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
    } else if (v2 != NULL) {
        sub_140c3eef0(a4, a1->f0x8_64, v2); return;
    }
    return;
}

void sub_14231ffc0(struct s_14231ffc0_0 *a1, void *a2, struct s_14231ffc0_2 *a3)
{
    uint8_t v1, v4, v6;
    struct s_14231ffc0_32 *v2;
    void *v3, *v5;
    bool v7, v8;

    v1 = a1->f0x28_8;
    if (v1 == 1) {
        if (*(uint64_u *)a2 != 0) {
            a1->f0x29_8 = 1;
            a1->f0x25_8 = 1;
        }
    } else if (v1 == 0) {
        *(uint64_u *)a2 = 0;
    }
    v2 = (struct s_14231ffc0_32 *)a3->f0x8_64;
    if ((uint8_t)sub_14515f6a0(v2->f0x1d_8) != 0) {
        return;
    }
    v3 = (void *)sub_14515f6b0(((struct s_145283330_0 *)(v2->f0x8_64)));
    v4 = a1->f0x28_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 != 1) {
            return;
        }
        v5 = (void *)sub_144083e40(((struct s_14004bc60_32 *)(a3->f0x8_64)), a1->f0x8_64);
        if (!(v3 == NULL)) {
            v6 = *(uint8_t *)v3;
            if (v5 == NULL) {
                if (v6 == 0) {
                    return;
                }
            } else {
                v7 = v6 == 0;
                v8 = *(uint8_t *)v5 == 0;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                    if ((uint32_t)strcmp(v5, v3) == 0) {
                        return;
                    }
                } else if (!(v7 ^ v8)) {
                    return;
                }
            }
        } else {
            if (v5 == NULL) {
                return;
            }
            if (*(uint8_t *)v5 == 0) {
                return;
            }
        }
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
    } else if (v3 != NULL) {
        sub_140c3eef0(a3, a1->f0x8_64, v3); return;
    }
    return;
}

int32_t sub_1423200c0(void *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)(((char *)(a1)) + 40);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)a2 = 0;
        return v1;
    }
    if (v1 != 1 || *(uint64_u *)a2 == 0) {
        v2 = v1;
    } else {
        *(uint8_t *)(((char *)(a1)) + 41) = 1;
        *(uint8_t *)(((char *)(a1)) + 37) = 1;
        v2 = 1;
    }
    return v2;
}

int32_t sub_1423200f0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a1)) + 40);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 1 && *(uint64_u *)a2 != 1) {
            *(uint8_t *)(((char *)(a1)) + 41) = 1;
            *(uint8_t *)(((char *)(a1)) + 37) = 1;
        }
    } else {
        *(uint64_u *)a2 = 1;
    }
    return 0;
}

void sub_142320120(struct s_142320120_0 *a1)
{
    uint8_t local_40[48];

    if ((uint8_t)sub_14375d630(((void *)(a1->f0x10_64)), ((struct s_14231f9d0_32 *)(a1->f0x0_64))) == 0) {
        ((struct class_146307100 *)((struct class_146307100 *)local_40))->ctor();
        sub_14231f9d0(a1, ((struct class_146307100 *)(local_40)));
    }
    return;
}
