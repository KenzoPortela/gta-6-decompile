#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d478d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"

int32_t sub_143d478d0(struct s_143d478d0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_48[64];

    if (a1->f0x4c_32 <= a2) {
        v1 = 0;
    } else {
        v1 = sub_143d47900(a1, a2, local_48);
        if ((uint8_t)v1 != 0) {
            *(uint128_t *)a3 = *(uint128_t *)&local_48[48];
        }
    }
    return v1;
}

int32_t sub_143d47900(struct s_143d47900_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143d47900_32 *v3;
    v256_t v5;

    if (a1->f0x4c_32 <= a2) {
        return 0;
    }
    v1 = a1->f0x50_64 + (uint64_t)a2 * 288;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000)), 1)) {
        if (v3->f0x0_64 == 0 || a1->f0xa4_32 == -1) {
            return 0;
        }
        v5 = *(v256_u *)(v1 + 32);
        *(v256_u *)(a3 + 32) = *(v256_u *)(v1 + 64);
        *(v256_u *)a3 = v5;
        return 1;
    }
    return 0;
}
