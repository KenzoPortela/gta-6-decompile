#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df8210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05dd0.h"

void sub_141df8210(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_141df8210_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    sub_145c05dd0();
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x6468645a67535d60;
    *(uint64_u *)&local_68[40] = 0x7163615d636d2832;
    *(uint64_u *)&local_68[45] = 0x435783073716361;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 16;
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
    *(uint64_u *)&g_14765a600 = sub_141adcc20("Bloom", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14765a600;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_14765a608 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x4d0dded7);
    *(uint8_t *)&g_14765a609 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa37ea70c);
    *(uint16_u *)&g_14765a60a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xcfe5689c, 3, 12);
    *(uint16_u *)&g_14765a60c = (uint16_t)sub_1408e8930(0xd23d24e8, 0);
    *(uint16_u *)&g_14765a60e = (uint16_t)sub_1408e8930(0xe8676fc2, 0);
    *(uint16_u *)&g_14765a610 = (uint16_t)sub_1408e8930(0x974128f6, 1);
    *(uint16_u *)&g_14765a612 = (uint16_t)sub_1408e8930(0xc88a47ef, 1);
    return;
}
