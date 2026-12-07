#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da7420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141bcc420.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/peds/peds_145b93890.h"

void sub_141da7420(struct s_141da7420_0 *a1)
{
    uint32_t v1, v2, v4, v8, v14, v15, v16, v17, v18, v22, v24, v25;
    uint64_t v3, v5, v7, v11, v19, v26;
    void *v6, *v9, *v10, *v12, *v13, *v20, *v27;
    uint128_t v21, v23;
    v256_t v28;

    v1 = *(uint32_u *)&g_1492e0ffc;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b93890(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 1168;
            v6 = (void *)a1->f0x8_64;
            v7 = 0;
            do {
                *(uint64_u *)(v6 + v7) = 0x8080808080808080;
                *(uint64_u *)(v6 + v7 + 8) = 0x8080808080808080;
                v7 = v7 + 1168;
            } while (v5 != v7);
        }
        v2 = *(uint32_u *)&g_1492e0ffc;
    }
    if (v2 == 0) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)&g_1492e1000;
        do {
            v10 = v9 + 16;
            v11 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v9 + v11))) goto continue_b12;
                v12 = (void *)a1->f0x8_64;
                v13 = v10 + v11 * 72;
                v14 = *(uint32_u *)v13;
                v15 = a1->f0x0_32 - 1;
                v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (v17 >> 16) ^ v17;
                v19 = (v18 >> 7) & v15;
                v20 = v12 + v19 * 1168;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 == 0) {
                    for (;;) {
                        v19 = ((uint32_t)v19 + 1) & v15;
                        v20 = v12 + v19 * 1168;
                        v23 = *(uint128_t *)v20;
                        v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                        if (v24 != 0) {
                            v25 = v24;
                            break;
                        }
                    }
                } else {
                    v25 = v22;
                }
                v26 = ctz32(v25);
                *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
                v27 = v20 + v26 * 72;
                *(uint64_u *)(v27 + 80) = *(uint64_u *)(v13 + 64);
                v28 = *(v256_u *)v13;
                *(v256_u *)(v27 + 48) = *(v256_u *)(v13 + 32);
                *(v256_u *)(v27 + 16) = v28;
                v2 = v2 - 1;
            continue_b12:
                v11 = v11 + 1;
            } while (v11 != 16);
            v9 = v9 + 1168;
        } while (v2 != 0);
        v8 = *(uint32_u *)&g_1492e0ffc;
    }
    a1->f0x4_32 = v8;
    return;
}
