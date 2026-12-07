#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458a6b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1458a6ba0.h"

void sub_1458a6b30(struct class_146523ca0 *a1)
{
    struct s_1458a6b30_32 *v1;
    struct s_1458a6b30_33 *v2;

    v1 = (struct s_1458a6b30_32 *)a1->f0x10_64;
    sub_1458a6b70((void *)a1 + 2272, v1);
    v2 = (struct s_1458a6b30_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe45_8 = v2->f0xe45_8 & 0xf7;
    }
    return;
}

void sub_1458a6b70(struct s_144e710b0_0 *a1, struct s_1458a6b70_1 *a2)
{
    if (a2 != NULL) {
        sub_1458a6ba0(a2->f0x9c_32);
    }
    sub_144e710b0(a1); return;
}
