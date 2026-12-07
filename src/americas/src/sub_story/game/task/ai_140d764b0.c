#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d764b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_140d764b0(struct s_140d764b0_0 *a1, struct s_140d76530_0 *a2)
{
    struct s_140d764b0_32 *v1;
    uint8_t local_1c[4];

    if (a2 != NULL && a1 != NULL) {
        v1 = (struct s_140d764b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x14ec_32 = (uint32_t)sub_144e2d5a0(sub_140d76530(a2), a1, local_1c, 0, 0);
            v1->f0x14f0_32 = 0x3f000000;
            sub_1409072e0((void *)v1 + 5296); return;
        }
    }
    return;
}

void *sub_140d76530(struct s_140d76530_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x90_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_14a94ff78);
}
