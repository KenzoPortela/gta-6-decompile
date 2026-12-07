#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1451a2c10(struct s_1451a2c10_0 *a1, uint16_t a2)
{
    if (a2 == 0xffff) {
        return NULL;
    }
    return (void *)(((uint32_t)a2 << 6) + a1->f0x8_64);
}
