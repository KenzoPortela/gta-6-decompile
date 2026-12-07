#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cac490(uint8_t a1, struct s_145cac490_1 *a2, struct s_141d655d0_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint64_t v5;
    struct s_145cac490_34 *v6;
    uint32_t local_70;
    uint8_t local_6c[14];
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[12];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_6c = *(uint32_u *)v1;
        if (v3 != 0) {
            local_70 = *(uint32_u *)v2;
        } else {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_70 = *(uint32_u *)v2;
            if (v4 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_6c = *(uint32_u *)v1;
        local_70 = *(uint32_u *)v2;
    }
    local_5c = *(uint32_u *)a4;
    *(uint16_u *)&local_6c[12] = a2->f0x8_16;
    v5 = a2->f0x0_64;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_6c[4] = v5;
    sub_141d65570(local_58, 1);
    v6 = *(ptr_u *)&local_58[8];
    v6->f0x8_16 = *(uint16_u *)&local_6c[12];
    v6->f0x0_64 = *(uint64_u *)&local_6c[4];
    *(ptr_u *)local_40 = v6;
    *(uint32_u *)&local_40[8] = 1;
    sub_1419f4070(a1, 256, local_40, a3, &local_5c, &local_70, local_6c, 0);
    sub_144d9c130(v6); return;
}
