#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e58060(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_144e580f0();
    v2 = sub_144e580c0(0, a1);
    if (((uint8_t)v1 & 0x10) != 0) {
        v3 = sub_144e580b0();
        v2 = sub_144e580c0((uint32_t)v3, a1);
    }
    return -(uint64_t)a2 ^ v2;
}

int32_t sub_144e580b0(void)
{
    return sub_144e58110();
}

uint64_t sub_144e580c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 3;
    return *(uint64_u *)(g_146500dc0 + ((a1 & 3) << 8) + ((uint64_t)(v1 < 31 ? v1 : 31) << 3));
}

int32_t sub_144e580f0(void)
{
    if (*(uint8_t *)&g_14ab46648 == 0) {
        return 0;
    }
    return *(uint32_u *)&g_14ab46818;
}

int32_t sub_144e58110(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_14ab46648 == 1), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v2 = *(uint32_u *)v1;
        if (((uint8_t)v2 & 6) == 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v3 = *(uint32_u *)v1;
            } else {
                v3 = v2;
            }
            if ((v3 & 0x20) == 0) {
                v4 = 88;
                return *(uint32_u *)(g_14ab466b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
            }
        }
        v4 = 92;
        return *(uint32_u *)(g_14ab466b0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
    }
    return 0;
}
