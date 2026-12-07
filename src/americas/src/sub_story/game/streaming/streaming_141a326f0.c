#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141a326f0(struct s_1455aabc0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1474f98c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474f98c0);
        a2 = (uint32_t)a2;
        if (*(uint32_u *)&g_1474f98c0 == -1) {
            sub_140b85030(&g_1474f98a8);
            sub_1455db934(&g_1474f98c0);
        }
    }
    v1 = sub_140591f60(a1, a2);
    return (void *)(v1 == 0 ? (uint64_t)&g_1474f98a8 : v1);
}
