#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"

void sub_140180fb0(uint64_t a1, struct s_140180fb0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2->f0x28_64 = 0;
    }
    return;
}
