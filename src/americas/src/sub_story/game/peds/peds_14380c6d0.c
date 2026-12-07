#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c6d0.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void *sub_14380c6d0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1 + 16) + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_140fdd3f0(v1);
}
