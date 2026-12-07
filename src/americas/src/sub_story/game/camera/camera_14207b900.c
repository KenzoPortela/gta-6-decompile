#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/camera/camera_140f09b80.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14207b900(struct class_14652cb48 *a1)
{
    uint32_t v1, v4, v10, v13, v15, v19, v21, v22, v23, v25;
    uint64_t v2, v3, v5, v6, v8, v9, v16, v26, v27;
    bool v7, v18;
    uint16_t v11, v17;
    void *v12, *v24;
    struct s_14207b900_32 *v14;
    struct s_14207b900_33 *v20;

    v1 = *(uint32_u *)&g_149272024;
    v2 = *(uint64_u *)&g_149272018;
    v3 = *(uint64_u *)&g_149272010;
    while ((~v3 & 0xffff00000000) != 0) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&g_149272010, v3, v5);
        v7 = v3 == v6;
        v8 = v7 ? v3 : v6;
        if (v3 != v6) goto continue_14207ba1b;
        v9 = *(uint64_u *)&g_149272018;
        v10 = *(uint32_u *)&g_149272024;
        v11 = ((uint32_t)v2 + v4 - (uint32_t)v9) / v10;
        if (v11 == 0xffff) break;
        if (v9 != 0) {
            v12 = (void *)(v9 + v10 * v11);
            *(uint32_u *)v12 = 0x1ffff;
            if (a1 == NULL) {
                v13 = 0x1ffff;
            } else {
                v14 = *(ptr_u *)&g_14928d888;
                v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            }
            *(uint32_u *)v12 = v13;
        }
        v16 = *(uint16_u *)&g_149272028;
        for (;;) {
            *(uint16_u *)(*(uint64_u *)&g_149272030 + ((uint64_t)v11 << 1)) = v16;
            v17 = atomic_cas16((uint64_t)&g_149272028, (uint16_t)v16, v11);
            v18 = (uint16_t)v16 == v17;
            if ((uint16_t)v16 == v17) {
                *(uint8_t *)&g_149273f18 = 1;
                return;
            }
            v16 = v18 ? v16 : (v16 & 0xffffffffffff0000) | v17;
        }
    continue_14207ba1b:
        v3 = v8;
    }
    sub_140004b40(&g_149272280);
    if (a1 == NULL) {
        v19 = 0x1ffff;
    } else {
        v20 = *(ptr_u *)&g_14928d888;
        v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    v22 = *(uint32_u *)&g_1492722b4;
    if (v22 == *(uint32_u *)&g_1492722b0) {
        v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v25 = *(uint32_u *)&g_1492722b4;
        if (v25 != 0) {
            memcpy(v24, *(uint64_u *)&g_1492722b8, (uint64_t)v25 << 2);
        }
        v26 = *(uint64_u *)&g_1492722b8;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(ptr_u *)&g_1492722b8 = v24;
        *(uint32_u *)&g_1492722b0 = v23;
        v27 = *(uint32_u *)&g_1492722b4;
    } else {
        v27 = v22;
        v24 = *(ptr_u *)&g_1492722b8;
    }
    *(uint32_u *)&g_1492722b4 = v27 + 1;
    *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v27 << 2)) = v19;
    sub_144d9dab0(&g_149272280);
    *(uint8_t *)&g_149273f18 = 1;
    return;
}
