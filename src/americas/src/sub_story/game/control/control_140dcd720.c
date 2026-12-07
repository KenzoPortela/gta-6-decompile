#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dcd720.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_142431660.h"
#include "americas/src/sub_story/game/audio/audio_142431750.h"
#include "americas/src/sub_story/game/audio/audio_142431890.h"
#include "americas/src/sub_story/game/audio/audio_1424319c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140dcd720(struct s_140dcd720_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1407b1e40_0 *v1, *v3;
    uint64_t v2, v4, v5, v6, v12, v14;
    void *v7, *v8, *v9, *v10, *v11, *v13;
    uint64_t local_60;

    v1 = (struct s_1407b1e40_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (struct s_1407b1e40_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 6;
        local_60 = v5;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                *(uint128_u *)v7 = 0;
                sub_142431660(v7, v8);
                v9 = v7 + 16;
                *(uint128_u *)v9 = 0;
                sub_142431750(v9, v8 + 16);
                v10 = v7 + 32;
                *(uint128_u *)v10 = 0;
                sub_142431890(v10, v8 + 32);
                v11 = v7 + 48;
                *(uint128_u *)v11 = 0;
                sub_1424319c0(v11, v8 + 48);
            }
            v6 = v6 + 64;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 << 6;
        v13 = (void *)v3 + v12;
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                *(v256_u *)(v13 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
            }
            v13 = v13 + 64;
            v14 = v14 - 64;
        } while (v14 != 0);
    }
    sub_1407b1e40(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
