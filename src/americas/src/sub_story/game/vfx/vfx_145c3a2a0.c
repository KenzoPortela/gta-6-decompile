#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_141e257c0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145c3a2a0(uint32_t a1, void *a2, uint64_t a3, struct s_141e257c0_2 *a4)
{
    uint8_t local_1020[4104];

    __chkstk();
    sub_145c3a2e0(local_1020, a2, a3);
    return sub_141e257c0(a1, local_1020, a4);
}

void *sub_145c3a2e0(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t local_20;

    v1 = a1 + 8;
    local_20 = (uint64_t)a2;
    *(uint64_u *)a1 = a3;
    memset(v1, 0, 4096);
    if (a2 != NULL) {
        if (strlen(a2) > 4095) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 140, 0x64a2bf8, 8, a2);
        } else {
            sub_144dac8f0(v1, &local_20, 4096);
        }
    }
    return a1;
}
