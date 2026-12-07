#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c4d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14169c4d0(uint64_t a1)
{
    sub_14169c4e0(a1); return;
}

void sub_14169c4e0(uint64_t a1)
{
    void *v1, *v6, *v9;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v7;

    v1 = (void *)sub_144fc99c0(0, 0);
    v2 = VCALL(v1, 24)(v1, a1);
    v3 = *(uint64_u *)&g_149dc6e70;
    if ((uint8_t)v2 != 0) {
        if (v3 == a1) {
            __trap("bp");
        }
        if (*(uint64_u *)&g_149dc6e78 == a1) {
            __trap("bp");
        }
        if (*(uint64_u *)&g_149dc6e80 == a1) {
            __trap("bp");
        }
        if (*(uint64_u *)&g_149dc6e88 != a1) {
            sub_140093420(sub_144fc99c0(0, 0), a1); return;
        }
        __trap("bp");
    }
    if (((*(uint64_u *)&g_149dc6e78 == a1) | (v3 == a1) | ((*(uint64_u *)&g_149dc6e88 == a1) | (*(uint64_u *)&g_149dc6e80 == a1))) != 0) {
        return;
    }
    sub_140004b40(&g_149165a00);
    if (*(uint32_u *)&g_149165a24 == 0) {
        __trap("bp");
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (sub_140f83c30(*(uint64_u *)&g_149165a28 + v4) == a1) break;
        v5 = v5 + 1;
        if (v5 >= *(uint32_u *)&g_149165a24) {
            __trap("bp");
        }
        v4 = v4 + 8;
    }
    v6 = *(ptr_u *)&g_149165a28;
    v7 = *(uint32_u *)&g_149165a24 - 1;
    if (v7 == (uint32_t)v5) {
        v8 = v7;
    } else {
        sub_141420da0(v6 + (v5 << 3), v6 + ((uint64_t)v7 << 3));
        v8 = *(uint32_u *)&g_149165a24 - 1;
        v6 = *(ptr_u *)&g_149165a28;
        v5 = v8;
    }
    v9 = v6 + (v8 << 3);
    *(uint32_u *)&g_149165a24 = v5;
    sub_1406b9940(v9);
    sub_144fefc30(v9);
    sub_144d9dab0(&g_149165a00); return;
}
