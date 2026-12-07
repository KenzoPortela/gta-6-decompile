#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4ce0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f610.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998390.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4050.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e48f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4b20.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40ea0.h"
#include "americas/src/sub_story/game/control/control_142a82b20.h"
#include "americas/src/sub_story/game/control/control_142a82d40.h"
#include "americas/src/sub_story/game/control/control_142a82da0.h"
#include "americas/src/sub_story/game/control/control_142a82db0.h"
#include "americas/src/sub_story/game/control/control_142a82e40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a82f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/network/network_145a54d30.h"

int32_t class_1461b1ca0::vf1(void *a2, void *a3, struct s_1400189b0_35 *a4)
{
    struct s_140591110_0 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_1408e8520(local_a0);
    v1 = (struct s_140591110_0 *)VCALL(a3, 1)(a3, local_a0);
    local_90 = (uint64_t)v1;
    *(uint32_u *)local_a0 = 0x858ee7c3;
    v2 = (void *)VCALL(a2, 1)(a2, local_a0);
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return 1;
    }
    VCALL(a4, 1)(a4, &local_6c);
    sub_1422e44f0(&local_70);
    v3 = local_6c;
    if (v3 != local_70) {
        sub_1422e4670(&local_74);
        if (v3 != local_74) {
            sub_1422e4680(&local_78);
            if (__builtin_expect(!!(v3 == local_78), 0)) {
                VCALL(a3, 14)(a3, local_a0);
                v4 = VCALL(v2, 1)(v2);
                v5 = VCALL(v2, 20)(v2);
                local_68 = *(uint64_u *)local_a0;
                sub_145a54f80(((struct s_142a82670_0 *)(v1)), ((struct s_140005030_32 *)(&local_68)), (uint32_t)v4, (uint32_t)v5);
            } else {
                sub_1422e4690(&local_7c);
                if (v3 != local_7c) {
                    sub_1422e4720(&local_80);
                    if (__builtin_expect(!!(v3 != local_80), 1)) {
                        sub_1422e4730(&local_84);
                        if (v3 != local_84) {
                            return 1;
                        }
                        v6 = a4->f0x10_32;
                        *(ptr_u *)&local_a0[8] = &local_88;
                        *(ptr_u *)local_a0 = &local_90;
                        *(ptr_u *)local_60 = local_a0;
                        local_88 = v6;
                        *(ptr_u *)&local_60[8] = (void *)sub_1422e4740;
                        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                        VCALL(v2, 21)(v2, local_60, sub_1408d04c0);
                        return 1;
                    }
                    sub_145a55040(this, v2, v1);
                    v7 = a4->f0x10_32;
                    if (v7 == 0) {
                        return 2;
                    }
                    sub_142a82db0(v1, v7 == 2);
                } else {
                    sub_1422e46a0(this, v2, v1);
                }
            }
        } else {
            ((struct class_1461b1c30 *)(this))->sub_14100c610(v1);
            sub_142a82da0(((struct s_142a82670_0 *)(v1)));
        }
    } else {
        sub_1422e4500(this, v2, v1, a4->f0x10_32);
    }
    return 2;
}

uint64_t class_1461b1ca0__vf7(uint64_t a1, struct s_14148f6b0_0 *a2, uint32_t a3, void *a4)
{
    sub_142a31d70(((struct s_14050c330_0 *)(*(uint64_u *)a4)));
    return sub_142a82d40(a2, a3);
}

uint64_t sub_1422e43e0(struct s_1422e43e0_0 *a1, struct s_1422e43e0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140593f40_0 *v3;
    uint64_t local_30;

    v1 = a2->f0x28_8;
    local_30 = 0;
    v2 = sub_142a82b20(((struct s_14050c330_0 *)(a1->f0x0_64)), &local_30, ((struct s_140040120_33 *)(a1->f0x8_64)), a2, a3, a4);
    v3 = (struct s_140593f40_0 *)local_30;
    if (v3 != NULL) {
        v2 = sub_1419984e0(v3);
        if (v1 != 0) {
            return sub_1422e4460(((void *)(a1->f0x0_64)), a3, a4);
        }
    }
    return v2;
}

uint64_t sub_1422e4460(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t local_14;

    local_14 = 0x2e17bb21;
    v1 = (void *)VCALL(a1, 1)(a1, &local_14);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)VCALL(v1, 1)(v1, a2, a3);
    }
    return (uint64_t)v1;
}

int32_t sub_1422e44a0(void *a1, struct s_1422e44a0_1 *a2)
{
    uint32_t v1;

    if ((a2->f0x149_8 & 0x20) != 0) {
        v1 = 1;
    } else {
        sub_140591110(a2, *(uint64_u *)a1);
        v1 = 0;
    }
    return v1;
}

int32_t sub_1422e44d0(void *a1, struct s_140591110_0 *a2)
{
    sub_140591110(a2, *(uint64_u *)a1);
    return 0;
}

void sub_1422e44f0(void *a1)
{
    *(uint32_u *)a1 = 0x9f0eba6;
    return;
}

