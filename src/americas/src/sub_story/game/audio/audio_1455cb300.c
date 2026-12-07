#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb300.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"

int8_t sub_1455cb300(struct s_1455cb300_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xc0_8;
    a1->f0xc0_8 = v1 & 0xbf;
    return (v1 & 0x40) >> 6;
}
