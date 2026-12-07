#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8980.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_1428f8980(struct s_1428f8980_0 *a1, struct s_1428f8980_1 *a2)
{
    a1->f0x28_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a2;
    return;
}
