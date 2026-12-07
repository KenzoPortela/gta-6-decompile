#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af220.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_1440af220(struct s_1440af220_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v20;
    uint32_t v2, v9, v24, v25, v26;
    uint64_t v3, v11, v12, v13, v14, v16, v17, v27;
    uint16_t v4, v23;
    struct s_1440af220_32 *v5;
    struct s_1440af220_33 *v6;
    uint32_t v7, v8, v10, v15, v19, v21;
    void *v18;
    struct s_1440af220_34 *v22;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = *(uint16_u *)(a1->f0x0_64 + v1 * 12 + 36);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = (uint64_t)a1 + (v1 << 1) + 32;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 & 0x3fff;
    if (!((v4 >> 14) & 1)) {
        return;
    }
    v5 = (struct s_1440af220_32 *)a1->f0x8_64;
    v6 = (struct s_1440af220_33 *)sub_144da1090(v5, (uint32_t)a2, local_48);
    v7 = v6->f0x4e_16 - (uint32_t)v6->f0x48_16;
    v8 = v7 + a2;
    if (v7 >= 2) {
        v9 = a2 + 1;
        do {
            v10 = v9 + 1;
            v11 = (uint64_t)a1 + ((uint64_t)v9 << 1) + 33;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
            v9 = v10;
        } while ((int32_t)v9 < v8);
    }
    v12 = v5->f0x1ac_32;
    v13 = v5->f0x1b0_64;
    local_50 = (uint64_t)v5;
    v14 = 4 - (v12 << 2);
    v15 = 0xffffffff;
    for (;;) {
        v16 = (int64_t)v15 << 2;
        v17 = v14 + v16;
        v18 = (void *)(v13 + v16);
        do {
            if (v17 == 0) {
                return;
            }
            v18 = v18 + 4;
            v17 = v17 + 4;
            v19 = *(int16_u *)v18;
        } while (v19 < a2 || v8 <= v19);
        v20 = (uint64_t)v18 - v13;
        v15 = v20 >> 2;
        if ((uint32_t)((uint64_t)v20 >> 2) == -1) break;
        v21 = *(int16_u *)(v13 + ((uint64_t)(uint32_t)((uint64_t)v20 >> 2) << 2) + 2);
        v22 = (struct s_1440af220_34 *)sub_144da1090(local_50, (uint32_t)v21, local_44);
        v23 = v22->f0x4e_16;
        v24 = v22->f0x48_16;
        if ((int32_t)((uint32_t)(v23 + (uint64_t)(uint32_t)v21) - v24) <= v21) continue;
        v25 = v21;
        v26 = v23 - v24;
        do {
            v27 = (uint64_t)a1 + ((uint64_t)v25 << 1) + 33;
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xbf;
            v25 = v25 + 1;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    return;
}
