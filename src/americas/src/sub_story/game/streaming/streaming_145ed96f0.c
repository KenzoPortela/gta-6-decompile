#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed96f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f50f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d7590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_145ed96f0(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_148fe1180;
    if (v1 == 0) {
        if (*(int32_u *)&g_148568158 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568158);
            if (*(uint32_u *)&g_148568158 == -1) {
                *(uint128_u *)&g_148568148 = 0;
                atexit(sub_1432e71d0);
                sub_1455db934(&g_148568158);
            }
        }
        v2 = (void *)&g_148568148;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}

void *sub_145ed9780(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_148fe1190;
    if (v1 == 0) {
        if (*(int32_u *)&g_148568170 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568170);
            if (*(uint32_u *)&g_148568170 == -1) {
                *(uint128_u *)&g_148568160 = 0;
                atexit(sub_1432e7190);
                sub_1455db934(&g_148568170);
            }
        }
        v2 = (void *)&g_148568160;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}

void *sub_145ed9810(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_148568190;
    if (v1 == 0) {
        if (*(int32_u *)&g_148568188 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568188);
            if (*(uint32_u *)&g_148568188 == -1) {
                *(uint128_u *)&g_148568178 = 0;
                atexit(sub_1432e7140);
                sub_1455db934(&g_148568188);
            }
        }
        v2 = (void *)&g_148568178;
    } else {
        v2 = (void *)(v1 + 16);
    }
    return v2;
}
