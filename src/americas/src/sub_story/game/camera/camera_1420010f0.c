#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420010f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420010f0(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_1453d3ca0_0 *v1;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    sub_144debac0(&local_20, sub_144d9e2f0(a1, 0x8bb82b12));
    v1 = (struct s_1453d3ca0_0 *)local_20;
    local_39 = 0;
    if ((uint8_t)sub_1453d3ca0(v1, &local_39) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xfffffffe) | local_39;
    }
    sub_144debac0(&local_28, sub_144d9e2f0(a1, 0xca6ce180));
    if ((uint8_t)sub_1453d3ca0(local_28, &local_39) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xffffffdf) | (-local_39 & 0x20);
    }
    sub_144debac0(&local_30, sub_144d9e2f0(a1, 0x76fa1996));
    if ((uint8_t)sub_1453d3ca0(local_30, &local_39) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xffffffbf) | (-local_39 & 0x40);
    }
    sub_144debac0(&local_38, sub_144d9e2f0(a1, 0x5291cb71));
    if ((uint8_t)sub_1453d3ca0(local_38, &local_39) != 0) {
        *(uint32_u *)a2 = (*(uint32_u *)a2 & 0xffffff7f) | (-local_39 & 0x80);
    }
    return;
}
