#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e57d80.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/network/network_14068d920.h"

void sub_143e57d80(void)
{
    struct s_143e57d80_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_1498d79a8;
    if (v1 == NULL) {
        *(uint8_t *)&g_1498d79b9 = 0;
        return;
    }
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
                *(uint8_t *)&g_1498d79b9 = 0;
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b12:
        if ((uint32_t)v3 == v2) break;
        sub_14054ea20(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) break;
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                goto continue_b12;
            }
            v3 = v11;
        }
        v3 = v9;
    }
    *(uint8_t *)&g_1498d79b9 = 0;
    return;
}
