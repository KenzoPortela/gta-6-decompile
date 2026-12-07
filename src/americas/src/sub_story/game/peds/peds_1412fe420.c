#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412fe420.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"

void sub_1412fe420(struct s_1412fe420_0 *a1, void *a2)
{
    void *v1, *v4, *v5;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    v256_t v3;
    uint64_t v6, v27;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    if ((~a1->f0x485_8 & 6) == 0) {
        sub_140c34c70(a1, a2);
    }
    v1 = (void *)a1->f0x3a0_64;
    VCALL(v1, 13)(v1,   &v2);
    sub_140cf5f00(a1, local_a8, -1.0f);
    sub_14522c4d0(a1, local_d8, local_a8, v2, 1);
    v3 = *(v256_u *)local_d8;
    v4 = (void *)a1 + 448;
    *(v256_u *)v4 = *(v256_u *)&local_d8[16];
    v5 = (void *)a1 + 432;
    *(v256_u *)v5 = v3;
    v6 = sub_1453ed040(a1->f0x394_32);
    sub_144fde390(a1, local_d8, (uint8_t)v6);
    v7 = *(uint128_t *)v4;
    v8 = *(uint128_t *)&local_d8[16];
    local_108 = v_sub16x8(v7, v8);
    v9 = v_shuffle32x4(v_fsub32x4(v7, v8), local_108, 0, 1, 2, 7);
    v10 = *(uint128_t *)local_d8;
    v11 = *(uint128_t *)&local_d8[32];
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v9);
    v14 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v15));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_d8[12];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = rcpps(v11);
    v22 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15))), v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v13))), v_fmuladd32x4(v_fmuladd32x4(v21, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)));
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = *(uint32_u *)&local_d8[8];
    v25 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23)));
    v26 = *(uint32_u *)&local_d8[4];
    v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v28 = *(uint32_u *)local_d8;
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
    v29 = *(uint128_t *)v5;
    v30 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v30, v29, 0, 5, 2, 7);
    v32 = v_shuffle32x4(v30, v29, 4, 1, 2, 7);
    *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0)), v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle64x2(v29, v30, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v29, v20))))));
    *(uint64_u *)((void *)a1 + 464) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 472) = 0x3f8000003f800000;
    sub_140cf5e20(a1, &local_e8);
    v33 = local_e8;
    v34 = *(uint128_t *)a2;
    local_118 = v_sub16x8(v34, v33);
    v35 = v_shuffle32x4(v_fsub32x4(v34, v33), local_118, 0, 1, 2, 7);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35), 0, 0, 1, 6, 3);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (as_f32((uint32_t)v40) > 0.001f) {
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        v43 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), 0x3f800000));
        sub_140cf5e20(a1, &local_f8);
        v44 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v43, v42, 0, 5, 2, 3), 4, 5, 2, 3);
        v45 = v_shuffle32x4(v_shuffle32x4(v43, 0, 4, 5, 2, 3), v42, 0, 2, 4, 4);
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
        v47 = v_fadd32x4(v46, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
        v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = (uint32_t)v_fcmp_olt32x4(0, v47);
        v50 = rsqrtps(v48);
        v51 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
        v52 = v_shuffle32x4(v_shuffle32x4(v42, 0, 4, 5, 2, 3), v43, 2, 0, 5, 4);
        v53 = v_fadd32x4(v52, v45);
        v54 = v_fsub32x4(v52, v45);
        v55 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v56 = v_shuffle32x4(v53, v54, 4, 1, 2, 3);
        v57 = v_shuffle32x4(v53, v54, 0, 5, 2, 3);
        v58 = (uint32_t)v55;
        v59 = (uint32_t)v43;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = local_f8;
        *(uint128_t *)((void *)a1 + 480) = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v_shuffle32x4(v54, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v60, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v53, v54, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v48, 0, 5, 2, 3), v_shuffle32x4(v55, v55, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
        *(uint128_t *)((void *)a1 + 496) = v61;
    } else {
        *(v256_u *)((void *)a1 + 480) = *(v256_u *)local_d8;
    }
    *(uint64_u *)((void *)a1 + 512) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 520) = 0x3f8000003f800000;
    return;
}
