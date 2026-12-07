#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5aa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d5aa90(void *a1)
{
    struct s_1459d6e40_0 *v1;
    uint64_t v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        sub_1407d1e30(local_1e8);
        *(uint32_u *)&local_c8[16] = *(uint32_u *)a1;
        sub_1459d6e40(v1, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v2 = *(uint64_u *)&local_1e8[216];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}
