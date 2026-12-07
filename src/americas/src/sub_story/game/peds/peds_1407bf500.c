#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/task/ai_142cf3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2000.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"

void sub_1407bf500(struct s_1407bf500_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_1407bf500_32 *v5;
    uint8_t v6;
    uint32_t v7, v8, v10;
    uint128_t v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    v4 = a2 + (uint64_t)a3 * 96;
    v5 = *(ptr_u *)v4;
    v6 = v5->f0x10_8;
    v7 = -(int32_t)((*(uint8_t *)(v4 + 84) & 1) != 0) | (v6 == 6 ? (uint32_t)v6 : (a1->f0x20f8_8 == 0 ? (uint32_t)v6 : 0xffffffff));
    if (v7 - 4 > 1) {
        v8 = v7 + 1;
        if (v8 > 10) {
            return;
        }
        switch ((uint64_t)v8) {
        case 0:
            sub_1407bfcd0(a1, v5, a4, v3, v2, v1);
            break;
        case 1:
            sub_142cf1e60(a1, v5, a4, v3, v2, v1);
            break;
        case 2:
            sub_142cf1fb0(a1, v5, a4, v3, v2, v1);
            break;
        case 3:
            sub_142cf22c0(a1, v5, a4, v3, v2, v1);
            break;
        case 4:
            v9 = *(uint128_t *)((void *)v5 + 32);
            local_48 = *(uint128_t *)((void *)v5 + 48);
            local_38 = v9;
            sub_1407bf900(a1, &local_38, &local_48, a4, v3, v2, v1);
            break;
        case 5: case 6: case 7:
            break;
        case 8:
            sub_142cf25d0(a1, v5, a4, v3, v2, v1);
            break;
        case 9:
            v10 = v5->f0x14_32;
            local_28 = *(uint128_t *)((void *)v5 + 32);
            sub_1407bf700(a1, v10, &local_28, a4, v3, v2, v1);
            break;
        case 10:
            sub_142cf2760(a1, v5, a4, v3, v2, v1);
            break;
        default:
            __unreachable();
        }
    } else {
        sub_1453d2000(a1, v5, a4, v3, v2, v1);
    }
    return;
}

struct s_1407bf6a0_0 *sub_1407bf6a0(struct s_1407bf6a0_0 *a1)
{
    a1->f0x210_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

int8_t sub_1407bf6c0(struct s_1407bf6c0_0 *a1, void *a2, int32_t a3)
{
    if (a3 <= 32) {
        a1->f0x210_64 = (uint64_t)a2;
        if (a3 >= 1) {
            memset((void *)a1 + 16, 0, (uint64_t)(uint32_t)a3 << 4);
        }
        a1->f0x0_32 = a3;
    }
    return a3 < 33;
}

void sub_1407bf700(struct s_1453d2170_0 *a1, float a2, struct s_1407bf700_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v5, v7, v13, v14, v15, v16, v20, v23, v24, v25;
    void *v3, *v4, *v17, *v18, *v19;
    uint32_t v6, v9;
    int32_t v8, v10, v21;
    uint64_t v11, v22;
    float v12;
    uint32_t local_ac;

    v1 = a3->f0xc_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = v_fmul32x4(v2, 0x3f800000);
    v6 = *(uint32_u *)a6 << 5;
    local_ac = v6;
    v7 = (uint128_t)as_u32(a2 - as_f32((uint32_t)v2));
    v8 = 0;
    v9 = v6;
    do {
        v10 = *(uint32_u *)v3;
        if (v10 > 31) {
            sub_1453d2170(a1, v4, a6, v3, 0, &local_ac);
            v11 = *(uint32_u *)v3;
            v9 = local_ac;
        } else {
            v11 = (uint32_t)v10;
        }
        v12 = 0.7853982f * (float)v8;
        v13 = sinf(v12);
        v14 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(0, as_u128(cosf(v12)), 4, 1, 2, 3), v_shuffle32x4(0, v13, 4, 1, 2, 3), 1, 0, 4, 5));
        v15 = v_fadd32x4(v5, v14);
        v16 = (uint32_t)v15;
        v17 = a4 + 48;
        v18 = a4 + 16;
        v19 = a4 + 32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)v17)));
        *(uint32_u *)v3 = v11 + 1;
        *(uint128_t *)(v4 + ((int64_t)(int32_t)((uint32_t)v11 + v9) << 4)) = v20;
        v21 = *(uint32_u *)v3;
        if (v21 > 31) {
            sub_1453d2170(a1, v4, a6, v3, 0, &local_ac);
            v22 = *(uint32_u *)v3;
            v9 = local_ac;
        } else {
            v22 = (uint32_t)v21;
        }
        v23 = v_fsub32x4(v14, v5);
        v24 = (uint32_t)v23;
        v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v18, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)v17)));
        *(uint32_u *)v3 = v22 + 1;
        *(uint128_t *)(v4 + ((int64_t)(int32_t)((uint32_t)v22 + v9) << 4)) = v25;
        v8 = v8 + 1;
    } while (v8 != 8);
    return;
}

