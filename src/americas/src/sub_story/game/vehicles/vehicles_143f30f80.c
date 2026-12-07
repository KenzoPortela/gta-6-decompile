#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_143f30f80(void *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5120;
    *(uint64_u *)a1 = *(uint64_u *)v3;
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v1 + 1840;
    return a1;
}
