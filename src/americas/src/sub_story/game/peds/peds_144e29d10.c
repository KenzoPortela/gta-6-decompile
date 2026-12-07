#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"

int8_t sub_144e29d10(uint32_t a1)
{
    struct s_144e29d10_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144e29d10_32 *)sub_144e29d40(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ~v1->f0x68_32;
        v2 = (v3 & 0xffff00) != 0;
    }
    return v2;
}
