#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

uint64_t sub_141fe4570(void *a1, struct s_141fe4570_1 *a2, struct s_141fe4570_2 *a3, struct s_141fe4570_3 *a4, uint64_t a5)
{
    struct s_141fe4570_32 *rax;
    void *v1, *v2;
    float v3, v10, v11, v25, v31;
    uint128_t v4, v5, v6, v7, v8, v9, v28, v29, v30;
    uint8_t v12, v27;
    uint32_t v13, v14, v15, v17, v19, v20, v21, v22, v23, v24;
    uint64_t v16;
    struct s_141fe4570_33 *v18;
    struct s_141fe4570_32 *v26;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0;
    local_38 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_38, &local_58);
    if (a3 != NULL) {
        local_48 = local_58;
        v2 = (void *)a3->f0x18_64;
        if (v2 == NULL) {
            v3 = 1000.0f;
        } else {
            rax = (struct s_141fe4570_32 *)VCALL(v2, 8)(v2, &local_48);
            if ((uint8_t)(uint64_t)rax != 0) goto L_b1;
            v3 = *(float_u *)v1 + 1000.0f;
        }
        *(float_u *)v1 = v3;
        if (*(uint8_t *)(a1 + 44) != 0) {
            return 0;
        }
    }
L_b1:
    if (a2 != NULL) {
        rax = (struct s_141fe4570_32 *)sub_145238d70(a4->f0x9c_32);
        v4 = v_fsub32x4(*(uint128_t *)((void *)rax + 16), *(uint128_u *)rax);
        v5 = v_fmul32x4(v4, v4);
        if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        L_b13:
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v13 = rax->f0x64_32;
        if (v13 == -1) {
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v14 = rax->f0x68_32;
        if (v14 == 0xffff) {
            rax = (struct s_141fe4570_32 *)(uint64_t)v14;
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v15 = a2->f0x8_32;
        if (v15 == 0) {
            rax = (struct s_141fe4570_32 *)(uint64_t)v14;
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v16 = a2->f0x10_64;
        v17 = v15 - 1;
        v18 = (struct s_141fe4570_33 *)(v16 + ((uint64_t)(v14 & v17) << 4));
        v19 = *(uint32_u *)v18;
        if (v19 == -1) {
            rax = (struct s_141fe4570_32 *)(uint64_t)v14;
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v20 = *(uint32_u *)((void *)v18 + 4);
        if (v20 == 0xffff) {
            rax = (struct s_141fe4570_32 *)(uint64_t)v14;
            v6 = v_fsub32x4(local_58, *(uint128_u *)a1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v9) + 1000.0f;
            v11 = v10 + *(float_u *)v1;
            v12 = 0;
            *(float_u *)v1 = v11;
            return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
        }
        v21 = v19;
        v22 = v20;
        while (v21 != v13 || v22 != v14) {
            v18 = (struct s_141fe4570_33 *)(v16 + ((uint64_t)((uint32_t)(((uint64_t)v18 - v16 + 16) >> 4) & v17) << 4));
            v23 = *(uint32_u *)v18;
            if (v23 == -1) {
                rax = (struct s_141fe4570_32 *)(uint64_t)v14;
                goto L_b13;
            }
            v24 = *(uint32_u *)((void *)v18 + 4);
            if (v24 == 0xffff) {
                rax = (struct s_141fe4570_32 *)(uint64_t)v14;
                goto L_b13;
            }
            v21 = v23;
            v22 = v24;
        }
        v25 = *(float_u *)v1 + v18->f0xc_f32;
        v26 = (struct s_141fe4570_32 *)(uint64_t)v14;
        v27 = 1;
        *(float_u *)v1 = v25;
        return ((uint64_t)v26 & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v27);
    }
    v28 = v_fsub32x4(local_58, *(uint128_u *)a1);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v11 = v31 + *(float_u *)v1;
    v12 = 0;
    *(float_u *)v1 = v11;
    return ((uint64_t)rax & 0xffffffffffffff00) | ((*(uint8_t *)(a1 + 45) ^ 1) | v12);
}
