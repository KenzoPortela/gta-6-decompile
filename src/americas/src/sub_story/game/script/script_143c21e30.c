#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_1437d4820.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c21e30(struct s_143c21e30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_1437d4820_0 *v2;
    uint128_t local_38;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    if (VCALL(a1, 21)(a1)   == 0) {
        return;
    }
    v2 = (struct s_1437d4820_0 *)sub_144e688c0(a1->f0x9c_32);
    if (v2 != NULL) {
        local_38 = *(uint128_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1437d4820(v2, a2, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1 + 8) + 840), 0, &local_38);
    }
    return;
}
