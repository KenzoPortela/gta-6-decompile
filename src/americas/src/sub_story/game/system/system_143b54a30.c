#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b54a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"

uint64_t sub_143b54a30(struct s_143b54a30_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1403c9020((void *)a1 + 24);
    return sub_1403c9020((void *)a1 + 8);
}
