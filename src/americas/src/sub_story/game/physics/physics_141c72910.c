#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c72910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint128_t sub_141c72910(struct s_141c72910_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;
    int32_t v5;

    v1 = a1->f0x124_8 & 4;
    a1->f0x90_64 = 0x1ffff;
    a1->f0xa0_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 176) = 0;
    if (v1 == 0) {
        a1->f0x110_32 = 0xffffffff;
    }
    v2 = a1->f0x5c_32;
    if ((int32_t)v2 > -1) {
        sub_140004b40(&g_14ab8ffe0);
        if (*(uint32_u *)&g_14ab8ffd4 << 7 > v2) {
            v3 = *(uint64_u *)(*(uint64_u *)&g_14ab8ffd8 + ((uint64_t)(v2 >> 7) << 3)) + (uint64_t)(v2 & 0x7f) * 12;
            v4 = (void *)(v3 + 4);
            v5 = *(uint32_u *)v4;
            if (v5 >= 1) {
                *(uint32_u *)v4 = v5 - 1;
                if (v5 == 1) {
                    *(uint32_u *)v3 = 0;
                }
            }
        }
        sub_144d9dab0(&g_14ab8ffe0);
    }
    *(uint64_u *)((void *)a1 + 80) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 88) = 0x7fc000007fc00000;
    a1->f0x124_32 = 0;
    return u128(0x7fc000007fc00000, 0x7fc000007fc00000);
}
