#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14399a520(struct s_14399a520_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        a1->f0x1c_32 = v1 - 1;
    }
    return;
}
