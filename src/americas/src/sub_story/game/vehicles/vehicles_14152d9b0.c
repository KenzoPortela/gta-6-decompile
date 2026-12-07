#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/task/ai_14152dad0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

uint64_t sub_14152d9b0(struct s_14152d9b0_0 *a1, struct s_140b79f20_1 *a2, struct s_140b79d70_0 *a3, struct s_14152d9b0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = a8;
    v4 = a5;
    sub_14152da70((void *)a1 + 368, a4);
    sub_140b79f20(a1, a2);
    sub_14152dad0(a1, a3);
    a1->f0x1a0_64 = a4->f0x10_64;
    *(uint128_u *)((void *)a1 + 400) = *(uint128_u *)a4;
    a1->f0x1f8_32 = v4;
    *(uint128_t *)((void *)a1 + 464) = *(uint128_t *)v1;
    v5 = *(uint64_u *)v2;
    a1->f0x1e0_64 = v5;
    a1->f0x1c8_64 = v3;
    return v5;
}

void sub_14152da70(struct s_14152da70_0 *a1, struct s_14152da70_1 *a2)
{
    struct s_14152da70_32 *v1;

    v1 = (struct s_14152da70_32 *)sub_1452f7180(a2->f0x4_32);
    if (v1 != NULL) {
        a1->f0x0_64 = sub_1404cbdc0(v1);
        a1->f0x10_32 = (uint32_t)sub_140540ca0(v1->f0x110_64, v1->f0x118_16, a2->f0x0_32);
        a1->f0x14_8 = (*(uint8_t *)(v1->f0x10_64 + 840) >> 2) & 1;
    }
    return;
}
