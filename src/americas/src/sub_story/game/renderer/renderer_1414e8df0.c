#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8df0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_143e58440.h"
#include "americas/src/sub_story/game/network/network_1455c7770.h"
#include "americas/src/sub_story/game/network/network_1455c77f0.h"

int16_t sub_1414e8df0(void)
{
    return sub_1414e8e00();
}

int16_t sub_1414e8e00(void)
{
    struct s_1414e8e00_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v12, v13, v14;
    uint64_t v3, v8;
    void *v4;
    struct s_1414e8e00_33 *v7;
    uint16_t v9;

    sub_1455c7770();
    v1 = *(ptr_u *)&g_1498d79a8;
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
                return sub_143e58440();
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b11:
        if ((uint32_t)v3 == v2) {
            return sub_143e58440();
        }
        v7 = *(ptr_u *)&g_1498d79a8;
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v9 = (v8 - v7->f0x0_64) / v7->f0x8_32;
        sub_1455c77f0(*(uint16_u *)(v8 + 56), v9);
        v10 = v1->f0xc_32;
        v11 = v3 + 1;
        v12 = v10 > v11 ? v10 : v11;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v3) break;
            v14 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v14;
                goto continue_b11;
            }
            v3 = v14;
        }
        v3 = v12;
    }
}
