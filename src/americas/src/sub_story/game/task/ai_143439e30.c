#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143439e30.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_143439cb0.h"

void sub_143439e30(struct s_143439e30_0 *a1, uint64_t a2)
{
    struct s_143439e30_32 *v1;
    struct s_143439e30_33 *v2;
    uint64_t local_20;
    uint8_t local_14[9];

    v1 = (struct s_143439e30_32 *)a1->f0x0_64;
    v1->f0xa28_64 = v1->f0xa28_64 & 0xfff7ffffffffffff;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    *(uint64_u *)local_14 = 0x98968000000001;
    *(uint8_t *)&local_14[8] = 0;
    v2 = (struct s_143439e30_33 *)sub_140379cb0(local_14, (a2 & 0xffffffffffffff00) | 1);
    local_20 = (uint64_t)v2;
    v2->f0x280_32 = 0x3f333333;
    sub_140379840(a1->f0x8_64, &local_20);
    return;
}
