#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140aed820.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct s_140aed820_0 *sub_140aed820(struct s_140aed820_0 *a1, struct s_140aed820_1 *a2)
{
    uint32_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 == a1) {
        a1->f0x20_32 = a2->f0x20_32;
        *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
        a1->f0x58_64 = a2->f0x58_64;
    } else {
        a1->f0x14_32 = 0;
        v1 = a2->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x18_64;
            v3 = (uint64_t)v1 << 2;
            sub_1418d8b20((void *)a1 + 16, v1);
            memcpy(a1->f0x18_64, v2, v3);
            a1->f0x14_32 = v1;
        }
        a1->f0x20_32 = a2->f0x20_32;
        a1->f0x2c_32 = 0;
        v4 = a2->f0x2c_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x30_64;
            v6 = (uint64_t)v4 << 2;
            sub_1418d8b20((void *)a1 + 40, v4);
            memcpy(a1->f0x30_64, v5, v6);
            a1->f0x2c_32 = v4;
        }
        *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
        a1->f0x4c_32 = 0;
        v7 = a2->f0x4c_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x50_64;
            v9 = (uint64_t)v7 << 3;
            sub_145892090((void *)a1 + 72, v7);
            memcpy(a1->f0x50_64, v8, v9);
            a1->f0x4c_32 = v7;
        }
        a1->f0x58_64 = a2->f0x58_64;
        a1->f0x64_32 = 0;
        v10 = a2->f0x64_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x68_64;
            v12 = (uint64_t)v10 << 3;
            sub_145892090((void *)a1 + 96, v10);
            memcpy(a1->f0x68_64, v11, v12);
            a1->f0x64_32 = v10;
        }
    }
    a1->f0x70_64 = a2->f0x70_64;
    return a1;
}
