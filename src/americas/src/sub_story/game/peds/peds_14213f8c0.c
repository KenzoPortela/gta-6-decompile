#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_14213f8c0(struct s_14213f8c0_0 *a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_58[52];

    v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(v256_u *)((void *)v1 + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)((void *)v1 + 56);
        *(v256_u *)local_58 = v2;
        sub_14062fb70(local_58, a1);
        sub_14062fb00(v1, 0, 1, local_58);
    }
    return;
}
