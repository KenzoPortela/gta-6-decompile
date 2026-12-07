#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"

void sub_145316360(struct s_145316360_0 *a1, uint8_t a2)
{
    a1->f0x639_8 = (a1->f0x639_8 & 0xcf) | (a2 << 4);
    return;
}
