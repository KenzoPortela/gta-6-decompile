#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026aa50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_14026aa50(struct s_14026aa50_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v9, v18, v22;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19;
    uint16_t v20, v21;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 88);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 88;
        v5 = (void *)(v1 + 8);
        v6 = v3 + 82;
        v7 = v3 + 8;
        v8 = (void *)(v1 + 80);
        v9 = 0;
        do {
            if (v1 + v9 != 0) {
                v10 = v6 + v9;
                v11 = v8 + v9;
                *(uint64_u *)(v11 - 80) = *(uint64_u *)(v10 - 82);
                *(uint128_u *)(v11 - 72) = 0;
                sub_140a29a30(v5 + v9, v7 + v9);
                *(uint128_u *)(v11 - 56) = *(uint128_u *)(v10 - 58);
                v12 = v10 - 42;
                *(uint8_t *)(v11 - 40) = *(uint8_t *)v12;
                v13 = v10 - 34;
                *(uint64_u *)(v11 - 32) = *(uint64_u *)v13;
                v14 = v10 - 26;
                *(uint32_u *)(v11 - 24) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                *(uint8_t *)v12 = 1;
                v15 = v10 - 18;
                *(uint8_t *)(v11 - 16) = *(uint8_t *)v15;
                v16 = v10 - 10;
                *(uint64_u *)(v11 - 8) = *(uint64_u *)v16;
                v17 = v10 - 2;
                *(uint32_u *)v11 = *(uint32_u *)v17;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v17 = 0;
                *(uint8_t *)v15 = 1;
            }
            v9 = v9 + 88;
        } while (v4 != v9);
        v18 = 0;
        do {
            v19 = v3 + v18;
            v20 = *(uint16_u *)(v19 + 82);
            if (v20 != 0) {
                sub_140155dd0(*(uint64_u *)(v19 + 72), v20);
            }
            v21 = *(uint16_u *)(v19 + 58);
            if (v21 != 0) {
                sub_140155dd0(*(uint64_u *)(v19 + 48), v21);
            }
            sub_14512ab80(v7 + v18);
            v18 = v18 + 88;
        } while (v4 != v18);
    }
    v22 = a1->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
