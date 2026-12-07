#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0e0a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e0e0a0(struct s_141e0e0a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v9, *v10, *v17;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v14, v16, v18, v19;
    struct s_141e0e0a0_32 *v13;
    uint16_t v15;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 112;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 112;
        v6 = v1 + 23;
        v7 = (void *)(v3 + 23);
        local_50 = (uint64_t)v6;
        local_58 = (uint64_t)v7;
        local_48 = v5;
        v8 = 0;
        for (;;) {
            local_60 = v3;
            v9 = (void *)(v3 + v8);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = v1 + v8;
                *(uint32_u *)v9 = *(uint32_u *)v10;
                v11 = *(uint64_u *)(v10 + 96);
                if (v11 != 0) {
                    ((fn_t)v11)(((uint64_t)v7 + v8) & 0xfffffffffffffff0, ((uint64_t)v6 + v8) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v9 + 88) = *(uint64_u *)(v10 + 88);
                *(uint64_u *)(v9 + 96) = v11;
                *(uint64_u *)(v9 + 104) = *(uint64_u *)(v10 + 104);
            }
            v8 = v8 + 112;
            if (v5 == v8) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 112;
        v13 = (struct s_141e0e0a0_32 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                *(uint128_u *)((void *)v13 + 88) = 0;
                v13->f0x68_64 = 0;
            }
            v13 = (void *)v13 + 112;
            v14 = v14 - 112;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v17 = v1 + 23;
        v16 = (uint64_t)v15 * 112;
        v18 = 0;
        for (;;) {
            v19 = *(uint64_u *)(v1 + v18 + 104);
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)v17 + v18) & 0xfffffffffffffff0);
            }
            v18 = v18 + 112;
            if (v16 == v18) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
