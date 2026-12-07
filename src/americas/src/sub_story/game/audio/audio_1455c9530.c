#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c9530.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_1455c9530(struct s_1455c9530_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v13;
    v256_t v2, v3, v14, v15;
    uint128_t v4, v5, v6, v7, v12;
    uint32_t v8;
    void *v9, *v11;
    int16_t v10;
    uint8_t local_48[48];

    if (a3 == -1) {
        v1 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
        v2 = *(v256_u *)v1;
        v3 = *(v256_u *)(v1 + 16);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    } else {
        v9 = (void *)a1->f0x0_64;
        v8 = a1->f0x1d8_32;
        v10 = *(uint16_u *)(v9 + (int64_t)v8 * 96 + ((int64_t)a3 << 1) + 48);
        if (v10 == -1) {
            sub_144da5ae0(a1, local_48, (uint32_t)a3);
            v11 = (void *)a1->f0x8_64;
            v12 = *(uint128_t *)(v11 + 16);
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)(v11 + 32), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_48[32]);
            return;
        }
        v13 = (int64_t)v10 * 48 + ((uint64_t)v9 + (uint64_t)(uint32_t)v8 * 48);
        v14 = *(v256_u *)(v13 + 48);
        v15 = *(v256_u *)(v13 + 64);
        v4 = trunc128_256(v15);
        v5 = extract128_256(v15, 128);
        v6 = trunc128_256(v14);
        v7 = extract128_256(v14, 128);
    }
    *(v256_u *)&local_48[16] = concat256_128(v5, v4);
    *(v256_u *)local_48 = concat256_128(v7, v6);
    v11 = (void *)a1->f0x8_64;
    v12 = *(uint128_t *)(v11 + 16);
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)(v11 + 32), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_48[32]);
    return;
}
