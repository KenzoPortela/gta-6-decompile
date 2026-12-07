#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"

int8_t sub_1453163a0(struct s_1453163a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x63b_8 & 0xf7) | (a2 << 3);
    a1->f0x63b_8 = v1;
    return v1;
}
