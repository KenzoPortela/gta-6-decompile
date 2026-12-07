#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14433b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14543fc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14433b0e0(struct s_14433b0e0_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1418b4b70_0 *v4;
    struct s_14543fc60_0 *v5;
    uint8_t v6;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44[9];

    local_47 = a3;
    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_140264ac0(sub_144e6e9f0(v2), 0xc400d28e, &local_47, 1);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1418b4b70_0 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    if (as_f32((uint32_t)a4) >= 0.0f) {
        *(uint32_u *)local_44 = a2;
        *(uint8_t *)&local_44[8] = 1;
        *(uint32_u *)&local_44[4] = a4;
        sub_1418b4b70(v4, local_44, 3, a3 ^ 1);
    } else {
        sub_141a290c0(v4, 3, a3 ^ 1, a2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)v4 + 8144;
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (a3 == 0) {
            if (v6 != 0) goto L_b15;
            sub_1455db994();
            goto L_b15;
        }
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = (void *)v4 + 8144;
        if (a3 == 0) goto L_b15;
    }
    local_45 = 16;
    sub_1431fd880(v5, &local_45);
    return;
L_b15:
    local_46 = 16;
    sub_140c6fa90(v5, 45, &local_46);
    return;
}
