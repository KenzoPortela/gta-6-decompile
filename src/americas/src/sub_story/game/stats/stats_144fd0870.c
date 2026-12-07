#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fd0870.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_144fd0870(void *a1, struct s_144fd0870_1 *a2, uint64_t a3)
{
    struct s_144fd0870_1 *rdi;
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v17, v18, v21;
    uint64_t v3, v5, v16, v19;
    void *v4, *v10, *v13, *v20, *v22;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147129070;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_147129078;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                rdi = (struct s_144fd0870_1 *)(uint64_t)(uint16_t)v12;
                for (;;) {
                    v14 = ctz32((uint32_t)(uint64_t)rdi);
                    if (*(uint64_u *)(v13 + (uint64_t)v14 * 24) != a3) goto continue_144fd095b;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b12;
                    v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                    if (a2->f0x7a_8 != (uint8_t)(*(uint32_u *)(v16 + 24) >> 29)) goto L_b13;
                    *(uint16_u *)(v16 + 36) = 0;
                    return 0;
                continue_144fd095b:
                    v17 = ((uint32_t)(uint64_t)rdi - 1) & (uint32_t)(uint64_t)rdi;
                    if (v17 != 0) {
                        rdi = (struct s_144fd0870_1 *)(uint64_t)v17;
                    } else {
                        rdi = (struct s_144fd0870_1 *)(uint64_t)v17;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    if (a2->f0x7a_8 == 0) {
        return 0;
    }
L_b13:
    v18 = a2->f0x4_32;
    if (v18 == a2->f0x0_32) {
        sub_1421fb700(a2, (v18 > 1 ? v18 >> 1 : 1) + v18);
        v19 = a2->f0x4_32;
        rdi = a2;
    } else {
        v19 = v18;
    }
    v20 = (void *)a2->f0x8_64;
    v21 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    a2->f0x4_32 = v19 + 1;
    if (v20 == NULL) {
        return v21;
    }
    v22 = v20 + ((uint64_t)(uint32_t)v19 << 2);
    *(uint32_u *)v22 = 0x80000000;
    sub_144e9e0a0(v22, a1);
    return v21;
}
