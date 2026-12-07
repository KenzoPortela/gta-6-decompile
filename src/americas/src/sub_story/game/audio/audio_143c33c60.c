#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c33c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

int32_t sub_143c33c60(uint32_t a1, void *a2, struct s_143c33c60_2 *a3)
{
    uint64_t r15;
    uint8_t v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12;
    struct s_143c33c60_32 *v3;
    uint64_t v6, v9, v14, v15;
    struct s_143c33c60_33 *v10;
    void *v13;
    uint32_t local_3c;

    v1 = a3->f0x30_8;
    v2 = *(uint32_u *)&g_14abbef40 - 500;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = sub_140d9ec30(a2, 141, v5, v2, 0);
    v7 = (r15 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d9ec30(a2, 140, v5, v2, 0) != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d9ec30(a2, 271, v5, v2, 0) == 0) {
        return 0;
    }
    sub_14271a2b0(a2, &local_3c, 271);
    v8 = local_3c;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return 0;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) == v12) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = (uint64_t)v13 + (uint32_t)v9 * v10->f0x8_32;
            if (*(uint8_t *)(v14 + 48) == 2) {
                v15 = ((uint64_t)(sub_144e58940(a1))) ^ v14;
                v7 = (r15 & 0xffffffffffffff00) | (uint8_t)(((((uint64_t)(sub_144e58940(a3->f0x9c_32))) ^ v14) | v15) == 0);
                return v7;
            }
        }
    }
    return 0;
}
