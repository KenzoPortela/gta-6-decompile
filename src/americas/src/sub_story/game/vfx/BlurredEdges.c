#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/BlurredEdges.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141505dd0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141505dd0_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_68[40] = 0xe1d3d1cdd3dd98a2;
    *(uint64_u *)&local_68[45] = 0x74a5e8a0e3e1d3d1;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 160;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_147b94398 = sub_141adcc20("BlurredEdges", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_147b94398;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_147b943a0 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x8056ab7b);
    *(uint8_t *)&g_147b943a1 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf8623917);
    *(uint8_t *)&g_147b943a2 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x21a6f373);
    *(uint8_t *)&g_147b943a3 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x17722648);
    *(uint16_u *)&g_147b943a4 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xca9160ac, 0, 72);
    *(uint16_u *)&g_147b943a6 = (uint16_t)sub_1408e8930(0xf177a58c, 3);
    return;
}
