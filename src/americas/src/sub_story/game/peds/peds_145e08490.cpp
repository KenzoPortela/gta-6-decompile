#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e08490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9f70.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/network/network_1442ed6f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"

uint64_t class_1465d5920::vf3(struct s_1408064a0_1 *a2, struct s_1402dca20_2 *a3)
{
    struct s_145e08490_32 *v1;
    struct s_145e08490_33 *v2;
    void *v3, *v52, *v53, *v61, *v63;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v44, v46, v49, v50, v55, v58, v59, v60, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77;
    float v42, v43, v45, v47;
    uint32_t v48, v56;
    uint64_t v51, v54, v57, v62;
    uint128_t local_108;
    uint8_t local_f8[48];

    ((struct class_14647d050 *)((struct class_14647d050 *)this))->vf3(a2, a3);
    v1 = (struct s_145e08490_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_145e08490_33 *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, ((char *)((void *)a3)) + 528, a2, 0);
        }
    }
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a3)) + 528)), local_f8, 0);
    v6 = *(uint128_t *)local_f8;
    v7 = *(uint32_u *)&local_f8[12];
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)&local_f8[16];
    v10 = *(uint128_t *)&local_f8[32];
    v11 = v_fadd32x4(v6, v6);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v17 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v19 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v16, v18, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v20 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v18, v17, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v17, v16, 0, 5, 2, 3), 4, 5, 2, 3), v10);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v26 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v9)));
    v27 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    local_108 = v28;
    v30 = v_fmuladd32x4(v_fneg32x4(v28), v29, v_fmul32x4(v23, v27));
    v31 = v_fmuladd32x4(v_fneg32x4(v27), v24, v_fmul32x4(v25, v29));
    v32 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fmul32x4(v28, v24));
    v33 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rcpps(v35);
    v37 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v32, v30, 0, 4, 1, 5);
    v39 = (uint32_t)v26;
    v40 = v_fcmp_une32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v32, v30, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v40, v_shuffle32x4(v38, v37, 2, 6, 3, 7)), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v40, v_fmul32x4(v_shuffle32x4(v38, v37, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
    v42 = as_f32((uint32_t)sub_144f7b090(v41, v_shuffle32x4(v41, v41, 1, 1, 3, 3)));
    v43 = 3.1415927f + v42;
    v44 = insert128(0x40490fdb, as_u32(v43), 0, 32);
    v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v46 = fmodf(v45 + v43, 6.2831855f);
    v47 = as_f32((uint32_t)v46) - v45;
    v48 = a3->f0x174_32;
    v49 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
    v50 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42 + 6.2831855f), v44, v49), v49);
    if (v48 != a3->f0x170_32) {
        v51 = v48;
    } else {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v48 > 1 ? v48 >> 1 : 1) + v48);
        v51 = a3->f0x174_32;
    }
    v52 = (void *)a3->f0x178_64;
    a3->f0x174_32 = v51 + 1;
    v53 = ((char *)(v52)) + (uint64_t)(uint32_t)v51 * 12;
    *(uint32_u *)v53 = 0x772452c5;
    *(uint32_u *)(((char *)(v53)) + 4) = (uint32_t)v50 ^ 0x80000000;
    *(uint8_t *)(((char *)(v53)) + 8) = 1;
    v54 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v54 == 0) {
        v55 = 0;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v54))))), local_f8, 1);
        v55 = *(uint128_t *)local_f8;
    }
    v56 = a3->f0x174_32;
    if (v56 != a3->f0x170_32) {
        v57 = v56;
    } else {
        sub_1402dcf90(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 368)), (v56 > 1 ? v56 >> 1 : 1) + v56);
        v57 = a3->f0x174_32;
    }
    v58 = v_fmul32x4(v19, v19);
    v59 = v_fmul32x4(v55, v55);
    v60 = v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), local_108);
    v61 = (void *)a3->f0x178_64;
    v62 = (uint32_t)v57;
    a3->f0x174_32 = v57 + 1;
    v63 = ((char *)(v61)) + v62 * 12;
    *(uint32_u *)v63 = 0x6f50198b;
    v64 = v_fmul32x4(v55, v19);
    v65 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = rsqrtps(v66);
    v68 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7)), v23, v60));
    v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v71 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
    v73 = rsqrtps(v72);
    v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v72);
    v75 = v_fmul32x4(v70, v70);
    v76 = v_fmuladd32x4(v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v75, v75), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v77 = v_select32x4(v70, v_fmuladd32x4(v_fneg32x4(v74), v76, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v74, v76));
    *(uint32_u *)(((char *)(v63)) + 4) = v_select32x4(v_shuffle64x2(v68, v68, 1, 3), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint8_t *)(((char *)(v63)) + 8) = 1;
    return v62 * 3;
}
