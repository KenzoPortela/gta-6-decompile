#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532af60.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_1405e5f50.h"
#include "americas/src/sub_story/game/task/ai_1405e6010.h"

void sub_14532af60(struct s_14532af60_0 *a1, struct s_14532af60_1 *a2)
{
    uint32_t v1, v4, v6, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24;
    struct s_14532af60_32 *v2;
    uint64_t v3, v7, v8, v9, v25;
    void *v5, *v15, *v18;
    uint128_t v12, v16;

    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14532af60_32 *)a2->f0x20_64;
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        if (v2->f0x3d_8 != 0) goto continue_b3;
        v4 = *(uint32_u *)&g_147129080;
        v5 = *(ptr_u *)&g_147129088;
        if (v4 == 0) {
            v6 = v4 << 4;
        } else {
            v7 = v2->f0x30_64;
            v8 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = v4 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = v5 + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v18 + (uint64_t)v20 * 24) != v7) goto continue_14532b0f5;
                        v21 = v20 | (v14 << 4);
                        if (v21 == -1) {
                            v6 = v4 << 4;
                            goto L_b13;
                        }
                        v22 = v4 << 4;
                        if (v21 == v22) {
                            v6 = v21;
                            goto L_b13;
                        }
                        v6 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) goto L_b13;
                            v23 = v6 + 1;
                            if (v22 == v23) {
                                v6 = v22;
                                goto L_b13;
                            }
                            v6 = v23;
                        }
                    continue_14532b0f5:
                        v24 = (v19 - 1) & v19;
                        v19 = v24;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v6 = v4 << 4;
        }
    L_b13:
        v25 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
        if (v25 != (uint64_t)(v4 & 0xfffffff) * 400) {
            sub_1405e6010(v5 + (v25 + 16) + 8, a1->f0xc8_32, v2->f0x3c_8, a2->f0x7b_8);
        }
    continue_b3:
        v2 = (void *)v2 + 64;
    } while ((uint64_t)v2 != v3);
    return;
}
