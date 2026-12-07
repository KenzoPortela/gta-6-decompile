#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1408fc920(struct s_1408fc920_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v14, v15, v16;
    struct s_1408fc920_36 *v2;
    uint64_t v6, v12;
    bool v7;
    struct s_1408fc920_32 *v9;
    struct s_1408fc920_33 *v11;
    struct s_1408fc920_34 *v13;
    struct s_141803a80_0 *v17;

    v1 = a1->f0x1e8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = 0;
        } else {
            v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    v7 = a1->f0x218_16 == a3;
    if (((v6 == (uint64_t)a2) & v7) != 0) {
        return;
    }
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = *(ptr_u *)&g_14ab7f648;
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    a1->f0x1e8_32 = v8;
    if (!v7) {
        a1->f0x218_16 = a3;
    }
    v11 = (struct s_1408fc920_33 *)sub_1408fb9b0(a1->f0x20_64, a1->f0x68_32);
    if (v11 != NULL) {
        if (v8 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)&g_14ab7f648;
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((v8 ^ v14) > 0x1ffff) {
                v12 = 0;
            } else {
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    v12 = 0;
                } else {
                    v12 = v13->f0x0_64 != 0;
                }
            }
        }
        sub_1408fcab0(v11->f0x20_64, v11->f0x68_32, v12);
    }
    v16 = a1->f0xd0_32;
    if ((v16 & 0x1fc0000) == 0x180000) {
        v17 = (struct s_141803a80_0 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v17 != NULL) {
            sub_141803a80(v17, (uint32_t)((int32_t)(v16 << 21) >> 21)); return;
        }
    }
    return;
}
