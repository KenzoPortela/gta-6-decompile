#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d1200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1440cff90.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void sub_1440d1200(struct s_1440d1200_0 *a1, void *a2)
{
    void *v1, *v23, *v24;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    uint32_t v11, v16, v17, v18, v21, v22;
    uint64_t v12, v19, v45, v66;
    struct s_1440d1200_32 *v15;
    struct s_1440d1200_33 *v20;
    struct s_144ec07b0_0 *v25;
    v256_t v67;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = (void *)a1 + 992;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v3 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    } else {
        v4 = *(uint128_t *)((void *)a1 + 1008);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = u128(0x358637bd358637bd, 0x358637bd358637bd);
        } else {
            v5 = *(uint128_t *)((void *)a1 + 1024);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v3 = u128(0x358637bd358637bd, 0x358637bd358637bd);
            } else {
                v6 = *(uint128_t *)((void *)a1 + 1040);
                local_d8 = v6;
                v7 = v_shuffle32x4(v6, local_d8, 0, 1, 2, 7);
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                v10 = v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                v3 = v_eq32x4(v10, v10);
                if ((~(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v10) & v3) == 0) {
                    v11 = a1->f0x420_32;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) {
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v13 = 0;
                        v14 = 0;
                        *(v256_u *)a2 = concat256_128(v14, v13);
                        return;
                    }
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                    if (v15 == NULL) {
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v13 = 0;
                        v14 = 0;
                        *(v256_u *)a2 = concat256_128(v14, v13);
                        return;
                    }
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v12 << 2));
                    if (((v16 >> 17) & 0x3ff) != v11 >> 22) {
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v13 = 0;
                        v14 = 0;
                        *(v256_u *)a2 = concat256_128(v14, v13);
                        return;
                    }
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) {
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v13 = 0;
                        v14 = 0;
                        *(v256_u *)a2 = concat256_128(v14, v13);
                        return;
                    }
                    if (v15->f0x0_64 == 0) {
                        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
                        v13 = 0;
                        v14 = 0;
                        *(v256_u *)a2 = concat256_128(v14, v13);
                        return;
                    }
                }
            }
        }
    }
    if (a1->f0x8_64 < 16) {
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        v13 = 0;
        v14 = 0;
        *(v256_u *)a2 = concat256_128(v14, v13);
        return;
    }
    v18 = a1->f0x420_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (v20 != NULL) {
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22) {
                    v23 = (void *)v20->f0x0_64;
                    if (v23 != NULL) {
                        v24 = v23 + (uint32_t)v19 * v20->f0x8_32;
                        v25 = (struct s_144ec07b0_0 *)VCALL(v24, 21)(v24, v3, v20, v22);
                        if (v25 == NULL || a1->f0x424_32 != -1) {
                            v26 = *(uint128_t *)(v24 + 112);
                            v27 = *(uint128_t *)((void *)a1 + 1008);
                            v28 = *(uint128_t *)((void *)a1 + 1040);
                            v29 = *(uint128_t *)v1;
                            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v31 = *(uint128_t *)((void *)a1 + 1024);
                            v32 = v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v31, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v33 = v_fmul32x4(v32, *(uint128_u *)(v24 + 96));
                            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v35 = v_fmul32x4(v32, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v26));
                            v36 = v_fmul32x4(v32, *(uint128_u *)(v24 + 80));
                            v37 = v_fmul32x4(v32, *(uint128_u *)(v24 + 64));
                            v38 = (uint32_t)v37;
                            v39 = (uint32_t)v36;
                            v40 = (uint32_t)v33;
                            v41 = (uint32_t)v35;
                            *(uint128_t *)a2 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v29)));
                            v42 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v28))));
                            v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v44 = v_fround_rtz32x4(v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43)));
                            v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
                            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                            v46 = v_shuffle32x4(v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v29))), 0, 0, 1, 2, 7);
                        } else {
                            *(uint64_u *)local_c8 = 0x3f800000;
                            *(uint64_u *)&local_c8[8] = 0;
                            *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_c8[24] = 0;
                            *(uint64_u *)&local_c8[32] = 0;
                            *(uint64_u *)&local_c8[40] = 0x3f800000;
                            *(uint128_t *)&local_c8[48] = 0;
                            sub_144ec07b0(v25, 0xffffffff, local_c8);
                            v47 = *(uint128_t *)&local_c8[48];
                            v48 = *(uint128_t *)((void *)a1 + 1008);
                            v49 = *(uint128_t *)((void *)a1 + 1040);
                            v50 = *(uint128_t *)v1;
                            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v52 = *(uint128_t *)((void *)a1 + 1024);
                            v53 = v_fadd32x4(v_shuffle32x4(v48, v_shuffle32x4(v52, v48, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v54 = v_fmul32x4(v53, *(uint128_u *)&local_c8[32]);
                            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v56 = v_fmul32x4(v53, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v47));
                            v57 = v_fmul32x4(v53, *(uint128_u *)&local_c8[16]);
                            v58 = v_fmul32x4(v53, *(uint128_u *)local_c8);
                            v59 = (uint32_t)v58;
                            v60 = (uint32_t)v57;
                            v61 = (uint32_t)v54;
                            *(uint128_t *)a2 = v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v50)));
                            v62 = (uint32_t)v56;
                            v63 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v50, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v49))));
                            v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v65 = v_fround_rtz32x4(v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64)));
                            v66 = v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), ((uint128_t)v66 << 64) | v66, 0, 1, 2, 4);
                            *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v50))), 0, 0, 1, 2, 7);
                            v46 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v50))), 0, 0, 1, 2, 7);
                        }
                        *(uint128_t *)(a2 + 32) = v46;
                        return;
                    }
                }
            }
        }
    }
    v67 = *(v256_u *)v1;
    *(v256_u *)(a2 + 32) = *(v256_u *)((void *)a1 + 1024);
    v13 = trunc128_256(v67);
    v14 = extract128_256(v67, 128);
    *(v256_u *)a2 = concat256_128(v14, v13);
    return;
}
