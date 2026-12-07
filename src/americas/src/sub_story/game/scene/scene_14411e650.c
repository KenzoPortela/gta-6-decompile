#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411e650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/audio/audio_1408a64f0.h"

float sub_14411e650(struct s_14411e650_0 *a1, uint64_t a2)
{
    uint32_t v1, v78;
    void *v2, *v4;
    uint64_t v3, v10, v15, v27, v39, v47;
    struct s_14411e650_33 *v5;
    struct s_14411e650_34 *v6, *v13;
    struct s_14411e650_35 *v7;
    uint8_t v8, v9;
    bool v11;
    uint16_t v12, v14, v25, v38;
    uint128_t v16, v17, v18, v21, v22, v28, v29, v30, v31, v34, v35, v36, v37, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    float v19, v20, v26, v75, v76, v77;
    struct s_14411e650_40 *v23;
    struct s_14411e650_38 *v24;
    struct s_14411e650_42 *v32;
    struct s_14411e650_44 *v33;

    v1 = (uint32_t)a2 >> 16;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = v2 + v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)) {
        return 0.0f;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0.0f;
    }
    v6 = (struct s_14411e650_34 *)v5->f0x8_64;
    v7 = (struct s_14411e650_35 *)v6->f0x20_64;
    if (v7 == NULL) {
        return 0.0f;
    }
    v8 = v7->f0x10_8;
    v9 = v8;
    v10 = a2 >> 32;
    v11 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (!v11 && v8 == 6) {
        v12 = (uint16_t)sub_1403dc2f0(v5, v10);
        if (v12 == 0xffff) {
            return 0.0f;
        }
        if (v12 >= v7->f0x9a_16) {
            return 0.0f;
        }
        if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v12 << 3)) == 0) {
            return 0.0f;
        }
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v5 = *(ptr_u *)(v2 + v3);
        v13 = (struct s_14411e650_34 *)v5->f0x8_64;
        v7 = (struct s_14411e650_35 *)v13->f0x20_64;
        v9 = v7->f0x10_8;
    }
    if (v11 || v9 != 6) {
        v14 = v1;
    } else {
        v15 = sub_1403dc2f0(v5, v10);
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3));
        v14 = *(uint16_u *)(v2 + v3 + 8);
    }
    v16 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), *(uint128_u *)((void *)v7 + 48));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32);
    v22 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    if (v14 != (uint16_t)(a2 >> 16)) {
        v23 = NULL;
    } else {
        v24 = *(ptr_u *)(v2 + v3);
        if (v24 == NULL) {
            v23 = NULL;
        } else {
            v23 = *(ptr_u *)(v24->f0x8_64 + 32);
            if (v23 != NULL) {
                if (!v11 && v23->f0x10_8 == 6) {
                    v25 = (uint16_t)sub_1403dc2f0(v24, v10);
                    if (v25 == 0xffff) {
                        v23 = NULL;
                    } else if (v25 >= v23->f0x9a_16) {
                        v23 = NULL;
                    } else {
                        v23 = *(ptr_u *)(v23->f0x70_64 + ((uint64_t)v25 << 3));
                    }
                }
            }
        }
    }
    v26 = as_f32((uint32_t)(v21 & v22));
    v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v27 + 8) != (uint16_t)(a2 >> 16)) {
        v28 = 0;
        v29 = 0x3f800000;
        v30 = 0x3f80000000000000;
        v31 = u128(0x3f800000, 0x0);
    } else {
        v32 = *(ptr_u *)v27;
        if (v32 == NULL) {
            v28 = 0;
            v29 = 0x3f800000;
            v30 = 0x3f80000000000000;
            v31 = u128(0x3f800000, 0x0);
        } else {
            v33 = *(ptr_u *)(v32->f0x8_64 + 32);
            if (v33 == NULL) {
                v34 = 0x3f800000;
                v35 = 0;
                v36 = 0x3f80000000000000;
                v37 = u128(0x3f800000, 0x0);
            } else if (v11) {
                v34 = 0x3f800000;
                v35 = 0;
                v36 = 0x3f80000000000000;
                v37 = u128(0x3f800000, 0x0);
            } else if (v33->f0x10_8 != 6) {
                v34 = 0x3f800000;
                v35 = 0;
                v36 = 0x3f80000000000000;
                v37 = u128(0x3f800000, 0x0);
            } else {
                v38 = (uint16_t)sub_1403dc2f0(v32, v10);
                if (v38 == 0xffff) {
                    v34 = 0x3f800000;
                    v35 = 0;
                    v36 = 0x3f80000000000000;
                    v37 = u128(0x3f800000, 0x0);
                } else if (v38 >= v33->f0x9a_16) {
                    v34 = 0x3f800000;
                    v35 = 0;
                    v36 = 0x3f80000000000000;
                    v37 = u128(0x3f800000, 0x0);
                } else {
                    v39 = v33->f0x78_64 + ((uint32_t)v38 << 6);
                    v34 = *(uint128_t *)v39;
                    v35 = *(uint128_t *)(v39 + 48);
                    v36 = *(uint128_t *)(v39 + 16);
                    v37 = *(uint128_t *)(v39 + 32);
                }
            }
            v40 = *(uint128_t *)((void *)v32 + 128);
            v41 = *(uint128_t *)((void *)v32 + 80);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v40);
            v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
            v46 = v_fround_rtz32x4(v_fmul32x4(v43, v45));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            v48 = ((uint128_t)v47 << 64) | v47;
            v49 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v48, 0, 1, 2, 4);
            v50 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = rsqrtps(v52);
            v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 96), 4, 5, 6, 3);
            v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
            v56 = rcpps(v55);
            v57 = v_select32x4(v_fcmp_oeq32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
            v58 = v_fmul32x4(v34, v57);
            v59 = v_fmul32x4(v36, v57);
            v60 = v_fmul32x4(v37, v57);
            v61 = (uint32_t)v58;
            v62 = (uint32_t)v59;
            v63 = (uint32_t)v60;
            v64 = (uint32_t)v35;
            v65 = v_shuffle32x4(0, *(uint128_u *)((void *)v32 + 112), 4, 5, 6, 3);
            v66 = v_fmuladd32x4(v65, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v49)));
            v67 = v_shuffle32x4(v66, v48, 0, 1, 2, 4);
            v68 = v_fround_rtz32x4(v_fmul32x4(v67, v45));
            v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            v28 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v49), 0, 1, 2, 7);
            v29 = v_fmuladd32x4(v65, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
            v30 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v63, v63, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
        }
    }
    v70 = v23->f0x40_32;
    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v72 = v23->f0x44_32;
    v73 = v23->f0x48_32;
    v74 = v_fmuladd32x4(v31, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v28))));
    if (a1->f0x14_32 == 0) {
        v75 = -100000000.0f;
    } else {
        v75 = a1->f0x18_f32;
    }
    v76 = as_f32((uint32_t)v_shuffle64x2(v74, v74, 1, 2));
    if (!(v75 > v76 + v26)) {
        v77 = v76 - v26;
        if (v77 > v75) {
            v78 = 0;
        } else {
            v78 = as_u32(v26 * 0.5f * (v75 - v77));
        }
    } else {
        v78 = 0x3f800000;
    }
    return as_f32(v78);
}
