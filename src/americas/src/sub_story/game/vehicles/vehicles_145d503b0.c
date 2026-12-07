#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d503b0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e75d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e77c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145d503b0(void)
{
    struct class_1463e62f0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_1463e62f0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xbfcf66bc;
        v1->vt = (void *)&g_1463e62f0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        *(ptr_u *)&g_148568120 = v1;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14856e284;
    if (v2 != *(uint32_u *)&g_14856e280) {
        v3 = v2;
    } else {
        sub_140fdaec0(&g_14856e280, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14856e284;
    }
    v4 = *(ptr_u *)&g_14856e288;
    *(uint32_u *)&g_14856e284 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14856e288 + ((uint64_t)(*(uint32_u *)&g_14856e284 - 1) << 3));
    *(ptr_u *)&g_148568120 = v5;
    return v5;
}
