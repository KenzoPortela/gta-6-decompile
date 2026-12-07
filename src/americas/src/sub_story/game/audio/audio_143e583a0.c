#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e583a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"

void sub_143e583a0(void)
{
    struct s_143e583a0_32 *v1;
    uint32_t v2, v5, v6, v7, v9, v10, v11, v12;
    uint64_t v3, v8;
    void *v4;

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
                *(uint8_t *)&g_1498d79ba = 1;
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        *(uint8_t *)&g_1498d79ba = 1;
        return;
    }
    v7 = v2;
    for (;;) {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint32_u *)(v8 + 20) != 0) {
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
            v7 = v1->f0xc_32;
        }
        v9 = v3 + 1;
        v10 = v7 > v9 ? v7 : v9;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) {
                v3 = v10;
                break;
            }
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                break;
            }
            v3 = v12;
        }
        if ((uint32_t)v3 == v2) {
            *(uint8_t *)&g_1498d79ba = 1;
            return;
        }
    }
}
