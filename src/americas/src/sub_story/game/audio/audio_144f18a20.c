#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f18a20.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"

void *sub_144f18a20(void *a1, struct s_144f18a20_1 *a2)
{
    struct s_1404b6260_0 *v1;

    v1 = (struct s_1404b6260_0 *)a2->f0x0_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (v1 != NULL) {
        sub_1404b6260(v1, a2, a1);
    }
    return a1;
}
