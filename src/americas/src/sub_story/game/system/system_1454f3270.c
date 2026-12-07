#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3270.h"
#include "americas/src/sub_story/game/scene/scene_141087960.h"
#include "americas/src/sub_story/game/frontend/frontend_143985230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1454f3270_0 *sub_1454f3270(struct s_1454f3270_0 *a1, struct s_1454f3270_1 *a2)
{
    uint32_t v1, v2, v4, v15, v21, v23, v27;
    struct s_1454f3270_1 *v3;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v20, v24, v28;
    void *v16, *v19, *v22, *v25;
    uint128_t v26;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        v3 = a2;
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
        v11 = v4;
        v12 = (v11 << 4) + (v11 << 7);
        v13 = sub_144d9c140(16, v12);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v14 = 0;
        do {
            *(uint64_u *)(v13 + v14) = 0x8080808080808080;
            *(uint64_u *)((void *)(v13 + v14) + 8) = 0x8080808080808080;
            v14 = v14 + 144;
        } while (v12 != v14);
        v15 = a2->f0x0_32;
        if (v15 != 0) {
            v16 = (void *)a2->f0x8_64;
            v17 = (uint64_t)v15 * 144 + (uint64_t)v16;
            do {
                v18 = 0;
                do {
                    v19 = v16 + v18;
                    if (sub_overflow_s8(0, *(uint8_t *)v19)) goto continue_1454f339c;
                    v20 = (uint64_t)v16 + (v18 << 3) + 16;
                    v21 = *(uint32_u *)v20;
                    v22 = (void *)a1->f0x8_64;
                    v23 = a1->f0x0_32 - 1;
                    v24 = (v21 >> 7) & v23;
                    for (;;) {
                        v25 = v22 + v24 * 144;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) break;
                        v24 = ((uint32_t)v24 + 1) & v23;
                    }
                    v28 = ctz32(v27);
                    *(uint8_t *)(v25 + v28) = (uint8_t)v21 & 0x7f;
                    *(uint64_u *)(v25 + (v28 << 3) + 16) = *(uint64_u *)v20;
                    *(uint8_t *)v19 = 128;
                continue_1454f339c:
                    v18 = v18 + 1;
                } while (v18 != 16);
                v16 = v16 + 144;
            } while ((uint64_t)v16 != v17);
        }
        a1->f0x4_32 = a2->f0x4_32;
        v3 = (void *)a2 + 4;
    }
    v3->f0x0_32 = 0;
    sub_141087ac0((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a2->f0x38_64 = 0;
    return a1;
}
