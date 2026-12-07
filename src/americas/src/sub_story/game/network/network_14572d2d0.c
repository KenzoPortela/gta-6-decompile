#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14572d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14572d2d0(uint32_t a1, uint8_t a2)
{
    struct s_1452d99a0_0 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_1452d99a0_0 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14076ab30(a1) == 0) {
        return 0;
    }
    v2 = a2 | 2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 10;
    v3 = sub_1452d99a0(v1, v2, &local_1c);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    return 0;
}
