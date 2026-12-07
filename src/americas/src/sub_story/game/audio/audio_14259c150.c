#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259c150.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14259c150(struct s_14259c150_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v9, *v14, *v15;
    uint64_t v2, v3, v4, v7, v8, v10, v12, v13, v16;
    struct s_140c4eb90_0 *v5;
    struct s_140c4eb90_1 *v6;
    uint16_t v11;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = (struct s_140c4eb90_0 *)(v3 + 8);
        v6 = v1 + 8;
        v7 = (v4 << 3) + (v4 << 4);
        do {
            if ((uint64_t)v5 != 8) {
                *(uint32_u *)((void *)v5 - 8) = *(uint32_u *)((void *)v6 - 8);
                *(uint128_u *)v5 = 0;
                sub_140c4eb90(v5, v6);
            }
            v5 = (void *)v5 + 24;
            v6 = (void *)v6 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
    }
    if (a3 != a2) {
        v8 = (v4 << 3) + (v4 << 4);
        v9 = (void *)(v3 + v8);
        v10 = (v2 << 3) + (v2 << 4) - v8;
        do {
            if (v9 != NULL) {
                *(uint32_u *)v9 = 0;
                *(uint128_u *)(v9 + 8) = 0;
            }
            v9 = v9 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    v11 = a1->f0xa_16;
    if (v11 != 0) {
        v12 = (uint64_t)((uint32_t)v11 << 3) * 3;
        v13 = 0;
        do {
            v14 = v1 + v13;
            *(uint32_u *)(v14 + 12) = 0;
            v15 = v14 + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 8) = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 24;
        } while (v12 != v13);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
