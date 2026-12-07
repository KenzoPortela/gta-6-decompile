#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a92f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vfx/vfx_1458a93b0.h"

struct class_1465a2e30 *sub_1458a92f0(void)
{
    uint64_t v1, v2, v3, v6;
    struct class_1465a2e30 *v4;
    uint32_t v5;
    int64_t v7;
    void *v8, *v9;

    if (*(uint8_t *)&g_149e4ff30 == 1) {
        v1 = *(uint64_u *)&g_149e4ff20;
        v2 = (v1 + 7) & 0xfffffffffffffff8;
        v3 = v2 - v1;
        if (v2 + 72 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v4 = (struct class_1465a2e30 *)(v2 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = v3 + 72;
        if (v5 != *(uint32_u *)&g_149e4ff14) {
            v7 = v5;
        } else {
            sub_142449060(v5 + 16, v5);
            v7 = *(uint32_u *)&g_149e4ff10;
        }
        v8 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v7 + 1;
        v9 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
        *(ptr_u *)v9 = v4;
        *(uint64_u *)(((char *)(v9)) + 8) = v6;
        *(uint8_t *)(((char *)(v9)) + 16) = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v6;
    } else {
        v4 = (struct class_1465a2e30 *)sub_144d9c140(8, 72);
    }
    if (v4 != NULL) {
        ((struct class_1465a2e30 *)(v4))->ctor_2();
    }
    return v4;
}
