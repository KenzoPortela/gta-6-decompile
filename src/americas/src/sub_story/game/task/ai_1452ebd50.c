#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ebd50.h"
#include "americas/src/sub_story/game/animation/animation_1423cd710.h"

int16_t sub_1452ebd50(struct s_1452ebd50_0 *a1)
{
    uint64_t r8;
    struct s_1452ebd50_0 *v1;
    uint16_t v2, v13, v16, v18;
    uint32_t v3, v5, v8, v14, v19, v20;
    void *v4, *v7, *v15, *v17, *v21, *v27, *v28;
    uint64_t v6, v9, v10, v11, v22, v23, v24, v26;
    bool v12, v25;

    v1 = a1;
    for (;;) {
        v2 = a1->f0xd2_16;
        if (v2 != 0xffff) {
            v3 = a1->f0xcc_32;
            v4 = (void *)a1->f0xc0_64;
            v5 = v3 * v2;
            v6 = *(uint16_u *)(a1->f0xd8_64 + ((uint64_t)v2 << 1));
            v7 = v4 + v5;
            v8 = *(uint32_u *)v7;
            v9 = (uint64_t)(uint16_t)(v5 / v3) << 32;
            v10 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)v7 = (uint16_t)(v10 >> 32);
                v11 = atomic_cas64((uint64_t)&a1->f0xb8_64, v10, (uint32_t)(v10 + 1) | v9 | ((v10 & 0xffff000000000000) + 0x1000000000000));
                v12 = v10 == v11;
                if (v10 != v11) {
                    v10 = v12 ? v10 : v11;
                } else {
                    break;
                }
            }
        } else {
            v13 = atomic_xchg16((uint64_t)&a1->f0xd0_16, 0xffff);
            v14 = ((uint64_t)v1 & 0xffffffffffff0000) | v13;
            if (v13 == 0xffff) {
                return v2;
            }
            v15 = (void *)a1->f0xd8_64;
            v16 = 0xffff;
            for (;;) {
                v17 = v15 + ((uint64_t)(uint16_t)v14 << 1);
                v18 = *(uint16_u *)v17;
                *(uint16_u *)v17 = v16;
                if (v18 != 0xffff) {
                    v16 = v14;
                    v14 = v18;
                } else {
                    break;
                }
            }
            a1->f0xd2_16 = v14;
            v19 = a1->f0xcc_32;
            v4 = (void *)a1->f0xc0_64;
            v6 = *(uint16_u *)v17;
            v20 = (uint16_t)v14 * v19;
            v21 = v4 + v20;
            v8 = *(uint32_u *)v21;
            v22 = (uint64_t)(uint16_t)(v20 / v19) << 32;
            v23 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)v21 = (uint16_t)(v23 >> 32);
                v24 = atomic_cas64((uint64_t)&a1->f0xb8_64, v23, (uint32_t)(v23 + 1) | v22 | ((v23 & 0xffff000000000000) + 0x1000000000000));
                v25 = v23 == v24;
                v23 = v25 ? v23 : v24;
                if (v25) break;
            }
        }
        a1->f0xd2_16 = v6;
        v26 = v8;
        v27 = (void *)a1->f0xb0_64;
        VCALL(v27, 3)(v27, v26, v6, v4);
        v28 = (void *)a1->f0xb0_64;
        VCALL(v28, 4)(v28, v26);
        v1 = (struct s_1452ebd50_0 *)__clobbered_rcx;
        r8 = __clobbered_r8;
    }
}
