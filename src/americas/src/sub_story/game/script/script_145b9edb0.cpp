#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b9edb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/animation/animation_14110cdf0.h"
#include "americas/src/sub_story/game/system/system_14131a2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/script/script_141972920.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/physics/physics_144535420.h"
#include "americas/src/sub_story/game/animation/animation_144548230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1455292f0.h"
#include "americas/src/sub_story/game/scene/scene_145b99050.h"

void *sub_145b9edb0(uint32_t a1, struct class_14662fee0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    if ((uint32_t)sub_1455292f0(*(uint32_u *)&g_149e2abf0, ((void *)(*(uint64_u *)&g_149e2abf8)), a1) != -1) {
        return (void *)a2;
    }
    if (a2 == NULL) {
        a2 = (struct class_14662fee0 *)sub_145b9ee90();
        v1 = *(uint32_u *)&g_149e2abe4;
        if (v1 == *(uint32_u *)&g_149e2abe0) {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_149e2abe0)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v2 = *(uint32_u *)&g_149e2abe4;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_149e2abe8;
        *(uint32_u *)&g_149e2abe4 = v2 + 1;
        *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    sub_141972920(((struct s_140003fc0_0 *)(&g_149e2abf0)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        v5 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + *(uint64_u *)local_30);
        *(uint32_u *)(v5 + 16) = a1;
        *(ptr_u *)(v5 + 24) = a2;
    }
    return (void *)a2;
}

struct class_14662fee0 *sub_145b9ee90(void)
{
    struct class_14662fee0 *v1;

    if (*(uint64_u *)&g_149e2e910 == 0) {
        sub_145b9eee0();
    }
    v1 = (struct class_14662fee0 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_t *)v1 = 0;
        ((struct class_1461d20e0 *)((struct class_1461d20e0 *)v1))->ctor_2();
        v1->vt = ((struct class_14662fee0_vtbl *)((void *)&g_14662fee0));
    }
    return v1;
}

void sub_145b9eee0(void)
{
    struct s_145b9eee0_32 *v1;
    struct s_145b9eee0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b9eee0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xb62a93ec, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 320);
    }
    v4 = local_10;
    *(ptr_u *)&g_149e2e910 = v1;
    sub_144fd9d80(v4);
    return;
}
