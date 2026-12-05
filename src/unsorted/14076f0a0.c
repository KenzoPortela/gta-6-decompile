#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076f0a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a390.h"
#include "unsorted/140101200.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402edd50.h"
#include "unsorted/1403aa150.h"
#include "unsorted/142036740.h"
#include "unsorted/142036980.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/1452e73e0.h"
#include "unsorted/14530ab90.h"

int8_t sub_14076f0a0(uint32_t a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v17, *v19, *v56, *v60, *v73, *v85, *v89;
    uint32_t v2, v6, v8, v12, v13, v16, v18, v50, v51, v52, v53, v54, v55, v58, v59, v62, v63, v64, v65,
        v66, v67, v68, v69, v71, v72, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v87, v88, v91,
        v92, v93, v94, v95;
    struct s_14076f0a0_33 *v3;
    struct s_14076f0a0_32 *v4;
    uint16_t v5, v11, v15;
    bool v7;
    struct s_14076f0a0_35 *v9;
    struct s_14076f0a0_34 *v10;
    struct s_14076f0a0_36 *v14;
    struct s_14076f0a0_37 *v20;
    uint64_t v21, v23, v42, v43;
    struct s_14076f0a0_38 *v22;
    uint128_t v24, v25, v35, v37, v38, v48, v57, v61, v70, v74, v86, v90, v97, v98, v99;
    float v26, v27, v32, v34, v40, v41;
    struct s_14076f0a0_39 *v28;
    uint8_t v29, v30, v44, v45;
    int32_t v31, v33, v39, v46, v47;
    struct s_1451b5e10_3 *v36;
    struct s_14076f0a0_40 *v49;
    struct s_14076f0a0_43 *v96;
    v256_t v100, v101;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = a1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_14076f0a0_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = a2 & 0xffff;
    if (v8 == 0xffff) {
        v9 = NULL;
    } else if (v8 > 4799) {
        v9 = NULL;
    } else {
        v10 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 3120);
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x8_16;
            v12 = a2 >> 16;
            if (((v12 < v11) & ((v10->f0x48_16 | v11) != 0)) != 1) {
                v9 = NULL;
            } else {
                v9 = (struct s_14076f0a0_35 *)((uint64_t)v12 * 52 + v10->f0x0_64);
            }
        }
    }
    v13 = a3 & 0xffff;
    if (v13 == 0xffff || v13 > 4799) {
        return 0;
    }
    v14 = *(ptr_u *)(v1 + ((uint64_t)v13 << 3) + 3120);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x8_16;
    v16 = a3 >> 16;
    if (((v16 < v15) & ((v14->f0x48_16 | v15) != 0)) != 1) {
        return 0;
    }
    if (v3 == NULL || v9 == NULL) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    local_12c = a1;
    local_144 = a3;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v9->f0x14_32;
    v19 = v17 + (uint64_t)v16 * 52;
    v20 = (struct s_14076f0a0_37 *)sub_1451b68d0(v1, v3->f0x14_32, v18);
    v21 = sub_1451b68d0(v1, *(uint32_u *)(v19 + 20), v18);
    if (v20 == NULL) {
        return 0;
    }
    local_140 = v21;
    if (v21 == 0) {
        return 0;
    }
    v22 = (struct s_14076f0a0_38 *)sub_144eb5520(v1, v20, v3);
    v23 = sub_144eb5520(v1, v19, local_140);
    if (v22 == NULL || v23 == 0) {
        return 0;
    }
    v24 = *(uint128_u *)v3;
    local_138 = v23;
    sub_1451b5e10(v1, &local_108, v20, v3, 0);
    v25 = local_108;
    v26 = (float)a4;
    if ((v22->f0x14_8 & 0x20) != 0) {
        v27 = v26 * v22->f0x8_f32;
        v28 = (struct s_14076f0a0_39 *)local_138;
    } else {
        v29 = v22->f0x1a_8;
        v30 = v22->f0x1b_8;
        if (v30 == 0) {
            v31 = v29;
            v32 = v26 + 0.5f;
            v28 = (struct s_14076f0a0_39 *)local_138;
            v27 = f32_fma((float)v31, -0.5f, v32) * v22->f0x8_f32;
        } else {
            v28 = (struct s_14076f0a0_39 *)local_138;
            if (v29 == 0) {
                v33 = v30;
                v34 = v26 + 0.5f;
                v27 = f32_fma((float)v33, -0.5f, v34) * v22->f0x8_f32;
            } else {
                v35 = v_fmul32x4((uint128_t)v22->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v26 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            }
        }
    }
    v36 = (struct s_1451b5e10_3 *)local_140;
    local_118 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), 0x3f800000)), v24);
    v37 = *(uint128_u *)v19;
    sub_1451b5e10(v1, &local_f8, v19, v36, 0);
    v38 = local_f8;
    v39 = a5;
    v40 = (float)v39;
    if ((v28->f0x14_8 & 0x20) != 0) {
        v41 = v40 * v28->f0x8_f32;
        v42 = (uint32_t)a4;
        v43 = local_144;
    } else {
        v44 = v28->f0x1a_8;
        v45 = v28->f0x1b_8;
        v43 = local_144;
        v42 = (uint32_t)a4;
        if (v45 == 0) {
            v46 = v44;
            v41 = f32_fma((float)v46, -0.5f, v40 + 0.5f) * v28->f0x8_f32;
        } else if (v44 == 0) {
            v47 = v45;
            v41 = f32_fma((float)v47, -0.5f, v40 + 0.5f) * v28->f0x8_f32;
        } else {
            v48 = v_fmul32x4((uint128_t)v28->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm3, as_u32(v40 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        }
    }
    v49 = (struct s_14076f0a0_40 *)a7;
    v50 = *(uint32_u *)&g_14a1e78d0;
    local_128 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), 0x3f800000)), v37);
    if (v50 != 0) {
        v51 = v9->f0x14_32;
        v52 = v50 - 1;
        v53 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
        v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
        v55 = (v54 >> 16) ^ v54;
        v56 = *(ptr_u *)&g_14a1e78d8;
        v57 = (uint8_t)v55 & 0x7f;
        v58 = v55 >> 7;
        for (;;) {
            v59 = v58 & v52;
            v60 = v56 + (uint64_t)v59 * 1552;
            v61 = *(uint128_t *)v60;
            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v62 != 0) {
                v63 = (uint16_t)v62;
                do {
                    v64 = ctz32(v63);
                    if (*(uint32_u *)(v60 + 16 + v64 * 96) == v51) {
                        if ((v64 | (v59 << 4)) != -1) goto L_b72;
                        goto break_14076f543;
                    }
                    v65 = (v63 - 1) & v63;
                    v63 = v65;
                } while (v63 != 0);
            }
            if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
            v58 = v59 + 1;
        }
    break_14076f543:
        if (v20->f0x2c_8 >= 3) {
            v66 = v20->f0x14_32;
            v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
            v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
            v69 = (v68 >> 16) ^ v68;
            v70 = (uint8_t)v69 & 0x7f;
            v71 = v69 >> 7;
            for (;;) {
                v72 = v71 & v52;
                v73 = v56 + (uint64_t)v72 * 1552;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = (uint16_t)v75;
                    do {
                        v77 = ctz32(v76);
                        if (*(uint32_u *)(v73 + 16 + v77 * 96) != v66) goto continue_14076f5cb;
                        v78 = (v72 << 4) | v77;
                        if (v78 == -1) goto break_b61;
                        sub_142036740(v56 + (uint64_t)(v78 >> 4) * 1552 + (v77 & 0xf) * 96 + 24, local_12c, v42, &local_118, &local_108);
                        v43 = local_144;
                        goto break_b61;
                    continue_14076f5cb:
                        v79 = (v76 - 1) & v76;
                        v76 = v79;
                    } while (v76 != 0);
                }
                if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                v71 = v72 + 1;
            }
        }
    }
