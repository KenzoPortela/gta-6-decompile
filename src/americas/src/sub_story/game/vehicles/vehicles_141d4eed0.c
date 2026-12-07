#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4eed0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29a30.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_141d4eed0(void *a1, struct s_141d4eed0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v15;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint16_t v17, v18;
    uint64_t local_60;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 <= 23) {
        if (*(uint32_u *)a1 < v1) {
            *(uint32_u *)a1 = v1;
        }
        v2 = (uint64_t)v1 * 88;
        v3 = (uint64_t)a2 + v2 + 8;
        local_60 = v2;
        v4 = 8;
        do {
            v5 = (void *)a2 + v4;
            v6 = a1 + v4;
            v7 = v6 + 8;
            *(uint64_u *)v6 = *(uint64_u *)v5;
            *(uint128_u *)v7 = 0;
            sub_140a29a30(v7, v5 + 8);
            *(uint128_u *)(v6 + 24) = *(uint128_u *)(v5 + 24);
            v8 = v5 + 40;
            *(uint8_t *)(v6 + 40) = *(uint8_t *)v8;
            v9 = v5 + 48;
            *(uint64_u *)(v6 + 48) = *(uint64_u *)v9;
            v10 = v5 + 56;
            *(uint32_u *)(v6 + 56) = *(uint32_u *)v10;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)v10 = 0;
            *(uint8_t *)v8 = 1;
            v11 = v5 + 64;
            *(uint8_t *)(v6 + 64) = *(uint8_t *)v11;
            v12 = v5 + 72;
            *(uint64_u *)(v6 + 72) = *(uint64_u *)v12;
            v13 = v5 + 80;
            *(uint32_u *)(v6 + 80) = *(uint32_u *)v13;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)v13 = 0;
            *(uint8_t *)v11 = 1;
            v4 = v4 + 88;
        } while ((uint64_t)v5 + 88 != v3);
        v14 = (void *)a2 + 16;
        v15 = 0;
        do {
            v16 = (void *)a2 + v15;
            v17 = *(uint16_u *)(v16 + 90);
            if (v17 != 0) {
                sub_140155dd0(*(uint64_u *)(v16 + 80), v17);
            }
            v18 = *(uint16_u *)(v16 + 66);
            if (v18 != 0) {
                sub_140155dd0(*(uint64_u *)(v16 + 56), v18);
            }
            sub_14512ab80(v14 + v15);
            v15 = v15 + 88;
        } while (v2 != v15);
    }
    *(uint64_u *)a1 = a2->f0x0_64;
    a2->f0x0_64 = 23;
    return;
}
