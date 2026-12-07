#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c52c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1411c52c0(struct s_1411c52c0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (a1->f0x40_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 64);
        }
        a1->f0x40_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x48_16 = 0xffff;
    return;
}
