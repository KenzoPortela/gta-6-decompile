#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144f8c360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144f8c2e0(void)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4, *v5;

    v1 = sub_144f8c360();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((int32_t)v1 < 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        v4 = (void *)(v3 + 4776);
        v1 = (v3 & 0xffffffffffffff00) | 2;
    } else {
        if (v2 == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v5 = *(ptr_u *)v4;
    *(uint8_t *)(v5 + 0x12741) = 0;
    *(uint8_t *)(v5 + 0x12742) = v1;
    return v1;
}
