#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"
#include "americas/src/sub_story/game/script/script_14196a2c0.h"

uint64_t sub_1419a4e80(uint64_t a1, int32_t a2, int32_t a3)
{
    uint32_t v1, v4;
    void *v2, *v3;
    int32_t v5;
    uint64_t v6, v7;

    if (__builtin_expect(!!(((uint8_t)a1 & 3) == 0), 0)) {
        v1 = (uint32_t)a1 * 0xc28f5c29 + 0x51eb850;
        if (__builtin_expect(!!(ror32(v1, 2) < 0x28f5c29), 0)) {
            v2 = ror32(v1, 4) < 0xa3d70b ? (void *)&g_1465500d0 : (void *)&g_146550090;
        } else {
            v2 = (void *)&g_1465500d0;
        }
    } else {
        v2 = (void *)&g_146550090;
    }
    if (a3 >= 1) {
        v3 = v2 + ((int64_t)a2 << 2);
        v4 = *(uint32_u *)(v3 - 4);
        if (__builtin_expect(!!((int32_t)(*(uint32_u *)v3 - v4) >= a3), 1)) {
            v5 = a1 - 1;
            v6 = (int64_t)v5 * -1374389535;
            v7 = (int64_t)v5 * 1374389535;
            return (int64_t)(int32_t)(v4 + (uint64_t)((uint32_t)((int64_t)v7 >> 39) + (uint32_t)(v7 >> 63) + a3 + ((uint32_t)a1 * 365 + ((int32_t)(v5 > -1 ? (uint32_t)v5 : (uint32_t)(a1 + 2)) >> 2) + ((uint32_t)((int64_t)v6 >> 37) + (uint32_t)(v6 >> 63)))) - 366) * 86400000;
        }
    }
    return 0;
}
