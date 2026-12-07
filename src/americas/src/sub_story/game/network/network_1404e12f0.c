#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/animation/animation_144f65ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404e12f0(uint64_t a1, struct s_1404e12f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x20_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)&g_14a02dfb8 + 1416;
        v4 = *(uint64_u *)v2 + 5120;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v3 = *(uint64_u *)&g_14a02dfb8 + 1416;
        v5 = *(uint64_u *)v4;
    }
    *(uint64_u *)v4 = v3;
    sub_1404e13c0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v5;
    return;
}

void sub_1404e13c0(int32_t a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = atomic_add32((uint64_t)&g_1498f6080, 1);
    v2 = (void *)g_1498f1500 + (int64_t)a1 * 2416;
    v3 = v1;
    while (v3 < *(uint16_u *)&g_1499aa6e0) {
        sub_144f65ff0(*(uint64_u *)(*(uint64_u *)&g_1499aa6d8 + ((uint64_t)v3 << 3)), v2);
        v4 = atomic_add32((uint64_t)&g_1498f6080, 1);
        v3 = v4;
    }
    return;
}
