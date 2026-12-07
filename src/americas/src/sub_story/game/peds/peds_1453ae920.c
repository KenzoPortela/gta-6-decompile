#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453ae920.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

int8_t sub_1453ae920(struct class_146721410 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    bool v4;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fcmp_olt32x4(*(uint128_t *)a4, v2);
    *(uint128_t *)a3 = v_fmin_x86_32x4(v2, v1);
    *(uint128_t *)a4 = v_select32x4(v3, *(uint128_u *)a2, *(uint128_t *)a4);
    v4 = v_shuffle32x4(v3 | v_fcmp_olt32x4(v2, v1), 0, 0, 1, 2, 7) != 0;
    a1->f0x483_8 = a1->f0x483_8 | v4;
    return v4;
}
