#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453484b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void *sub_1453484b0(struct s_1453484b0_0 *a1)
{
    void *v1;
    struct s_1453484b0_32 *v2;
    uint64_t v3;

    if (a1 == NULL || (a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_1453484b0_32 *)a1->f0x48_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = sub_144db7a10(v2->f0x9c_32);
            v1 = (void *)(v3 == 0 ? v3 : v3 + 688);
        }
    }
    return v1;
}
