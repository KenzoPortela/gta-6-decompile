#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cd710.h"

int16_t sub_1423cd710(struct s_1423cd710_0 *a1)
{
    uint64_t r8;
    struct s_1423cd710_0 *v1;
    uint16_t v2, v12, v15, v17;
    uint32_t v3, v4, v13, v18, v19;
    uint64_t v5, v6, v7, v8, v9, v10, v20, v21, v22, v23;
    bool v11, v24;
    void *v14, *v16, *v25;

    v1 = a1;
    for (;;) {
        v2 = a1->f0xd2_16;
        if (v2 != 0xffff) {
            v3 = a1->f0xcc_32;
            v4 = v3 * v2;
            v5 = *(uint16_u *)(a1->f0xd8_64 + ((uint64_t)v2 << 1));
            v6 = a1->f0xc0_64 + v4;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)(uint16_t)(v4 / v3) << 32;
            v9 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)v6 = (uint16_t)(v9 >> 32);
                v10 = atomic_cas64((uint64_t)&a1->f0xb8_64, v9, (uint32_t)(v9 + 1) | v8 | ((v9 & 0xffff000000000000) + 0x1000000000000));
                v11 = v9 == v10;
                if (v9 != v10) {
                    v9 = v11 ? v9 : v10;
                } else {
                    break;
                }
            }
        } else {
            v12 = atomic_xchg16((uint64_t)&a1->f0xd0_16, 0xffff);
            v13 = ((uint64_t)v1 & 0xffffffffffff0000) | v12;
            if (v12 == 0xffff) {
                return v2;
            }
            v14 = (void *)a1->f0xd8_64;
            v15 = 0xffff;
            for (;;) {
                v16 = v14 + ((uint64_t)(uint16_t)v13 << 1);
                *(uint16_u *)v16 = v15;
                v17 = *(uint16_u *)v16;
                if (v17 != 0xffff) {
                    v15 = v13;
                    v13 = v17;
                } else {
                    break;
                }
            }
            a1->f0xd2_16 = v13;
            v18 = a1->f0xcc_32;
            v5 = *(uint16_u *)v16;
            v19 = (uint16_t)v13 * v18;
            v20 = a1->f0xc0_64 + v19;
            v7 = *(uint32_u *)v20;
            v21 = (uint64_t)(uint16_t)(v19 / v18) << 32;
            v22 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)v20 = (uint16_t)(v22 >> 32);
                v23 = atomic_cas64((uint64_t)&a1->f0xb8_64, v22, (uint32_t)(v22 + 1) | v21 | ((v22 & 0xffff000000000000) + 0x1000000000000));
                v24 = v22 == v23;
                v22 = v24 ? v22 : v23;
                if (v24) break;
            }
        }
        a1->f0xd2_16 = v5;
        v25 = (void *)a1->f0xb0_64;
        VCALL(v25, 2)(v25, (uint32_t)v7, v7, v5);
        v1 = (struct s_1423cd710_0 *)__clobbered_rcx;
        r8 = __clobbered_r8;
    }
}
