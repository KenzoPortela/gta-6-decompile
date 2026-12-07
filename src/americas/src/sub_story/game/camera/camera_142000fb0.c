#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142000fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142000fb0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_1453d3ca0_0 *v1;
    uint8_t local_19;
    uint64_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    sub_144debac0(&local_18, sub_144d9e2f0(a1, 0x5529746c));
    v1 = (struct s_1453d3ca0_0 *)local_18;
    local_19 = 0;
    if ((uint8_t)sub_1453d3ca0(v1, &local_19) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfffffffd) | (-local_19 & 2);
    }
    return;
}
