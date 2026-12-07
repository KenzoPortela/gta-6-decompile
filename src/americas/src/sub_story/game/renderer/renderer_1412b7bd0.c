#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/audio/audio_1412b7cc0.h"
#include "americas/src/sub_story/game/text/text_1412b7d00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"

int32_t sub_1412b7bd0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a2 * 9;
    v2 = (v1 >> 11) ^ v1;
    return ((int32_t (*)(FD_ANYARGS))sub_1412b7bf0)(a1, v2 * 0x8001, (uint8_t)v2);
}

int32_t sub_1412b7bf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_130[8];
    uint8_t local_128[256];

    v1 = a1 == a2 ? 0 : a2;
    sub_1412b7c80(local_130, a1);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_130, *(uint32_u *)&local_130[4]) == 0) {
        v2 = 0;
    } else {
        v3 = v1 ^ a1;
        v4 = *(uint64_u *)local_130;
        v2 = 0xffffffff;
        do {
            sub_1412b7cc0(local_128, "%X_%02u", v3, (uint32_t)(v2 + 2));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v5);
            v6 = sub_1412b7d00(v4, (uint32_t)v5);
            v2 = (uint32_t)v2 + 1;
        } while ((uint8_t)v6 != 0);
    }
    return v2;
}
