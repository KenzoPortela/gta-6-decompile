#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c41290.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141e39970.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_144115440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c41290(struct s_145c41290_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v11, v14, v16, v17;
    void *v2, *v4, *v6, *v9, *v10, *v12, *v13, *v15;
    uint32_t v3;
    struct s_144115a40_1 *v7;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4 + 24;
        v8 = v5;
        do {
            if (v6 != NULL) {
                v9 = v6 + 8;
                *(uint32_u *)v6 = *(uint32_u *)((void *)v7 - 24);
                *(uint128_u *)v9 = 0;
                sub_14257fb80(v9, (void *)v7 - 16);
                v10 = v6 + 24;
                *(uint128_u *)v10 = 0;
                sub_144115a40(v10, v7);
            }
            v6 = v6 + 40;
            v7 = (void *)v7 + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        v11 = 0;
        do {
            v12 = v4 + v11;
            *(uint32_u *)(v12 + 28) = 0;
            v13 = v12 + 32;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 24) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v12 + 12) = 0;
            v15 = v12 + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v15 = 0;
            v11 = v11 + 40;
        } while (v5 != v11);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
