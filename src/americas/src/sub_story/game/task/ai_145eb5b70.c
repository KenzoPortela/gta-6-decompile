#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145eb5b70.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

int8_t sub_145eb5b70(struct s_145eb5b70_0 *a1, void *a2)
{
    uint64_t r8;
    uint16_t v1, v2, v5, v11, v14, v16, v17;
    uint32_t v3, v6, v12, v18, v20;
    void *v4, *v13, *v15, *v19;
    uint64_t v7, v8, v9, v21, v22, v23;
    bool v10, v24;

    v1 = a1->f0x1a_16;
    if (v1 != 0xffff) {
        *(uint128_u *)a2 = *(uint128_u *)(a1->f0x8_64 + v1 * a1->f0x14_32);
        v2 = a1->f0x1a_16;
        v3 = a1->f0x14_32;
        v4 = (void *)a1->f0x8_64;
        v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v2 << 1));
        v6 = v2 * v3;
        v7 = (uint64_t)(uint16_t)(v6 / v3) << 32;
        v8 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)(v4 + v6) = (uint16_t)(v8 >> 32);
            v9 = atomic_cas64((uint64_t)a1, v8, (uint32_t)(v8 + 1) | v7 | ((v8 & 0xffff000000000000) + 0x1000000000000));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (v10) {
                a1->f0x1a_16 = v5;
                return 1;
            }
        }
    }
    v11 = atomic_xchg16((uint64_t)&a1->f0x18_16, 0xffff);
    v12 = (r8 & 0xffffffffffff0000) | v11;
    if (v11 != 0xffff) {
        v13 = (void *)a1->f0x20_64;
        v14 = 0xffff;
        for (;;) {
            v15 = v13 + ((uint64_t)(uint16_t)v12 << 1);
            v16 = *(uint16_u *)v15;
            *(uint16_u *)v15 = v14;
            if (v16 != 0xffff) {
                v14 = v12;
                v12 = v16;
            } else {
                break;
            }
        }
        a1->f0x1a_16 = v12;
        *(uint128_u *)a2 = *(uint128_u *)(a1->f0x8_64 + (uint16_t)v12 * a1->f0x14_32);
        v17 = a1->f0x1a_16;
        v18 = a1->f0x14_32;
        v19 = (void *)a1->f0x8_64;
        v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v17 << 1));
        v20 = v17 * v18;
        v21 = (uint64_t)(uint16_t)(v20 / v18) << 32;
        v22 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)(v19 + v20) = (uint16_t)(v22 >> 32);
            v23 = atomic_cas64((uint64_t)a1, v22, (uint32_t)(v22 + 1) | v21 | ((v22 & 0xffff000000000000) + 0x1000000000000));
            v24 = v22 == v23;
            v8 = v24 ? v22 : v23;
            if (v22 == v23) {
                a1->f0x1a_16 = v5;
                return 1;
            }
            v22 = v8;
        }
    }
    return 0;
}
