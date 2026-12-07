#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"
#include "americas/src/sub_story/game/audio/audio_1455cab60.h"
#include "americas/src/sub_story/game/audio/audio_1455cab80.h"

void sub_140088aa0(struct s_140088aa0_0 *a1, struct s_140088aa0_1 *a2, void *a3)
{
    struct s_140088aa0_32 *v1;
    uint32_t v2, v15, v20;
    int8_t v3;
    uint64_t v4, v5, v9, v13, v16;
    struct s_1455cab80_0 *v6, *v8;
    int32_t v7, v10, v11, v12, v14;
    v256_t v17, v18;
    void *v19;
    uint64_t local_a0;
    uint8_t local_94[84];

    v1 = (struct s_140088aa0_32 *)a1->f0x8_64;
    if (v1->f0x5c_32 == 0) {
        return;
    }
    local_a0 = (uint64_t)a3;
    v2 = 0;
    do {
        if (a2->f0x4_32 >= *(uint32_u *)a3) {
            if ((*(uint8_t *)(v1->f0x50_64 + 34) & 2) == 0) {
                v3 = *(uint8_t *)(sub_144db6910(v1->f0x60_64, v2) + 12);
                if (((v3 > -1) & ((v3 & 0x3e) < 14)) != 0) {
                    return;
                }
            }
        }
        v4 = sub_144e3bfa0(a1->f0x0_64);
        v5 = sub_14541eed0(v1->f0x60_64, v2);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v5, *(uint128_u *)(v4 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v4, *(uint128_u *)(v5 + 16))) & 7) != 0) goto continue_b15;
        sub_1455cab60(local_94);
        if ((uint8_t)sub_144db6760(local_94, v1, v2) != 0) {
            v6 = (struct s_1455cab80_0 *)a2->f0x8_64;
            v7 = a2->f0x4_32;
            if (v7 != 0) {
                v8 = v6;
                v9 = (int64_t)v7 * 84;
                do {
                    if ((uint8_t)sub_1455cab80(v8, local_94) != 0) goto L_b14;
                    v8 = (void *)v8 + 84;
                    v9 = v9 - 84;
                } while (v9 != 0);
            }
            if ((uint32_t)v7 == a2->f0x0_32) {
                v10 = v7 / 2;
                v11 = ((uint32_t)(v7 + 1) < 3 ? 1 : v10) + v7;
                v6 = (struct s_1455cab80_0 *)sub_144d9c140(4, (int64_t)v11 * 84);
                v12 = a2->f0x4_32;
                if (v12 != 0) {
                    memcpy(v6, a2->f0x8_64, (int64_t)v12 * 84);
                }
                v13 = a2->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a2->f0x8_64 = (uint64_t)v6;
                a2->f0x0_32 = v11;
                v14 = a2->f0x4_32;
                v15 = v14;
                v16 = v14;
            } else {
                v15 = v7;
                v16 = v7;
            }
            a2->f0x4_32 = v15 + 1;
            v17 = *(v256_u *)local_94;
            v18 = *(v256_u *)&local_94[32];
            v19 = (void *)v6 + v16 * 84;
            *(v256_u *)(v19 + 52) = *(v256_u *)&local_94[52];
            *(v256_u *)(v19 + 32) = v18;
            *(v256_u *)v19 = v17;
        }
    L_b14:
        v1 = (struct s_140088aa0_32 *)a1->f0x8_64;
        a3 = (void *)local_a0;
    continue_b15:
        v20 = v2 + 1;
        v2 = v20;
    } while (v2 < v1->f0x5c_32);
    return;
}
