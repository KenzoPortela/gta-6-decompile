#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd42f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141fd42f0(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1411ef220_3 *a4)
{
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1411ef220(a1, a2, a3, a4, local_38, 0x42fa0000, 1, 1, 0, 1, 1, 0);
    return;
}
