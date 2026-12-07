#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d7b970.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140d7b970(void)
{
    sub_140d7b980(); return;
}

void sub_140d7b980(void)
{
    if ((uint8_t)sub_140d7b9a0() != 0) {
        sub_140d7ba60(); return;
    }
    return;
}

int32_t sub_140d7b9a0(void)
{
    return sub_140d7b9b0();
}

int32_t sub_140d7b9b0(void)
{
    uint64_t rsi;
    uint32_t v1, v6;
    uint64_t v2, v3, v5;
    void *v4;

    sub_140004b40(&g_14ab6cf90);
    v1 = *(uint32_u *)&g_14ab6e26c;
    if (v1 > 99) {
        v2 = *(uint64_u *)&g_14ab6e298 - *(uint64_u *)&g_14ab6e2a0;
        v3 = *(uint32_u *)&g_14ab6e270;
        *(uint32_u *)&g_14ab6e26c = v1 + 1;
        v4 = *(ptr_u *)&g_14ab6cfd0;
        v5 = VCALL(v4, 14)(v4);
        v6 = (rsi & 0xffffffffffffff00) | 1;
        if (v5 < 0xc00000 || v2 + v3 > 0x5dc0) {
            sub_144d9dab0(&g_14ab6cf90);
            return v6;
        }
        *(uint32_u *)&g_14ab72de8 = 100;
        *(uint8_t *)&g_14ab72df0 = 0;
    } else {
        *(uint32_u *)&g_14ab72de8 = 100;
        *(uint8_t *)&g_14ab72df0 = 0;
        *(uint32_u *)&g_14ab6e26c = v1 + 1;
    }
    v6 = 0;
    sub_144d9dab0(&g_14ab6cf90);
    return v6;
}

void sub_140d7ba60(void)
{
    sub_140d7ba70(&g_14ab6cf90, 1); return;
}
