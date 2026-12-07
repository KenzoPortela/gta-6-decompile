#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142427550.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

int8_t sub_142427550(struct s_142427550_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((a2 & 1) != 0) {
        v1 = 1;
    } else if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x1_32 & 0x300;
        v1 = v2 == 256;
    }
    return v1;
}
