#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34a00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void *sub_141a34a00(struct s_141a34a00_0 *a1, struct s_141a34a00_1 *a2)
{
    uint64_t v1, v8, v9;
    struct s_141a34a00_32 *v2, *v3, *v4;
    uint128_t v5;
    void *v6;
    struct s_141a34a00_33 *v7, *v10;

    if (a1->f0x768_8 != 1) {
        return NULL;
    }
    v1 = a1->f0x760_64;
    if (v1 <= 15) {
        v2 = (struct s_141a34a00_32 *)a1->f0x740_64;
        if ((void *)&a1->f0x740_64 != v2) {
            v3 = (struct s_141a34a00_32 *)v2->f0x0_64;
            v4 = (struct s_141a34a00_32 *)v2->f0x8_64;
            v3->f0x8_64 = (uint64_t)v4;
            v4->f0x0_64 = (uint64_t)v3;
            v2->f0x8_64 = (uint64_t)v2;
            v2->f0x0_64 = (uint64_t)a1 + 1872;
            v2->f0x8_64 = a1->f0x758_64;
            a1->f0x758_64 = (uint64_t)v2;
            *(ptr_u *)v2->f0x8_64 = v2;
            a1->f0x760_64 = v1 + 1;
            *(uint128_u *)((void *)v2 + 64) = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_32 = 0xffffffff;
            v2->f0x5c_8 = 1;
            v5 = 0;
            v6 = (void *)v2 + 96;
            v7 = (void *)v2 + 16;
            goto L_b4;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
    }
    v7 = (struct s_141a34a00_33 *)sub_144fac3c0(a1->f0x20_64, 96, 16);
    if (v7 == NULL) {
        return NULL;
    }
    v7->f0x40_64 = 0;
    *(uint128_u *)&v7->f0x30_64 = 0;
    v7->f0x48_32 = 0xffffffff;
    v7->f0x4c_8 = 0;
    v5 = 0;
    v6 = (void *)v7 + 80;
L_b4:
    *(uint128_u *)v6 = v5;
    v8 = a2->f0x0_64;
    if (v8 == 0) {
        v9 = a2->f0x8_64;
        if (v9 == 0) {
            *(uint128_u *)&v7->f0x30_64 = v5;
        } else {
            *(uint64_u *)(((uint64_t)v7 + 15) & 0xfffffffffffffff0) = v9;
            v7->f0x30_64 = (uint64_t)sub_1406127e0;
            v7->f0x38_64 = (uint64_t)sub_145220e00;
        }
        v7->f0x40_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)v7 + 15) & 0xfffffffffffffff0, v8);
        v7->f0x30_64 = a2->f0x8_64;
        v7->f0x38_64 = a2->f0x10_64;
        v7->f0x40_64 = a2->f0x18_64;
    }
    v10 = (struct s_141a34a00_33 *)a1->f0x30_64;
    if (v10 == NULL) {
        a1->f0x30_64 = (uint64_t)v7;
    } else {
        v10->f0x50_64 = (uint64_t)v7;
        v7->f0x58_64 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)v7;
        if (a1->f0x28_64 != 0) {
            a1->f0x38_64 = a1->f0x38_64 + 1;
            return (void *)v7;
        }
    }
    a1->f0x28_64 = (uint64_t)v7;
    a1->f0x38_64 = a1->f0x38_64 + 1;
    return (void *)v7;
}
