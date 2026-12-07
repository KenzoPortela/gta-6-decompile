#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6d60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ff6d60(struct s_141ff6d60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v13, v15, v17, v18;
    void *v2, *v6, *v9, *v10;
    v256_t v11, v12;
    struct s_141ff6d60_32 *v14;
    uint16_t v16;
    struct s_141ff6d60_33 *v19;
    struct s_141ff6d60_34 *v20;
    uint32_t v21, v22;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v2 + 88;
        v7 = (v5 << 5) + (v5 << 6);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                v11 = *(v256_u *)(v10 - 88);
                v12 = *(v256_u *)(v10 - 56);
                *(v256_u *)(v9 + 52) = *(v256_u *)(v10 - 36);
                *(v256_u *)(v9 + 32) = v12;
                *(v256_u *)v9 = v11;
                *(uint64_u *)(v9 + 88) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
            }
            v8 = v8 + 96;
            if (v7 == v8) break;
        }
    }
    if (a3 != a2) {
        v13 = (v5 << 5) + (v5 << 6);
        v14 = (struct s_141ff6d60_32 *)(v4 + v13);
        v15 = v3 - v13;
        do {
            if (v14 != NULL) {
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                *(uint128_t *)((void *)v14 + 16) = 0;
                *(uint64_u *)((void *)v14 + 32) = 0;
                *(uint64_u *)((void *)v14 + 40) = 0x3f80000000000000;
                v14->f0x30_64 = 0;
                *(uint128_t *)((void *)v14 + 64) = 0;
                v14->f0x50_32 = 0x7f7fffff;
                v14->f0x58_64 = 0;
            }
            v14 = (void *)v14 + 96;
            v15 = v15 - 96;
        } while (v15 != 0);
    }
    v16 = a1->f0xa_16;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (uint64_t)((uint32_t)v16 << 5) * 3;
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)(v2 + v18 + 88);
            if (v19 != NULL) {
                v20 = (struct s_141ff6d60_34 *)v19->f0x18_64;
                v21 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v19, 0)(v19, 1);
                }
                if (v20 != NULL) {
                    v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    if (v22 == 1) {
                        VCALL(v20, 0)(v20, 1);
                    }
                }
            }
            v18 = v18 + 96;
            if (v17 == v18) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
