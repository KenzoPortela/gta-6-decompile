#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb5370.h"
#include "americas/src/sub_story/game/audio/audio_145a04310.h"

void sub_141bb5370(struct s_141bb5370_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    if (a1->f0x40_32 != 0) {
        v2 = 0;
        do {
            sub_145a04310(*(uint64_u *)((void *)a1 + (v2 << 3)));
            v2 = v2 + 1;
        } while (v2 < a1->f0x40_32);
    }
    return;
}
