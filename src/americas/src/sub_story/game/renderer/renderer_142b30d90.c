#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b30d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145553680.h"

struct s_142b30d90_0 *sub_142b30d90(struct s_142b30d90_0 *a1, struct s_142b30d90_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v24, v25, v26, v27, v29, v34;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v20, v21, v30, v31;
    void *v15, *v19, *v22, *v23, *v28, *v32, *v35;
    uint128_t v33;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_145553680(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 << 5);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = v12 << 5;
        v17 = 0;
        do {
            *(uint64_u *)(v15 + v17) = 0x8080808080808080;
            *(uint64_u *)(v15 + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 32;
        } while (v16 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = ((uint64_t)v18 << 5) + (uint64_t)v19;
            do {
                v21 = 0;
                do {
                    v22 = v19 + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b19;
                    v23 = v22 + 16;
                    v24 = (uint32_t)*(uint8_t *)v23 * 0x85ebca6b;
                    v25 = a1->f0x0_32 - 1;
                    v26 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (void *)a1->f0x8_64;
                    v29 = (v27 >> 7) & v25;
                    v30 = v29 << 5;
                    v31 = v29;
                    for (;;) {
                        v32 = v28 + v30;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        if (v34 != 0) break;
                        v31 = ((uint32_t)v31 + 1) & v25;
                        v30 = v31 << 5;
                    }
                    v35 = v32 + ctz32(v34);
                    *(uint8_t *)v35 = (uint8_t)v27 & 0x7f;
                    *(uint8_t *)(v35 + 16) = *(uint8_t *)v23;
                    *(uint8_t *)v22 = 128;
                continue_b19:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v19 = v19 + 32;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
