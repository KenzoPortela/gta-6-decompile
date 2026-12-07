#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140168e20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140168e20(struct s_140168e20_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v17, *v22;
    uint32_t v2, v18, v19, v20, v21, v24, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v25, v29;
    uint128_t v23, v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v9 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 80 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b9;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v18 = *(uint32_u *)v16 & 0x3fffff;
            v17 = (void *)a1->f0x8_64;
            v19 = v18 == 0x3fffff ? 0xffffffff : v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            v22 = v17 + v21 * 80;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            if (v24 == 0) {
                v25 = v21;
                for (;;) {
                    v25 = ((uint32_t)v25 + 1) & v20;
                    v22 = v17 + v25 * 80;
                    v26 = *(uint128_t *)v22;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 != 0) {
                        v28 = v27;
                        break;
                    }
                }
            } else {
                v28 = v24;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v22 + v29) = (uint8_t)v19 & 0x7f;
            *(uint32_u *)(v22 + (v29 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b9:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 80;
    } while ((uint64_t)v13 != v12);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
