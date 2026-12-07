#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14176b820(struct s_14176b820_0 *a1, uint64_t a2, struct s_1402648b0_0 *a3)
{
    uint64_t v1, v3;
    struct s_14046c120_0 *v2;
    uint8_t v4;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = sub_1402648b0(a3, 0xcd8e018a);
    sub_144e6d430(&local_28, *(uint32_u *)(a1->f0x0_64 + 156));
    sub_144e6d4c0(local_24, *(uint64_u *)&g_149e40e48 + 8);
    a1->f0xfb0_64 = a2;
    v2 = (struct s_14046c120_0 *)a1->f0x158_64;
    v3 = a1->f0xf48_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_2c = local_28;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        local_2c = local_28;
    }
    return (void *)sub_14046c120(v2, (void *)a1 + 3944, (uint32_t)v1, local_24, &local_2c, (void *)a1 + 608, v3);
}
