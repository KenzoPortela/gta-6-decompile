#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d3b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d360.h"

int32_t sub_14207d3b0(struct s_14207d3b0_0 *a1, void *a2, float a3)
{
    struct s_14207d3b0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53;
    struct s_14207d3b0_34 *v9;
    struct s_1408c1580_0 *v24;
    uint64_t v25, v27, v28, v31, v55;
    uint32_t v26, v56, v57;
    void *v29;
    struct s_1408c1580_0 *v54;

    v1 = (struct s_14207d3b0_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((((uint32_t)1 << (a1->f0x30_8 & 0x1f)) & 0x1c) == 0) {
        return 0;
    }
    if (v1->f0x10_32 == 0) {
        return 0;
    }
    if ((v1->f0xfa_8 & 8) == 0) {
        return 0;
    }
    if (1.0f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1, a2, 1))) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)v1 + 128);
    v4 = (uint128_t)as_u32(a3);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)((void *)v1 + 80);
    v7 = *(uint128_t *)((void *)v1 + 96);
    v8 = *(uint128_t *)((void *)v1 + 112);
    v9 = *(ptr_u *)(v1->f0x8_64 + 32);
    v10 = v_fadd32x4(v2, v5);
    v11 = v_fsub32x4(v2, v5);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v3);
    if (v9->f0x10_8 != 6) {
        v14 = *(uint128_t *)((void *)v9 + 32);
        v15 = *(uint128_t *)((void *)v9 + 48);
        v16 = v_fmul32x4(v_fadd32x4(v15, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = v_fmul32x4(v_fsub32x4(v14, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = (uint32_t)v16;
        v19 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
        v20 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = (uint32_t)v17;
        v22 = v_fmuladd32x4(v8, v19, v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v13)));
        v23 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v22, v23), v10) & v_fcmp_ole32x4(v11, v_fadd32x4(v22, v23))) & 7) == 0) {
            v24 = *(ptr_u *)&g_14a9b33c0;
            v25 = sub_1408c1580(v24, VCALL(v9, 10)(v9, 0, v19, v20));
            if (v25 == 0) {
                return 0;
            }
            v26 = *(uint32_u *)v25;
            return (uint32_t)((v26 == 0xb936b017) | (v26 == 0xb6a4ffb9));
        }
    } else {
        if (v9->f0x9a_16 == 0) {
            return 0;
        }
        v27 = 0;
        v28 = 48;
        do {
            v29 = *(ptr_u *)(v9->f0x70_64 + (v27 << 3));
            if (v29 == NULL) goto continue_b12;
            v30 = *(uint128_t *)(v29 + 48);
            v31 = v9->f0x78_64 + v28;
            v32 = *(uint32_u *)(v31 - 48);
            v33 = *(uint32_u *)(v31 - 44);
            v34 = *(uint32_u *)(v31 - 40);
            v35 = *(uint32_u *)(v31 - 24);
            v36 = *(uint32_u *)(v31 + 8);
            v37 = *(uint32_u *)(v31 - 32);
            v38 = v_fmuladd32x4(v8, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
            v39 = *(uint32_u *)(v31 - 28);
            v40 = *(uint32_u *)(v31 + 4);
            v41 = v_fmuladd32x4(v8, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
            v42 = *(uint32_u *)v31;
            v43 = *(uint128_t *)(v29 + 32);
            v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v30, v43));
            v45 = (uint32_t)v44;
            v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v43, v30));
            v47 = (uint32_t)v46;
            v48 = *(uint32_u *)(v31 - 16);
            v49 = *(uint32_u *)(v31 - 12);
            v50 = *(uint32_u *)(v31 - 8);
            v51 = v_fmuladd32x4(v8, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v13))))));
            v53 = v_fmuladd32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v52, v53), v10) & v_fcmp_ole32x4(v11, v_fadd32x4(v52, v53))) & 7) != 0) goto continue_b12;
            v54 = *(ptr_u *)&g_14a9b33c0;
            v55 = sub_1408c1580(v54, VCALL(v29, 10)(v29, 0, v52, v46));
            if (v55 == 0) goto continue_b12;
            v56 = *(uint32_u *)v55;
            v57 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
            if (v56 == 0xb6a4ffb9) {
                return v57;
            }
            if (v56 == 0xb936b017) {
                return v57;
            }
        continue_b12:
            v27 = v27 + 1;
            v28 = v28 + 64;
        } while (v27 < v9->f0x9a_16);
    }
    return 0;
}
