#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144487a10.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"

void sub_144487a10(uint32_t a1)
{
    struct s_144487a10_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_144487a10_32 *)sub_141545c40(a1);
        if (v1 != NULL) {
            v1->f0xc38_64 = 0;
            v1->f0xc30_32 = 0;
            v1->f0xc34_16 = 0;
        }
    }
    return;
}
