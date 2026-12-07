#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_145ad1ce0(struct s_145ad1ce0_0 *a1, struct s_145ad1ce0_1 *a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    uint32_t v5, v6;
    uint8_t local_1f8[15];
    uint8_t local_1e9[429];

    if (a1->f0x68_8 != 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            *(uint64_u *)((uint64_t)local_1e9 & 0xfffffffffffffff0) = v2;
            *(ptr_u *)&local_1e9[409] = (void *)sub_145220e00;
            *(ptr_u *)&local_1e9[401] = (void *)sub_1406b9e30;
            *(uint64_u *)&local_1e9[417] = 0;
        } else {
            *(uint64_u *)&local_1e9[417] = 0;
            *(uint128_u *)&local_1e9[401] = 0;
        }
    } else {
        v3 = *(uint128_u *)&a2->f0x10_64;
        ((fn_t)a2->f0x10_64)((uint64_t)local_1e9 & 0xfffffffffffffff0, v1);
        *(uint64_u *)&local_1e9[401] = v2;
        *(uint128_u *)&local_1e9[409] = v3;
    }
    *(uint32_u *)&local_1e9[425] = 0;
    sub_145ad1e00((void *)a1 + 104, local_1f8);
    v4 = *(uint64_u *)&local_1e9[417];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v5 = atomic_add32((uint64_t)&g_1475a1250, 1);
    v6 = v5 + 1;
    a1->f0x228_32 = v6;
    return;
}

struct s_145ad1e00_0 *sub_145ad1e00(struct s_145ad1e00_0 *a1, struct s_145ad1e00_1 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        if ((uint64_t)a1 + 8 == (uint64_t)a2) {
            a1->f0x1c0_32 = a2->f0x1b8_32;
            return a1;
        }
        v1 = a1->f0x1b8_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
        }
        v2 = a2->f0x1a8_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x1a8_64 = a2->f0x1a0_64;
        a1->f0x1b0_64 = v2;
    } else {
        a1->f0x0_8 = 1;
        v3 = a2->f0x1a8_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x1b0_64 = v3;
        a1->f0x1a8_64 = a2->f0x1a0_64;
    }
    a1->f0x1b8_64 = a2->f0x1b0_64;
    a1->f0x1c0_32 = a2->f0x1b8_32;
    return a1;
}
