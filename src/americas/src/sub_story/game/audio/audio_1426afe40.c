#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426afe40.h"

void *sub_1426afe40(struct s_1426afe40_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x50_64;
        if (v1 == NULL) {
            v1 = (void *)a1->f0x40_64;
        }
    }
    return v1;
}
