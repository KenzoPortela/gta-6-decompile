#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d14630.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/scene/scene_142e58260.h"
#include "americas/src/sub_story/game/scene/scene_142e5b9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145d14630(void)
{
    struct class_14638ca30 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct class_14638ca30 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0x8190e53a;
        *(ptr_u *)&g_147c82050 = v1;
        v1->vt = (void *)&g_14638ca30;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14856468c;
    if (v2 == *(uint32_u *)&g_148564688) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(&g_148564688, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = *(uint32_u *)&g_14856468c;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_148564690;
    *(uint32_u *)&g_14856468c = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    v6 = *(ptr_u *)(*(uint64_u *)&g_148564690 + ((uint64_t)(*(uint32_u *)&g_14856468c - 1) << 3));
    *(ptr_u *)&g_147c82050 = v6;
    return v6;
}
