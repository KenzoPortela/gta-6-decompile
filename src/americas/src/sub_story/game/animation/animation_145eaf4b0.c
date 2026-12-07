#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145eaf4b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

int8_t sub_145eaf4b0(struct s_145eaf4b0_0 *a1, void *a2)
{
    uint64_t r8;
    uint16_t v1, v2, v5, v12, v15, v17, v18;
    uint32_t v3, v6, v13, v19, v21;
    void *v4, *v14, *v16, *v20;
    uint64_t v7, v8, v9, v11, v22, v23;
    bool v10, v24;

    v1 = a1->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + v1 * a1->f0x14_32);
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
            v11 = v10 ? v8 : v9;
            if (v8 == v9) {
                a1->f0x1a_16 = v5;
                return 1;
            }
            v8 = v11;
        }
    }
    v12 = atomic_xchg16((uint64_t)&a1->f0x18_16, 0xffff);
    v13 = (r8 & 0xffffffffffff0000) | v12;
    if (v12 != 0xffff) {
        v14 = (void *)a1->f0x20_64;
        v15 = 0xffff;
        for (;;) {
            v16 = v14 + ((uint64_t)(uint16_t)v13 << 1);
            v17 = *(uint16_u *)v16;
            *(uint16_u *)v16 = v15;
            if (v17 != 0xffff) {
                v15 = v13;
                v13 = v17;
            } else {
                break;
            }
        }
        a1->f0x1a_16 = v13;
        *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + (uint16_t)v13 * a1->f0x14_32);
        v18 = a1->f0x1a_16;
        v19 = a1->f0x14_32;
        v20 = (void *)a1->f0x8_64;
        v5 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v18 << 1));
        v21 = v18 * v19;
        v22 = (uint64_t)(uint16_t)(v21 / v19) << 32;
        v11 = a1->f0x0_64;
        for (;;) {
            *(uint16_u *)(v20 + v21) = (uint16_t)(v11 >> 32);
            v23 = atomic_cas64((uint64_t)a1, v11, (uint32_t)(v11 + 1) | v22 | ((v11 & 0xffff000000000000) + 0x1000000000000));
            v24 = v11 == v23;
            v11 = v24 ? v11 : v23;
            if (v24) {
                a1->f0x1a_16 = v5;
                return 1;
            }
        }
    }
    return 0;
}
