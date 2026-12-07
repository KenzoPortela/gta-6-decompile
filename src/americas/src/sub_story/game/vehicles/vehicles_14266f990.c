#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266f990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145eb8330.h"

void sub_14266f990(uint64_t a1, struct s_14266f990_1 *a2)
{
    uint8_t v1;
    struct s_14266f990_32 *v2;
    uint32_t v3, v5, v6;
    uint16_t v4;
    void *v7;
    uint64_t v8;

    sub_140004b40(&g_1476d5b90);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = *(uint16_u *)&g_149096d00;
    if (v4 == 0) {
        sub_144d9dab0(&g_1476d5b90); return;
    }
    v5 = v3 & 0x1ffff;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v7 = (void *)(*(uint64_u *)&g_149096cf8 + 8);
    v8 = 0;
    do {
        if (*(uint32_u *)(v7 - 8) == v6 && *(uint64_u *)v7 == a1) {
            sub_145eb8330(v8);
            sub_144d9dab0(&g_1476d5b90); return;
        }
        v8 = v8 + 1;
        v7 = v7 + 64;
    } while (v4 != v8);
    sub_144d9dab0(&g_1476d5b90); return;
}
