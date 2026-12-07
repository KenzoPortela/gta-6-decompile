#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/control/control_14225f740.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a812b0.h"
#include "americas/src/sub_story/game/control/control_142a81be0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_1459abd20.h"

int32_t sub_1423577f0(void *a1, struct s_1423577f0_1 *a2)
{
    uint64_t local_20;
    uint64_t local_18;

    sub_14231fbf0(((void *)(*(uint64_u *)a1 + 84)), a2->f0x54_32, 0);
    sub_14231fbf0(((void *)(*(uint64_u *)a1 + 88)), a2->f0x58_32, 0);
    local_18 = sub_144fb5bf0(((void *)(a2->f0x30_64)), 0xffffffff);
    sub_1423578b0(((void *)(*(uint64_u *)a1 + 48)), &local_18);
    local_20 = sub_144fb5bf0(((void *)(a2->f0x38_64)), 0xffffffff);
    sub_1423578b0(((void *)(*(uint64_u *)a1 + 56)), &local_20);
    sub_1423578f0(((void *)(*(uint64_u *)a1 + 64)), a2->f0x40_64, 0);
    sub_1423578f0(((void *)(*(uint64_u *)a1 + 72)), a2->f0x48_64, 0);
    return sub_14231fbf0(((void *)(*(uint64_u *)a1 + 80)), a2->f0x50_32, 0);
}

void sub_1423578b0(void *a1, void *a2)
{
    uint64_t local_18;

    local_18 = sub_144fb5bf0(((void *)(*(uint64_u *)a2)), 0xffffffff);
    sub_142357960(a1, &local_18);
    sub_144fb0750(((void *)(*(uint64_u *)a2))); return;
}

void sub_1423578f0(void *a1, uint64_t a2, uint32_t a3)
{
    sub_142357900(a1, a2, a3); return;
}

void sub_142357900(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_142357920(a1, a2, v1, a3); return;
    }
    return;
}

int8_t sub_142357920(void *a1, uint64_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != a2) {
        sub_142357950(a1, a2, a3, a4);
    }
    return v1 != a2;
}

void sub_142357950(void *a1, uint64_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    *(uint64_u *)a1 = a2;
    sub_140b85da0(a1, a3, a4); return;
}

void sub_142357960(void *a1, void *a2)
{
    struct s_141517f60_0 *v1;
    uint64_t local_20;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        local_20 = sub_144fb5bf0(((void *)(*(uint64_u *)a2)), 0xffffffff);
        sub_1423579b0(a1, &local_20, v1);
    }
    sub_144fb0750(((void *)(*(uint64_u *)a2))); return;
}

void sub_1423579b0(void *a1, void *a2, struct s_141517f60_0 *a3)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            if ((uint32_t)strcmp(v1, v2) == 0) {
                sub_144fb0750(v2);
                return;
            }
        }
        sub_142357a20(a1, v2, a3);
        v2 = *(ptr_u *)a2;
        sub_144fb0750(v2);
        return;
    }
    sub_144fb0750(v2);
    return;
}

void sub_142357a20(void *a1, void *a2, struct s_141517f60_0 *a3)
{
    sub_140c1b970(a1, a2);
    sub_1414f55a0(a1, a3); return;
}

