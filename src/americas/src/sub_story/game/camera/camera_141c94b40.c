#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c94b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/camera/camera_141c95580.h"
#include "americas/src/sub_story/game/scene/scene_144a25690.h"
#include "americas/src/sub_story/game/scene/scene_144a25870.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_141c94b40(struct s_141c94b40_0 *a1, struct s_141c94b40_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v12, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v59, v67, v68, v69, v70, v71, v72, v73;
    uint64_t v4, v8, v40, v74;
    uint32_t v9, v17, v42, v43, v45, v46, v48, v49, v51, v52, v54, v55, v57, v58, v62, v65, v66;
    float v10, v32;
    void *v11, *v14, *v33, *v41, *v44, *v47, *v50, *v53, *v56, *v60, *v61, *v63;
    struct s_141c94b40_32 *v64;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    local_144 = a3;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(0, v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    *(uint128_t *)a1 = v5;
    a1->f0xa4_32 = 0;
    local_13c = 0;
    local_140 = 0;
    a1->f0xb0_32 = 0xffffffff;
    v6 = *(uint128_t *)((void *)a2 + 80);
    v7 = *(uint128_t *)((void *)a2 + 112);
    v8 = 24;
    v9 = 0;
    v10 = -2.0f;
    do {
        v11 = *(ptr_u *)((void *)a1 + (v8 << 3) - 160);
        if (v11 == NULL) goto continue_b2;
        sub_141c95580(v11, local_118);
        v12 = *(uint128_t *)local_118;
        *(uint128_t *)&local_118[32] = v_sub16x8(v12, v7);
        v13 = v_shuffle32x4(v_fsub32x4(v12, v7), *(uint128_u *)&local_118[32], 0, 1, 2, 7);
        v14 = (void *)a1 + (v8 << 2);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
        if (*(uint32_u *)v14 == 0 && *(uint32_u *)(v14 + 24) == 0) {
            *(uint128_t *)&local_118[16] = v5;
            v17 = v9 + 1;
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_shuffle32x4(v_fadd32x4(v5, v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v12)), *(uint128_u *)&local_118[16], 0, 1, 2, 7);
            v20 = v_fround_rtz32x4(v_fmul32x4(v19, v2));
            v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v5 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v20, u128(0xc2000000c2000000, 0xc2000000c2000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            *(uint128_t *)a1 = v5;
            a1->f0xa4_32 = v17;
            v9 = v17;
        }
        v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v16)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
        if (v32 > v10) {
            a1->f0xb0_32 = v8 - 24;
            v10 = v32;
        }
    continue_b2:
        v8 = v8 + 1;
    } while (v8 != 30);
    if (v9 == 0) {
        v33 = (void *)a1->f0x18_64;
        if (v33 != NULL) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                *(uint128_t *)a1 = *(uint128_t *)(v33 + 112);
            }
        }
        *(uint128_t *)local_118 = *(uint128_t *)a1;
    } else {
        *(uint128_t *)local_118 = *(uint128_t *)a1;
        if (v9 > 1) {
            v34 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v9);
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = rcpps(v35);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v37, v37, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), v_fmuladd32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)));
            v39 = v_fround_rtz32x4(v_fmul32x4(v38, v2));
            v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
            *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v39, u128(0xc2000000c2000000, 0xc2000000c2000000), v38), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
        }
    }
    v41 = (void *)a1->f0x20_64;
    if (v41 != NULL) {
        sub_141c95580(v41, &local_128);
        if (a1->f0x78_32 != 0) {
            v42 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 0, v42, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x60_32 != 0) {
            v43 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 0, v43, &local_140, &local_138, local_118, &local_128);
        }
    }
    v44 = (void *)a1->f0x28_64;
    if (v44 != NULL) {
        sub_141c95580(v44, &local_128);
        if (a1->f0x7c_32 != 0) {
            v45 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 1, v45, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x64_32 != 0) {
            v46 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 1, v46, &local_140, &local_138, local_118, &local_128);
        }
    }
    v47 = (void *)a1->f0x30_64;
    if (v47 != NULL) {
        sub_141c95580(v47, &local_128);
        if (a1->f0x80_32 != 0) {
            v48 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 2, v48, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x68_32 != 0) {
            v49 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 2, v49, &local_140, &local_138, local_118, &local_128);
        }
    }
    v50 = (void *)a1->f0x38_64;
    if (v50 != NULL) {
        sub_141c95580(v50, &local_128);
        if (a1->f0x84_32 != 0) {
            v51 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 3, v51, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x6c_32 != 0) {
            v52 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 3, v52, &local_140, &local_138, local_118, &local_128);
        }
    }
    v53 = (void *)a1->f0x40_64;
    if (v53 != NULL) {
        sub_141c95580(v53, &local_128);
        if (a1->f0x88_32 != 0) {
            v54 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 4, v54, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x70_32 != 0) {
            v55 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 4, v55, &local_140, &local_138, local_118, &local_128);
        }
    }
    v56 = (void *)a1->f0x48_64;
    if (v56 != NULL) {
        sub_141c95580(v56, &local_128);
        if (a1->f0x8c_32 != 0) {
            v57 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25690(a1, (void *)a1 + 32, (void *)a1 + 120, 5, v57, &local_13c, &local_138, local_118, &local_128);
        } else if (a1->f0x74_32 != 0) {
            v58 = local_144;
            local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144a25870(a1, (void *)a1 + 96, 0, 5, v58, &local_140, &local_138, local_118, &local_128);
        }
    }
    v59 = *(uint32_u *)(a1->f0x10_64 + 12);
    local_128 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v60 = (void *)a1->f0x50_64;
    if (v60 != NULL) {
        sub_141c95580(v60, &local_138);
        if (a1->f0x98_32 == 0) {
            if (a1->f0x90_32 != 0) {
                sub_144a25870(a1, (void *)a1 + 144, 1, 0, local_144, &local_140, &local_128, local_118, &local_138);
            }
        } else {
            sub_144a25690(a1, (void *)a1 + 80, (void *)a1 + 152, 0, local_144, &local_13c, &local_128, local_118, &local_138);
        }
    }
    v61 = (void *)a1->f0x58_64;
    if (v61 != NULL) {
        sub_141c95580(v61, &local_138);
        if (a1->f0x9c_32 == 0) {
            if (a1->f0x94_32 != 0) {
                sub_144a25870(a1, (void *)a1 + 144, 1, 1, local_144, &local_140, &local_128, local_118, &local_138);
            }
        } else {
            sub_144a25690(a1, (void *)a1 + 80, (void *)a1 + 152, 1, local_144, &local_13c, &local_128, local_118, &local_138);
        }
    }
    v62 = a1->f0xa4_32;
    a1->f0xac_32 = v62;
    if (v62 > 1) {
        v63 = (void *)a1->f0x18_64;
        if (v63 != NULL) {
            sub_141c95580(v63, local_118);
            v64 = (struct s_141c94b40_32 *)a1->f0x10_64;
            v65 = v64->f0x4_32;
            v66 = v62 / v64->f0x8_32;
            v67 = *(uint128_t *)local_118;
            v68 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)(v65 + (uint64_t)v66 - 1));
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = *(uint128_t *)a1;
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v72 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v67), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v71, v71, 1, 3), v70));
            v73 = v_fround_rtz32x4(v_fmul32x4(v72, v2));
            v74 = v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v73, u128(0xc2000000c2000000, 0xc2000000c2000000), v72), 4, 5, 2, 3), ((uint128_t)v74 << 64) | v74, 0, 1, 2, 4);
            a1->f0xac_32 = v62 + (uint64_t)(v65 + v66) - 1;
        }
    }
    return;
}
