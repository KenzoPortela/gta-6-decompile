#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d4fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dd5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145d4fb60(void)
{
    struct class_1463e80c0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_1463e80c0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0x79d0c9dc;
        v1->vt = (void *)&g_1463e80c0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        *(ptr_u *)&g_1493f35a0 = v1;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14a4a030c;
    if (v2 != *(uint32_u *)&g_14a4a0308) {
        v3 = v2;
    } else {
        sub_140fdaec0(&g_14a4a0308, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14a4a030c;
    }
    v4 = *(ptr_u *)&g_14a4a0310;
    *(uint32_u *)&g_14a4a030c = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3));
    *(ptr_u *)&g_1493f35a0 = v5;
    return v5;
}
