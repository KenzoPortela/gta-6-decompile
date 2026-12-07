#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1a40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb5d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cf1a40(int32_t a1, uint32_t a2)
{
    struct s_14150de40_0 *v1, *v13;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14, v15;
    void *v7;
    uint32_t v8;
    struct s_145cf1a40_32 *v10;
    uint16_t v12;

    v1 = *(ptr_u *)&g_147bdd5a0;
    v2 = (int64_t)a1 << 3;
    v3 = sub_144d9c140(4, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                *(uint32_u *)v7 = 0;
                *(uint8_t *)(v7 + 4) = 0;
                v8 = *(uint32_u *)((void *)v1 + v6);
                if (v8 != 0) {
                    sub_142bb6000(v7, v8);
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v9 = v4 << 3;
        v10 = (struct s_145cf1a40_32 *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                v10->f0x0_32 = 0;
                v10->f0x4_8 = 0;
            }
            v10 = (void *)v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = *(uint16_u *)&g_147bdd5b0;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 3;
        for (;;) {
            sub_14150de40(v13);
            v13 = (void *)v13 + 8;
            v15 = v14 - 8;
            if (v14 == 8) break;
            v14 = v15;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147bdd5b0 = a1;
    *(uint64_u *)&g_147bdd5a0 = v3;
    return;
}
