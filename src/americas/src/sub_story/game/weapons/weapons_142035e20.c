#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142035e20.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"

void sub_142035e20(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 4;
    if (a1 != NULL) {
        v3 = v2 + ((uint64_t)v1 << 5);
        v4 = 0;
        for (;;) {
            if ((*(uint8_t *)(g_148d3be9d + v4) & 1) != 0) goto continue_b5;
            v5 = v4 + (uint64_t)g_148d3be90;
            local_58 = *(uint128_t *)((*(uint64_u *)(*(uint64_u *)v5 + 8) & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_58, local_48);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_48)   != 0) {
                sub_1454f4350(*(uint64_u *)v5, 0);
                *(uint32_u *)(g_148d3be98 + v4) = 0;
            }
        continue_b5:
            v4 = v4 + 48;
            if (v3 == v4) {
                return;
            }
        }
    }
    v6 = v2 + ((uint64_t)v1 << 5);
    v7 = 0;
    do {
        if ((*(uint8_t *)(g_148d3be9d + v7) & 1) == 0) {
            sub_1454f4350(*(uint64_u *)(g_148d3be90 + v7), 0);
            *(uint32_u *)(g_148d3be98 + v7) = 0;
        }
        v7 = v7 + 48;
    } while (v6 != v7);
    return;
}
