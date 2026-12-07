#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144679c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

void sub_144679c30(struct s_144679c30_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144679c30_32 *v2;
    void *v6, *v7, *v8, *v9;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02ceb8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v3 * v2->f0x8_32;
        sub_145bb9d70(v7, a1->f0x8_64);
        if ((*(uint8_t *)(v7 + 0xaca8) & 1) == 0) {
            v8 = v7 + 0xb240;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
        } else {
            v9 = (void *)a1->f0x10_64;
            local_48 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_48, local_38);
            sub_142f47160(v7, a1->f0x8_64, v9, local_38, 0);
        }
    }
    return;
}
