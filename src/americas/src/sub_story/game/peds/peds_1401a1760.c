#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1760.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"

uint64_t sub_1401a1760(struct s_1401a1760_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 23)(v1);
}
