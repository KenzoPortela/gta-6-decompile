#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fa850.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

int32_t class_14662c150::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a3->f0x5e8_32;
    if (v1 > 10) {
        v2 = v1;
    } else {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + ((uint64_t)v1 << 4) + 224);
        v2 = sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_18, 1);
    }
    return v2;
}
