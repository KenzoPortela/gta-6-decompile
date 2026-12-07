#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14446ce20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"

int32_t sub_14446ce20(void *a1, float a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v8, v15, v17;
    float v3, v12, v21;
    void *v4, *v13;
    uint64_t v5, v14;
    struct s_14446ce20_33 *v7;
    uint128_t v9, v10, v11, v18, v19, v20;
    struct s_14446ce20_32 *v16;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2 * a2;
        if (a4 == 0) {
            v4 = (void *)&g_14ab767f0;
            v5 = 0;
            v6 = v1;
            v2 = 0;
            do {
                v7 = *(ptr_u *)v4;
                if (v7 == NULL || (v8 = v7->f0x18c_32, (((v8 != 1) & a3) | (v8 == 7)) != 0)) goto continue_b17;
                if ((uint8_t)sub_141408820(v7->f0x1d8_64) != 0) {
                    v9 = v_fsub32x4(local_68, *(uint128_u *)a1);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                    if (!(v12 > v3)) {
                        v3 = v12;
                        v2 = v7->f0x184_32;
                    }
                }
                v6 = *(uint32_u *)&g_14ab76970;
            continue_b17:
                v5 = v5 + 1;
                v4 = v4 + 8;
            } while (v5 < v6);
        } else {
            v13 = (void *)&g_14ab767f0;
            v14 = 0;
            v15 = v1;
            v2 = 0;
            do {
                v16 = *(ptr_u *)v13;
                if (v16 == NULL || (v17 = v16->f0x18c_32, (((v17 != 1) & a3) | (v17 == 7)) != 0) || v16->f0x2cc_32 == 0) goto continue_b9;
                if ((uint8_t)sub_141408820(v16->f0x1d8_64) != 0) {
                    v18 = v_fsub32x4(local_68, *(uint128_u *)a1);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    if (!(v21 > v3)) {
                        v3 = v21;
                        v2 = v16->f0x184_32;
                    }
                }
                v15 = *(uint32_u *)&g_14ab76970;
            continue_b9:
                v14 = v14 + 1;
                v13 = v13 + 8;
            } while (v14 < v15);
        }
    }
    return v2;
}
