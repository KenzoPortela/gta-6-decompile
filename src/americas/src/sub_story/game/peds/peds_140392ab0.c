#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140392b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140392ab0(struct s_140392ac0_0 *a1)
{
    return sub_140392ac0(a1);
}

int8_t sub_140392ac0(struct s_140392ac0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = sub_140392b00(a1);
    v3 = (uint8_t)v2 | (a1->f0xd60_32 != 0);
    sub_144d9dab0(v1);
    return v3;
}
