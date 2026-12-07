#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a74310.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1414373a0.h"
#include "americas/src/sub_story/game/audio/audio_1458163c0.h"

uint64_t sub_141a74310(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    uint32_t v5;
    struct s_141a74310_32 *v7;

    v1 = *(uint16_u *)&g_149ab8100;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab80f8;
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 3) * 5;
        do {
            if (*(uint32_u *)(v3 + 32) != a3) goto continue_141a74340;
            v5 = (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xcccccccd;
            if (v5 == -1) break;
            v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
            sub_141437420(v2 + v6, a1, a2);
            return v6 + *(uint64_u *)&g_149ab80f8;
        continue_141a74340:
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
    }
    v7 = (struct s_141a74310_32 *)sub_1458163c0();
    v7->f0x20_32 = a3;
    sub_141437420(v7, a1, a2);
    return (uint64_t)v7;
}
