#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void *sub_1402a6d70(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5, *v9, *v10;
    uint32_t v6;
    int64_t v8;

    v1 = a1 << 5;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return sub_144d9c140(16, v1);
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    v4 = v3 - v2;
    if (v3 + v1 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = v4 + v1;
    if (v6 != *(uint32_u *)&g_149e4ff14) {
        v8 = v6;
    } else {
        sub_142449060(v6 + 16, v6);
        v8 = *(uint32_u *)&g_149e4ff10;
    }
    v9 = *(ptr_u *)&g_149e4ff08;
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v10 = v9 + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v10 = v5;
    *(uint64_u *)(v10 + 8) = v7;
    *(uint8_t *)(v10 + 16) = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v5;
}
