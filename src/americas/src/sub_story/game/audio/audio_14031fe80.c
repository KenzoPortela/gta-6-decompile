#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14031fe80.h"

struct s_14031fe80_0 *sub_14031fe80(struct s_14031fe80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return a1;
    }
    return VCALL(v1, 5)(v1, a1->f0x20_64, a1->f0x28_64);
}
