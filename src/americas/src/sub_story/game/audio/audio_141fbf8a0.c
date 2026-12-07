#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbf8a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fbf8a0(struct s_141fbf8a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v14;
    uint64_t v2, v4, v6, v7, v10, v12, v15, v16;
    void *v5, *v8, *v9;
    struct s_1401bd1f0_0 *v11;
    uint16_t v13;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, v2 << 5);
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = (void *)v1 + 16;
        v6 = v4 << 5;
        local_68 = (uint64_t)v5;
        local_60 = v6;
        v7 = 0;
        for (;;) {
            v8 = (void *)v3 + v7;
            if (v8 != NULL) {
                v9 = v5 + v7;
                if (*(int8_t *)(v9 - 1) < 0) {
                    *(uint128_u *)v8 = *(uint128_u *)(v9 - 16);
                } else {
                    sub_1401bd1f0(v8, *(uint64_u *)(v9 - 16), *(uint16_u *)(v9 - 8));
                }
                *(uint128_u *)(v8 + 16) = *(uint128_u *)v9;
            }
            v7 = v7 + 32;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 5;
        v11 = (void *)v3 + v10;
        v12 = (v2 << 5) - v10;
        do {
            if (v11 != NULL) {
                sub_1401bd1f0(v11, 0, 0);
                *(uint128_u *)((void *)v11 + 16) = 0;
            }
            v11 = (void *)v11 + 32;
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint32_t)v13 << 5;
        for (;;) {
            sub_14116f0a0(v14, 0);
            sub_1403c9020(v14);
            v14 = (void *)v14 + 32;
            v16 = v15 - 32;
            if (v15 == 32) break;
            v15 = v16;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
