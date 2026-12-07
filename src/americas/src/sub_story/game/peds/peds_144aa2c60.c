#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2c60.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_14586bc60.h"

int32_t sub_144aa2c60(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;
    int32_t v6;
    struct s_144aa2c60_32 *v7;

    if (a2 == 0) {
        sub_1424ef6e0(a1);
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_141b67140(a1);
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v1;
        }
        v3 = *(uint32_u *)&g_14a4b9c2c;
        if (v3 == 0) {
            sub_1424ef720(a1);
            return v1;
        }
        v4 = *(ptr_u *)&g_14a4b9c30;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            if ((uint8_t)sub_14586bc60(v7->f0x0_64) == 0) {
                v6 = v6 + (uint32_t)(uint8_t)sub_141b67140(v7->f0x10_32);
            }
            v5 = v5 + 1;
        } while (v3 != v5);
        if (__builtin_expect(!!(v6 > 49), 0)) {
            return 0;
        }
        sub_1424ef720(a1);
    }
    return v1;
}
