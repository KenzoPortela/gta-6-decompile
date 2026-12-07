#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140114060.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"

int8_t sub_140114060(uint32_t a1, uint32_t a2)
{
    struct s_140114060_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_140114060_32 *)sub_140c5f790(a2);
    if (v1 == NULL) {
        return sub_142af3af0(a1, a2);
    }
    v2 = v1->f0x48_16;
    if (v2 == 0) {
        return sub_142af3af0(a1, a2);
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint32_t)v2 << 2;
    v5 = 0;
    for (;;) {
        if ((uint8_t)sub_140114060(a1, *(uint32_u *)(v3 + v5))   != 0) break;
        v5 = v5 + 4;
        if (v4 == v5) {
            return sub_142af3af0(a1, a2);
        }
    }
    return 1;
}
