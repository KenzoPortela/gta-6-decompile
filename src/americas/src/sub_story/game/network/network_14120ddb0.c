#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14120ddb0(void *a1, struct s_14120ddb0_1 *a2, void *a3)
{
    struct s_14120e3e0_0 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[424];

    if (a2->f0x0_64 == 0) {
        return;
    }
    sub_14120df80(local_1f8, a2);
    v1 = (struct s_14120e3e0_0 *)sub_14120dee0(local_1f8);
    *(uint32_u *)&local_1f8[412] = 0;
    v2 = *(uint64_u *)&local_1f8[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_1f8[408] = 0;
    *(uint64_u *)&local_1f8[416] = 0;
    *(uint32_u *)&local_1f8[380] = 0;
    v3 = *(uint64_u *)&local_1f8[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_200 = *(uint32_u *)a3;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        local_200 = *(uint32_u *)a3;
    }
    local_1fc = 15;
    sub_14120e120(v1, a2, &local_1fc, &local_200, a1);
    return;
}
