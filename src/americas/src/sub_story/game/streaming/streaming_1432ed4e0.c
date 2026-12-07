#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_141789ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1432ed4e0(uint64_t a1)
{
    void *v1, *v4, *v5, *v9;
    struct s_1432ed4e0_33 *v2;
    uint32_t v3, v8;
    uint64_t v6, v7;

    v1 = *(ptr_u *)&g_1485682a8;
    if (v1 == NULL) {
        if (*(int32_u *)&g_1485682a0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            v2 = (struct s_1432ed4e0_33 *)&g_148568290;
        } else {
            sub_1455db8cc(&g_1485682a0);
            if (*(uint32_u *)&g_1485682a0 == -1) {
                *(uint128_u *)&g_148568290 = 0;
                atexit(sub_1432ed5b0);
                sub_1455db934(&g_1485682a0);
            }
            v2 = (struct s_1432ed4e0_33 *)&g_148568290;
            a1 = (uint32_t)a1;
        }
    } else {
        v2 = v1 + 16;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v4 + v7);
            v9 = v5 + v8;
            if (*(uint32_u *)(*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 16) + 8) == (uint32_t)a1) {
                return (uint64_t)v9;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    return 0;
}

void sub_1432ed5b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148568294 = 0;
    v1 = *(uint64_u *)&g_148568298;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568290 = 0;
    *(uint64_u *)&g_148568298 = 0;
    return;
}
