#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d11d50.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ecd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ef00.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145d11d50(void)
{
    struct class_146386030 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct class_146386030 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xeec1bff3;
        *(ptr_u *)&g_147c809f8 = v1;
        v1->vt = (void *)&g_146386030;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14a4a030c;
    if (v2 == *(uint32_u *)&g_14a4a0308) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(&g_14a4a0308, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = *(uint32_u *)&g_14a4a030c;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_14a4a0310;
    *(uint32_u *)&g_14a4a030c = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3));
    *(ptr_u *)&g_147c809f8 = v6;
    return v6;
}
