#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c32fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2e0.h"
#include "americas/src/sub_story/game/audio/audio_143c32e50.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"

int32_t sub_143c32fc0(uint32_t a1, struct s_143c32fc0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v12;
    uint64_t v2, v4, v10, v11;
    struct s_143c32fc0_32 *v5;
    void *v8, *v9;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_14abbef40 - 500;
    if ((uint8_t)sub_140d9ec30(a2, 32, a3, v1, 0) != 0) {
        v2 = sub_14271a2e0(a2, 32);
        return sub_140006170((uint32_t)v2);
    }
    if ((uint8_t)sub_140d9ec30(a2, 271, a3, v1, 0) == 0) {
        return 0;
    }
    sub_14271a2b0(a2, &local_24, 271);
    v3 = local_24;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        if (*(uint8_t *)(v9 + 48) == 2) {
            if (sub_144e58940(a1) == (uint64_t)v9) {
                v10 = sub_14271a2e0(a2, 271);
                v11 = sub_141798dd0(a2->f0x4c00_32, a2->f0x4c10_8);
                v12 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | (((uint8_t)v11 ^ 1) & (uint8_t)sub_140006170((uint32_t)v10));
                return v12;
            }
        }
    }
    return 0;
}
