#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142d52380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d52380(struct s_141774370_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    sub_1407d1e30(local_1e8);
    *(uint32_u *)&local_c8[16] = 0x9b4d8725;
    *(uint8_t *)&local_1e8[16] = 1;
    sub_141774370(a1, local_1e8, 0);
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v1 = *(uint64_u *)&local_1e8[216];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}
