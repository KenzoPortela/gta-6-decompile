#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d58b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145d58b40(struct s_145d58b40_0 *a1, uint32_t a2, struct s_145d58b40_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v2, v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v30, v31, v34, v35, v36, v37, v38;
    void *v6, *v8, *v10, *v11, *v32, *v33, *v41;
    uint16_t v7;
    uint64_t v9, v40;
    float v28, v29;
    uint32_t v39;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_b8);
    if ((*(uint8_t *)(sub_140d48a30(a2) + 96) & 8) != 0) {
        if ((uint8_t)sub_1403e5c80(a1) != 0) {
            return;
        }
    }
    v1 = local_b8;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (484.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        return;
    }
    v6 = (void *)a6;
    v7 = a3->f0x18_16;
    if (v7 != 0) {
        v8 = (void *)a3->f0x10_64;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + (v9 << 3));
            if (v10 == NULL) goto continue_145d58c88;
            v11 = *(ptr_u *)v10;
            if (v11 == a1) goto continue_145d58c88;
            local_d8 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v12 = v_fsub32x4(local_c8, v2);
            v13 = v_fmul32x4(v12, v3);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f) goto continue_145d58c88;
            v14 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
            *(uint128_t *)a5 = v19;
            v20 = *(uint128_t *)a4;
            v21 = v_fmul32x4(v19, v_fsub32x4(v1, v20));
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v20, v1));
            v24 = v_fmul32x4(v23, v23);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = rsqrtps(v26);
            v28 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26));
            v29 = f32_fma((float)(int32_t)(uint32_t)v7, -2.0f, v28);
            if (!(v29 > 1.0f)) {
                return;
            }
            v30 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v19, v23);
            v31 = v_fmul32x4(v30, v3);
            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
                return;
            }
            v32 = (void *)a7;
            v33 = (void *)a8;
            v34 = v_shuffle32x4(v30, 0, 0, 1, 6, 3);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            *(uint128_t *)v6 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
            *(float_u *)v32 = v29;
            *(uint32_u *)v33 = 0x41c80000;
            return;
        continue_145d58c88:
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    v39 = a1->f0x9c_32;
    v40 = a8;
    v41 = (void *)a7;
    local_a8 = *(uint128_t *)((void *)a1 + 80);
    sub_141832460(&local_a8, v39, v6, v41, v40);
    return;
}