void sub_1407bf900(struct s_1453d2170_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v14, *v15, *v18;
    uint128_t v4, v7, v10, v11, v12, v13, v16, v17, v19, v22, v23, v26, v29, v32, v35, v38, v41;
    uint32_t v5, v9;
    int32_t v6, v20, v24, v27, v30, v33, v36, v39;
    uint64_t v8, v21, v25, v28, v31, v34, v37, v40;
    uint32_t local_9c;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v5 = *(uint32_u *)v1 << 5;
    local_9c = v5;
    v6 = *(uint32_u *)v2;
    v7 = v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v6 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v8 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v8 = (uint32_t)v6;
        v9 = v5;
    }
    v10 = (uint32_t)v7;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v13 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    v14 = a4 + 48;
    v15 = a4 + 16;
    v16 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = a4 + 32;
    v19 = v_fmuladd32x4(v_fneg32x4(v13), *(uint128_u *)v18, v_fneg32x4(v_fmuladd32x4(v12, *(uint128_u *)v15, v_fmuladd32x4(v11, *(uint128_t *)a4, v_fneg32x4(*(uint128_u *)v14)))));
    *(uint32_u *)v2 = v8 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v8 + v9) << 4)) = v19;
    v20 = *(uint32_u *)v2;
    if (v20 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v21 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v21 = (uint32_t)v20;
    }
    v22 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fmuladd32x4(v17, *(uint128_u *)v18, v_fmuladd32x4(v16, *(uint128_u *)v15, v_fmuladd32x4(v11, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v21 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v21 + v9) << 4)) = v23;
    v24 = *(uint32_u *)v2;
    if (v24 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v25 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v25 = (uint32_t)v24;
    }
    v26 = v_fmuladd32x4(v17, *(uint128_u *)v18, v_fmuladd32x4(v12, *(uint128_u *)v15, v_fmuladd32x4(v22, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v25 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v25 + v9) << 4)) = v26;
    v27 = *(uint32_u *)v2;
    if (v27 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v28 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v28 = (uint32_t)v27;
    }
    v29 = v_fmuladd32x4(v17, *(uint128_u *)v18, v_fmuladd32x4(v12, *(uint128_u *)v15, v_fmuladd32x4(v11, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v28 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v28 + v9) << 4)) = v29;
    v30 = *(uint32_u *)v2;
    if (v30 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v31 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v31 = (uint32_t)v30;
    }
    v32 = v_fmuladd32x4(v13, *(uint128_u *)v18, v_fmuladd32x4(v16, *(uint128_u *)v15, v_fmuladd32x4(v22, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v31 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v31 + v9) << 4)) = v32;
    v33 = *(uint32_u *)v2;
    if (v33 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v34 = *(uint32_u *)v2;
        v9 = local_9c;
    } else {
        v34 = (uint32_t)v33;
    }
    v35 = v_fmuladd32x4(v13, *(uint128_u *)v18, v_fmuladd32x4(v16, *(uint128_u *)v15, v_fmuladd32x4(v11, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v34 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v34 + v9) << 4)) = v35;
    v36 = *(uint32_u *)v2;
    if (v36 < 32) {
        v37 = (uint32_t)v36;
    } else {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v37 = *(uint32_u *)v2;
        v9 = local_9c;
    }
    v38 = v_fmuladd32x4(v13, *(uint128_u *)v18, v_fmuladd32x4(v12, *(uint128_u *)v15, v_fmuladd32x4(v22, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v37 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)((uint32_t)v37 + v9) << 4)) = v38;
    v39 = *(uint32_u *)v2;
    if (v39 > 31) {
        sub_1453d2170(a1, v3, v1, v2, 0, &local_9c);
        v9 = local_9c;
        v40 = *(uint32_u *)v2;
    } else {
        v40 = (uint32_t)v39;
    }
    v41 = v_fmuladd32x4(v13, *(uint128_u *)v18, v_fmuladd32x4(v12, *(uint128_u *)v15, v_fmuladd32x4(v11, *(uint128_t *)a4, *(uint128_u *)v14)));
    *(uint32_u *)v2 = v40 + 1;
    *(uint128_t *)(v3 + ((int64_t)(int32_t)(v9 + (uint32_t)v40) << 4)) = v41;
    return;
}

