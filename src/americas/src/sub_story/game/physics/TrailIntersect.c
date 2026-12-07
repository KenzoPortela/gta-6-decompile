#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/TrailIntersect.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_141e09be0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141e09be0_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x696d695f6c586265;
    *(uint64_u *)&local_68[40] = 0x7668666268722d37;
    *(uint64_u *)&local_68[45] = 0x93a7d3578766866;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 11;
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
    *(uint64_u *)&g_14765a0b0 = sub_141adcc20("TrailIntersect", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14765a0b0;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_14765a0b8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x3e0b2c1a);
    *(uint8_t *)&g_14765a0b9 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x5961175f);
    *(uint8_t *)&g_14765a0ba = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x771dd13a);
    *(uint8_t *)&g_14765a0bb = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x61da105c);
    *(uint16_u *)&g_14765a0bc = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xf890d97c, 3, 92);
    *(uint16_u *)&g_14765a0be = (uint16_t)sub_1408e8930(0xc917dd36, 3);
    *(uint16_u *)&g_14765a0c0 = (uint16_t)sub_1408e8930(0xf3b6cac3, 0);
    *(uint16_u *)&g_14765a0c2 = (uint16_t)sub_1408e8930(0xbc190880, 0);
    *(uint16_u *)&g_14765a0c4 = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    return;
}
