#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c29360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

void sub_142c29360(struct s_142c29360_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 3)(v2, 1); return;
}
