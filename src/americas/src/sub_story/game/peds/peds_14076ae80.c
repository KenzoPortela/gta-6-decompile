#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14076ae80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/network/network_14076b010.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14076ae80(uint8_t a1, struct s_14076ae80_1 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v15;
    uint64_t v2, v6, v8, v17;
    void *v3, *v10, *v11, *v12, *v13, *v14, *v16, *v18;
    uint32_t local_54;
    uint8_t local_50[17];

    sub_140004b40(&g_1498d4618);
    v1 = a2->f0x0_32;
    v2 = *(uint64_u *)&g_14ab56730 + ((uint32_t)((uint64_t)a1 * 3) << 4);
    v3 = (void *)(v2 + 12);
    v4 = *(uint32_u *)v3;
    local_54 = v1;
    sub_14076b010(v2 + 24, local_50, &local_54);
    if (*(uint8_t *)&local_50[16] != 1) {
        v5 = *(uint32_u *)&local_50[12];
        v6 = (uint64_t)(v5 >> 4) * 208 + *(uint64_u *)local_50 + (uint64_t)(v5 & 0xf) * 12 + 24;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    } else {
        v7 = *(uint32_u *)&local_50[12];
        v8 = (uint64_t)(v7 >> 4) * 208 + *(uint64_u *)local_50 + (uint64_t)(v7 & 0xf) * 12;
        *(uint32_u *)(v8 + 16) = v1;
        *(uint32_u *)(v8 + 20) = v4;
        *(uint16_u *)(v8 + 24) = 1;
        v9 = *(uint32_u *)v3;
        v10 = *(ptr_u *)(v2 + 16);
        *(uint32_u *)v3 = v9 + 1;
        if (v10 == NULL) {
            sub_144d9dab0(&g_1498d4618); return;
        }
        v11 = v10 + (uint64_t)v9 * 80;
        v12 = v11 + 16;
        *(uint64_u *)v11 = a2->f0x0_64;
        *(uint8_t *)(v11 + 8) = a2->f0x8_8;
        *(uint64_u *)v12 = 0;
        *(uint32_u *)(v11 + 24) = 0;
        sub_140a02030(v12, (void *)a2 + 16);
        *(uint8_t *)(v11 + 32) = a2->f0x20_8;
        v13 = v11 + 40;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)(v11 + 48) = 0;
        sub_14076b190(v13, (void *)a2 + 40);
        v14 = v11 + 56;
        *(uint128_u *)v14 = 0;
        v15 = a2->f0x3c_32;
        if (v15 != 0) {
            v16 = (void *)a2->f0x40_64;
            v17 = (uint64_t)v15 << 3;
            v18 = (void *)sub_144d9c140(4, v17);
            *(ptr_u *)(v11 + 64) = v18;
            if (v18 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v14 = v15;
            memcpy(v18, v16, v17);
            *(uint32_u *)(v11 + 60) = v15;
        }
        *(uint64_u *)(v11 + 72) = a2->f0x48_64;
    }
    sub_144d9dab0(&g_1498d4618); return;
}
