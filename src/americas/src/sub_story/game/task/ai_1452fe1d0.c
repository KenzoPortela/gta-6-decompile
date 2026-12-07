#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1452fe1d0(struct s_1452fe1d0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1452fe1d0_32 *v3;
    void *v6;
    uint128_t local_18;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL && (a1->f0x142_8 & 4) == 0) {
            v2 = (uint32_t)v2 * v3->f0x8_32;
            local_18 = *(uint128_t *)(v6 + v2 + 112);
            sub_144dc3790(&local_18, a2);
            return v2;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 528);
    return v2;
}
