#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ae19e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"

struct s_144ae19e0_0 *sub_144ae19e0(struct s_144ae19e0_0 *a1, struct s_144ae19e0_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 20;
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    sub_144ae1930(v1);
    v2 = (void *)a1 + 40;
    sub_144ae1930(v2);
    sub_144ae1930((void *)a1 + 60);
    sub_144ae1980(v1);
    sub_144ae1980(v2);
    return a1;
}
