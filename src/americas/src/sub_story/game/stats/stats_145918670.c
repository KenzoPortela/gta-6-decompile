#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145918670.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_141c2aea0.h"
#include "americas/src/sub_story/game/stats/stats_141cc50c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145918670(struct s_145918670_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_141c2aea0_0 *v1, *v3;
    uint64_t v2, v4, v5, v6, v10, v12;
    void *v7, *v8, *v9;
    struct s_145918670_32 *v11;

    v1 = (struct s_141c2aea0_0 *)a1->f0x0_64;
    v2 = (int64_t)a2 << 4;
    v3 = (struct s_141c2aea0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 << 4;
        v11 = (void *)v3 + v10;
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
            }
            v11 = (void *)v11 + 16;
            v12 = v12 - 16;
        } while (v12 != 0);
    }
    sub_141c2aea0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
