#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144381860.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"

void *sub_144381860(void *a1, struct s_144381860_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_144381860_1 *v3;
    uint32_t local_24;

    v1 = a5;
    v2 = (void *)a6;
    *(uint64_u *)a1 = 0;
    a2->f0x8_16 = 1;
    a2->f0x10_32 = a3;
    a2->f0x14_32 = a4;
    sub_14039bda0(&local_24, v1);
    a2->f0x18_32 = local_24;
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)v2;
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}
