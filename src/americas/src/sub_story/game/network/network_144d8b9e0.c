#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8b9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_144d8b9e0(struct s_144d8b9e0_0 *a1, struct s_144d8b9e0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint8_t *)(*(uint64_u *)a4 + v1) = *(uint8_t *)(a1->f0x188_64 + (((*(uint16_u *)a3 * *(uint32_u *)a2->f0x58_64 + 4) >> 3) & 0x3ff) + 128);
    return v1;
}
