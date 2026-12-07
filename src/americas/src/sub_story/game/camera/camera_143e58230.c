#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14054ec00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/task/ai_1452fe040.h"

void sub_143e58230(struct s_143e58230_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t v2, v3;
    struct s_143e58230_32 *v4;
    uint64_t v6;
    void *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];
    uint8_t local_40[32];

    v1 = a1->f0x124_32;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        *(ptr_u *)local_50 = a1;
        *(uint32_u *)&local_50[8] = a2;
        v2 = *(uint128_t *)((void *)a1 + 240);
        v3 = *(uint128_t *)((void *)a1 + 256);
        *(ptr_u *)local_40 = local_50;
        *(ptr_u *)&local_40[8] = (void *)sub_140c8b3a0;
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        local_78 = v3;
        local_68 = v2;
        sub_140c8b200(&local_68, &local_78, local_40);
    } else {
        v4 = *(ptr_u *)&g_1498d79a8;
        v5 = v4->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)v4->f0x28_64;
            v8 = v4->f0x30_32;
            v6 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
                v9 = (uint32_t)v6 + 1;
                if (v5 == v9) {
                    return;
                }
                v6 = v9;
            }
        }
        if ((uint32_t)v6 == v5) {
            return;
        }
        if ((a2 >> 12) & 1) {
            for (;;) {
                sub_1452fe040(v4->f0x8_32 * (uint32_t)v6 + v4->f0x0_64);
                v10 = v4->f0xc_32;
                v11 = v6 + 1;
                v12 = v10 > v11 ? v10 : v11;
                v13 = v12 - 1;
                for (;;) {
                    if (v13 == (uint32_t)v6) {
                        v6 = v12;
                        break;
                    }
                    v14 = (uint32_t)v6 + 1;
                    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                        v6 = v14;
                        break;
                    }
                    v6 = v14;
                }
                if ((uint32_t)v6 == v5) {
                    return;
                }
            }
        }
        do {
            sub_14054ec00(v4->f0x8_32 * (uint32_t)v6 + v4->f0x0_64, a2);
            v15 = v4->f0xc_32;
            v16 = v6 + 1;
            v17 = v15 > v16 ? v15 : v16;
            v18 = v17 - 1;
            for (;;) {
                if (v18 == (uint32_t)v6) {
                    v6 = v17;
                    break;
                }
                v19 = (uint32_t)v6 + 1;
                if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                    v6 = v19;
                    break;
                }
                v6 = v19;
            }
        } while ((uint32_t)v6 != v5);
    }
    return;
}
