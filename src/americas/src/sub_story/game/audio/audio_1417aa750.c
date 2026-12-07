#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417aa750.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"

int8_t sub_1417aa750(struct s_1417aa750_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x218_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x218_8 = v3;
        v2 = v3;
    }
    return v2;
}
