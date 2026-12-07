#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5a7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/task/ai_1419d11d0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_144c5a7e0(struct s_144c5a7e0_0 *a1, struct s_14114a2c0_1 *a2, struct s_1419d11d0_0 *a3, struct s_1419d11d0_3 *a4, uint8_t a5)
{
    struct s_144c5a7e0_32 *v1;
    uint8_t v2;
    uint64_t v3, v8, v13, v14, v23;
    struct s_144c5a7e0_33 *v4;
    uint32_t v5, v6, v7, v10, v11, v17, v18, v19, v20, v21;
    void *v9, *v12, *v15, *v16;
    bool v22;
    uint8_t local_29[1];

    v1 = (struct s_144c5a7e0_32 *)a1->f0x0_64;
    v2 = a5;
    v3 = sub_1419d11d0(a3, a1->f0x8_64, a2, a4, local_29, 0);
    if (v2 != 0) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v1->f0x13c_32;
    v6 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000;
    if (v5 != v1->f0x138_32) {
        v8 = v5;
        v9 = (void *)v1->f0x140_64;
    } else {
        v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        if (v10 < 2) {
            v11 = v5;
            v9 = (void *)v1 + 328;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v11 = v1->f0x13c_32;
        }
        if (v11 != 0) {
            v12 = (void *)v1->f0x140_64;
            v13 = (uint64_t)v11 << 2;
            v14 = 0;
            do {
                v15 = v9 + v14;
                if (v15 != NULL) {
                    *(uint32_u *)v15 = *(uint32_u *)(v12 + v14);
                }
                v14 = v14 + 4;
            } while (v13 != v14);
        }
        v16 = (void *)v1->f0x140_64;
        if (((v16 == NULL) | ((uint64_t)v1 + 328 == (uint64_t)v16)) == 0) {
            sub_144d9c130(v16);
        }
        v1->f0x140_64 = (uint64_t)v9;
        v1->f0x138_32 = v10;
        v8 = v1->f0x13c_32;
    }
    v1->f0x13c_32 = v8 + 1;
    if (v9 != NULL) {
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = v7 | v6;
    }
    v17 = v1->f0xa0_32;
    v18 = v17 | 0x10000;
    v1->f0xa0_32 = v18;
    if ((v17 >> 18) & 1) {
        return v17;
    }
    v19 = *(uint32_u *)&g_14ab440b0;
    v3 = *(uint32_u *)&g_14ab440b4;
    for (;;) {
        if ((uint32_t)v3 == v19) {
            v20 = v18;
            break;
        }
        v21 = atomic_cas32((uint64_t)&g_14ab440b4, (uint32_t)v3, (uint32_t)(v3 + 1));
        v22 = (uint32_t)v3 == v21;
        v23 = v22 ? v3 : (uint64_t)v21;
        if ((uint32_t)v3 == v21) {
            v3 = (uint32_t)v23;
            *(ptr_u *)(*(uint64_u *)&g_14ab440b8 + (v3 << 3)) = v1;
            v20 = v1->f0xa0_32;
            break;
        }
        v3 = v23;
    }
    v1->f0xa0_32 = v20 | 0x40000;
    return v3;
}
