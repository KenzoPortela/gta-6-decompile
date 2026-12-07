#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29710.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1440b29c0.h"

int8_t sub_143c29710(struct s_143c29710_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL || a1->f0x30_8 != 2) {
        v1 = 0;
    } else {
        sub_1440b29c0(a1);
        v1 = 1;
    }
    return v1;
}
