#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c75040.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_141d28960.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

void sub_141c75040(struct s_142774d20_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v5, v8, v9, v10;
    void *v2, *v4;
    uint32_t v6, v7;
    uint8_t local_858[48];
    uint8_t local_828[2048];

    *(uint32_u *)&local_858[40] = 256;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a4 + ((uint64_t)a3 << 3);
        v1 = 0;
        do {
            v3 = v1 << 3;
            v4 = a4 + v3;
            *(uint32_u *)(local_858 + v3 + 48) = *(uint32_u *)(v4 + 4);
            *(uint32_u *)(local_858 + v3 + 52) = *(uint32_u *)v4;
            v1 = v1 + 1;
        } while ((uint64_t)v4 + 8 != (uint64_t)v2);
    }
    v5 = (uint32_t)v1;
    *(uint32_u *)&local_858[44] = v1;
    sub_141d28960(local_828, local_858 + (v5 << 3) + 48, v5);
    v6 = *(uint32_u *)&local_858[44];
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (uint64_t)local_828;
        v9 = 0;
        v10 = v6;
        do {
            v9 = sub_144dd1920(v8, 8, (uint32_t)v9);
            v8 = v8 + 8;
            v10 = v10 - 1;
        } while (v10 != 0);
        v7 = v9 * 9;
    }
    sub_142774d20(a1, a2, ((v7 >> 11) ^ v7) * 0x8001);
    return;
}
