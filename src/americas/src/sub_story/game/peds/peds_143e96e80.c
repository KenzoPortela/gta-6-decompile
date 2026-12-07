#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"

void sub_143e96e80(struct s_1420a0320_0 *a1)
{
    struct s_143e96e80_32 *v1;

    v1 = (struct s_143e96e80_32 *)sub_1420a0320(a1);
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 4;
    }
    return;
}
