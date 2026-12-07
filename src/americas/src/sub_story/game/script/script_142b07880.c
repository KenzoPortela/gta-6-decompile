#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b07880.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b07880_0 *sub_142b07880(struct s_142b07880_0 *a1, struct s_142b07880_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20, v21, v22, v23, v24, v29, v34, v36;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v26, v30, v39;
    void *v14, *v16, *v18, *v19, *v25, *v27, *v31, *v32, *v33, *v35, *v37, *v38, *v40;
    uint128_t v28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 400;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
            v12 = v12 + 400;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 400 + (uint64_t)v14;
            do {
                v16 = v14 + 16;
                v17 = 0;
                do {
                    v18 = v14 + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b19;
                    v19 = v16 + v17 * 24;
                    v20 = *(uint32_u *)v19;
                    v21 = a1->f0x0_32 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (void *)a1->f0x8_64;
                    v26 = (v24 >> 7) & v21;
                    for (;;) {
                        v27 = v25 + v26 * 400;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v21;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v24 & 0x7f;
                    v31 = v27 + v30 * 24;
                    *(uint32_u *)(v31 + 16) = *(uint32_u *)v19;
                    v32 = v31 + 24;
                    *(uint128_u *)v32 = 0;
                    v33 = v19 + 12;
                    v34 = *(uint32_u *)v33;
                    v35 = v19 + 8;
                    v36 = *(uint32_u *)v35;
                    if (((v36 != 0) | (v34 == 0)) != 1) {
                        v37 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                        v38 = v31 + 32;
                        *(ptr_u *)v38 = v37;
                        if (v37 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v32 = v34;
                        memcpy(v37, *(uint64_u *)(v19 + 16), (uint64_t)*(uint32_u *)v33 << 2);
                        v39 = *(uint64_u *)v38;
                        *(uint64_u *)v32 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = 0;
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                    } else {
                        *(uint32_u *)v32 = v36;
                        *(uint32_u *)(v31 + 28) = v34;
                        *(uint32_u *)v33 = 0;
                    }
                    v40 = v31 + 32;
                    *(uint64_u *)v40 = 0;
                    *(uint64_u *)v40 = *(uint64_u *)(v19 + 16);
                    *(uint8_t *)v18 = 128;
                    *(uint128_u *)v35 = 0;
                continue_b19:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = v14 + 400;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
