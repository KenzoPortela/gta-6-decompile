#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a27d00.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"

uint64_t sub_143a27d00(struct s_143a27d00_0 *a1)
{
    return (a1->f0x838_8 & 1) != 0 ? (uint64_t)a1 + 16 : 0;
}
