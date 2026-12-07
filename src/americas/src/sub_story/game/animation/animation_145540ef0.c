#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145540ef0(struct s_145540ef0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5, v7;
    uint8_t v8;

    v1 = a3 * a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = sub_144fac3c0(sub_144fc99c0(0, 5), v1, 64);
    a1->f0x18_64 = 0;
    a1->f0x0_64 = v2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a2;
    a1->f0x20_64 = 0;
    v3 = (a2 + 7) >> 3;
    a1->f0x28_64 = sub_144fac3c0(sub_144fc99c0(0, 5), v3, 4);
    a1->f0x30_32 = 0xffffffff;
    a1->f0x14_32 = 0;
    if (a2 != 0) {
        v4 = -a2;
        v5 = 1;
        for (;;) {
            v6 = v5 - 1;
            *(uint32_u *)(a1->f0x0_64 + a1->f0x8_32 * v6) = (uint32_t)v5 == a2 ? 0xfffffffe : (uint32_t)v5;
            v7 = a1->f0x28_64 + (v6 >> 3);
            v8 = atomic_and8(v7, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v6 & 7)));
            if ((uint32_t)(v4 + v5 + 1) != 1) {
                v5 = (uint32_t)v5 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x10_32 = 0;
    return;
}
