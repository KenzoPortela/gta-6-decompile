#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dcc8a0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"

int8_t sub_142dcc8a0(struct s_142dcc8a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x145_8 & 0xfe) | a2;
    a1->f0x145_8 = v1;
    return v1;
}
