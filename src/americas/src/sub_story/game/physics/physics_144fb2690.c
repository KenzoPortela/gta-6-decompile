#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"

int32_t sub_144fb2690(struct s_144fb2690_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v19, v21, v22, v24, v25, v26, v27, v29, v30,
        v33, v35, v36, v37;
    void *v3, *v11, *v14, *v23, *v31, *v34;
    uint128_t v8, v12, v28, v32;
    uint64_t v17, v18;
    uint8_t v20;
    bool v38;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x30_32;
        if (v1 == 0) {
            v2 = 0xffffffff;
            v3 = (void *)a1->f0x38_64;
        } else {
            v4 = v1 - 1;
            v5 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v3 = (void *)a1->f0x38_64;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & v4;
                v11 = v3 + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (v16 << 5)) == a3) {
                            v2 = v16 | (v10 << 4);
                            v17 = v2 >> 4;
                            v18 = v2 != -1 ? ((v2 & 0xf) << 5) + (v17 * 528 + (uint64_t)v3) + 16 : 0;
                            return *(uint32_u *)(((uint8_t)(v2 == -1) == 0 ? v18 + 8 : 0) + 20);
                        }
                        v19 = (v15 - 1) & v15;
                        v15 = v19;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v2 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
        v17 = v2 >> 4;
        v18 = v2 != -1 ? ((v2 & 0xf) << 5) + (v17 * 528 + (uint64_t)v3) + 16 : 0;
        v20 = v2 == -1;
    } else {
        v21 = a1->f0x20_32;
        if (v21 == 0) {
            v22 = 0xffffffff;
            v23 = (void *)a1->f0x28_64;
        } else {
            v24 = v21 - 1;
            v25 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v23 = (void *)a1->f0x28_64;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & v24;
                v31 = v23 + (uint64_t)v30 * 656;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = v31 + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(v34 + (uint64_t)v36 * 40) == a3) {
                            v22 = v36 | (v30 << 4);
                            goto break_b7;
                        }
                        v37 = (v35 - 1) & v35;
                        v35 = v37;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                    v22 = 0xffffffff;
                    break;
                }
                v29 = v30 + 1;
            }
        }
    break_b7:
        v38 = v22 == -1;
        v20 = v38;
        if (v38) {
            v18 = 0;
        } else {
            v18 = (uint64_t)v23 + (uint64_t)(v22 >> 4) * 656 + (uint64_t)(v22 & 0xf) * 40 + 16;
        }
    }
    return *(uint32_u *)((v20 == 0 ? v18 + 8 : 0) + 20);
}
