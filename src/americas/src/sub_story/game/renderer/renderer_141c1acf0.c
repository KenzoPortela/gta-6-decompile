#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1acf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c6f0.h"

void sub_141c1acf0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_58[54];
    uint8_t local_22[26];

    if (*(uint8_t *)&g_148758369 != 0) {
        return;
    }
    *(uint8_t *)&g_148758369 = 1;
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_58[40] = 0xe1d3d1cdd3dd98a2;
    *(uint64_u *)&local_58[45] = 0x74a5e8a0e3e1d3d1;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    v3 = 160;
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
    v6 = sub_141adcbd0("standard_vehicle_glass_crack");
    if (v6 != 0) {
        sub_145d8c6f0(v6);
    }
    sub_140704900(sub_140643cd0());
    if (*(int32_u *)&g_148759cf8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148759cf8);
        if (*(uint32_u *)&g_148759cf8 == -1) {
            *(uint64_u *)&g_148759ce0 = 0x60018e0600000300;
            *(uint64_u *)((void *)&g_148759ce0 + 8) = 0x7403080f70020807;
            *(uint64_u *)&g_148759cf0 = 0x1005030178040817;
            sub_1455db934(&g_148759cf8);
        }
    }
    *(uint64_u *)&g_148758370 = sub_140b5afd0(&g_148759ce0, 6, 0, 0);
    *(uint8_t *)&g_1487583a4 = 4;
    *(uint32_u *)&g_1487583a0 = 2457;
    *(uint64_u *)&g_1487583c8 = 0;
    *(v256_u *)&g_1487583a8 = v256(0, 0, 0, 0);
    return;
}
