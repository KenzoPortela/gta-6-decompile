#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_140dd2ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140dd2a90(struct s_140dd2a90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v14;
    uint64_t v2, v4, v5, v6, v10, v12, v15, v16;
    void *v7, *v8;
    v256_t v9;
    struct s_140dd2ba0_0 *v11;
    uint16_t v13;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 6;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                v9 = *(v256_u *)(v8 + 16);
                *(v256_u *)(v7 + 28) = *(v256_u *)(v8 + 28);
                *(v256_u *)(v7 + 16) = v9;
            }
            v6 = v6 + 64;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 << 6;
        v11 = (void *)v3 + v10;
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                sub_140dd2ba0(v11);
            }
            v11 = (void *)v11 + 64;
            v12 = v12 - 64;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint32_t)v13 << 6;
        for (;;) {
            sub_1403c9020(v14);
            v14 = (void *)v14 + 64;
            v16 = v15 - 64;
            if (v15 == 64) break;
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
