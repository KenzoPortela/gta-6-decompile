#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_141fb2260.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1428cb7d0(void)
{
    uint64_t v1, v3, v6;
    uint8_t v2, v4;
    uint32_t v5;
    void *v7, *v8;

    if (*(uint64_u *)&g_149c3e088 != 0) {
        return;
    }
    *(uint64_u *)&g_149c3e088 = sub_144f97130(128);
    *(uint8_t *)&g_149c3e0bf = 0;
    *(uint32_u *)&g_149c3e0b8 = 4095;
    for (;;) {
        v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5e80 + 528))(&g_1478f5e80, 4096, 1, 2, 0);
        v2 = *(uint8_t *)&g_149c3e0bf;
        v3 = (uint32_t)v2 << 3;
        *(uint64_u *)(*(uint64_u *)&g_149c3e088 + v3) = v1;
        if (*(uint64_u *)(*(uint64_u *)&g_149c3e088 + v3) != 0) goto continue_1428cb85d;
        if (v2 > 1) {
            v4 = v2;
            break;
        }
        __trap("bp");
    continue_1428cb85d:
        v5 = (uint32_t)v2 + 1;
        *(uint8_t *)&g_149c3e0bf = v5;
        if ((uint8_t)v5 >= 16) {
            v4 = v5;
            break;
        }
    }
    v6 = (uint64_t)v4 << 3;
    v7 = (void *)sub_144f97130(v6);
    *(ptr_u *)&g_149c3e098 = v7;
    memset(v7, 0, v6);
    v8 = (void *)sub_144f97130(v6);
    *(ptr_u *)&g_149c3e070 = v8;
    memset(v8, 0, v6);
    *(uint8_t *)&g_149c3e0be = 255;
    *(uint8_t *)&g_149c3e0c0 = 0;
    *(uint64_u *)&g_149c3e090 = 0;
    *(uint128_u *)&g_149c3e0a0 = 0;
    *(uint16_u *)&g_149c3e0bc = 255;
    *(uint64_u *)&g_149c3e0b0 = 0;
    *(uint8_t *)&g_149c3e0c1 = v4;
    *(ptr_u *)&g_149c3e080 = (void *)&g_1478f5e80;
    return;
}
