#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3e180.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51350.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_142d3e3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142d3e180(uint32_t a1)
{
    struct s_140004b40_0 *v1;
    struct s_142d3e180_32 *v2;
    uint64_t v3, v4, v5, v13, v14, v15, v16, v20, v23, v25, v26;
    void *v6, *v9, *v17;
    struct s_142d3e180_33 *v7;
    uint32_t v8, v10, v11, v12, v18, v21;
    struct s_142d3e3d0_0 *v19;
    bool v22;
    struct s_142d3e180_34 *v24;

    if (a1 != 1) {
        if (a1 != 8) {
            return;
        }
        v1 = *(ptr_u *)&g_14926a9b0;
        sub_140004b40(v1);
        v2 = *(ptr_u *)&g_14926a9b0;
        if (v2->f0x24_32 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_142d3e3d0(v2->f0x28_64 + v3);
                v2 = *(ptr_u *)&g_14926a9b0;
                v4 = v4 + 1;
                v3 = v3 + 112;
            } while (v4 < v2->f0x24_32);
        }
        v2->f0x24_32 = 0;
        v5 = v2->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2->f0x28_64 = 0;
        v2->f0x20_32 = 0;
        sub_144d9dab0(v1);
        v6 = (void *)(*(uint64_u *)&g_14926a9b0 + 48);
        sub_140004b40(v6);
        v7 = *(ptr_u *)&g_14926a9b0;
        v8 = v7->f0x50_32;
        v9 = (void *)v7->f0x58_64;
        v10 = v8 << 4;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v12 = v11 + 1;
                if (v10 == v12) {
                    v11 = v10;
                    break;
                }
                v11 = v12;
            }
        }
        v13 = (uint64_t)(v8 & 0xfffffff) * 400;
        v14 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v14 != v13) {
            v15 = v13 + 16;
            v16 = v14 + 16;
            do {
                v17 = v9 + v16;
                v18 = *(uint32_u *)(v17 + 12);
                if (v18 != 0) {
                    v19 = *(ptr_u *)(v17 + 16);
                    v20 = (uint64_t)v18 * 112;
                    do {
                        sub_142d3e3d0(v19);
                        v19 = (void *)v19 + 112;
                        v20 = v20 - 112;
                    } while (v20 != 0);
                }
                if (v11 == v10) {
                    v21 = v10;
                    goto continue_b34;
                }
                v21 = v11 + 1;
                for (;;) {
                    v22 = v21 == v10;
                    if (v21 >= v10) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto continue_b34;
                    v21 = v21 + 1;
                }
                v21 = v10;
            continue_b34:
                v16 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24 + 16;
                v11 = v21;
            } while (v16 != v15);
            v7 = *(ptr_u *)&g_14926a9b0;
        }
        sub_140c7bd70((void *)v7 + 80);
        v23 = v7->f0x58_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v7->f0x58_64 = 0;
        v7->f0x50_32 = 0;
        sub_144d9dab0(v6); return;
    }
    v24 = *(ptr_u *)&g_14926a9b0;
    if (v24 == NULL) {
        *(uint64_u *)&g_14926a9b0 = 0;
        return;
    }
    sub_140c7bd70((void *)v24 + 80);
    v25 = v24->f0x58_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v24->f0x50_32 = 0;
    v24->f0x58_64 = 0;
    v24->f0x24_32 = 0;
    v26 = v24->f0x28_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 96);
    *(uint64_u *)&g_14926a9b0 = 0;
    return;
}
