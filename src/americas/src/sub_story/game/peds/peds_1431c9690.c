#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c9690.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_145158420.h"

int8_t sub_1431c9690(struct s_1431c9690_0 *a1, struct s_1431c9690_1 *a2)
{
    uint32_t v1, v4, v5, v17, v18, v20, v26;
    uint8_t v2, v3, v7, v11, v19;
    void *v6, *v23, *v25;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16;
    bool v21;
    int32_t v22;
    v256_t v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x540_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x24_8;
        v4 = 0;
        v5 = v1;
        do {
            v6 = (void *)a1 + (uint64_t)v4 * 48;
            v7 = *(uint8_t *)(v6 + 36);
            if ((v7 & 0x10) != 0) {
                v8 = *(uint128_t *)a2;
                v9 = *(uint128_t *)v6;
                v10 = *(uint128_t *)(v6 + 16);
                v11 = v7 | v3;
                local_b8 = v_fsub32x4(v8, v9);
                local_a8 = v10;
                sub_145158420(&local_88, &local_a8, &local_b8);
                v12 = *(uint128_t *)((void *)a2 + 16);
                local_d8 = v_fsub32x4(v9, v8);
                local_c8 = v12;
                sub_145158420(&local_98, &local_c8, &local_d8);
                v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))));
                if (v17 == 0) {
                    v18 = movemask32x4(v_fcmp_olt32x4(0, local_88));
                    if ((uint8_t)v18 != 0) {
                        v19 = ((v11 & 1) == 0) | v3;
                        v20 = 1;
                        goto L_b8;
                    }
                }
                v21 = (v11 & 1) == 0;
                if ((uint8_t)v17 == 0) {
                    v19 = 0;
                    v20 = 1;
                } else if ((uint8_t)movemask32x4(v_fcmp_olt32x4(0, local_98)) == 0 || ((v7 | v21) & 1) == 0) {
                    v19 = 0;
                    v20 = 1;
                } else {
                    v22 = v5 - 1;
                    a1->f0x540_32 = v22;
                    v23 = (void *)a1 + (int64_t)v22 * 48;
                    v24 = *(v256_u *)v23;
                    v25 = (void *)a1 + (int64_t)(int32_t)v4 * 48;
                    *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                    *(v256_u *)v25 = v24;
                    v20 = 0;
                    v5 = a1->f0x540_32;
                    v19 = 0;
                }
            } else {
                v20 = 1;
                v19 = 0;
            }
        L_b8:
            if ((v19 & 1) != 0) break;
            v26 = v4 + v20;
            v4 = v26;
        } while (v4 < v5);
        v2 = v19 ^ 1;
    }
    return v2 & 1;
}
