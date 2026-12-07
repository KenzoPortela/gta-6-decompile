#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b665b0.h"

void sub_142b665b0(struct s_142b665b0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x27a_16;
    a1->f0x27a_16 = a2 == 0 ? (v1 & 0xffffffcf) | 0x10 : v1 | 0x30;
    return;
}
