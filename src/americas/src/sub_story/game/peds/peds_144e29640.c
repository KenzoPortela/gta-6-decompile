#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144432f70.h"

uint64_t sub_144e29640(struct s_144e29640_0 *a1, struct s_144e29640_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a2->f0xac_32;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = 8;
    } else if ((v1 & 2) != 0) {
        v2 = 40;
    } else {
        v3 = a2->f0xa8_8;
        if ((v3 & 6) != 0) {
            sub_144e296b0(a1->f0x8_64, a2);
        }
        if ((v3 & 0xc) == 0) {
            return sub_14002dab0(a2);
        }
        v2 = 40;
    }
    sub_144e296b0(*(uint64_u *)((void *)a1 + v2), a2);
    return sub_14002dab0(a2);
}

void sub_144e296b0(struct s_144e296b0_0 *a1, struct s_144e296b0_1 *a2)
{
    uint128_t v1, v2, v3;
    void *v4, *v6, *v9, *v14, *v15;
    uint32_t v5, v10, v11, v18;
    uint64_t v7, v12, v13, v17, v19;
    int64_t v8;
    struct s_144e296b0_32 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 16);
    local_78 = *(uint128_t *)((void *)a2 + 8400);
    local_68 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_58 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_144e298a0(a2, &local_48, &local_58, &local_68, &local_78);
    v3 = local_48;
    if (v_fcmp_ole32x4(0, v3) == 0) {
        return;
    }
    prefetch_nta(a1->f0x30_64);
    prefetch_nta(a1->f0x38_64);
    v4 = (void *)a2->f0xc8_64;
    v5 = a2->f0xc4_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = v5;
        v6 = v4;
        v8 = v5;
        do {
            v7 = v7 >> 1;
            v9 = v6 + (v7 << 4);
            if (!(*(float_u *)(v9 + 8) > as_f32((uint32_t)v3))) {
                v7 = ~v7 + v8;
                v6 = v9 + 16;
            }
            v8 = v7;
        } while (v8 > 0);
    }
    v10 = a2->f0xc0_32;
    if (__builtin_expect(!!(((uint64_t)v5 << 4) + (uint64_t)v4 != (uint64_t)v6), 1)) {
        if (__builtin_expect(!!(v5 == v10), 0)) {
            v11 = v5 >> 1;
            sub_144432f70((void *)a2 + 192, (v5 > 1 ? v11 : 1) + v5, (uint8_t)v11);
            v12 = a2->f0xc4_32;
            v13 = v12;
            v14 = (void *)a2->f0xc8_64;
        } else {
            v12 = v5;
            v13 = v5;
            v14 = v4;
        }
        v15 = v14 + (v13 << 4);
        v16 = v14 + (((uint64_t)v6 - (uint64_t)v4) & 0xffffffff0);
        v17 = (uint64_t)v15 - (uint64_t)v16 - 16;
        *(uint128_u *)v15 = *(uint128_u *)(v14 + ((uint64_t)((uint32_t)v12 - 1) << 4));
        memmove(v15 - v17, v16, v17);
        a2->f0xc4_32 = a2->f0xc4_32 + 1;
    } else {
        if (v5 == v10) {
            v18 = v5 >> 1;
            sub_144432f70((void *)a2 + 192, (v5 > 1 ? v18 : 1) + v5, (uint8_t)v18);
            v19 = a2->f0xc4_32;
            v4 = (void *)a2->f0xc8_64;
        } else {
            v19 = v5;
        }
        a2->f0xc4_32 = (uint32_t)v19 + 1;
        v16 = v4 + (v19 << 4);
    }
    v16->f0x0_64 = (uint64_t)a1;
    v16->f0x8_32 = v3;
    return;
}

