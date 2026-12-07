#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1420b1da0(struct s_1420b1da0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else if (*(uint8_t *)(v1 + 48) != 3) {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, a2);
    } else {
        sub_144fa1410(a1, a2, v1, sub_144fa1020(*(uint32_u *)(v1 + 156)), a3, 0);
    }
    return;
}
