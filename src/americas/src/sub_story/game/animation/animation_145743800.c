#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145743800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_145743800(struct s_145743800_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0x4_32 = a1->f0x4_32 | ((uint32_t)1 << (a2 & 0x1f));
    }
    return;
}
