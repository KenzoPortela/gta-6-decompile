#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1455bd7d0(uint8_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a2 == 0) {
        if (*(int32_u *)&g_148565ecc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148565ecc);
            if (*(uint32_u *)&g_148565ecc != -1) {
                a3 = (void *)&g_148565eb8;
                return a3;
            }
            sub_1432e1450(&g_148565eb8);
            sub_1455db934(&g_148565ecc);
        }
        a3 = (void *)&g_148565eb8;
    } else {
        v1 = a2;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = 0;
        for (;;) {
            v4 = a3 + v3;
            if (*(uint8_t *)v4 == a1) break;
            v3 = v3 + 20;
            if (v2 == v3) {
                return a3;
            }
        }
        a3 = v4;
    }
    return a3;
}
