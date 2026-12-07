#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"

void sub_140270d20(struct s_140270d20_0 *a1, void *a2, uint32_t a3)
{
    struct s_144eaac60_0 *v1;
    struct s_144e2ab30_2 *v2;
    struct s_140270d20_32 *v3;
    uint64_t v4, v14;
    v256_t v5, v6, v15, v16;
    uint128_t v7, v8, v9, v10;
    int32_t v11;
    void *v12;
    int16_t v13;
    uint8_t local_58[48];

    v1 = (struct s_144eaac60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_144eaac60(v1, a2, a3); return;
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) == 0) {
        v3 = (struct s_140270d20_32 *)a1->f0x0_64;
        if (a3 == -1) {
            v4 = v3->f0x0_64 + (uint64_t)v3->f0x1d8_32 * 48;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 16);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
        } else {
            v11 = v3->f0x1d8_32;
            v12 = (void *)v3->f0x0_64;
            v13 = *(uint16_u *)(v12 + (int64_t)v11 * 96 + ((int64_t)(int32_t)a3 << 1) + 48);
            if (v13 == -1) {
                sub_144da5ae0(v3, local_58, a3);
                *(uint128_t *)a2 = *(uint128_t *)local_58;
                return;
            }
            v14 = (int64_t)v13 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
            v15 = *(v256_u *)(v14 + 48);
            v16 = *(v256_u *)(v14 + 64);
            v7 = trunc128_256(v16);
            v8 = extract128_256(v16, 128);
            v9 = trunc128_256(v15);
            v10 = extract128_256(v15, 128);
        }
        *(v256_u *)&local_58[16] = concat256_128(v8, v7);
        *(v256_u *)local_58 = concat256_128(v10, v9);
        *(uint128_t *)a2 = *(uint128_t *)local_58;
        return;
    }
    sub_144e2ab00(local_58, a1->f0x0_64, v2);
    sub_144eaac60(local_58, a2, a3);
    sub_144e2aa90(local_58);
    return;
}
