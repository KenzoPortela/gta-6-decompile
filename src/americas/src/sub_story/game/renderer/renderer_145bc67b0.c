#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc67b0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140dc0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_141dc8a50.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

int32_t sub_145bc67b0(struct class_146547140 *a1)
{
    struct class_14654d200 *v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint8_t local_a8[128];

    sub_14550f720(local_a8, "https://%s", "ros.rockstargames.com");
    v1 = (struct class_14654d200 *)sub_14502b2e0();
    v2 = v1->vt->vf10(v1, a1->f0x974_32);
    v3 = (void *)a1 + 2424;
    v4 = (void *)a1 + 288;
    v5 = sub_141140dd0(2);
    return sub_145bc6860(sub_1414e70e0(), v5, local_a8, "Content-Type: application/x-www-form-urlencoded; charset=utf-8\r\n", 64, 0, 0, v2, v4, v3);
}

int32_t sub_145bc6860(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint128_t local_18;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = (void *)a10;
    local_18 = ((uint128_t)a9 << 64) | a8;
    local_38 = a4;
    local_20 = v1;
    local_28 = v2;
    local_30 = v3;
    return sub_145bc68c0(v4, a1, a2, a3);
}

int32_t sub_145bc68c0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t stack_arg_0[8];
    uint8_t stack_arg_1[8];
    uint8_t stack_arg_2[8];
    uint8_t stack_arg_3[8];
    uint8_t stack_arg_4[8];
    uint8_t stack_arg_5[8];

    local_18 = a4;
    local_31 = 0;
    local_20 = a3;
    local_28 = a2;
    sub_141dc8a50(&local_30, a1, &local_28, &local_20, &local_18, stack_arg_0, stack_arg_1, stack_arg_2, stack_arg_3, stack_arg_4, &local_31, stack_arg_5);
    v1 = (struct s_141897a70_0 *)local_30;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
