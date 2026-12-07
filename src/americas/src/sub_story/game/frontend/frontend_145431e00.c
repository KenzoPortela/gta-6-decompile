#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431e00.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"

int8_t sub_145431e00(struct s_145431e00_0 *a1)
{
    bool v1, v9, v31;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v12, v15, v17, v19, v20, v22, v23, v24, v25, v27, v28, v29,
        v30, v35;
    uint64_t v3, v11, v13, v26, v32, v33;
    void *v14, *v16, *v18, *v21, *v34;

    v1 = a1->f0x3c_8 != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1;
    }
    v2 = a1->f0x40_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (a1->f0x44_32 != a1->f0x48_32) {
            v3 = v2;
            for (;;) {
                v4 = v3 - 1;
                do {
                    v5 = a1->f0x44_32;
                    v6 = v5 + 1;
                    v7 = *(uint32_u *)(a1->f0x50_64 + ((uint64_t)(v5 & v4) << 2));
                    if (v7 != v6) continue;
                    v8 = atomic_cas32((uint64_t)&a1->f0x44_32, v5, v6);
                    v9 = v5 == v8;
                    v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                    if (v5 == v8) {
                        *(uint32_u *)(a1->f0x50_64 + ((uint64_t)(v10 & v4) << 2)) = v5 + (uint32_t)v3;
                        break;
                    }
                } while (v6 <= v7);
                if (a1->f0x44_32 == a1->f0x48_32) break;
                v3 = a1->f0x40_32;
            }
        }
    }
    a1->f0x3c_8 = 0;
    if (a1->f0x0_32 == 0) {
        return v1;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = a1->f0x8_64 + v11 * 20;
        if (*(uint32_u *)v13 == 0) goto continue_b6;
        v14 = (void *)(v13 + 8);
        v15 = *(uint32_u *)v14;
        v16 = (void *)(v13 + 12);
        v17 = *(uint32_u *)v16 - v15;
        v18 = (void *)(v13 + 16);
        if (__builtin_expect(!!(*(uint8_t *)v18 != 0), 0)) {
            v19 = atomic_add32((uint64_t)&a1->f0x38_32, v17);
            v20 = *(uint32_u *)v13;
            if (v20 != 0) {
                v21 = (void *)a1 + 16;
                v22 = a1->f0x18_32 - a1->f0x14_32;
                for (;;) {
                    v23 = *(uint32_u *)v21;
                    if (v22 >= v23) break;
                    v24 = v23;
                    v25 = v24 - 1;
                    v26 = a1->f0x18_32;
                    for (;;) {
                        v27 = *(uint32_u *)(a1->f0x20_64 + ((uint64_t)((uint32_t)v26 & v25) << 2));
                        if (v27 != (uint32_t)v26) {
                            v28 = a1->f0x18_32;
                            if (v27 < (uint32_t)v26) break;
                            v26 = v28;
                        } else {
                            v29 = v26 + 1;
                            v30 = atomic_cas32((uint64_t)&a1->f0x18_32, (uint32_t)v26, v29);
                            v31 = (uint32_t)v26 == v30;
                            v32 = v31 ? v26 : (uint64_t)v30;
                            if ((uint32_t)v26 == v30) {
                                v33 = (uint64_t)((uint32_t)v32 & v25) << 2;
                                *(uint32_u *)(a1->f0x28_64 + v33) = v20;
                                *(uint32_u *)(a1->f0x20_64 + v33) = v29;
                                goto break_145431ecc;
                            }
                            v26 = v32;
                        }
                    }
                    v22 = v28 - a1->f0x14_32;
                }
            }
        break_145431ecc:
            *(uint32_u *)(v13 + 4) = 0;
            *(uint32_u *)v13 = 0;
            *(uint16_u *)v18 = 0;
            *(uint64_u *)v14 = 0;
        } else {
            v34 = (void *)(v13 + 17);
            *(uint8_t *)v34 = *(uint8_t *)v34 | (v15 != v12);
            *(uint32_u *)v14 = v12;
            v35 = v12 + v17;
            *(uint32_u *)v16 = v35;
            v12 = v35;
        }
    continue_b6:
        v11 = v11 + 1;
    } while (v11 < a1->f0x0_32);
    return v1;
}
