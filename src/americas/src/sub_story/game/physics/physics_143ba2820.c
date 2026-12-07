#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba2820.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/network/network_141d28560.h"
#include "americas/src/sub_story/game/renderer/renderer_143768640.h"
#include "americas/src/sub_story/game/physics/physics_143ba1600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b26a40.h"

void sub_143ba2820(void *a1)
{
    uint16_t v1, v3, v5;
    uint32_t v2, v10, v12, v14, v17, v18, v20, v22, v23, v24, v25;
    uint64_t v4, v8, v11, v15;
    void *v6, *v7, *v9, *v16, *v19, *v21;
    struct s_143ba2820_32 *v13;
    uint8_t local_68[48];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[47] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[40] = 0;
    sub_145b26a40(a1, local_68);
    v1 = *(uint16_u *)&local_68[8];
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_14a9e88e0;
        v3 = *(uint16_u *)&g_14a9e88e2;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)local_68;
            v7 = *(ptr_u *)&g_14a9e88d8;
            if ((uint16_t)v2 != v3) goto continue_b6;
            v8 = (uint64_t)v3 << 3;
            v9 = (void *)sub_144d9c140(8, v8 + 128);
            memcpy(v9, v7, v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v10 = (uint32_t)v3 + 16;
            v5 = *(uint16_u *)&local_68[8];
            *(uint16_u *)&g_14a9e88e2 = v10;
            *(ptr_u *)&g_14a9e88d8 = v9;
            v2 = *(uint16_u *)&g_14a9e88e0;
            v7 = v9;
            v3 = v10;
        continue_b6:
            v11 = *(uint64_u *)(v6 + (v4 << 3));
            v12 = v2 + 1;
            v4 = v4 + 1;
            *(uint16_u *)&g_14a9e88e0 = v12;
            *(uint64_u *)(v7 + ((uint64_t)(uint16_t)v2 << 3)) = v11;
            v2 = v12;
        } while (v4 < v5);
    }
    sub_141d28560();
    v13 = *(ptr_u *)&g_14a9e90e0;
    v14 = v13->f0xc_32;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = (void *)v13->f0x28_64;
        v17 = v13->f0x30_32;
        v15 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v16 + ((uint64_t)((uint32_t)v15 & 0x1ffff) << 2)) & v17) == 0) break;
            v18 = (uint32_t)v15 + 1;
            if (v14 == v18) {
                sub_143ba1600(local_68);
                return;
            }
            v15 = v18;
        }
    }
    if ((uint32_t)v15 == v14) {
        sub_143ba1600(local_68);
        return;
    }
    v19 = (void *)v13->f0x0_64;
    v20 = v13->f0x8_32;
    for (;;) {
        v21 = v19 + v20 * (uint32_t)v15;
        *(uint32_u *)(v21 + 432) = (uint32_t)sub_143768640(v21);
        v22 = v15 + 1;
        v23 = v14 > v22 ? v14 : v22;
        v24 = v23 - 1;
        for (;;) {
            if (v24 == (uint32_t)v15) {
                v15 = v23;
                break;
            }
            v25 = (uint32_t)v15 + 1;
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2)) & v13->f0x30_32) == 0) {
                v15 = v25;
                break;
            }
            v15 = v25;
        }
        if ((uint32_t)v15 == v14) {
            sub_143ba1600(local_68);
            return;
        }
    }
}
