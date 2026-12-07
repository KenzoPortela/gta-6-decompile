#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_144ea5b80(struct s_144ea5b80_0 *a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)a2;
        a1->f0x20_64 = a1->f0x20_64 + 1;
    }
    return;
}
