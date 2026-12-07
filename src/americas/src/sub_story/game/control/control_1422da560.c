#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da560.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_1422da560(void *a1, struct class_1461b9f10 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, a2->f0x30_64);
    return sub_1422da5a0(sub_1422bdae0(a1 + 64, local_1c), a2);
}

int32_t sub_1422da5a0(struct s_1422da5a0_0 *a1, struct class_1461b9f10 *a2)
{
    struct s_14204e670_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_14204e670_0 *)sub_144f97130(16);
    *(uint128_t *)v1 = 0;
    sub_14204e670(v1);
    sub_1422da620(v1, a2);
    v2 = a1->f0x2c_32;
    if (v2 != a1->f0x28_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1422be480)((void *)a1 + 40, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x2c_32;
    }
    v5 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v3;
}

void sub_1422da620(struct s_1422bebb0_0 *a1, struct class_1461b9f10 *a2)
{
    sub_1422bebb0(a1, a2); return;
}
