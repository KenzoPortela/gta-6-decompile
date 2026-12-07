#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5680.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1406c5680(struct s_1406c5680_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v17, v20, v21;
    void *v2, *v7, *v10, *v19, *v23;
    uint128_t v4, v8;
    struct s_1406c5680_32 *v14;
    uint64_t v18, v22;

    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = (uint32_t)a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (v12 << 4)) != a2) goto continue_1406c56fa;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                    v14->f0x8_16 = v14->f0x8_16 + 1;
                    v14->f0xc_8 = v14->f0xc_8 | 0xf;
                    v14->f0xd_8 = v14->f0xd_8 | 1;
                    goto L_b12;
                continue_1406c56fa:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b10:
    v14 = (struct s_1406c5680_32 *)sub_1437e5b40(a1, a2);
    if (v14 == NULL) {
        a1->f0xea_8 = 1;
        return 0;
    }
    v14->f0x8_16 = 1;
    v14->f0xc_8 = (v14->f0xc_8 & 0xf) | 0x10;
L_b12:
    v14->f0xa_16 = v14->f0xa_16 | (uint16_t)a3;
    v16 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v16;
    }
    v17 = a1->f0x3c_32;
    if (v17 != a1->f0x38_32) {
        v18 = v17;
        v19 = (void *)a1->f0x40_64;
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 4);
        v21 = a1->f0x3c_32;
        if (v21 != 0) {
            memcpy(v19, a1->f0x40_64, (uint64_t)v21 << 4);
        }
        v22 = a1->f0x40_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x40_64 = (uint64_t)v19;
        a1->f0x38_32 = v20;
        v18 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v18 + 1;
    v23 = v19 + ((uint64_t)(uint32_t)v18 << 4);
    *(ptr_u *)v23 = v14;
    *(uint32_u *)(v23 + 8) = a4;
    return v16;
}
