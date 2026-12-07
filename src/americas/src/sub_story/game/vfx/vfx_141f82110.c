#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461fa450 *sub_141f82110(void)
{
    struct class_1461fa450 *v1;

    v1 = (struct class_1461fa450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_1461fc560;
    v1->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xc_32 = 0;
    }
    v1->f0x20_32 = 0;
    v1->vt = (void *)&g_1461fa450;
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    return v1;
}
