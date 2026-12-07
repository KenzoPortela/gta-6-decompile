#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f77e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_141b76520.h"

void class_1466230b0::vf1(uint64_t a2, uint16_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v13, v14, v15, v22, v25, v26, v27, v32, v34;
    void *v4, *v10, *v16, *v21, *v23, *v24, *v31;
    uint128_t v7, v11;
    uint64_t v17, v18, v19, v20, v28, v29, v33;
    struct s_1454f77e0_32 *v30;
    uint16_t local_52;
    uint8_t local_50[17];

    local_52 = a3;
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a3 * 0x85ebca6b;
    v4 = (void *)this->f0x10_64;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint16_u *)(((char *)(v10)) + (uint64_t)v14 * 24 + 16) == a3) {
                    if ((v14 | (v9 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_52);
                    v15 = *(uint32_u *)&local_50[12];
                    if (*(uint8_t *)&local_50[16] != 0) {
                        v16 = *(ptr_u *)local_50;
                        v17 = v15 & 0xf;
                        v18 = v15 >> 4;
                        v19 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                        *(uint16_u *)(v19 + 16) = a3;
                        *(uint128_u *)(v19 + 24) = 0;
                    } else {
                        v18 = v15 >> 4;
                        v17 = v15 & 0xf;
                        v16 = *(ptr_u *)local_50;
                    }
                    v20 = v18 * 400 + (uint64_t)v16 + v17 * 24;
                    v21 = (void *)(v20 + 24);
                    v22 = *(uint32_u *)v21;
                    v23 = (void *)(v20 + 32);
                    v24 = *(ptr_u *)v23;
                    v25 = v22 << 4;
                    if (v25 == 0) {
                        v26 = 0;
                    } else {
                        v26 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                            v27 = v26 + 1;
                            if (v25 == v27) {
                                v26 = v25;
                                break;
                            }
                            v26 = v27;
                        }
                    }
                    v28 = (uint64_t)(v26 >> 4) * 272;
                    v29 = v28 + (uint8_t)(v26 << 4);
                    if (v29 == (uint64_t)(v22 & 0xfffffff) * 272) {
                        return;
                    }
                    v30 = ((struct s_140001140_32 *)(((char *)(v24)) + (v29 + 16)));
                    for (;;) {
                        v31 = (void *)v30->f0x8_64;
                        if (v31 != NULL) {
                            VCALL(v31, 0)(v31, a2, a4, v28);
                        }
                        if (v26 == v25) {
                            v32 = v25;
                        } else {
                            v32 = v26 + 1;
                            for (;;) {
                                if (v32 >= v25) {
                                    if (v32 == v25) {
                                        v32 = v25;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                                v32 = v32 + 1;
                            }
                        }
                        v28 = (v32 & 0xf) << 4;
                        v33 = v28 + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v24);
                        v30 = (struct s_1454f77e0_32 *)(v33 + 16);
                        if (v33 == (uint64_t)(*(uint32_u *)v21 & 0xfffffff) * 272 + *(uint64_u *)v23) {
                            return;
                        }
                        v26 = v32;
                    }
                }
                v34 = (v13 - 1) & v13;
                if (v34 == 0) break;
                v13 = v34;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
