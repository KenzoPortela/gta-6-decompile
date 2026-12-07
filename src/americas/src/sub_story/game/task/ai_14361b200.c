#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14361b200.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14361b200(struct s_14361b200_0 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_144fa06a0((void *)a1 + 16, local_28);
    local_48 = *(uint128_t *)(a1->f0xb8_64 + 112);
    sub_144dc3790(&local_48, local_38);
    VCALL(a1, 10)(a1, local_38, local_28, 1);
    return;
}
