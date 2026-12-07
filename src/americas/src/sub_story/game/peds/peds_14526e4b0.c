#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14526e4b0(void)
{
    void *v1;

    if ((uint8_t)sub_14526e560() == 0) {
        if (*(int32_u *)&g_147c32ae0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147c32ae0);
            if (*(uint32_u *)&g_147c32ae0 == -1) {
                *(v256_u *)&g_147c32ac0 = v256(0, 0, 0, 0);
                *(v256_u *)&g_147c32aa0 = v256(0, 0, 0, 0);
                *(v256_u *)&g_147c32a80 = v256(0, 0, 0, 0);
                *(v256_u *)&g_147c32a60 = v256(0, 0, 0, 0);
                *(v256_u *)&g_147c32a40 = v256(0, 0, 0, 0);
                atexit(sub_142d74ea0);
                sub_1455db934(&g_147c32ae0);
            }
        }
        v1 = (void *)&g_147c32a40;
    } else {
        v1 = (void *)(*(uint64_u *)&g_147c32a30 + 496);
    }
    return v1;
}
