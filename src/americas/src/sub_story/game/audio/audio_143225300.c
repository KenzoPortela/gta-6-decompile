#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143225300.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"

uint64_t sub_143225300(struct s_143225300_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x7fcbdb51)   != 0) {
            return a1->f0x2d0_64;
        }
    }
    return 0;
}
