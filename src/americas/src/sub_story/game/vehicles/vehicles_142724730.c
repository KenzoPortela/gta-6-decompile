#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_141bef740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142724730(uint64_t a1, struct s_142724730_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    uint16_t v4, v8, v12;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x4a_16 != 0) {
        v2 = a2->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v3 = a2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a2->f0x2a_16;
    if (v4 != 0) {
        v5 = a2->f0x20_64;
        v6 = (uint32_t)v4 << 4;
        v7 = 0;
        do {
            sub_1403c9020(v5 + v7);
            v7 = v7 + 16;
        } while (v6 != v7);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v8 = a2->f0x1a_16;
    if (v8 != 0) {
        v9 = a2->f0x10_64;
        v10 = (uint32_t)v8 << 4;
        v11 = 0;
        do {
            sub_1403c9020(v9 + v11);
            v11 = v11 + 16;
        } while (v10 != v11);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v12 = a2->f0xa_16;
    if (v12 == 0) {
        return;
    }
    v13 = a2->f0x0_64;
    v14 = (uint32_t)v12 << 4;
    v15 = 0;
    do {
        sub_1403c9020(v13 + v15);
        v15 = v15 + 16;
    } while (v14 != v15);
    if (v13 != 0) {
        sub_144d9c130(v13); return;
    }
    return;
}
