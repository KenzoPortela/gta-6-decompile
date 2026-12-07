#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553a390.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe040.h"

void sub_14553a390(uint64_t a1)
{
    struct s_14553a390_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v9;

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
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    for (;;) {
        v9 = v7 + v8 * (uint32_t)v3;
        if (*(uint64_u *)*(uint64_u *)(v9 + 64) == a1) break;
        v10 = v3 + 1;
        v11 = v2 > v10 ? v2 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
        if ((uint32_t)v3 == v2) {
            return;
        }
    }
    sub_1452fe040(v9); return;
}
