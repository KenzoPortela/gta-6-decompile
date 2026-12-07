#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5d9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140c5d9b0(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc310(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    sub_140c5da40();
    sub_1450ccb70();
    sub_1450d7cd0();
    sub_1451a5ad0();
    return 1;
}

void sub_140c5da40(void)
{
    uint64_t v1, v2, v5, v6, v9;
    uint16_t v3, v7;
    struct s_140c5da40_35 *v4, *v8;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(uint64_u *)&g_148562640;
    if (v2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)&g_148562640;
        }
        v3 = *(uint16_u *)&g_148562634;
        if (v3 != 0) {
            v4 = *(ptr_u *)v1;
            v5 = (uint64_t)v4 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v5 != v2) {
                *(uint64_u *)v5 = v2;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
            }
        }
    }
    v6 = *(uint64_u *)&g_148562668;
    if (v6 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)&g_148562668;
    }
    v7 = *(uint16_u *)&g_14856265c;
    if (v7 != 0) {
        v8 = *(ptr_u *)v1;
        v9 = (uint64_t)v8 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    return;
}
