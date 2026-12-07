#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145475f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140b1ff50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_145475f90(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_145475f90_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v13, v14, v15, v16, v17, v18, v23, v26, v27, v28, v29;
    uint64_t v3, v9, v12, v20, v24, v25;
    void *v4, *v8, *v19;
    struct s_145475f90_33 *v10;
    struct s_145475f90_34 *v21;
    struct s_145475f90_35 *v22;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_1499ab288;
    local_60 = a2;
    local_68 = a1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    if (a3 == 0x1ffff) {
        v7 = v2;
        do {
            v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
            v9 = *(uint64_u *)(v8 + 8) & 0xfffffffffffffff0;
            if (v9 != 0) {
                if ((uint8_t)sub_145044930(*(uint8_t *)(v9 + 48), *(uint32_u *)(v9 + 156)) == 0) {
                    sub_140004b40(&g_1492c73e8);
                    v10 = (struct s_145475f90_33 *)sub_144e28f80(v8);
                    v11 = local_68;
                    local_58 = *(uint128_t *)local_60;
                    v12 = sub_140b1ff50(v10->f0x0_32, v10->f0x8_64, v11, &local_58, 0);
                    sub_144d9dab0(&g_1492c73e8);
                    if ((uint8_t)v12 != 0) {
                        return 1;
                    }
                    v7 = v1->f0xc_32;
                }
            }
            v13 = v3 + 1;
            v14 = v7 > v13 ? v7 : v13;
            v15 = v14 - 1;
            for (;;) {
                if (v15 == (uint32_t)v3) {
                    v3 = v14;
                    break;
                }
                v16 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v16;
                    break;
                }
                v3 = v16;
            }
        } while ((uint32_t)v3 != v2);
        return 0;
    }
    v17 = a3 & 0x1ffff;
    local_64 = a3 & 0xfffe0000;
    v18 = v2;
    do {
        v19 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v20 = *(uint64_u *)(v19 + 8) & 0xfffffffffffffff0;
        if (v20 != 0) {
            if ((uint8_t)sub_145044930(*(uint8_t *)(v20 + 48), *(uint32_u *)(v20 + 156)) == 0) {
                sub_140004b40(&g_1492c73e8);
                v21 = (struct s_145475f90_34 *)sub_144e28f80(v19);
                v22 = *(ptr_u *)&g_14abb6918;
                v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v23 & v22->f0x30_32) != 0) {
                    v24 = 0;
                } else if ((v23 & 0x7fe0000) != local_64) {
                    v24 = 0;
                } else {
                    v24 = v22->f0x8_32 * v17 + v22->f0x0_64;
                }
                local_58 = *(uint128_t *)local_60;
                v25 = sub_140b1ff50(v21->f0x0_32, v21->f0x8_64, local_68, &local_58, v24);
                sub_144d9dab0(&g_1492c73e8);
                if ((uint8_t)v25 != 0) {
                    return 1;
                }
                v18 = v1->f0xc_32;
            }
        }
        v26 = v3 + 1;
        v27 = v18 > v26 ? v18 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (v28 == (uint32_t)v3) {
                v3 = v27;
                break;
            }
            v29 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v29;
                break;
            }
            v3 = v29;
        }
    } while ((uint32_t)v3 != v2);
    return 0;
}
