#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cb370.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/task/ai_143bdc520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424cb370(struct s_1424cb370_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v14;
    uint64_t v2, v3, v4, v5, v6, v11, v13;
    v256_t v9, v10;
    struct s_1424cb370_32 *v12;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 6));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = (v4 << 4) + (v4 << 6);
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                v9 = *(v256_u *)v8;
                v10 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v7 + 48) = *(v256_u *)(v8 + 48);
                *(v256_u *)(v7 + 32) = v10;
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 80;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v11 = (v4 << 4) + (v4 << 6);
        v12 = (struct s_1424cb370_32 *)(v3 + v11);
        v13 = (v2 << 4) + (v2 << 6) - v11;
        do {
            if (v12 != NULL) {
                v14 = (void *)v12 + 16;
                sub_140be5ba0(v14);
                v12->f0x0_8 = 0;
                sub_143bdc520(v14);
                *(uint128_t *)((void *)v12 + 64) = 0;
                v12->f0x30_64 = 0;
            }
            v12 = (void *)v12 + 80;
            v13 = v13 - 80;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
