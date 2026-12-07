#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432eeea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/stats/stats_1426e6ff0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1432eeea0(struct s_1432eeea0_0 *a1, struct s_14120e120_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[36];

    v1 = a1->f0x10_32;
    v2 = ((char *)((void *)a1)) + 8;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_60))->ctor();
    *(ptr_u *)&local_60[16] = v2;
    *(uint32_u *)&local_60[24] = 256;
    *(uint32_u *)&local_60[32] = v1;
    *(ptr_u *)local_60 = (void *)&g_1463e6210;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_68 = a1->f0x4c_32;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        local_68 = a1->f0x4c_32;
    }
    local_64 = a1->f0x48_32;
    sub_14120e120(((struct s_14120e3e0_0 *)(local_60)), a2, &local_64, &local_68, ((uint64_t)(a3)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)local_60))->dtor();
    return;
}
