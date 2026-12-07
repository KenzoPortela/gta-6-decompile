#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591edb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a3f0.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void *sub_14591edb0(struct s_14591edb0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13;
    void *v8, *v9, *v10, *v11, *v12, *v14, *v15;

    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    v3 = ((int64_t)(a1->f0x8_64 - v1) >> 2) + 1;
    v4 = v2 >> 1;
    v5 = v4 + v2;
    v6 = v2 > 0x3fffffffffffffff - v4 ? 0x3fffffffffffffff : (v5 <= v3 ? v3 : v5);
    if (v6 >> 62 != 0) {
        sub_14220b8c0();
    }
    v7 = v6 << 2;
    v8 = a2 - v1;
    if (v6 > 1023) {
        v9 = (void *)((void * (*)(FD_ANYARGS))sub_1456e18f0)(v7, 255);
    } else {
        if (v6 == 0) {
            v9 = NULL;
            goto L_b6;
        }
        v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v7, 255);
    }
    v8 = v8 + (uint64_t)v9;
    if (v9 != NULL) {
        *(uint32_u *)v8 = *(uint32_u *)a3;
    }
L_b6:
    v10 = (void *)a1->f0x0_64;
    v11 = (void *)a1->f0x8_64;
    if (v11 != a2) {
        sub_14554a3f0(v10, a2, v9);
        v10 = a2;
        v11 = (void *)a1->f0x8_64;
        v12 = v8 + 4;
    } else {
        v12 = v9;
    }
    sub_14554a3f0(v10, v11, v12);
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        if (a1->f0x10_64 - v13 > 4095) {
            v14 = (void *)(v13 - 8);
            v13 = *(uint64_u *)v14;
            if ((uint64_t)v14 - v13 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v13);
    }
    v15 = v9 + (v3 << 2);
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (uint64_t)v15;
    a1->f0x10_64 = (uint64_t)v9 + v7;
    return v15;
}