void sub_1407bfcd0(struct s_1453d2170_0 *a1, struct s_1407bfcd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v10, *v11, *v12;
    uint32_t v3, v6;
    int32_t v4, v14, v20, v26, v32, v38, v44, v50;
    uint64_t v5, v15, v21, v27, v33, v39, v45, v51;
    uint128_t v7, v8, v9, v13, v16, v17, v18, v19, v22, v23, v24, v25, v28, v29, v30, v31, v34, v35, v36,
        v37, v40, v41, v42, v43, v46, v47, v48, v49, v52, v53, v54, v55;
    uint32_t local_3c;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint32_u *)v1 << 5;
    local_3c = v3;
    v4 = *(uint32_u *)v2;
    if (v4 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v5 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v5 = (uint32_t)v4;
        v6 = v3;
    }
    v7 = a2->f0x30_32;
    v8 = a2->f0x34_32;
    v9 = a2->f0x38_32;
    v10 = a3 + 48;
    v11 = a3 + 16;
    v12 = a3 + 32;
    v13 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v5 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v5 + v6) << 4)) = v13;
    v14 = *(uint32_u *)v2;
    if (v14 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v15 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v15 = (uint32_t)v14;
    }
    v16 = a2->f0x20_32;
    v17 = a2->f0x34_32;
    v18 = a2->f0x38_32;
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v15 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v15 + v6) << 4)) = v19;
    v20 = *(uint32_u *)v2;
    if (v20 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v21 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v21 = (uint32_t)v20;
    }
    v22 = a2->f0x30_32;
    v23 = a2->f0x24_32;
    v24 = a2->f0x38_32;
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v21 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v21 + v6) << 4)) = v25;
    v26 = *(uint32_u *)v2;
    if (v26 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v27 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v27 = (uint32_t)v26;
    }
    v28 = a2->f0x20_32;
    v29 = a2->f0x24_32;
    v30 = a2->f0x38_32;
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v27 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v27 + v6) << 4)) = v31;
    v32 = *(uint32_u *)v2;
    if (v32 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v33 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v33 = (uint32_t)v32;
    }
    v34 = a2->f0x30_32;
    v35 = a2->f0x34_32;
    v36 = a2->f0x28_32;
    v37 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v33 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v33 + v6) << 4)) = v37;
    v38 = *(uint32_u *)v2;
    if (v38 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v39 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v39 = (uint32_t)v38;
    }
    v40 = a2->f0x20_32;
    v41 = a2->f0x34_32;
    v42 = a2->f0x28_32;
    v43 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v39 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v39 + v6) << 4)) = v43;
    v44 = *(uint32_u *)v2;
    if (v44 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v45 = *(uint32_u *)v2;
        v6 = local_3c;
    } else {
        v45 = (uint32_t)v44;
    }
    v46 = a2->f0x30_32;
    v47 = a2->f0x24_32;
    v48 = a2->f0x28_32;
    v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v45 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)((uint32_t)v45 + v6) << 4)) = v49;
    v50 = *(uint32_u *)v2;
    if (v50 > 31) {
        sub_1453d2170(a1, a4, v1, v2, 0, &local_3c);
        v6 = local_3c;
        v51 = *(uint32_u *)v2;
    } else {
        v51 = (uint32_t)v50;
    }
    v52 = a2->f0x20_32;
    v53 = a2->f0x24_32;
    v54 = a2->f0x28_32;
    v55 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v10)));
    *(uint32_u *)v2 = v51 + 1;
    *(uint128_t *)(a4 + ((int64_t)(int32_t)(v6 + (uint32_t)v51) << 4)) = v55;
    return;
}
