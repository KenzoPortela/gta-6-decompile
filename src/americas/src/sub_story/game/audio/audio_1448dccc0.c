#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448dccc0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"

int8_t sub_1448dccc0(struct s_1448dccc0_0 *a1)
{
    uint8_t v1;

    if (a1->f0x8_8 != 1 || (a1->f0x0_8 & 6) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x4_32 == 0;
    }
    return v1;
}
