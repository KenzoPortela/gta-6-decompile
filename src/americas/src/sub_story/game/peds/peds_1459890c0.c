#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459890c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/peds/peds_141c93030.h"

uint64_t sub_1459890c0(struct s_1459890d0_0 *a1)
{
    return sub_1459890d0(a1);
}

struct s_1459890d0_16 *sub_1459890d0(struct s_1459890d0_0 *a1)
{
    struct s_1459890d0_16 *v1;
    struct s_141c93030_0 *v2;

    v1 = (struct s_1459890d0_16 *)a1->f0x950_64;
    if ((int8_t)v1->f0xb6_8 < 0) {
        return v1;
    }
    v2 = (struct s_141c93030_0 *)a1->f0x10_64;
    return sub_141c93030(v2, sub_14197e4a0(a1->f0x930_64));
}
