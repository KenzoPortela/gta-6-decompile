#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c906c0.h"
#include "americas/src/sub_story/game/task/ai_142673350.h"
#include "americas/src/sub_story/game/physics/physics_1426733e0.h"

void sub_144c906c0(struct s_144c906c0_0 *a1)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x0_8 == 0) {
        v1 = a1->f0x30_32;
        local_18 = *(uint128_t *)((void *)a1 + 32);
        local_28 = *(uint128_t *)((void *)a1 + 16);
        sub_142673350(&local_28, &local_18, v1);
    }
    if (a1->f0x1_8 == 0) {
        v2 = a1->f0x30_32;
        local_38 = *(uint128_t *)((void *)a1 + 32);
        local_48 = *(uint128_t *)((void *)a1 + 16);
        sub_1426733e0(&local_48, &local_38, v2);
    }
    return;
}
