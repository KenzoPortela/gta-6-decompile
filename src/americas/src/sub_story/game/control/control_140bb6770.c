#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"

void sub_140bb6770(struct s_140bb6770_0 *a1, uint8_t a2)
{
    a1->f0x639_8 = (a1->f0x639_8 & 0xf3) | (a2 << 2);
    return;
}
