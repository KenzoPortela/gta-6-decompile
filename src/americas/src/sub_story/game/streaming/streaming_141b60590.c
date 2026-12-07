#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60590.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141f8bb40.h"
#include "americas/src/sub_story/game/audio/audio_141f8bbc0.h"
#include "americas/src/sub_story/game/audio/audio_142431660.h"
#include "americas/src/sub_story/game/audio/audio_142431750.h"
#include "americas/src/sub_story/game/audio/audio_142431890.h"
#include "americas/src/sub_story/game/audio/audio_1424319c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141f8bb40_0 *sub_141b60590(struct s_141b60590_0 *a1, uint32_t a2)
{
    struct s_141f8bb40_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v11;
    void *v6, *v7, *v8, *v9, *v10;

    v1 = (struct s_141f8bb40_0 *)sub_144d9c140(8, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_141f8bb40_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)v3 + v5;
                *(uint128_u *)v6 = 0;
                sub_142431660(v6, v7);
                v8 = v6 + 16;
                *(uint128_u *)v8 = 0;
                sub_142431750(v8, v7 + 16);
                v9 = v6 + 32;
                *(uint128_u *)v9 = 0;
                sub_142431890(v9, v7 + 32);
                v10 = v6 + 48;
                *(uint128_u *)v10 = 0;
                sub_1424319c0(v10, v7 + 48);
            }
            v5 = v5 + 64;
        } while (v4 != v5);
        do {
            sub_141f8bad0((void *)v3 + 48);
            sub_141f8bb40((void *)v3 + 32);
            sub_141f8bbc0((void *)v3 + 16);
            sub_141f8bb40(v3);
            v3 = (void *)v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return v1;
}
