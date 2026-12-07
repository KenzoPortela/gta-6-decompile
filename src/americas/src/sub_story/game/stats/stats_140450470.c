#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140450470.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_140450470(uint64_t a1, uint32_t a2)
{
    sub_140450480((uint32_t)*(uint8_t *)&g_1477bc244 << 2, a2); return;
}

void sub_140450480(uint32_t a1, uint32_t a2)
{
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1404504d0(a1, a2); return;
        }
    }
    return;
}

void sub_1404504d0(int32_t a1, int32_t a2)
{
    uint64_t v1, v7, v9;
    uint32_t v2;
    int32_t v3, v4, v5;
    int64_t v6;
    void *v8;
    struct s_1404504d0_32 *v10;

    if (a1 < 1) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = 8 / v1;
    v3 = 8 % v1;
    v4 = (v3 < a2 ? v3 : a2) + v2 * a2;
    v5 = (v3 > a2) + v2 + v4;
    if (v4 >= v5) {
        return;
    }
    v6 = v4;
    do {
        v7 = (v6 << 3) + (uint64_t)g_14aab7e28;
        v8 = *(ptr_u *)v7;
        v9 = VCALL(v8, 9)(v8);
        v10 = *(ptr_u *)v7;
        if ((uint8_t)v9 == 0 && v10->f0x10_16 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10)   == 0) goto continue_b8;
            v10 = *(ptr_u *)v7;
        }
        VCALL(v10, 6)(v10);
    continue_b8:
        v6 = v6 + 1;
    } while (v6 < v5);
    return;
}
