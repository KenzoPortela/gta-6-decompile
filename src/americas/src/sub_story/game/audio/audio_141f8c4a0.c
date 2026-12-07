#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c4a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141f8c4a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12, v15;
    struct s_1403c9020_0 *v2, *v14;
    void *v8, *v9;
    struct s_1401bd1f0_0 *v11;
    uint16_t v13;

    v1 = a1;
    v2 = *(ptr_u *)&g_14764e658;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = (void *)v2 + v7;
                *(uint128_u *)v8 = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
            }
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (a2 != a1) {
        v10 = (v5 << 3) + (v5 << 4);
        v11 = (struct s_1401bd1f0_0 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                sub_1401bd1f0(v11, 0, 0);
                sub_144e65ca0((void *)v11 + 20, 0xffffffff);
            }
            v11 = (void *)v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    v13 = *(uint16_u *)&g_14764e668;
    if (v13 != 0) {
        v14 = v2;
        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
        do {
            sub_1403c9020(v14);
            v14 = (void *)v14 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_14764e668 = a1;
    *(uint64_u *)&g_14764e658 = v4;
    return;
}
