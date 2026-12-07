#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void sub_14573e160(struct s_14573e160_0 *a1)
{
    struct s_14573e160_32 *v1;
    struct s_14573e160_33 *v2;

    a1->f0xd8_64 = 0;
    a1->f0x230_32 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14573e160_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            a1->f0xe0_32 = v2->f0x5f2c_32;
        }
    }
    return;
}
