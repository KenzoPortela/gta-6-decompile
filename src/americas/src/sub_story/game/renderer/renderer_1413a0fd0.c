#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145756290.h"

void sub_1413a0fd0(uint8_t a1, uint32_t a2)
{
    struct s_1413a0fd0_33 *v1;
    uint64_t v2;
    struct s_14517acd0_3 *v3;
    uint8_t local_21;

    v1 = *(ptr_u *)&g_1487a0150;
    local_21 = a1;
    v2 = sub_1413a1080(&local_21);
    v3 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149588bf0 + ((uint64_t)*(uint32_u *)v2 << 4) + 8) + ((uint64_t)a2 << 4) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v1->f0xc68_64, v1->f0xc70_64, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v3, a1, a2);
    return;
}

void *sub_1413a1080(void *a1)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v9, v10, v12;
    uint8_t v3;
    void *v5;
    struct s_1413a1080_32 *v6, *v7;
    struct s_1413a1080_33 *v11;

    v1 = *(uint32_u *)&g_149588c28;
    if (v1 == 0) {
        sub_145756290();
        v2 = *(uint32_u *)&g_149588c28;
    } else {
        v2 = v1;
    }
    v3 = *(uint8_t *)a1;
    v4 = v3 % (uint64_t)(uint32_t)v2;
    v5 = *(ptr_u *)&g_149588c20;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_8) {
            return (void *)v7 + 4;
        }
        v7 = (struct s_1413a1080_32 *)v7->f0x8_64;
    }
    v8 = *(uint32_u *)&g_149588c30 + 1;
    *(uint32_u *)&g_149588c30 = v8;
    if (v8 == (uint32_t)v2 && *(uint8_t *)&g_149588c37 != 0) {
        v9 = sub_1400f6200(v2);
        sub_1435ba330((uint32_t)v9);
        v10 = *(uint8_t *)a1;
        v5 = *(ptr_u *)&g_149588c20;
        v4 = v10 % *(uint32_u *)&g_149588c28;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    } else {
        v10 = v3;
    }
    v11 = (struct s_1413a1080_33 *)sub_144f97130(16);
    if (v11 != NULL) {
        v11->f0x0_8 = v10;
        v11->f0x4_32 = 0;
        v11->f0x8_64 = (uint64_t)v6;
    }
    v12 = v4 << 3;
    *(ptr_u *)(v5 + v12) = v11;
    return (void *)(*(uint64_u *)(*(uint64_u *)&g_149588c20 + v12) + 4);
}
