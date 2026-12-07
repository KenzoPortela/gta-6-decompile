#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407994f0.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"

uint64_t sub_1407994f0(struct s_1407994f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2d0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x7fcbdb51)   != 0) {
            return a1->f0x2d0_64;
        }
    }
    return 0;
}