void sub_142357a50(struct s_142357a50_0 *a1, uint64_t a2, struct s_142357a50_2 *a3, struct s_142357a50_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142357a50_32 *v2;
    uint128_t v3;
    struct s_141b19dd0_0 *v4;

    v1 = a5;
    if (a1->f0x0_64 == 0) {
        v2 = (struct s_142357a50_32 *)sub_144f97130(96);
        if (v2 != NULL) {
            ((struct class_1466259a0 *)((struct class_1466259a0 *)v2))->ctor(((struct s_142f126e0_2 *)(a3)));
            v2->f0x28_8 = a3->f0x28_8;
            v2->f0x0_64 = (uint64_t)&g_1461bb2e0;
            v2->f0x10_64 = (uint64_t)&g_1461bb338;
            v2->f0x30_64 = sub_144fb5bf0(((void *)(a3->f0x30_64)), 0xffffffff);
            v2->f0x38_64 = sub_144fb5bf0(((void *)(a3->f0x38_64)), 0xffffffff);
            v3 = *(uint128_u *)(((char *)((void *)a3)) + 76);
            *(uint128_u *)(((char *)((void *)v2)) + 64) = *(uint128_u *)(((char *)((void *)a3)) + 64);
            *(uint128_u *)(((char *)((void *)v2)) + 76) = v3;
            a1->f0x0_64 = (uint64_t)v2;
            v4 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 16));
        } else {
            a1->f0x0_64 = 0;
            v4 = ((struct class_1463158c0 *)(((char *)((void *)a1)) + 16));
            v2 = NULL;
        }
        sub_141b19dd0(v4, v2);
    } else {
        sub_1423577f0(a1, a3);
    }
    sub_142357d90(((char *)((void *)a1)) + 320, a2);
    sub_140b84c10(((char *)((void *)a1)) + 352, 1, 0);
    sub_142357da0(((char *)((void *)a1)) + 348, v1);
    if (a4->f0x0_32 == 0) {
        sub_140b84c10(((char *)((void *)a1)) + 353, 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 354, 0, 0);
    } else {
        sub_140b84c10(((char *)((void *)a1)) + 353, ~a4->f0x14_8 & 1, 0);
        sub_140b84c10(((char *)((void *)a1)) + 354, a4->f0x14_8 & 1, 0);
        sub_14231fbf0(((char *)((void *)a1)) + 328, a4->f0x0_32, 0);
    }
    if (a4->f0x4_32 == 0) {
        sub_140b84c10(((char *)((void *)a1)) + 355, 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 356, 0, 0);
    } else {
        sub_140b84c10(((char *)((void *)a1)) + 355, (a4->f0x14_8 & 2) == 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 356, (a4->f0x14_8 & 2) >> 1, 0);
        sub_14231fbf0(((char *)((void *)a1)) + 332, a4->f0x4_32, 0);
    }
    if (a4->f0x8_32 == 0) {
        sub_140b84c10(((char *)((void *)a1)) + 357, 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 358, 0, 0);
    } else {
        sub_140b84c10(((char *)((void *)a1)) + 357, (a4->f0x14_8 & 4) == 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 358, (a4->f0x14_8 & 4) >> 2, 0);
        sub_14231fbf0(((char *)((void *)a1)) + 336, a4->f0x8_32, 0);
    }
    if (a4->f0xc_32 == 0) {
        sub_140b84c10(((char *)((void *)a1)) + 359, 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 360, 0, 0);
    } else {
        sub_140b84c10(((char *)((void *)a1)) + 359, (a4->f0x14_8 & 8) == 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 360, (a4->f0x14_8 & 8) >> 3, 0);
        sub_14231fbf0(((char *)((void *)a1)) + 340, a4->f0xc_32, 0);
    }
    if (a4->f0x10_32 == 0) {
        sub_140b84c10(((char *)((void *)a1)) + 361, 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 362, 0, 0);
    } else {
        sub_140b84c10(((char *)((void *)a1)) + 361, (a4->f0x14_8 & 0x10) == 0, 0);
        sub_140b84c10(((char *)((void *)a1)) + 362, (a4->f0x14_8 & 0x10) >> 4, 0);
        sub_14231fbf0(((char *)((void *)a1)) + 344, a4->f0x10_32, 0);
    }
    if (a1->f0x8_32 != -1) {
        sub_142357db0(a1);
    }
    sub_142357e70(a1); return;
}

void sub_142357d90(void *a1, uint64_t a2)
{
    sub_1423580d0(a1, a2); return;
}

void sub_142357da0(void *a1, uint32_t a2)
{
    sub_142358070(a1, a2); return;
}

void sub_142357db0(struct s_142357db0_0 *a1)
{
    struct s_142a812b0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_a4;
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    v2 = a1->f0x8_32;
    *(ptr_u *)local_90 = (void *)&g_146316e70;
    *(uint32_u *)&local_90[8] = v2;
    local_a4 = 0xfc1fdfb2;
    sub_14583ef00(v1, ((uint64_t)(local_90)), &local_a4);
    a1->f0x8_32 = 0xffffffff;
    *(ptr_u *)local_a0 = (void *)&g_1461cbe20;
    *(uint32_u *)&local_a0[8] = 0xfc1fdfb2;
    sub_142a81be0(((struct s_142a81be0_0 *)(v1)), local_a0);
    *(ptr_u *)&local_71[65] = (void *)sub_142357fd0;
    *(ptr_u *)&local_71[73] = (void *)sub_140004380;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142a812b0(v1, ((struct s_14005bce0_47 *)(local_80)));
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}

