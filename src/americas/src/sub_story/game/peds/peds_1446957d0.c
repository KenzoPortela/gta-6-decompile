#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446957d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/peds/peds_14142f3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccb710.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_14345bcf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1446957d0(struct s_1446957d0_0 *a1)
{
    struct s_1413b7360_1 *v1;
    uint64_t v2, v4, v12, v15;
    uint32_t v3, v6, v7, v10, v11, v14, v16, v17, v18, v19;
    uint128_t v5;
    struct s_141b97ba0_1 *v8;
    struct s_1446957d0_32 *v9;
    struct s_1446957d0_33 *v13;
    void *v20;
    struct s_1413b7360_0 *v21;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = (struct s_1413b7360_1 *)a1->f0x10_64;
    if ((uint8_t)sub_14142f3c0(v1) == 0) {
        return;
    }
    v2 = sub_142debbc0(v1);
    a1->f0x9d2_8 = (a1->f0x9d2_8 & 0x7f) | ((uint8_t)v2 << 7);
    sub_142debc20(local_38, v1);
    v3 = *(uint32_u *)local_38;
    local_40 = 0;
    sub_143446120(v3, &local_40);
    v4 = local_40;
    if (v4 == 0) {
        return;
    }
    local_5c = 0x3fffff;
    sub_1400bf810(v4, &local_5c, 0);
    v5 = *(uint128_u *)local_38;
    v6 = local_5c;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint128_t *)local_58 = v5;
    v7 = a1->f0x948_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141b97ba0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = sub_14345bcf0(v1, v8, local_58, v6);
    if (v12 == 0) {
        a1->f0x508_32 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe2e8;
        v14 = (uint32_t)((v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v15 = (uint64_t)v14 << 2;
        v16 = *(uint32_u *)(v13->f0x28_64 + v15) & 0xfffe0000;
        v17 = v16 + v14;
        a1->f0x508_32 = v17;
        if (v17 == 0x1ffff) {
            return;
        }
        v18 = *(uint32_u *)(v13->f0x28_64 + v15);
        if ((v18 & 0x7fe0000) != v16) {
            return;
        }
        v19 = v13->f0x30_32;
        if ((v18 & v19) == v19) {
            v20 = (void *)v13->f0x0_64;
            if (v20 != NULL) {
                v21 = (struct s_1413b7360_0 *)sub_1450bb780(*(uint32_u *)(v20 + v14 * v13->f0x8_32 + 156));
                if (v21 != NULL) {
                    sub_1413b7360(v21, v1, 0, 0x59b8232e);
                }
            }
        }
    }
    return;
}
