#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141517d70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_141517cc0(struct s_141517cc0_0 *a1)
{
    uint64_t v1;
    uint8_t local_50[64];

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        sub_141517d00(((struct class_1461ad750 *)(local_50)), *(uint32_u *)(a1->f0x8_64 + 20));
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461ad750 *sub_141517d00(struct class_1461ad750 *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    sub_141517d30(a1, a2, &local_18);
    return a1;
}

struct class_1461ad750 *sub_141517d30(struct class_1461ad750 *a1, uint32_t a2, void *a3)
{
    uint64_t local_10;

    local_10 = *(uint64_u *)a3;
    ((struct class_1461ad750 *)(a1))->ctor(a2, 0, 0, ((uint64_t)(&local_10)), 0, 0);
    return a1;
}
