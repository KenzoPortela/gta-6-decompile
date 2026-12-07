#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2a660.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"

int8_t sub_141a2a660(struct s_141a2a660_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = a1->f0x8_8 & 0xfc;
    a1->f0x8_8 = (uint8_t)(a2 << 1) | (uint8_t)a2 | v1;
    return v1;
}
