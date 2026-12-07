#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142130650.h"
#include "americas/src/sub_story/game/stats/stats_14494a6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a1e30 *sub_145e85cb0(void)
{
    struct class_1466a1e30 *v1;

    v1 = (struct class_1466a1e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x14_8 = 1;
    v1->vt = (void *)&g_1466a1e30;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x18_64 = 0;
    }
    return v1;
}
