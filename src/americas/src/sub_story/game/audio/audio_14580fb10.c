#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580fb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be7030.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_14580fb10(struct s_14580fb10_0 *a1)
{
    struct s_14580fb10_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14580fb10_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1->f0x3bc_32 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x3c0_64 + (v2 << 3));
            VCALL(v3, 2)(v3);
            v2 = v2 + 1;
        } while (v2 < v1->f0x3bc_32);
    }
    sub_140be7030(a1); return;
}
