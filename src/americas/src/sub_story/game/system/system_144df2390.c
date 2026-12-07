#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_145233fa0.h"
#include "americas/src/sub_story/game/system/system_145233fd0.h"

uint64_t sub_144df2390(struct s_144df2390_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 240);
    if (v2 != (uint64_t)sub_144e05fe0) {
        v3 = ((fn_t)v2)(a1);
        v1 = (void *)a1->f0x0_64;
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    v4 = *(uint64_u *)(v1 + 288);
    if (v4 != (uint64_t)class_146696f80__vf36) {
        v5 = ((fn_t)v4)(a1, (uint32_t)v3, &local_38);
    } else {
        local_28 = local_38;
        v5 = sub_145233fd0((void *)a1 + 16, (uint32_t)v3, &local_28);
    }
    return v5;
}