void sub_142357e70(struct s_142357e70_0 *a1)
{
    struct s_142a812b0_0 *v1;
    uint64_t v2;
    uint32_t local_ac;
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint8_t local_88[15];
    uint8_t local_79[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    *(ptr_u *)local_98 = (void *)&g_146316e20;
    *(uint64_u *)&local_98[8] = 0xffffffff95047866;
    local_ac = 0xfc1fdfb2;
    sub_14583ef00(v1, ((uint64_t)(local_98)), &local_ac);
    a1->f0x8_32 = *(uint32_u *)&local_98[12];
    *(ptr_u *)local_a8 = (void *)&g_1461cbdd0;
    *(uint32_u *)&local_a8[8] = 0xfc1fdfb2;
    sub_142a81be0(((struct s_142a81be0_0 *)(v1)), local_a8);
    *(ptr_u *)&local_79[65] = (void *)sub_142357f30;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142a812b0(v1, ((struct s_14005bce0_47 *)(local_88)));
    v2 = *(uint64_u *)&local_79[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_142357f30(uint64_t a1, struct s_142357f30_1 *a2)
{
    uint32_t v1;
    struct s_140591110_0 *v2;
    uint64_t local_50;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a2->f0x14c_32;
    if (v1 == 0xfc1fdfb2) {
        local_50 = 0x1285d125fc1fdfb2;
        v2 = (struct s_140591110_0 *)sub_1405934a0(((struct s_1405934a0_0 *)(a2)), ((struct s_140005030_32 *)(&local_50)));
        if (v2 != NULL) {
            ((struct class_1461966e0 *)((struct class_1461966e0 *)local_28))->ctor(v2);
            sub_140591110(v2, ((uint64_t)(local_28)));
            ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_38))->ctor(0);
            sub_140591110(v2, ((uint64_t)(local_38)));
            ((struct class_146196730 *)((struct class_146196730 *)&local_50))->ctor(v2, 0);
            ((void (*)(FD_ANYARGS))sub_140591110)(v2, &local_50, 0);
        }
    }
    return v1 == 0xfc1fdfb2;
}

int8_t sub_142357fd0(uint64_t a1, struct s_142357fd0_1 *a2)
{
    uint32_t v1;
    struct s_140591110_0 *v2;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_28[16];

    v1 = a2->f0x14c_32;
    if (v1 == 0xfc1fdfb2) {
        local_40 = 0x1285d125fc1fdfb2;
        v2 = (struct s_140591110_0 *)sub_1405934a0(((struct s_1405934a0_0 *)(a2)), ((struct s_140005030_32 *)(&local_40)));
        if (v2 != NULL) {
            ((struct class_146196820 *)((struct class_146196820 *)&local_40))->ctor(v2, 0);
            ((void (*)(FD_ANYARGS))sub_140591110)(v2, &local_40, 0);
            ((struct class_14630dc00 *)((struct class_14630dc00 *)local_48))->ctor();
            sub_140591110(v2, ((uint64_t)(local_48)));
            ((struct class_1461967d0 *)((struct class_1461967d0 *)local_28))->ctor(v2);
            sub_140591110(v2, ((uint64_t)(local_28)));
        }
    }
    return v1 == 0xfc1fdfb2;
}

void sub_142358070(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_142358090(a1, a2, v1); return;
    }
    return;
}

int8_t sub_142358090(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != a2) {
        sub_1423580c0(a1, a2, a3);
    }
    return v1 != a2;
}

void sub_1423580c0(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    *(uint32_u *)a1 = a2;
    sub_140b85da0(a1, a3, 0); return;
}

void sub_1423580d0(void *a1, uint64_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_1423580f0(a1, a2, v1); return;
    }
    return;
}

int8_t sub_1423580f0(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != a2) {
        sub_142358120(a1, a2, a3);
    }
    return v1 != a2;
}

void sub_142358120(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    *(uint64_u *)a1 = a2;
    sub_1414f55a0(a1, a3); return;
}

void sub_142358130(struct s_142358130_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x10_64, 15))(((char *)((void *)a1)) + 16)   != 0) {
            VCALL(&a1->f0x10_64, 17)(((char *)((void *)a1)) + 16, 0);
        }
        a1->f0x0_64 = 0;
    }
    sub_1423582a0(((char *)((void *)a1)) + 320);
    sub_14231fbf0(((char *)((void *)a1)) + 328, 0, 0);
    sub_14231fbf0(((char *)((void *)a1)) + 332, 0, 0);
    sub_14231fbf0(((char *)((void *)a1)) + 336, 0, 0);
    sub_14231fbf0(((char *)((void *)a1)) + 344, 0, 0);
    sub_14231fbf0(((char *)((void *)a1)) + 348, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 352, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 353, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 354, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 355, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 356, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 357, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 358, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 359, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 360, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 361, 0, 0);
    sub_140b84c10(((char *)((void *)a1)) + 362, 0, 0);
    if (a1->f0x8_32 == -1) {
        return;
    }
    sub_142357db0(a1); return;
}

void sub_1423582a0(void *a1)
{
    sub_1423582b0(a1); return;
}

void sub_1423582b0(void *a1)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_1423582d0(a1, v1); return;
    }
    return;
}

int8_t sub_1423582d0(void *a1, struct s_141517f60_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_142358300(a1, 0, a2);
    }
    return v1 != 0;
}

void sub_142358300(void *a1, int32_t a2, struct s_141517f60_0 *a3)
{
    *(uint64_u *)a1 = a2;
    sub_1414f55a0(a1, a3); return;
}
