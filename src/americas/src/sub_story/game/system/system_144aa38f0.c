#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144aa38f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_14193a210.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

void sub_144aa38f0(struct s_144aa38f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6;
    struct s_144aa38f0_32 *v3;
    struct s_144aa38f0_33 *v4;
    struct s_14193a2b0_0 *v5;
    uint8_t v7, v8;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa38f0_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144aa38f0_33 *)sub_144f80af0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((int8_t)v4->f0x7e8_8 < 0) {
        return;
    }
    v5 = (struct s_14193a2b0_0 *)v3->f0x20_64;
    local_28 = *(uint128_t *)((void *)v3 + 112);
    v6 = sub_14193a2b0(v5, &local_28);
    if ((uint8_t)v6 == 0) {
        return;
    }
    v7 = v4->f0x7e8_8;
    if (a2 == 0) {
        v8 = v7 & 0x7f;
    } else {
        v8 = v7 | 0x80;
    }
    v4->f0x7e8_8 = v8;
    return;
}
