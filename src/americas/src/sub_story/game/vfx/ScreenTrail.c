#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/ScreenTrail.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141505cd0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141505cd0_32 *v6;
    uint8_t local_58[54];
    uint8_t local_22[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0xdee2ded4e1cdd7da;
    *(uint64_u *)&local_58[40] = 0xebdddbd7dde7a2ac;
    *(uint64_u *)&local_58[45] = 0x7eaff2aaedebdddb;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 150;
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
    *(uint64_u *)&g_147b97a60 = sub_141adcc20("ScreenTrail", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_147b97a60;
    if (v6 != NULL) {
        *(uint8_t *)&g_147b97a68 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v6->f0xcf8_16, 0x172af30b);
    }
    *(uint16_u *)&g_147b97a6e = (uint16_t)sub_1408e8930(0x19400f9e, 3);
    *(uint16_u *)&g_147b97a6a = (uint16_t)sub_1408e8930(0xcb04246c, 0);
    *(uint16_u *)&g_147b97a6c = (uint16_t)sub_1408e8930(0x18265826, 0);
    return;
}
