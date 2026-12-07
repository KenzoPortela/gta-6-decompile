#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467d30.h"

int8_t sub_140467d30(struct s_140467d40_0 *a1, uint8_t a2)
{
    return sub_140467d40(a1, a2);
}

int8_t sub_140467d40(struct s_140467d40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xa9e_8 & 0xdf) | (a2 << 5);
    a1->f0xa9e_8 = v1;
    return v1;
}
