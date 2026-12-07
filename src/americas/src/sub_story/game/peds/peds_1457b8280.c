#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8280.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1457b8280(struct s_1457b8280_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v3, v5;
    void *v7;

    if ((void *)a1 == &g_1476d50a0) {
        return;
    }
    sub_141703e60(&g_1476d50a0);
    v1 = *(uint64_u *)&g_1476d50a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476d50a8 = 0;
    *(uint32_u *)&g_1476d50a0 = 0;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (v3 != 0 && (v2 & 0xfffffff) == 0) {
        v4 = sub_145503b80(v3, 87);
        sub_142664580((uint32_t)v4);
        v5 = *(uint32_u *)&g_1476d50a0;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 2832;
            v7 = *(ptr_u *)&g_1476d50a8;
            v8 = 0;
            do {
                *(uint64_u *)(v7 + v8) = 0x8080808080808080;
                *(uint64_u *)(v7 + v8 + 8) = 0x8080808080808080;
                v8 = v8 + 2832;
            } while (v6 != v8);
        }
        sub_1426645f0(a1); return;
    }
    *(uint32_u *)&g_1476d50a0 = v2;
    *(uint32_u *)&g_1476d50a4 = v3;
    a1->f0x4_32 = 0;
    *(uint64_u *)&g_1476d50a8 = 0;
    *(uint64_u *)&g_1476d50a8 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
