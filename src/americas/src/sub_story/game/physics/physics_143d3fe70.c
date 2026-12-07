#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d3fe70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"

uint64_t sub_143d3fe70(void)
{
    return sub_143d3fe80();
}

struct s_143d3fe80_16 *sub_143d3fe80(void)
{
    struct s_143d3fe80_16 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3, v7;
    void *v4;

    v1 = *(ptr_u *)&g_1499ab2e0;
    if (v1 == NULL) {
        return v1;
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
                return v1;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b11:
        if ((uint32_t)v3 == v2) break;
        v7 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 96;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 0xc0;
        v8 = v3 + 1;
        v9 = v1->f0xc_32;
        v10 = v9 > v8 ? v9 : v8;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) break;
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                goto continue_b11;
            }
            v3 = v12;
        }
        v3 = v10;
    }
    return v1;
}
