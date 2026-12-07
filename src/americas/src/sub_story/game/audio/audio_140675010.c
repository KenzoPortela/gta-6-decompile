#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140675010.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_140675010(struct s_140675010_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_140675010_33 *v5, *v72;
    void *v6, *v28, *v50;
    uint128_t v7, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v29, v32,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v51, v54, v57, v58, v59,
        v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v73, v76, v78, v79, v80, v81, v82, v83,
        v84, v86, v87, v88, v89, v90, v91, v92, v94, v95, v97, v98, v99;
    struct s_140675010_34 *v8;
    struct s_140675010_36 *v9;
    uint16_t v11, v12, v33, v34, v55, v56, v77;
    uint64_t v20, v42, v64, v85;
    struct s_140675010_38 *v30;
    struct s_140675010_40 *v31;
    struct s_140675010_42 *v52;
    struct s_140675010_44 *v53;
    struct s_140675010_46 *v74;
    struct s_140675010_47 *v75;
    float v93, v96;
    uint8_t local_c8[6];
    uint8_t local_c0[6];
    uint8_t local_b8[6];
    uint8_t local_b0[6];

    if (a1->f0x28_64 == 0) {
        return 0;
    }
    sub_14016a100(local_b0, a1->f0x8_64 & 0xfffffffffffffff0, 0x8133de19);
    sub_14016a100(local_b8, a1->f0x8_64 & 0xfffffffffffffff0, 0x216b0232);
    sub_14016a100(local_c0, a1->f0x8_64 & 0xfffffffffffffff0, 0x3ec3bb37);
    sub_14016a100(local_c8, a1->f0x8_64 & 0xfffffffffffffff0, 0xafce3373);
    v1 = *(uint32_u *)local_b0;
    v2 = *(uint32_u *)local_b8;
    v3 = *(uint32_u *)local_c8;
    v4 = *(uint32_u *)local_c0;
    if (((v3 != 0) & (v4 != 0) & ((v2 != 0) & (v1 != 0))) != 1) {
        return 0;
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = (void *)v5 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v1 >> 16)) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = *(ptr_u *)(v8->f0x8_64 + 32);
            if (v9 == NULL) {
                v10 = 0;
            } else if (v9->f0x10_8 != 6) {
                v10 = 0;
            } else {
                v11 = *(uint16_u *)&local_b0[4];
                if (v11 == 0xfffe) {
                    v10 = 0;
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v8, v11);
                    if (v12 == 0xffff || v12 >= v9->f0x9a_16) {
                        v10 = 0;
                    } else {
                        v10 = *(uint128_t *)(v9->f0x78_64 + ((uint32_t)v12 << 6) + 48);
                    }
                }
            }
            v13 = *(uint128_t *)((void *)v8 + 128);
            v14 = (uint32_t)v10;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13);
            v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
            v19 = v_fround_rtz32x4(v_fmul32x4(v16, v18));
            v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = ((uint128_t)v20 << 64) | v20;
            v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v21, 0, 1, 2, 4);
            v23 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v8 + 112), 4, 5, 6, 3), v_shuffle32x4(v10, v10, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v8 + 96), 4, 5, 6, 3), v_shuffle32x4(v10, v10, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 80), v22)));
            v24 = v_shuffle32x4(v23, v21, 0, 1, 2, 4);
            v25 = v_fround_rtz32x4(v_fmul32x4(v24, v18));
            v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v7 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v22), 0, 1, 2, 7);
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = (void *)v5 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v28 + 8) != (uint16_t)(v2 >> 16)) {
        v29 = 0;
    } else {
        v30 = *(ptr_u *)v28;
        if (v30 == NULL) {
            v29 = 0;
        } else {
            v31 = *(ptr_u *)(v30->f0x8_64 + 32);
            if (v31 == NULL) {
                v32 = 0;
            } else if (v31->f0x10_8 != 6) {
                v32 = 0;
            } else {
                v33 = *(uint16_u *)&local_b8[4];
                if (v33 == 0xfffe) {
                    v32 = 0;
                } else {
                    v34 = (uint16_t)sub_1403dc2f0(v30, v33);
                    if (v34 == 0xffff || v34 >= v31->f0x9a_16) {
                        v32 = 0;
                    } else {
                        v32 = *(uint128_t *)(v31->f0x78_64 + ((uint32_t)v34 << 6) + 48);
                    }
                }
            }
            v35 = *(uint128_t *)((void *)v30 + 128);
            v36 = (uint32_t)v32;
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v35);
            v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
            v41 = v_fround_rtz32x4(v_fmul32x4(v38, v40));
            v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            v43 = ((uint128_t)v42 << 64) | v42;
            v44 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v43, 0, 1, 2, 4);
            v45 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3), v_shuffle32x4(v32, v32, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)((void *)v30 + 80), v44)));
            v46 = v_shuffle32x4(v45, v43, 0, 1, 2, 4);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v40));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v29 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v44), 0, 1, 2, 7);
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = (void *)v5 + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v50 + 8) != (uint16_t)(v4 >> 16)) {
        v51 = 0;
    } else {
        v52 = *(ptr_u *)v50;
        if (v52 == NULL) {
            v51 = 0;
        } else {
            v53 = *(ptr_u *)(v52->f0x8_64 + 32);
            if (v53 == NULL) {
                v54 = 0;
            } else if (v53->f0x10_8 != 6) {
                v54 = 0;
            } else {
                v55 = *(uint16_u *)&local_c0[4];
                if (v55 == 0xfffe) {
                    v54 = 0;
                } else {
                    v56 = (uint16_t)sub_1403dc2f0(v52, v55);
                    if (v56 == 0xffff || v56 >= v53->f0x9a_16) {
                        v54 = 0;
                    } else {
                        v54 = *(uint128_t *)(v53->f0x78_64 + ((uint32_t)v56 << 6) + 48);
                    }
                }
            }
            v57 = *(uint128_t *)((void *)v52 + 128);
            v58 = (uint32_t)v54;
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v60 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57);
            v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v62 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
            v63 = v_fround_rtz32x4(v_fmul32x4(v60, v62));
            v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
            v65 = ((uint128_t)v64 << 64) | v64;
            v66 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v65, 0, 1, 2, 4);
            v67 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v52 + 112), 4, 5, 6, 3), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v52 + 96), 4, 5, 6, 3), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)((void *)v52 + 80), v66)));
            v68 = v_shuffle32x4(v67, v65, 0, 1, 2, 4);
            v69 = v_fround_rtz32x4(v_fmul32x4(v68, v62));
            v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v51 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v66), 0, 1, 2, 7);
        }
    }
    v71 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v7);
    v72 = (void *)v5 + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)((void *)v72 + 8) != (uint16_t)(v3 >> 16)) {
        v73 = 0;
    } else {
        v74 = *(ptr_u *)v72;
        if (v74 == NULL) {
            v5 = v72;
            v73 = 0;
        } else {
            v5 = (struct s_140675010_33 *)v74->f0x8_64;
            v75 = (struct s_140675010_47 *)v5->f0x20_64;
            if (v75 == NULL) {
                v76 = 0;
            } else if (v75->f0x10_8 != 6) {
                v76 = 0;
            } else {
                v77 = *(uint16_u *)&local_c8[4];
                if (v77 == 0xfffe) {
                    v76 = 0;
                } else {
                    v5 = (struct s_140675010_33 *)sub_1403dc2f0(v74, v77);
                    if ((uint16_t)(uint64_t)v5 == 0xffff || (uint16_t)(uint64_t)v5 >= v75->f0x9a_16) {
                        v76 = 0;
                    } else {
                        v5 = (struct s_140675010_33 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v5 << 6);
                        v76 = *(uint128_t *)((void *)v5 + v75->f0x78_64 + 48);
                    }
                }
            }
            v78 = *(uint128_t *)((void *)v74 + 128);
            v79 = (uint32_t)v76;
            v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v78);
            v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v83 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82);
            v84 = v_fround_rtz32x4(v_fmul32x4(v81, v83));
            v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
            v86 = ((uint128_t)v85 << 64) | v85;
            v87 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v86, 0, 1, 2, 4);
            v88 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v74 + 112), 4, 5, 6, 3), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v74 + 96), 4, 5, 6, 3), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)((void *)v74 + 80), v87)));
            v89 = v_shuffle32x4(v88, v86, 0, 1, 2, 4);
            v90 = v_fround_rtz32x4(v_fmul32x4(v89, v83));
            v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
            v73 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v87), 0, 1, 2, 7);
        }
    }
    v92 = v_fsub32x4(v71, v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v29));
    v93 = as_f32((uint32_t)v_shuffle64x2(v92, v92, 1, 2));
    if (0.12f > f32_max_x86(as_f32(as_u32(v93) ^ 0x80000000), v93)) {
        v94 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v95 = v_fsub32x4(v71, v_fmuladd32x4(v_shuffle64x2(v94, v94, 1, 3), 0x4200000042000000, v51));
        v96 = as_f32((uint32_t)v_shuffle64x2(v95, v95, 1, 2));
        if (0.14f > f32_max_x86(as_f32(as_u32(v96) ^ 0x80000000), v96)) {
            return 1;
        }
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v98 = v_fsub32x4(v71, v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v73));
        v99 = v_shuffle64x2(v98, v98, 1, 2);
        return 0.14f > f32_max_x86(as_f32((uint32_t)(v99 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v99));
    }
    return 0;
}
