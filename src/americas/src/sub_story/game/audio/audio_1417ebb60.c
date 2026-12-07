#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417ebb60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"

int32_t sub_1417ebb60(struct s_1417ebb60_0 *a1)
{
    sub_1417ebb80(a1);
    return a1->f0x1a0_32;
}

void sub_1417ebb80(struct s_1417ebb80_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x218_8;
    if ((v1 & 2) == 0) {
        a1->f0x218_8 = v1 | 2;
    }
    return;
}
