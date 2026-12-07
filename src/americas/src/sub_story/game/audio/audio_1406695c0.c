#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406695c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1406695c0(struct s_141323950_0 *a1)
{
    struct s_1406695c0_34 *v1;
    struct s_1406695c0_35 *v2;
    uint8_t local_24[28];

    *(uint32_u *)local_24 = 0;
    *(uint128_u *)&local_24[5] = 0;
    *(uint8_t *)&local_24[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_24[24] = 1;
    *(uint8_t *)&local_24[4] = 0;
    *(uint8_t *)&local_24[12] = 1;
    v1 = (struct s_1406695c0_34 *)sub_141323920(a1, local_24);
    if (v1 != NULL) {
        v2 = (struct s_1406695c0_35 *)v1->f0x78_64;
        if (v2 != NULL) {
            return (void *)v2->f0x28_64;
        }
    }
    return NULL;
}
