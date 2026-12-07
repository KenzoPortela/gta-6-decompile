#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459940a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2b70.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1459941f0.h"

void sub_1459940a0(void)
{
    sub_1459940b0(); return;
}

void sub_1459940b0(void)
{
    sub_140004b40(&g_149a61160);
    sub_1459940e0();
    sub_144d9dab0(&g_149a61160); return;
}

void sub_1459940e0(void)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;
    uint32_t local_24;
    uint8_t local_20[17];

    v1 = *(uint32_u *)&g_149a54ee4;
    local_24 = 0x27090002;
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + (uint64_t)g_149a54ee8;
    if (v1 == 0) {
        v4 = (uint64_t)g_149a54ee8;
    } else {
        v4 = (uint64_t)g_149a54ee8;
        while (*(uint32_u *)v4 != 0x27090002) {
            if (v2 == 4) {
                v4 = v3;
                break;
            }
            v4 = v4 + 4;
            v2 = v2 - 4;
        }
    }
    if (v4 == v3 && v1 != *(uint32_u *)&g_149a54ee0) {
        *(uint32_u *)&g_149a54ee4 = v1 + 1;
        *(uint32_u *)v3 = 0x27090002;
    }
    if (__builtin_expect(!!((uint32_t)sub_141cc2b70(0x27090002) != -1), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149a54c54 == *(uint32_u *)&g_149a54c50 * 1392 / 100), 0)) {
        sub_1457d1ec0(&g_146cb48d0, 1, 896, 0x21d2e041); return;
    }
    sub_1459941f0(local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v5 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v5 & 0xf) << 2) + 16) = 0x27090002;
    }
    return;
}
