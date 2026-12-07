#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

struct s_1455c1d30_0 *sub_1455c1d30(struct s_1455c1d30_0 *a1, struct s_1455c1d30_1 *a2)
{
    void *v1, *v16, *v18, *v19, *v20, *v27, *v34;
    uint32_t v2, v3, v12, v14, v22, v25, v29, v31, v32;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v21, v23, v24, v26, v33;
    uint128_t v28, v30;

    a1->f0x0_64 = 2;
    v1 = (void *)a1 + 16;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(v1 + 8) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 416) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 424) = 0x8080808080808080;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(v3 == 0 || (v2 & 0xfffffff) != 2), 0)) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v3;
        a2->f0x0_64 = 2;
        *(uint64_u *)((void *)a2 + 16) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 24) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 416) = 0x8080808080808080;
        *(uint64_u *)((void *)a2 + 424) = 0x8080808080808080;
    } else {
        if (v3 < 14) {
            v4 = 800;
        } else {
            v5 = mulhi_u64((uint64_t)v3 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v11 = (v10 >> 32) | v10;
            if (__builtin_expect(!!(v11 > 46), 0)) {
                v12 = (uint32_t)((v11 + 1) >> 4);
                a1->f0x0_32 = v12;
                v4 = (uint64_t)v12 * 400;
            } else {
                v4 = 800;
            }
        }
        v13 = 0;
        do {
            *(uint64_u *)((void *)a1 + v13 + 16) = 0x8080808080808080;
            *(uint64_u *)((void *)a1 + v13 + 24) = 0x8080808080808080;
            v13 = v13 + 400;
        } while (v4 != v13);
        v14 = a2->f0x0_32;
        if (v14 != 0) {
            v15 = (uint64_t)a2 + (uint64_t)v14 * 400 + 16;
            v16 = (void *)a2 + 16;
            do {
                v17 = 0;
                do {
                    v18 = v16 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b10;
                    v19 = v16 + v17 * 24;
                    v20 = v19 + 16;
                    v21 = *(uint64_u *)v20;
                    v22 = a1->f0x0_32 - 1;
                    v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
                    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                    v25 = (v24 >> 33) ^ v24;
                    v26 = (v25 >> 7) & v22;
                    v27 = v1 + v26 * 400;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v29 == 0) {
                        for (;;) {
                            v26 = ((uint32_t)v26 + 1) & v22;
                            v27 = v1 + v26 * 400;
                            v30 = *(uint128_t *)v27;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            if (v31 != 0) {
                                v32 = v31;
                                break;
                            }
                        }
                    } else {
                        v32 = v29;
                    }
                    v33 = ctz32(v32);
                    *(uint8_t *)(v27 + v33) = (uint8_t)v25 & 0x7f;
                    v34 = v27 + v33 * 24;
                    *(uint64_u *)(v34 + 32) = *(uint64_u *)(v19 + 32);
                    *(uint128_u *)(v34 + 16) = *(uint128_u *)v20;
                    *(uint8_t *)v18 = 128;
                continue_b10:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v16 = v16 + 400;
            } while ((uint64_t)v16 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
