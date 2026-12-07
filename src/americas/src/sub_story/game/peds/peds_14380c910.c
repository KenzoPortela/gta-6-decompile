#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c910.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"

void sub_14380c910(struct s_14380c910_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x5c_8 & 0x8f;
    a1->f0x5c_8 = a2 == 0 ? (uint32_t)v1 : (uint32_t)(v1 | 0x20);
    return;
}