void sub_144e298a0(struct s_144e298a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66;

    v1 = (void *)a5;
    v2 = a1->f0x80_32 - 1;
    if (__builtin_expect(!!(v2 > 7), 1)) {
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        *(uint128_t *)a2 = v3;
        return;
    }
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)v1;
    switch ((uint64_t)v2) {
    case 0:
        v7 = v_fadd32x4(v4, v5);
        v8 = v_fsub32x4(v4, v5);
        v9 = *(uint128_t *)a1;
        v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v9);
        v11 = rcpps(v10);
        v12 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_fcmp_olt32x4(v12, v10);
        v14 = v_fsub32x4(v_select32x4(v13, v8, v7), v9);
        v15 = v_fsub32x4(v_select32x4(v13, v7, v8), v9);
        v16 = v_fcmp_oeq32x4(v10, v12);
        v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11);
        v18 = v_select32x4(v16, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v17, v14));
        v19 = (uint32_t)v18;
        v20 = v_select32x4(v16, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v14, v15)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v17, v15));
        v21 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_shuffle32x4(v18, v18, 2, 2, 6, 6));
        v22 = 0;
        v23 = (uint32_t)v20;
        v24 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(v22, v24) & v_fcmp_ole32x4(v21, v6) & v_fcmp_olt32x4(v21, v24), v_fmax_x86_32x4(v21, v22), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 1: case 3: case 4: case 5:
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        break;
    case 2:
        v25 = v_fadd32x4(v5, *(uint128_u *)((void *)a1 + 48));
        v26 = *(uint128_t *)((void *)a1 + 16);
        v27 = *(uint128_t *)((void *)a1 + 32);
        v28 = *(uint128_t *)a1;
        v29 = v_fmul32x4(v26, v27);
        v30 = v_fadd32x4(v25, v4);
        v31 = v_fsub32x4(v4, v25);
        v32 = rcpps(v29);
        v33 = v_fcmp_olt32x4(0, v29);
        v34 = v_fsub32x4(v_select32x4(v33, v31, v30), v28);
        v35 = v_fsub32x4(v_select32x4(v33, v30, v31), v28);
        v36 = v_fcmp_oeq32x4(v29, v_fmuladd32x4(v_fneg32x4(v26), v27, u128(0x8000000080000000, 0x8000000080000000)));
        v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
        v38 = v_select32x4(v36, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v37, v34));
        v39 = v_select32x4(v36, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v34, v35)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v37, v35));
        v40 = (uint32_t)v38;
        v41 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 2, 2, 6, 6));
        v42 = (uint32_t)v39;
        v43 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_shuffle32x4(v39, v39, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(0, v43) & v_fcmp_ole32x4(v41, v6) & v_fcmp_olt32x4(v41, v43), v_fmax_x86_32x4(v41, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 6:
        v44 = v_fadd32x4(v5, *(uint128_u *)((void *)a1 + 32));
        v45 = *(uint128_t *)a1;
        v46 = v_fadd32x4(v44, v4);
        v47 = v_fsub32x4(v4, v44);
        v48 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v45);
        v49 = rcpps(v48);
        v50 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v51 = v_fcmp_olt32x4(v50, v48);
        v52 = v_fsub32x4(v_select32x4(v51, v47, v46), v45);
        v53 = v_fsub32x4(v_select32x4(v51, v46, v47), v45);
        v54 = v_fcmp_oeq32x4(v48, v50);
        v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
        v56 = v_select32x4(v54, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v55, v52));
        v57 = (uint32_t)v56;
        v20 = v_select32x4(v54, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v52, v53)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v55, v53));
        v21 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 1, 5, 5)), v_shuffle32x4(v56, v56, 2, 2, 6, 6));
        v22 = 0;
        v23 = (uint32_t)v20;
        v24 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6));
        v3 = v_select32x4(v_fcmp_ole32x4(v22, v24) & v_fcmp_ole32x4(v21, v6) & v_fcmp_olt32x4(v21, v24), v_fmax_x86_32x4(v21, v22), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        break;
    case 7:
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)((void *)a1 + 48), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_fadd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v5), v_fadd32x4(*(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) & 7) != 0) {
            v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v58 = *(uint128_t *)((void *)a1 + 64);
            v59 = *(uint128_t *)((void *)a1 + 80);
            v60 = *(uint128_t *)((void *)a1 + 96);
            v61 = (uint32_t)v5;
            v62 = v_fmuladd32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
            v63 = (uint32_t)v4;
            v64 = v_fmuladd32x4(v60, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 112))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v62, u128(0x3f8000003f800000, 0x3f8000003f800000)))) & 7) != 0) {
                v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v65 = (uint128_t)as_u32((1.0f - as_f32((uint32_t)v62) + as_f32((uint32_t)v64)) * 0.5f);
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v3 = v_select32x4(v_fcmp_olt32x4(v66, v6), v_fmax_x86_32x4(v66, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
            }
        }
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = v3;
    return;
}
