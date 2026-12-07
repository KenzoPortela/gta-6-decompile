#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118000.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

uint64_t class_1465bc000::vf5(struct class_1466413e0 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2->vt->vf1__purecall;
    if (v1 != (uint64_t)class_1466413e0__vf1) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = class_1466413e0__vf1(a2);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return sub_1451180a0(((struct class_1465bbf80 *)(this)));
}

uint64_t class_1466413e0__vf1(struct class_1466413e0 *self)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)self)) + 32);
    return sub_145118070(&local_18);
}

uint64_t sub_145118070(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 3) == 0);
}

uint64_t sub_1451180a0(struct class_1465bbf80 *a1)
{
    uint64_t rdx;
    uint64_t v1, v3;
    bool v2;

    v1 = (uint64_t)a1->vt->vf14;
    v2 = v1 == (uint64_t)sub_140004870;
    v3 = ((uint64_t)sub_140004870 & 0xffffffffffffff00) | (uint8_t)v2;
    if (v1 != (uint64_t)sub_140004870) {
        return ((fn_t)v1)(a1, rdx, v2);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