void sub_1422e4500(struct class_1461b1ca0 *a1, void *a2, struct s_1422e4500_2 *a3, int32_t a4)
{
    uint32_t v1, v5, v11, v12, v14, v15;
    int32_t v2, v3, v6, v8, v13;
    bool v4;
    uint64_t v7;
    void *v9, *v10;
    uint8_t local_95[21];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a3->f0x16c_32;
    *(ptr_u *)&local_95[13] = a2;
    *(uint64_u *)&local_95[5] = v1;
    v2 = v1 + a4;
    v3 = -a4;
    *(uint32_u *)&local_95[1] = v3 > -1 ? v3 : a4;
    v4 = a4 > 0;
    v5 = v4 ? 0 : ~(v2 >> 31) & v2;
    if (a4 != 0) {
        v6 = (a4 > v3 ? a4 : v3) + 1;
        do {
            v7 = ((uint64_t)(sub_1405c63d0(a3->f0x16c_32, ((void *)(a3->f0x170_64)), v5)));
            *(uint64_u *)local_80 = v7;
            if (v7 != 0) {
                ((struct class_1461b1c30 *)(a1))->sub_14148f610(a3, v5, local_80);
            }
            v8 = v6 - 1;
            v6 = v8;
        } while (v6 > 1);
    }
    v9 = *(ptr_u *)&local_95[13];
    v10 = ((char *)((void *)a1)) + 16;
    a3->f0x1e8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 15))(v9);
    *(ptr_u *)local_80 = local_95;
    *(ptr_u *)&local_80[8] = (void *)sub_1403b4ce0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_145359c80(a3, ((uint64_t)(local_80)));
    v11 = *(uint64_u *)&local_95[5];
    v12 = *(uint32_u *)&local_95[1];
    *(ptr_u *)local_80 = a3;
    *(ptr_u *)&local_80[8] = v10;
    *(ptr_u *)local_60 = local_80;
    v13 = v11 - a4;
    v14 = v4 ? ~(v13 >> 31) & v13 : 0;
    *(uint8_t *)&local_80[16] = v4;
    *(ptr_u *)&local_60[8] = (void *)sub_1422e4b20;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    v15 = v12 + v14;
    *(uint32_u *)&local_80[20] = v14;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint32_u *)&local_80[24] = v15;
    VCALL(v9, 21)(v9, local_60, sub_1403a85f0, v15);
    sub_142a41a40(((struct s_142a31b00_33 *)(a3)), (uint32_t)a4);
    return;
}

void sub_1422e4670(void *a1)
{
    *(uint32_u *)a1 = 0x1d5a0c8f;
    return;
}

void sub_1422e4680(void *a1)
{
    *(uint32_u *)a1 = 0x3c2d8b24;
    return;
}

void sub_1422e4690(void *a1)
{
    *(uint32_u *)a1 = 0x60239a9b;
    return;
}

void sub_1422e46a0(struct class_1461b1ca0 *a1, void *a2, struct s_1422e46a0_2 *a3)
{
    uint8_t local_39[1];
    uint8_t local_38[32];

    sub_1422e4760(a1, a2, a3);
    a3->f0x1e8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 15))(a2);
    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[8] = (void *)sub_1403b4ce0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_145359c80(a3, ((uint64_t)(local_38)));
    sub_1422e4880(a1, a2, ((struct s_142a82e40_0 *)(a3)));
    return;
}

void sub_1422e4720(void *a1)
{
    *(uint32_u *)a1 = 0xd706e249;
    return;
}

void sub_1422e4730(void *a1)
{
    *(uint32_u *)a1 = 0x3da6f61e;
    return;
}

void *sub_1422e4740(struct s_1422e4740_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (*(uint32_u *)v1 != a4) {
        return v1;
    }
    return ((void *)(sub_1422e4460(((void *)(*(uint64_u *)a1->f0x0_64)), a3, a4)));
}

void sub_1422e4760(struct class_1461b1ca0 *a1, void *a2, struct s_1422e4760_2 *a3)
{
    struct s_14059a980_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    *(ptr_u *)&local_90[8] = a1;
    v1 = (struct s_14059a980_0 *)sub_1405c63d0(a3->f0x16c_32, ((void *)(a3->f0x170_64)), 0);
    *(ptr_u *)local_90 = v1;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((uint64_t)(sub_14059a980(v1, 0, 1)));
        *(ptr_u *)local_60 = local_78;
        *(ptr_u *)&local_60[8] = (void *)sub_1422e4a60;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        local_80 = v3;
        local_98 = 0xffffffff;
        local_94 = 0;
        *(ptr_u *)local_78 = &local_80;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(ptr_u *)&local_78[16] = &local_94;
        *(ptr_u *)&local_78[8] = &local_98;
        VCALL(a2, 4)(a2, local_60);
        if (local_98 == -1) {
            ((struct class_1461b1c30 *)(*(uint64_u *)&local_90[8]))->sub_14148f610(a3, v2, local_90);
        } else {
            v2 = v2 + 1;
        }
        v1 = (struct s_14059a980_0 *)sub_1405c63d0(a3->f0x16c_32, ((void *)(a3->f0x170_64)), v2);
        *(ptr_u *)local_90 = v1;
    } while (v1 != NULL);
    return;
}

void sub_1422e4880(struct class_1461b1ca0 *a1, void *a2, struct s_142a82e40_0 *a3)
{
    uint8_t local_48[16];
    uint8_t local_38[32];

    sub_142a82e40(a3);
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1422e48f0;
    *(ptr_u *)local_48 = a3;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[8] = ((char *)((void *)a1)) + 16;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    VCALL(a2, 21)(a2, local_38, sub_1408d04c0);
    sub_142a82f60(((struct s_142a82f60_0 *)(a3)));
    return;
}
