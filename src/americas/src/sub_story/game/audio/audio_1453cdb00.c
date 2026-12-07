#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"

void *sub_1453cdb00(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;
    struct s_1453cdb00_32 *v2;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (v1 != NULL) {
        v2 = (struct s_1453cdb00_32 *)sub_1453cdb30(v1, 0x6ee79a66);
        if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
            return (void *)v2;
        }
    }
    return NULL;
}
