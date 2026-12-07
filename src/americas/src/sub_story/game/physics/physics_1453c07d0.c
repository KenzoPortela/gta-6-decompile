#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c07d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453c07d0(struct s_1453c07d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (*(int32_u *)&g_149098fd4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149098fd4);
        if (*(uint32_u *)&g_149098fd4 == -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                v1 = *(uint32_u *)&g_149098fcc | 0x2100;
            } else {
                *(uint32_u *)&g_149098fc8 = 0;
                *(uint32_u *)&g_149098fd0 = 0;
                v1 = 8448;
            }
            *(uint32_u *)&g_149098fcc = v1;
            sub_1455db934(&g_149098fd4);
        }
    }
    v2 = *(uint64_u *)&g_149098fc8;
    a1->f0x8_32 = *(uint32_u *)&g_149098fd0;
    a1->f0x0_64 = v2;
    return;
}
