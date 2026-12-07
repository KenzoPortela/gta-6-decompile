#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784040.h"
#include "americas/src/sub_story/game/renderer/renderer_1417840f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"

uint64_t sub_1404f9e90(uint64_t a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    void *v8;
    uint64_t local_18;

    if (a1 > 0x1ffff) {
        v1 = *(uint32_u *)&g_149dc6e48;
        v2 = (int64_t)v1 << 3;
        v3 = v2 + (uint64_t)g_149dc6e50;
        if (*(uint64_u *)v3 == -1) {
            *(uint64_u *)v3 = a1;
            return 0xffffffffffffffff;
        }
        v4 = *(uint64_u *)(g_149dc6e70 + v2);
        *(uint32_u *)&g_149dc6e48 = v1 + 1;
        if (v4 != 0) {
            return -(int32_t)(v4 == 0) | v4;
        }
        v5 = *(uint16_u *)&g_146d30fe6;
        local_18 = 0xfffffff;
        sub_141420e90(&local_18, a1, 1, v5, 0);
        for (;;) {
            if ((uint8_t)sub_1455347e0(&local_18) != 0) break;
            Sleep(1);
        }
        sub_140004b40(&g_149165a00);
        v4 = sub_140f83c30(&local_18);
        v6 = *(uint32_u *)&g_149165a24;
        if (v6 == *(uint32_u *)&g_149165a20) {
            sub_141784040(&g_149165a20, (v6 > 1 ? v6 >> 1 : 1) + v6);
            v7 = *(uint32_u *)&g_149165a24;
        } else {
            v7 = v6;
        }
        v8 = *(ptr_u *)&g_149165a28;
        *(uint32_u *)&g_149165a24 = v7 + 1;
        if (v8 != NULL) {
            sub_1417840f0(v8 + ((uint64_t)(uint32_t)v7 << 3), &local_18);
        }
        sub_144d9dab0(&g_149165a00);
        sub_1406b9940(&local_18);
        sub_144fefc30(&local_18);
    } else {
        v4 = sub_144fac3c0(sub_144fc99c0(0, 0), a1, a2);
    }
    return -(int32_t)(v4 == 0) | v4;
}
