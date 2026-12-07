#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d7340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/peds/peds_1440b3420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1440d7340(uint32_t a1)
{
    uint32_t v1, v10, v15, v16;
    uint64_t v2, v4, v5, v6, v11, v14, v18, v19;
    void *v3, *v7, *v8, *v9, *v12, *v13, *v17, *v20, *v21;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_140004b40(&g_14ab565a8);
    sub_1440b3630(local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 656 + (uint64_t)v3 + v4 * 40;
        *(uint32_u *)(v5 + 16) = a1;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = v2 * 656 + (uint64_t)v3 + v4 * 40;
    v7 = (void *)(v6 + 48);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v6 + 44);
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + (uint64_t)v8;
        v12 = v8;
        do {
            if (*(uint64_u *)v12 == (uint64_t)sub_14299eaa0 && *(uint64_u *)(v12 + 8) == (uint64_t)&g_14aad5eb0) {
                sub_144d9dab0(&g_14ab565a8); return;
            }
            v12 = v12 + 16;
        } while ((uint64_t)v12 != v11);
    }
    v13 = (void *)(v6 + 40);
    if (v10 != *(uint32_u *)v13) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v15 << 4);
        v16 = *(uint32_u *)v9;
        v17 = *(ptr_u *)v7;
        if (v16 != 0) {
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            do {
                v20 = v8 + v19;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = *(uint128_u *)(v17 + v19);
                }
                v19 = v19 + 16;
            } while (v18 != v19);
        }
        if (v17 == NULL) {
            v14 = v16;
        } else {
            sub_144d9c130(v17);
            v14 = *(uint32_u *)v9;
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v13 = v15;
    }
    *(uint32_u *)v9 = v14 + 1;
    if (v8 == NULL) {
        sub_144d9dab0(&g_14ab565a8); return;
    }
    v21 = v8 + ((uint64_t)(uint32_t)v14 << 4);
    *(ptr_u *)v21 = (void *)sub_14299eaa0;
    *(ptr_u *)(v21 + 8) = (void *)&g_14aad5eb0;
    sub_144d9dab0(&g_14ab565a8); return;
}
