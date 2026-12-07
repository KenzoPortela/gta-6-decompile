#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3db0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1412c5630.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_145cd3db0(uint32_t a1)
{
    uint64_t v1, v4, v7, v9, v12, v13;
    int32_t v2;
    void *v3, *v8, *v10, *v11;
    struct s_1428cb2c0_0 *v5;
    struct s_1428cb2c0_1 *v6;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_1478f5ec4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1478f5ec8;
        v4 = (int64_t)v2 << 5;
        v5 = (struct s_1428cb2c0_0 *)(v1 + 16);
        v6 = v3 + 16;
        v7 = v4;
        do {
            if ((uint64_t)v5 != 16) {
                v8 = (void *)v6 - 16;
                *(uint64_u *)((void *)v5 - 16) = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)((void *)v6 - 8);
                *(uint128_u *)v5 = 0;
                sub_1428cb2c0(v5, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v9 = 0;
        do {
            v10 = v3 + v9;
            *(uint32_u *)(v10 + 20) = 0;
            v11 = v10 + 24;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 16) = 0;
            *(uint64_u *)v11 = 0;
            sub_144fb0750(*(uint64_u *)v10);
            v9 = v9 + 32;
        } while (v4 != v9);
    }
    v13 = *(uint64_u *)&g_1478f5ec8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1478f5ec8 = v1;
    *(uint32_u *)&g_1478f5ec0 = a1;
    return;
}
