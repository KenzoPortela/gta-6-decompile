#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d4110.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"

void *sub_1455d4110(void *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    float v1, v4, v5, v11, v15, v16, v20;
    struct s_1455d4110_32 *v2;
    uint128_t v3, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19;
    void *v6;

    v1 = as_f32(a5);
    v2 = *(ptr_u *)&g_14a9ed720;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint128_t *)a1;
        v4 = v1 * v1;
        if (a4 != 0) {
            v5 = 3.4028235e38f;
            v6 = NULL;
            for (;;) {
                if (v2->f0x0_32 != 0x1ffff || v2->f0x30_8 != a3 || v2->f0x20_32 != a2) goto continue_b9;
                v7 = v_fsub32x4(v3, *(uint128_u *)((void *)v2 + 16));
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (__builtin_expect(!!(v5 > as_f32((uint32_t)v10) && ((uint8_t)((uint32_t)v_fcmp_olt32x4(v10, (uint128_t)as_u32(v4)) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), 0)) & 1) != 0), 1)) {
                    v5 = as_f32((uint32_t)v10);
                    v6 = (void *)v2;
                }
            continue_b9:
                v2 = (struct s_1455d4110_32 *)v2->f0x40_64;
                if (v2 == NULL) {
                    return v6;
                }
            }
        }
        if (0.0f > v1) {
            v11 = 3.4028235e38f;
            v6 = NULL;
            for (;;) {
                if (v2->f0x30_8 != a3 || v2->f0x20_32 != a2) goto continue_b21;
                v12 = v_fsub32x4(v3, *(uint128_u *)((void *)v2 + 16));
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                if (v11 > v15) {
                    v11 = v15;
                    v6 = (void *)v2;
                }
            continue_b21:
                v2 = (struct s_1455d4110_32 *)v2->f0x40_64;
                if (v2 == NULL) {
                    return v6;
                }
            }
        }
        v16 = 3.4028235e38f;
        v6 = NULL;
        for (;;) {
            if (v2->f0x30_8 != a3 || v2->f0x20_32 != a2) goto continue_b15;
            v17 = v_fsub32x4(v3, *(uint128_u *)((void *)v2 + 16));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (v16 > v20 && v4 > v20) {
                v16 = v20;
                v6 = (void *)v2;
            }
        continue_b15:
            v2 = (struct s_1455d4110_32 *)v2->f0x40_64;
            if (v2 == NULL) {
                return v6;
            }
        }
    }
    return NULL;
}
