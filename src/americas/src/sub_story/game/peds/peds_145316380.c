#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"

void sub_145316380(struct s_145316380_0 *a1, uint8_t a2)
{
    a1->f0x639_8 = (a1->f0x639_8 & 0x3f) | (a2 << 6);
    return;
}
