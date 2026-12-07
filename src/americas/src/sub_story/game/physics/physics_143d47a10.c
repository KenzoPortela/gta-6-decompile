#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d47a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"

void sub_143d47a10(struct s_143d47a10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_143d47a10_32 *v3;

    if (a1->f0x4c_32 <= a2) {
        return;
    }
    v1 = a1->f0x50_64 + (uint64_t)a2 * 288;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0 && a1->f0xa4_32 != -1) {
        *(uint128_t *)a3 = *(uint128_t *)(v1 + 256);
    }
    return;
}
