#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_14237fc30(struct s_14237fc30_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
