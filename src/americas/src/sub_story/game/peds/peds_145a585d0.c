#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a585d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/network/network_145a58610.h"

void sub_145a585d0(struct s_140938fd0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 2;
        v2 = 0;
        do {
            sub_145a58610(a1, *(uint32_u *)(a3 + v2), 0);
            v2 = v2 + 4;
        } while (v1 != v2);
    }
    return;
}
