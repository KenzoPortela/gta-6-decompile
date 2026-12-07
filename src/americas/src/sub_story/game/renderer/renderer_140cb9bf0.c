#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cba030.h"
#include "americas/src/sub_story/game/scene/scene_14506f020.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_140cb9bf0(struct s_140cb9bf0_0 *a1, void *a2, struct s_140cb9bf0_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v15, v22;
    uint64_t v2, v23, v25;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v24, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44;
    void *v10;
    uint8_t v26;
    struct s_140cb9bf0_33 *v32;
    float v43;
    uint8_t local_2c0[56];
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[30];
    uint128_t local_248;
    uint8_t local_238[64];
    uint8_t local_1f8[64];
    uint64_t local_1b8;

    v1 = a3->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    if ((int8_t)a1->f0x1193_8 < 0) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x11d0_32;
    v5 = *(uint128_t *)(a2 + 48);
    v6 = a1->f0x9a0_32;
    v7 = *(uint128_t *)(a2 + 16);
    v8 = a1->f0x11d4_32;
    v9 = a1->f0x11d8_32;
    v10 = a2 + 32;
    v11 = *(uint128_t *)v10;
    v12 = a1->f0x11f8_32;
    v13 = a1->f0x9a8_32;
    v14 = *(uint128_t *)((void *)a3 + 16);
    v15 = a6;
    v16 = a1->f0x11e0_32;
    *(uint128_t *)&local_2c0[40] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v17 = a1->f0x11e8_32;
    *(uint128_t *)&local_2c0[8] = v5;
    v18 = a1->f0x11e4_32;
    v19 = a1->f0x11f0_32;
    *(uint128_t *)&local_2c0[24] = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v20 = a1->f0x11f4_32;
    v21 = a1->f0x9a4_32;
    *(v256_u *)local_1f8 = *(v256_u *)a2;
    *(v256_u *)&local_1f8[32] = *(v256_u *)v10;
    local_278 = v14;
    sub_14518e1d0(a1, &local_288, 0.0f, local_1f8, &local_278, v15);
    v22 = a3->f0xc_32;
    if (a4 != 0) {
        v23 = 0xffffffff00000000;
    } else {
        v23 = a3->f0x20_64;
    }
    v24 = *(uint128_t *)&local_2c0[40];
    *(uint64_u *)local_2c0 = v23;
    v25 = ((uint64_t)v22 << 32) | (uint32_t)(v14 >> 96);
    v26 = a5;
    v27 = v_fmuladd32x4(v11, *(uint128_t *)&local_2c0[24], v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    if (0.0f > a3->f0x2c_f32) {
        v28 = a1->f0x9b0_32;
        v29 = a1->f0x9b4_32;
        v30 = a1->f0x9b8_32;
        v31 = v_fmuladd32x4(v11, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_2c0[8])));
    } else {
        v31 = *(uint128_t *)a3;
    }
    v32 = (struct s_140cb9bf0_33 *)a1->f0x1180_64;
    v33 = local_288;
    v34 = v32->f0x10_32;
    v35 = v32->f0x14_32;
    v36 = v32->f0x18_32;
    local_1b8 = 0xffffffff00000000;
    v37 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v31, v33)), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v11, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v7, v_fmul32x4(v3, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v39, v14), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))));
    v44 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v43), insert128(v40, as_u32(as_f32((uint32_t)v40) / v43), 0, 32), v40);
    local_248 = v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v33);
    sub_14506f020(&local_1b8);
    *(uint128_t *)local_238 = v_fmuladd32x4(v11, v24, v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    *(uint128_t *)&local_238[16] = v27;
    *(uint128_t *)&local_238[32] = v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    *(uint128_t *)&local_238[48] = v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5)));
    *(uint128_t *)local_268 = v14;
    sub_140cba030(&local_1b8, &local_248, &local_288, local_268, local_2c0, v25, local_238, v26);
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)&local_268[8] = 0xbf80000000000000;
    *(uint64_u *)&local_268[16] = 0;
    *(uint64_u *)&local_268[21] = 0;
    *(uint8_t *)&local_268[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, &local_1b8);
    sub_145275f30(a1, &local_1b8, local_268, 0.0f);
    sub_145276fc0(a1, &local_1b8, local_268);
    sub_145276260(a1, &local_1b8, local_268, 6);
    return;
}
