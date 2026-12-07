#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed4050.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143ed4050(uint64_t a1, struct s_143ed4050_1 *a2)
{
    uint16_t v1, v5, v9;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = a2->f0x30_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(v2 + v4);
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x2a_16;
    if (v5 != 0) {
        v6 = a2->f0x20_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        do {
            sub_1403c9020(v6 + v8);
            v8 = v8 + 16;
        } while (v7 != v8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0x1a_16;
    if (v9 == 0) {
        return sub_1403c9020(a2);
    }
    v10 = a2->f0x10_64;
    v11 = (uint32_t)v9 << 4;
    v12 = 0;
    do {
        sub_1403c9020(v10 + v12);
        v12 = v12 + 16;
    } while (v11 != v12);
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return sub_1403c9020(a2);
}
