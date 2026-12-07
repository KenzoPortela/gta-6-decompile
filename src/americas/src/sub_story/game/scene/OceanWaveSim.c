#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/OceanWaveSim.h"
#include "americas/src/sub_story/game/frontend/frontend_140294db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"

void sub_141fe2d90(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_58[54];
    uint8_t local_22[34];

    if (*(uint64_u *)&g_147c82128 != 0) {
        return;
    }
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_58[40] = 0xe9dbd9d5dbe5a0aa;
    *(uint64_u *)&local_58[45] = 0x7cadf0a8ebe9dbd9;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_58[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147c82128 = sub_141adcc20("OceanWaveSim", 0);
    sub_140704900(sub_140643cd0());
    return;
}
