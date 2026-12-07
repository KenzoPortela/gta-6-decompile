#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"

void sub_1401bc890(struct class_1465f8200 *a1, uint128_t a2)
{
    uint16_t v1;

    v1 = a1->f0x200_16;
    if (v1 != 0xffff) {
        sub_144e52ef0(v1, 0x95caf442, a2);
        a1->f0x20c_32 = a2;
    }
    return;
}
