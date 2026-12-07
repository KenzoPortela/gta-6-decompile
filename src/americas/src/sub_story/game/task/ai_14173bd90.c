#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14173bdc0.h"

void sub_14173bd90(void *a1, struct s_14173bd90_1 *a2, uint8_t a3)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    sub_14173bdc0(a1 + 656, local_18, a3);
    return;
}
