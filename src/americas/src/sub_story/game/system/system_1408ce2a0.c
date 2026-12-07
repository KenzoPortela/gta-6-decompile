#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

void sub_1408ce2a0(struct s_1408ce2a0_0 *a1, struct s_1408ce440_0 *a2, uint8_t a3)
{
    struct s_1408ce2a0_32 *v1;
    uint16_t v2, v9, v11;
    uint64_t v3, v4, v7, v8, v13;
    void *v5, *v10;
    int16_t v6, v12;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = (struct s_1408ce2a0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1d4_16;
    if (v2 == 0) {
        return;
    }
    if (a3 == 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)(v1->f0x1d8_64 + v3);
            v6 = *(uint16_u *)(v5 + 6);
            sub_144e34f50(v1, local_78, 0, v5);
            *(v256_u *)local_98 = *(v256_u *)local_78;
            sub_145233d50(a2, (uint32_t)v6, local_98);
            local_a8 = *(uint128_t *)&local_78[32];
            sub_1408ce440(a2, (uint32_t)v6, &local_a8);
            v4 = v4 + 1;
            if (v4 >= v1->f0x1d4_16) {
                return;
            }
            v3 = v3 + 10;
        }
    }
    v7 = 0;
    v8 = 0;
    v9 = v2;
    do {
        v10 = (void *)(v1->f0x1d8_64 + v7);
        v11 = *(uint16_u *)v10;
        v12 = *(uint16_u *)(v10 + 6);
        v13 = v11 != 0xffff ? ((uint32_t)v11 << 6) + v1->f0x1e8_64 : 0;
        if ((a1->f0x1ba_8 & 0x40) == 0 && v1->f0x118_64 == 0) {
            if (v13 == 0) goto continue_b10;
            if ((*(uint8_t *)(v13 + 29) & 0xfe) == 0) goto continue_b10;
        }
        sub_144e34f50(v1, local_78, 0, v10);
        *(v256_u *)local_98 = *(v256_u *)local_78;
        sub_145233d50(a2, (uint32_t)v12, local_98);
        local_a8 = *(uint128_t *)&local_78[32];
        sub_1408ce440(a2, (uint32_t)v12, &local_a8);
        v9 = v1->f0x1d4_16;
    continue_b10:
        v8 = v8 + 1;
        v7 = v7 + 10;
    } while (v8 < v9);
    return;
}

void sub_1408ce440(struct s_1408ce440_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v19;
    uint32_t v2, v9, v23, v24, v25;
    uint64_t v3, v11, v12, v13, v15, v16, v26;
    uint16_t v4, v22;
    struct s_1408ce440_32 *v5;
    struct s_1408ce440_33 *v6;
    int32_t v7, v8, v10, v14, v18, v20;
    void *v17;
    struct s_1408ce440_34 *v21;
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
    v5 = (struct s_1408ce440_32 *)a1->f0x8_64;
    v6 = (struct s_1408ce440_33 *)sub_144da1090(v5, (uint32_t)a2, local_48);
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
    v12 = v5->f0x1b0_64;
    v13 = 4 - ((uint64_t)v5->f0x1ac_32 << 2);
    v14 = 0xffffffff;
    for (;;) {
        v15 = (int64_t)v14 << 2;
        v16 = v13 + v15;
        v17 = (void *)(v12 + v15);
        do {
            if (v16 == 0) {
                return;
            }
            v17 = v17 + 4;
            v16 = v16 + 4;
            v18 = *(int16_u *)v17;
        } while (v18 < a2 || v8 <= v18);
        v19 = (uint64_t)v17 - v12;
        v14 = v19 >> 2;
        if ((uint32_t)((uint64_t)v19 >> 2) == -1) break;
        v20 = *(int16_u *)(v12 + ((uint64_t)(uint32_t)((uint64_t)v19 >> 2) << 2) + 2);
        v21 = (struct s_1408ce440_34 *)sub_144da1090(v5, (uint32_t)v20, local_44);
        v22 = v21->f0x4e_16;
        v23 = v21->f0x48_16;
        if ((int32_t)((uint32_t)(v22 + (uint64_t)(uint32_t)v20) - v23) <= v20) continue;
        v24 = v20;
        v25 = v22 - v23;
        do {
            v26 = (uint64_t)a1 + ((uint64_t)v24 << 1) + 33;
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xbf;
            v24 = v24 + 1;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    return;
}
