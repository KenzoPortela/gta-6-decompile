#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a618e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_140a618e0(uint32_t a1)
{
    void *rbx;
    uint64_t v1, v4, v11, v15, v20, v21, v24, v25;
    struct s_140a618e0_32 *v2, *v8, *v10, *v14, *v16, *v18;
    uint32_t v3, v5, v7, v9;
    bool v6, v13, v17, v19, v23;
    uint128_t v12, v22;

    v1 = ((uint64_t)((*(uint32_u *)&g_1475e6f40 + a1) & 7) << 3) + (uint64_t)g_1475e6f00;
    v2 = *(ptr_u *)v1;
    for (;;) {
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x8_32;
        }
        for (;;) {
            if (v3 - 1 > 62) break;
            v4 = v3;
            v5 = atomic_cas32((uint64_t)&v2->f0x8_32, v3, v3 + 1);
            v6 = v3 == v5;
            v7 = v6 ? v4 : (uint64_t)v5;
            if (v3 == v7) {
                rbx = (void *)v2 + v4 * 24 + 16;
                return rbx;
            }
            v3 = v7;
        }
        v8 = *(ptr_u *)v1;
        if (v2 != v8) {
            v2 = v8;
            v9 = 0;
            goto continue_b22;
        }
        v10 = *(ptr_u *)&g_1475e6f60;
        v11 = *(uint64_u *)&g_1475e6f68;
        for (;;) {
            if (v10 == NULL) {
                v10 = (struct s_140a618e0_32 *)sub_144f97130(1552);
                break;
            }
            v12 = *(uint128_t *)&g_1475e6f60;
            v13 = v12 == (((uint128_t)v11 << 64) | (uint64_t)v10);
            *(uint128_t *)&g_1475e6f60 = v13 ? ((uint128_t)(v11 + 1) << 64) | v10->f0x0_64 : v12;
            v14 = (struct s_140a618e0_32 *)(v13 ? (uint64_t)v10 : (uint64_t)v12);
            v15 = v13 ? v11 : (uint64_t)(v12 >> 64);
            if ((((uint64_t)v10 ^ (uint64_t)v14) | (v11 ^ v15)) == 0) break;
            v10 = v14;
            v11 = v15;
        }
        v10->f0x0_64 = (uint64_t)v2;
        v10->f0x8_32 = 1;
        v16 = (struct s_140a618e0_32 *)atomic_cas64(v1, (uint64_t)v2, (uint64_t)v10);
        v17 = v2 == v16;
        v18 = v17 ? v2 : v16;
        v19 = v2 == v18;
        if (v19) {
            rbx = (void *)v10 + 16;
        } else {
            if ((uint64_t)v10 - *(uint64_u *)&g_1475e6f48 >= *(uint64_u *)&g_1475e6f50) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
            } else {
                v20 = *(uint64_u *)&g_1475e6f60;
                v21 = *(uint64_u *)&g_1475e6f68;
                for (;;) {
                    v22 = *(uint128_t *)&g_1475e6f60;
                    v10->f0x0_64 = v20;
                    v23 = v22 == (((uint128_t)v21 << 64) | v20);
                    *(uint128_t *)&g_1475e6f60 = v23 ? ((uint128_t)(v21 + 1) << 64) | (uint64_t)v10 : v22;
                    v24 = v23 ? v20 : (uint64_t)v22;
                    v25 = v23 ? v21 : (uint64_t)(v22 >> 64);
                    if (__builtin_expect(!!(((v20 ^ v24) | (v21 ^ v25)) != 0), 0)) {
                        v20 = v24;
                        v21 = v25;
                    } else {
                        break;
                    }
                }
            }
            v2 = v18;
        }
        v9 = v19;
    continue_b22:
        if (v9 != 0) break;
    }
    return rbx;
}
