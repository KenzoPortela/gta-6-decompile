#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ddad40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14257fb80.h"
#include "americas/src/sub_story/game/physics/physics_142a76740.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/animation/animation_145bded00.h"

void sub_141ddad40(struct s_141ddad40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v9, *v11;
    uint64_t v2, v3, v4, v5, v10, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_145bded00(a2);
    v3 = a3;
    if (a3 != 0) {
        v4 = v3 * 56;
        v5 = 0;
        for (;;) {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 + 8);
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v6 + 24;
                *(uint64_u *)(v6 + 12) = *(uint64_u *)(v7 + 12);
                *(uint128_u *)v8 = 0;
                sub_14257fb80(v8, v7 + 24);
                v9 = v6 + 40;
                *(uint128_u *)v9 = 0;
                sub_142a76740(v9, v7 + 40);
            }
            v5 = v5 + 56;
            if (v4 == v5) break;
        }
    }
    if (a3 != a2) {
        v10 = v3 * 56;
        v11 = (void *)(v2 + v10);
        v12 = (uint64_t)a2 * 56 - v10;
        do {
            if (v11 != NULL) {
                *(uint32_u *)v11 = 0;
                *(v256_u *)(v11 + 24) = v256(0, 0, 0, 0);
            }
            v11 = v11 + 56;
            v12 = v12 - 56;
        } while (v12 != 0);
    }
    sub_145841260(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
