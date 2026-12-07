#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bb10.h"

float sub_1454d9d60(void *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v9, v10, v12, v14, v15, v17, v19, v20, v22, v24, v25, v27, v29, v30, v32, v34,
        v35, v37, v39, v40, v42, v44, v45, v47;
    float v6, v11, v16, v21, v26, v31, v36, v41, v46;
    struct s_1454d9d60_32 *v8;
    struct s_1454d9d60_33 *v13;
    struct s_1454d9d60_34 *v18;
    struct s_1454d9d60_35 *v23;
    struct s_1454d9d60_36 *v28;
    struct s_1454d9d60_37 *v33;
    struct s_1454d9d60_38 *v38;
    struct s_1454d9d60_39 *v43;

    v1 = 0;
    v2 = (void *)&g_14983c494;
    v3 = 0;
    do {
        if (!((*(uint32_u *)(g_14983d4a0 + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v4 = v_fsub32x4(*(uint128_t *)(v2 + 12), *(uint128_u *)a1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)(v2 + 4);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(*(float_u *)v2, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    continue_b2:
        v1 = v1 + 1;
        v2 = v2 + 32;
    } while (v1 != 128);
    v8 = (struct s_1454d9d60_32 *)((void * (*)(FD_ANYARGS))sub_140f6ea80)(0, 160);
    if (v8 != NULL && *(uint8_t *)(v8->f0x10_64 + 68) != 7) {
        v9 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)a1);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v8->f0x1c_f32;
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (v11 * v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v8->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v13 = (struct s_1454d9d60_33 *)sub_140f6ea80(1);
    if (v13 != NULL && *(uint8_t *)(v13->f0x10_64 + 68) != 7) {
        v14 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)a1);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v13->f0x1c_f32;
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v13->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v18 = (struct s_1454d9d60_34 *)sub_140f6ea80(2);
    if (v18 != NULL && *(uint8_t *)(v18->f0x10_64 + 68) != 7) {
        v19 = v_fsub32x4(*(uint128_t *)v18, *(uint128_u *)a1);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v18->f0x1c_f32;
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (v21 * v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v18->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v23 = (struct s_1454d9d60_35 *)sub_140f6ea80(3);
    if (v23 != NULL && *(uint8_t *)(v23->f0x10_64 + 68) != 7) {
        v24 = v_fsub32x4(*(uint128_t *)v23, *(uint128_u *)a1);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v23->f0x1c_f32;
        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v23->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v28 = (struct s_1454d9d60_36 *)sub_140f6ea80(4);
    if (v28 != NULL && *(uint8_t *)(v28->f0x10_64 + 68) != 7) {
        v29 = v_fsub32x4(*(uint128_t *)v28, *(uint128_u *)a1);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v28->f0x1c_f32;
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (v31 * v31 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v28->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v33 = (struct s_1454d9d60_37 *)sub_140f6ea80(5);
    if (v33 != NULL && *(uint8_t *)(v33->f0x10_64 + 68) != 7) {
        v34 = v_fsub32x4(*(uint128_t *)v33, *(uint128_u *)a1);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v33->f0x1c_f32;
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (v36 * v36 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v33->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v38 = (struct s_1454d9d60_38 *)sub_140f6ea80(6);
    if (v38 != NULL && *(uint8_t *)(v38->f0x10_64 + 68) != 7) {
        v39 = v_fsub32x4(*(uint128_t *)v38, *(uint128_u *)a1);
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v38->f0x1c_f32;
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        if (v41 * v41 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
            v3 = as_u32(f32_fma(v38->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
        }
    }
    v43 = (struct s_1454d9d60_39 *)sub_140f6ea80(7);
    if (v43 != NULL && *(uint8_t *)(v43->f0x10_64 + 68) != 7 && (v44 = v_fsub32x4(*(uint128_t *)v43, *(uint128_u *)a1), v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7), v46 = v43->f0x1c_f32, v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v46 * v46 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) {
        v3 = as_u32(f32_fma(v43->f0x20_f32, *(float_u *)&g_14983c3e0, as_f32(v3)));
    }
    return as_f32(v3);
}
