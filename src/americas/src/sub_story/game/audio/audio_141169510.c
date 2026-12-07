#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141169510.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void sub_141169510(struct s_141169510_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x40_64 = 0;
    }
    return;
}
