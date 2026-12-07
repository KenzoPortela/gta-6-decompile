#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df38c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"

void sub_143df38c0(struct s_143df38c0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v11, v12, v15, v19;
    bool v3, v7;
    void *v10, *v13, *v14, *v16, *v17, *v18;
    uint32_t local_24;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 20);
    if (a1->f0x8_32 != v1) {
        return;
    }
    v2 = atomic_cas32((uint64_t)&a1->f0x98_32, 0, 1);
    v3 = v2 == 0;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        do {
            local_24 = 0;
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
                local_24 = v5;
            }
            v6 = atomic_cas32((uint64_t)&a1->f0x98_32, 0, 1);
            v7 = v6 == 0;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        } while ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1);
    }
    v8 = a1->f0xc_32;
    a1->f0xc_32 = v8 - 1;
    if (v8 != 1) {
        a1->f0x98_32 = 0;
        return;
    }
    if (a1->f0x14_32 == 0) {
        v9 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, 0);
        if (v1 == v9) {
            a1->f0x8_32 = 0;
        }
    } else {
        v10 = (void *)a1->f0x18_64;
        v11 = *(uint32_u *)v10;
        v12 = atomic_cas32((uint64_t)&a1->f0x8_32, v1, v11);
        if (v1 != v12) {
            a1->f0x98_32 = 0;
            return;
        }
        v13 = v10 + 8;
        sub_1413a52c0(v13, 5);
        v14 = (void *)a1->f0x18_64;
        v15 = a1->f0x14_32;
        if (v15 != 1) {
            v16 = v14 + (uint64_t)v15 * 40;
            v17 = v14 + 40;
            do {
                v18 = v17 - 32;
                *(uint32_u *)(v17 - 40) = *(uint32_u *)v17;
                sub_140d957a0(v18);
                sub_14192d780(v18, v17 + 8);
                v17 = v17 + 40;
            } while (v17 != v16);
            v19 = a1->f0x14_32 - 1;
            v14 = (void *)a1->f0x18_64;
        } else {
            v19 = 0;
        }
        a1->f0x14_32 = v19;
        sub_140d95680(v14 + (uint64_t)v19 * 40 + 8);
        a1->f0xc_32 = a1->f0xc_32 + 1;
    }
    a1->f0x98_32 = 0;
    return;
}

void sub_143df3a00(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    sub_143df38c0(v1 + 8);
    return;
}
