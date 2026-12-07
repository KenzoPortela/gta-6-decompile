#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141488280.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"

float sub_141488280(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v2, *v3, *v11, *v14;
    uint64_t v4, v5, v18;
    uint128_t v8, v12;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1499aac10;
        v3 = a2 + ((uint64_t)a1 << 2);
        v4 = *(uint32_u *)&g_1499aac08;
        v5 = v4;
        v1 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)a2;
                v7 = v5 - 1;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = v6 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = v2 + (uint64_t)v10 * 848;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = v11 + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v14 + (uint64_t)v16 * 52) != v6) goto continue_141488310;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b9;
                            v18 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + (uint64_t)v2);
                            if ((uint8_t)sub_1414879a0(a3, v18 + 20) != 0) {
                                v1 = as_u32(as_f32(v1) + *(float_u *)(v18 + 48));
                            }
                            v5 = v4;
                            goto break_b9;
                        continue_141488310:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b9:
            a2 = a2 + 4;
        } while (a2 != v3);
    }
    return as_f32(v1);
}
