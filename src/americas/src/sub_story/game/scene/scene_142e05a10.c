#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e05a10.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"

void sub_142e05a10(struct s_142e05a10_0 *a1, void *a2, uint8_t a3)
{
    struct s_142e05a10_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v20, v21, v22, v23, v24, v25, v28, v29,
        v32, v34, v35, v36, v39;
    void *v7, *v11, *v14, *v26, *v30, *v33;
    uint128_t v8, v12, v27, v31;
    uint64_t v18, v37, v38;
    v256_t v19;

    sub_1410a0170(a2);
    v1 = (struct s_142e05a10_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 2)   != 0) {
            v2 = v1->f0xe0_32;
            if (v2 != 0) {
                v3 = v2 - 1;
                v4 = (uint32_t)a3 * 0x85ebca6b;
                v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
                v6 = (v5 >> 16) ^ v5;
                v7 = (void *)v1->f0xe8_64;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v3;
                    v11 = v7 + (uint64_t)v10 * 1040;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = v11 + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint8_t *)(v14 + (v16 << 6)) != a3) goto continue_142e05acf;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b12;
                            v18 = ((v16 & 0xf) << 6) + ((uint64_t)v7 + (uint64_t)(v17 >> 4) * 1040);
                            v19 = *(v256_u *)(v18 + 32);
                            *(v256_u *)(a2 + 16) = *(v256_u *)(v18 + 48);
                            *(v256_u *)a2 = v19;
                            goto break_b12;
                        continue_142e05acf:
                            v20 = (v15 - 1) & v15;
                            v15 = v20;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        }
    }
break_b12:
    v21 = a1->f0xc0_32;
    if (v21 == 0) {
        return;
    }
    v22 = v21 - 1;
    v23 = (uint32_t)a3 * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    v25 = (v24 >> 16) ^ v24;
    v26 = (void *)a1->f0xc8_64;
    v27 = (uint8_t)v25 & 0x7f;
    v28 = v25 >> 7;
    for (;;) {
        v29 = v28 & v22;
        v30 = v26 + (uint64_t)v29 * 1296;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = v30 + 16;
            v34 = (uint16_t)v32;
            do {
                v35 = ctz32(v34);
                if (*(uint8_t *)(v33 + v35 * 80) != a3) goto continue_142e05ba1;
                v36 = (v29 << 4) | v35;
                v37 = (v35 & 0xf) * 80 + ((uint64_t)v26 + (uint64_t)(v36 >> 4) * 1296);
                v38 = v36 != -1 ? v37 + 16 : 0;
                if (v36 == -1) {
                    return;
                }
                if (*(uint8_t *)(v37 + 80) == 0) {
                    *(uint128_t *)a2 = *(uint128_t *)(v38 + 16);
                }
                if (*(uint8_t *)(v37 + 81) == 0) {
                    *(uint128_t *)(a2 + 16) = *(uint128_t *)(v37 + 48);
                }
                if (*(uint8_t *)(v37 + 82) != 0) {
                    return;
                }
                *(uint128_t *)(a2 + 32) = *(uint128_t *)(v37 + 64);
                return;
            continue_142e05ba1:
                v39 = (v34 - 1) & v34;
                v34 = v39;
            } while (v34 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
        v28 = v29 + 1;
    }
    return;
}