break_b61:
    if (*(uint8_t *)(local_140 + 44) >= 3) {
        v80 = *(uint32_u *)&g_14a1e78d0;
        if (v80 != 0) {
            v81 = *(uint32_u *)(local_140 + 20);
            v82 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
            v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
            v84 = (v83 >> 16) ^ v83;
            v85 = *(ptr_u *)&g_14a1e78d8;
            v86 = (uint8_t)v84 & 0x7f;
            v87 = v84 >> 7;
            for (;;) {
                v88 = v87 & (v80 - 1);
                v89 = v85 + (uint64_t)v88 * 1552;
                v90 = *(uint128_t *)v89;
                v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v91 != 0) {
                    v92 = (uint16_t)v91;
                    do {
                        v93 = ctz32(v92);
                        if (*(uint32_u *)(v89 + 16 + v93 * 96) != v81) goto continue_14076f6d0;
                        v94 = (v88 << 4) | v93;
                        if (v94 == -1) goto L_b72;
                        sub_142036980(v85 + (uint64_t)(v94 >> 4) * 1552 + (v93 & 0xf) * 96 + 24, v43, (uint32_t)v39, &local_128, &local_f8);
                        goto L_b72;
                    continue_14076f6d0:
                        v95 = (v92 - 1) & v92;
                        v92 = v95;
                    } while (v92 != 0);
                }
                if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                v87 = v88 + 1;
            }
        }
    }
L_b72:
    v96 = (struct s_14076f0a0_43 *)a6;
    if (v49 == NULL || v49->f0xaa_8 != 1) {
        v97 = local_118;
        v98 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_a8 = local_128;
        local_b8 = v97;
        v99 = *(uint128_u *)v9;
        local_d8 = local_108;
        local_c8 = v99;
        local_e8 = v98;
        sub_14530ab90(&local_c8, &local_b8, &local_d8, &local_a8, &local_e8, v96);
    } else {
        v100 = *(v256_u *)v49;
        v101 = *(v256_u *)((void *)v49 + 32);
        *(v256_u *)((void *)v96 + 48) = *(v256_u *)((void *)v49 + 48);
        *(v256_u *)((void *)v96 + 32) = v101;
        *(v256_u *)v96 = v100;
        v96->f0x48_8 = 4;
        local_88 = local_118;
        sub_1452e73e0(v96, 0, &local_88, 1);
        local_98 = local_128;
        sub_1452e73e0(v96, 3, &local_98, 1);
    }
    return 1;
}
