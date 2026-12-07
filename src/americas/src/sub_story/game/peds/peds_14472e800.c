#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14472e800.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"

uint64_t sub_14472e800(struct s_14472e800_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64 + 220;
    *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
    return sub_140997760(a1->f0x8_64 + 32, a1->f0x10_64, 0);
}
