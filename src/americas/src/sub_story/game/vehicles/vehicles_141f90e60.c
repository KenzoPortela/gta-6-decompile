#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f90e60(int32_t a1, struct s_141f90e60_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    v256_t v4, v5, v6;

    sub_140004b40(&g_14983c168);
    v1 = a2->f0x4_32;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)(((int64_t)a1 << 6) + *(uint64_u *)&g_14983c148);
    if (v1 != 2) {
        memcpy(v3, v2, (uint64_t)v1 << 6);
    } else {
        v4 = *(v256_u *)v2;
        v5 = *(v256_u *)(v2 + 32);
        v6 = *(v256_u *)(v2 + 64);
        *(v256_u *)(v3 + 96) = *(v256_u *)(v2 + 96);
        *(v256_u *)(v3 + 64) = v6;
        *(v256_u *)(v3 + 32) = v5;
        *(v256_u *)v3 = v4;
    }
    sub_144d9dab0(&g_14983c168); return;
}
