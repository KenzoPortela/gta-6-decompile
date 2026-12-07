#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"

void sub_1457cf1c0(struct s_1408a52a0_0 *a1)
{
    struct s_1457cf1c0_32 *v1;
    uint64_t local_20;
    uint8_t local_14[9];

    *(uint64_u *)local_14 = 0x1f400000001;
    *(uint8_t *)&local_14[8] = 0;
    v1 = (struct s_1457cf1c0_32 *)sub_140379cb0(local_14, 0);
    local_20 = (uint64_t)v1;
    v1->f0x280_32 = 0x3f000000;
    sub_140379840(a1, &local_20);
    return;
}
