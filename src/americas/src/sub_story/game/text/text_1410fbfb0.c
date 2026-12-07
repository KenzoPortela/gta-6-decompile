#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"

uint64_t sub_1410fbfb0(void *a1, uint64_t a2, struct s_1410fbfb0_2 *a3)
{
    uint8_t local_8[6];

    *(uint32_u *)local_8 = a3->f0x0_32;
    *(uint8_t *)&local_8[4] = a3->f0x4_8;
    *(uint8_t *)&local_8[5] = a3->f0x5_8;
    return VCALL(a1, 5)(a1, a2, local_8);
}
