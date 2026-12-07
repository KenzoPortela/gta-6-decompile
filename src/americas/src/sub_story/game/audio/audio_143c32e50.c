#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c32e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

int8_t sub_143c32e50(uint32_t a1, struct s_143c32e50_1 *a2, struct s_143c32e50_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v7, v10, v11;
    struct s_143c32e50_32 *v3;
    uint64_t v6, v8, v15, v16;
    struct s_143c32e50_33 *v9;
    void *v12, *v13;
    bool v14;
    uint32_t local_34;

    v1 = a3->f0x30_8;
    v2 = *(uint32_u *)&g_14abbef40 - 500;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = sub_140d9ec30(a2, 32, v5, v2, 0);
    if ((uint8_t)v6 != 0) {
        return 1;
    }
    if ((uint8_t)sub_140d9ec30(a2, 271, v5, v2, 0) == 0) {
        return 0;
    }
    sub_14271a2b0(a2, &local_34, 271);
    v7 = local_34;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return 0;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) == v11) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(v13 + 48) == 2) {
                v14 = sub_144e58940(a1) == (uint64_t)v13;
                v15 = sub_144e58940(a3->f0x9c_32);
                v16 = sub_141798dd0(a2->f0x4c00_32, a2->f0x4c10_8);
                return ((uint8_t)v16 ^ 1) & (v15 != (uint64_t)v13) & v14;
            }
        }
    }
    return 0;
}
