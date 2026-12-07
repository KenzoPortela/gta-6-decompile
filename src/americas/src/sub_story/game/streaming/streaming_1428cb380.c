#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb380.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/physics/GrowBuffer.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"

void sub_1428cb380(void)
{
    void *v1, *v5, *v6;
    int32_t v2;
    uint64_t v3, v4, v7, v8;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1478f5ec8;
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1478f5ec8;
    }
    *(uint32_u *)&g_1478f5ec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v8 = *(uint64_u *)&g_14693a278;
    *(uint64_u *)&g_1478f5ec8 = 0;
    *(uint32_u *)&g_1478f5ec0 = 0;
    if (v8 != -1) {
        local_20 = 0;
        sub_1428c7230(&local_20);
        sub_145b32780(*(uint64_u *)&g_14693a278); return;
    }
    return;
}
