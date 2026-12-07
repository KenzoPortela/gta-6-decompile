#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400c11a0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"

void sub_1400c11a0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v18, *v19, *v53, *v54, *v57, *v61, *v78, *v81, *v84, *v90;
    uint64_t v2, v5, v6, v7, v24, v26, v29, v31, v34, v36, v39, v41, v44, v46, v49, v71, v72, v88;
    struct s_1400c11a0_32 *v4;
    struct s_1400c11a0_33 *v8;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v22, v23, v27, v28, v32, v33, v37, v38, v42, v43,
        v47, v48, v55, v56, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74, v75, v76, v77,
        v79, v80, v82, v83, v85, v86, v87, v91, v92, v93;
    uint8_t v13, v20, v21, v25, v30, v35, v40, v45, v50, v51, v52, v58;
    uint16_t v70;
    v256_t v89;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[80];

    local_f0 = a1;
    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_e8[64] = v1;
        v3 = (void *)a7;
        v4 = (struct s_1400c11a0_32 *)a6;
        v2 = (uint64_t)a2 << 4;
        *(uint64_u *)&local_e8[72] = v2;
        local_f8 = (uint64_t)a3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = (struct s_1400c11a0_33 *)v4->f0x0_64;
            v9 = *(uint128_t *)v3;
            v10 = *(uint128_t *)(v3 + 16);
            v11 = *(uint128_t *)(v3 + 32);
            v12 = *(uint128_t *)(v3 + 48);
            v13 = v8->f0x22_8;
            if (v13 != 0) {
                if (v13 != 1) {
                    sub_144f5a7f0(local_f0, v4->f0x10_64 + v7, v4->f0x18_64 + v6, local_e8);
                    v14 = *(uint128_t *)local_e8;
                    v15 = *(uint128_t *)&local_e8[16];
                    v16 = *(uint128_t *)&local_e8[32];
                    v17 = *(uint128_t *)&local_e8[48];
                } else {
                    v18 = (void *)v4->f0x10_64;
                    v19 = v18 + v7;
                    v20 = *(uint8_t *)(v19 + 32);
                    v21 = v20 != 0;
                    if (v20 == 0) {
                        v17 = 0;
                        v16 = 0;
                        v15 = 0;
                        v14 = 0;
                    } else {
                        v22 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v20 * 0.003921569f);
                        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                        v24 = v4->f0x20_64 + ((uint32_t)*(uint16_u *)(v4->f0x18_64 + v6) << 6);
                        v17 = v_fmul32x4(v23, *(uint128_u *)(v24 + 48));
                        v16 = v_fmul32x4(v23, *(uint128_u *)(v24 + 32));
                        v15 = v_fmul32x4(v23, *(uint128_u *)(v24 + 16));
                        v14 = v_fmul32x4(v23, *(uint128_u *)v24);
                        *(uint128_t *)local_e8 = v14;
                        *(uint128_t *)&local_e8[32] = v16;
                        *(uint128_t *)&local_e8[48] = v17;
                    }
                    v25 = *(uint8_t *)(v19 + 33);
                    if (v25 != 0) {
                        v26 = (uint32_t)*(uint16_u *)(v4->f0x18_64 + v6 + 2) << 6;
                        v27 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v25 * 0.003921569f);
                        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                        v29 = v4->f0x20_64 + v26;
                        v17 = v_fmuladd32x4(v28, *(uint128_u *)(v29 + 48), v17);
                        v16 = v_fmuladd32x4(v28, *(uint128_u *)(v29 + 32), v16);
                        v15 = v_fmuladd32x4(v28, *(uint128_u *)(v29 + 16), v15);
                        v14 = v_fmuladd32x4(v28, *(uint128_u *)v29, v14);
                        *(uint128_t *)&local_e8[16] = v15;
                        v21 = 1;
                    }
                    v30 = *(uint8_t *)(v19 + 34);
                    if (v30 != 0) {
                        v31 = (uint32_t)*(uint16_u *)(v4->f0x18_64 + v6 + 4) << 6;
                        v32 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v30 * 0.003921569f);
                        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                        v34 = v4->f0x20_64 + v31;
                        v17 = v_fmuladd32x4(v33, *(uint128_u *)(v34 + 48), v17);
                        v16 = v_fmuladd32x4(v33, *(uint128_u *)(v34 + 32), v16);
                        v15 = v_fmuladd32x4(v33, *(uint128_u *)(v34 + 16), v15);
                        v14 = v_fmuladd32x4(v33, *(uint128_u *)v34, v14);
                        *(uint128_t *)local_e8 = v14;
                        v21 = 1;
                    }
                    v35 = *(uint8_t *)(v19 + 35);
                    if (v35 != 0) {
                        v36 = (uint32_t)*(uint16_u *)(v4->f0x18_64 + v6 + 6) << 6;
                        v37 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v35 * 0.003921569f);
                        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                        v39 = v4->f0x20_64 + v36;
                        v17 = v_fmuladd32x4(v38, *(uint128_u *)(v39 + 48), v17);
                        v16 = v_fmuladd32x4(v38, *(uint128_u *)(v39 + 32), v16);
                        v15 = v_fmuladd32x4(v38, *(uint128_u *)(v39 + 16), v15);
                        v14 = v_fmuladd32x4(v38, *(uint128_u *)v39, v14);
                        *(uint128_t *)&local_e8[48] = v17;
                        v21 = 1;
                    }
                    v40 = *(uint8_t *)(v19 + 36);
                    if (v40 != 0) {
                        v41 = (uint32_t)*(uint16_u *)(v4->f0x18_64 + v6 + 8) << 6;
                        v42 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v40 * 0.003921569f);
                        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                        v44 = v4->f0x20_64 + v41;
                        v17 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 48), v17);
                        v16 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 32), v16);
                        v15 = v_fmuladd32x4(v43, *(uint128_u *)(v44 + 16), v15);
                        v14 = v_fmuladd32x4(v43, *(uint128_u *)v44, v14);
                        *(uint128_t *)&local_e8[32] = v16;
                        v21 = 1;
                    }
                    v45 = *(uint8_t *)(v19 + 37);
                    if (v45 != 0) {
                        v46 = (uint32_t)*(uint16_u *)(v4->f0x18_64 + v6 + 10) << 6;
                        v47 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v45 * 0.003921569f);
                        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                        v49 = v4->f0x20_64 + v46;
                        v17 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 48), v17);
                        v16 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 32), v16);
                        v15 = v_fmuladd32x4(v48, *(uint128_u *)(v49 + 16), v15);
                        v14 = v_fmuladd32x4(v48, *(uint128_u *)v49, v14);
                        *(uint128_t *)&local_e8[16] = v15;
                        v21 = 1;
                    }
                    v50 = *(uint8_t *)(v19 + 38);
                    if (v50 == 0) {
                        v51 = *(uint8_t *)(v19 + 39);
                        v52 = v51;
                        if (v51 == 0) {
                            if (v21 != 0) goto L_b27;
                            v14 = 0x3f800000;
                            v15 = 0x3f80000000000000;
                            v16 = u128(0x3f800000, 0x0);
                            v17 = 0;
                            goto L_b27;
                        }
                        v53 = (void *)v4->f0x18_64;
                        v54 = (void *)v4->f0x20_64;
                    } else {
                        v53 = (void *)v4->f0x18_64;
                        v54 = (void *)v4->f0x20_64;
                        v55 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v50 * 0.003921569f);
                        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                        v57 = v54 + ((uint32_t)*(uint16_u *)(v53 + v6 + 12) << 6);
                        v14 = v_fmuladd32x4(v56, *(uint128_u *)v57, v14);
                        v17 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 48), v17);
                        v16 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 32), v16);
                        v15 = v_fmuladd32x4(v56, *(uint128_u *)(v57 + 16), v15);
                        *(uint128_t *)local_e8 = v14;
                        v58 = *(uint8_t *)(v19 + 39);
                        if (v58 == 0) goto L_b27;
                        v52 = v58;
                    }
                    v59 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v52 * 0.003921569f);
                    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    v61 = v54 + ((uint32_t)*(uint16_u *)(v53 + v6 + 14) << 6);
                    v14 = v_fmuladd32x4(v60, *(uint128_u *)v61, v14);
                    v15 = v_fmuladd32x4(v60, *(uint128_u *)(v61 + 16), v15);
                    v16 = v_fmuladd32x4(v60, *(uint128_u *)(v61 + 32), v16);
                    v17 = v_fmuladd32x4(v60, *(uint128_u *)(v61 + 48), v17);
                }
            L_b27:
                v62 = (uint32_t)v14;
                v63 = (uint32_t)v15;
                v64 = (uint32_t)v16;
                v65 = (uint32_t)v17;
                a3 = (void *)local_f8;
                v66 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                v67 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v12)));
                v68 = v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                v69 = v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v9, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
            } else {
                v70 = *(uint16_u *)(v8->f0x8_64 + v5);
                if (*(uint8_t *)(v4->f0x28_64 + v70) == 0) {
                    v71 = (uint32_t)v70 << 6;
                    sub_144f5a7f0(local_f0, v4->f0x10_64 + v7, v4->f0x18_64 + v6, v4->f0x20_64 + v71);
                    a3 = (void *)local_f8;
                    v2 = *(uint64_u *)&local_e8[72];
                    v72 = v4->f0x20_64 + v71;
                    v73 = *(uint32_u *)v72;
                    v74 = *(uint32_u *)(v72 + 4);
                    v75 = *(uint32_u *)(v72 + 8);
                    v76 = *(uint32_u *)(v72 + 36);
                    v77 = *(uint32_u *)(v72 + 40);
                    v78 = (void *)(v72 + 48);
                    v79 = *(uint32_u *)v78;
                    v80 = *(uint32_u *)(v72 + 24);
                    v81 = (void *)(v72 + 16);
                    v82 = *(uint32_u *)v81;
                    v83 = *(uint32_u *)(v72 + 20);
                    v84 = (void *)(v72 + 32);
                    v85 = *(uint32_u *)v84;
                    v86 = *(uint32_u *)(v72 + 56);
                    v87 = *(uint32_u *)(v72 + 52);
                    *(uint128_t *)v72 = v_fmuladd32x4(v11, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
                    *(uint128_t *)v81 = v_fmuladd32x4(v11, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                    *(uint128_t *)v84 = v_fmuladd32x4(v11, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
                    *(uint128_t *)v78 = v_fmuladd32x4(v11, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v12)));
                    *(uint8_t *)(v4->f0x28_64 + v70) = 1;
                }
                v88 = v4->f0x20_64 + ((uint32_t)v70 << 6);
                v89 = *(v256_u *)(v88 + 32);
                *(v256_u *)local_e8 = *(v256_u *)v88;
                *(v256_u *)&local_e8[32] = v89;
                v66 = *(uint128_t *)local_e8;
                v67 = *(uint128_t *)&local_e8[48];
                v68 = *(uint128_t *)&local_e8[16];
                v69 = *(uint128_t *)&local_e8[32];
            }
            v90 = a4 + v6;
            *(uint128_t *)v90 = *(uint128_t *)(a3 + v6);
            v91 = *(uint32_u *)v90;
            v92 = *(uint32_u *)(v90 + 4);
            v93 = *(uint32_u *)(v90 + 8);
            *(uint128_t *)v90 = v_fmuladd32x4(v69, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v68, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v67)));
            v6 = v6 + 16;
            v5 = v5 + 2;
            v7 = v7 + 40;
        } while (v2 != v6);
        v1 = *(ptr_u *)&local_e8[64];
    }
    memcpy(v1, a4, v2); return;
}
