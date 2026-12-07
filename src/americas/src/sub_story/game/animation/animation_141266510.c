#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141266510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141266510(void *a1)
{
    uint16_t v1;
    void *v2;
    struct s_141266510_32 *v3;
    uint64_t v4, v6;
    uint32_t v5, v8, v9;
    struct s_141266510_33 *v7;

    sub_140004b40(&g_1476d5b90);
    v1 = *(uint16_u *)&g_149096d00;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_1476d5b90);
        return v2;
    }
    v3 = *(ptr_u *)&g_149096cf8;
    v4 = v1;
    for (;;) {
        if (v3->f0x8_64 == (uint64_t)a1) break;
        if (v4 == 1) {
            v2 = NULL;
            sub_144d9dab0(&g_1476d5b90);
            return v2;
        }
        v3 = (void *)v3 + 64;
        v4 = v4 - 1;
    }
    v5 = v3->f0x0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v2 = (void *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            sub_144d9dab0(&g_1476d5b90);
            return v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(&g_1476d5b90);
    return v2;
}
