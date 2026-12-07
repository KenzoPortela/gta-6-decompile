#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145188740.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145188870.h"

void sub_145188740(struct s_145188740_0 *a1)
{
    struct s_145188740_32 *v1;
    uint16_t v2, v3, v5, v10, v13, v18;
    struct s_145188740_33 *v4, *v15;
    void *v6, *v11, *v14, *v17;
    uint32_t v7, v12, v16;
    uint64_t v8;
    struct s_145188740_35 *v9;

    sub_145188880((void *)a1 + 8);
    v1 = (struct s_145188740_32 *)a1->f0x0_64;
    v2 = v1->f0x14190_16;
    v3 = v1->f0x14186_16;
    v4 = (struct s_145188740_33 *)sub_144f97130(16);
    *(uint128_u *)v4 = 0;
    *(ptr_u *)(a1->f0x20ec8_64 + 0xc0d0) = v4;
    if (v2 != v3) {
        v5 = v2 - v3;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v5 << 1);
        v7 = v4->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v6, v4->f0x8_64, (uint64_t)v7 << 1);
        }
        v8 = v4->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v4->f0x8_64 = (uint64_t)v6;
        v4->f0x0_32 = v5;
    }
    sub_145188870();
    v9 = *(ptr_u *)&g_14abbf348;
    v10 = v9->f0x14198_16;
    if (v10 == 0) {
        return;
    }
    v12 = *(uint32_u *)&g_146d82780;
    v11 = (void *)v9->f0x14188_64;
    v13 = v10;
    do {
        v14 = v11 + ((uint32_t)((uint64_t)v13 * 9) << 4);
        if (*(uint32_u *)(v14 + 100) != v12) {
            v15 = *(ptr_u *)(a1->f0x20ec8_64 + 0xc0d0);
            v17 = (void *)v15->f0x8_64;
            v16 = v15->f0x4_32;
            v15->f0x4_32 = v16 + 1;
            *(uint16_u *)(v17 + ((uint64_t)v16 << 1)) = v13;
        }
        v18 = *(uint16_u *)(v14 + 78);
        v13 = v18;
    } while (v13 != 0);
    return;
}
