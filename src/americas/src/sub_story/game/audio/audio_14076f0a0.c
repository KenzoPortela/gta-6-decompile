#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076f0a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/renderer/renderer_142036740.h"
#include "americas/src/sub_story/game/renderer/renderer_142036980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab90.h"

int8_t sub_14076f0a0(uint32_t a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v18, *v20, *v57, *v61, *v64, *v75, *v78, *v89, *v93, *v96;
    uint32_t v2, v6, v9, v13, v14, v17, v19, v51, v52, v53, v54, v55, v56, v59, v60, v63, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92,
        v95, v97, v98, v99, v100;
    struct s_14076f0a0_33 *v3;
    struct s_14076f0a0_32 *v4;
    uint16_t v5, v12, v16;
    bool v7, v8;
    struct s_14076f0a0_35 *v10;
    struct s_14076f0a0_34 *v11;
    struct s_14076f0a0_36 *v15;
    struct s_14076f0a0_37 *v21;
    uint64_t v22, v24, v43, v44;
    struct s_14076f0a0_38 *v23;
    uint128_t v25, v26, v36, v38, v39, v49, v58, v62, v72, v76, v90, v94, v102, v103, v104;
    float v27, v28, v33, v35, v41, v42;
    struct s_14076f0a0_39 *v29;
    uint8_t v30, v31, v45, v46;
    int32_t v32, v34, v40, v47, v48;
    struct s_1451b5e10_3 *v37;
    struct s_14076f0a0_40 *v50;
    struct s_14076f0a0_43 *v101;
    v256_t v105, v106;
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
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_14076f0a0_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v9 = a2 & 0xffff;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else if (v9 > 4799) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 3120);
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x8_16;
            v13 = a2 >> 16;
            if (((v13 < v12) & ((v11->f0x48_16 | v12) != 0)) != 1) {
                v10 = NULL;
            } else {
                v10 = (struct s_14076f0a0_35 *)((uint64_t)v13 * 52 + v11->f0x0_64);
            }
        }
    }
    v14 = a3 & 0xffff;
    if (v14 == 0xffff || v14 > 4799) {
        return 0;
    }
    v15 = *(ptr_u *)(v1 + ((uint64_t)v14 << 3) + 3120);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    v17 = a3 >> 16;
    if (((v17 < v16) & ((v15->f0x48_16 | v16) != 0)) != 1) {
        return 0;
    }
    if (v3 == NULL || v10 == NULL) {
        return 0;
    }
    v18 = (void *)v15->f0x0_64;
    local_12c = a1;
    local_144 = a3;
    if (v18 == NULL) {
        return 0;
    }
    v19 = v10->f0x14_32;
    v20 = v18 + (uint64_t)v17 * 52;
    v21 = (struct s_14076f0a0_37 *)sub_1451b68d0(v1, v3->f0x14_32, v19);
    v22 = sub_1451b68d0(v1, *(uint32_u *)(v20 + 20), v19);
    if (v21 == NULL) {
        return 0;
    }
    local_140 = v22;
    if (v22 == 0) {
        return 0;
    }
    v23 = (struct s_14076f0a0_38 *)sub_144eb5520(v1, v21, v3);
    v24 = sub_144eb5520(v1, v20, local_140);
    if (v23 == NULL || v24 == 0) {
        return 0;
    }
    v25 = *(uint128_u *)v3;
    local_138 = v24;
    sub_1451b5e10(v1, &local_108, v21, v3, 0);
    v26 = local_108;
    v27 = (float)a4;
    if ((v23->f0x14_8 & 0x20) != 0) {
        v28 = v27 * v23->f0x8_f32;
        v29 = (struct s_14076f0a0_39 *)local_138;
    } else {
        v30 = v23->f0x1a_8;
        v31 = v23->f0x1b_8;
        if (v31 == 0) {
            v32 = v30;
            v33 = v27 + 0.5f;
            v29 = (struct s_14076f0a0_39 *)local_138;
            v28 = f32_fma((float)v32, -0.5f, v33) * v23->f0x8_f32;
        } else {
            v29 = (struct s_14076f0a0_39 *)local_138;
            if (v30 == 0) {
                v34 = v31;
                v35 = v27 + 0.5f;
                v28 = f32_fma((float)v34, -0.5f, v35) * v23->f0x8_f32;
            } else {
                v36 = v_fmul32x4((uint128_t)v23->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v27 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            }
        }
    }
    v37 = (struct s_1451b5e10_3 *)local_140;
    local_118 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), 0x3f800000)), v25);
    v38 = *(uint128_u *)v20;
    sub_1451b5e10(v1, &local_f8, v20, v37, 0);
    v39 = local_f8;
    v40 = a5;
    v41 = (float)v40;
    if ((v29->f0x14_8 & 0x20) != 0) {
        v42 = v41 * v29->f0x8_f32;
        v43 = (uint32_t)a4;
        v44 = local_144;
    } else {
        v45 = v29->f0x1a_8;
        v46 = v29->f0x1b_8;
        v44 = local_144;
        v43 = (uint32_t)a4;
        if (v46 == 0) {
            v47 = v45;
            v42 = f32_fma((float)v47, -0.5f, v41 + 0.5f) * v29->f0x8_f32;
        } else if (v45 == 0) {
            v48 = v46;
            v42 = f32_fma((float)v48, -0.5f, v41 + 0.5f) * v29->f0x8_f32;
        } else {
            v49 = v_fmul32x4((uint128_t)v29->f0x8_64, v_shuffle32x4(insert128(__clobbered_xmm3, as_u32(v41 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        }
    }
    v50 = (struct s_14076f0a0_40 *)a7;
    v51 = *(uint32_u *)&g_14a1e78d0;
    local_128 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), 0x3f800000)), v38);
    if (v51 != 0) {
        v52 = v10->f0x14_32;
        v53 = v51 - 1;
        v54 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
        v56 = (v55 >> 16) ^ v55;
        v57 = *(ptr_u *)&g_14a1e78d8;
        v58 = (uint8_t)v56 & 0x7f;
        v59 = v56 >> 7;
        for (;;) {
            v60 = v59 & v53;
            v61 = v57 + (uint64_t)v60 * 1552;
            v62 = *(uint128_t *)v61;
            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v63 != 0) {
                v64 = v61 + 16;
                v65 = (uint16_t)v63;
                do {
                    v66 = ctz32(v65);
                    if (*(uint32_u *)(v64 + v66 * 96) == v52) {
                        if ((v66 | (v60 << 4)) != -1) goto L_b72;
                        goto break_14076f543;
                    }
                    v67 = (v65 - 1) & v65;
                    v65 = v67;
                } while (v65 != 0);
            }
            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
            v59 = v60 + 1;
        }
    break_14076f543:
        if (v21->f0x2c_8 >= 3) {
            v68 = v21->f0x14_32;
            v69 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
            v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
            v71 = (v70 >> 16) ^ v70;
            v72 = (uint8_t)v71 & 0x7f;
            v73 = v71 >> 7;
            for (;;) {
                v74 = v73 & v53;
                v75 = v57 + (uint64_t)v74 * 1552;
                v76 = *(uint128_t *)v75;
                v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v77 != 0) {
                    v78 = v75 + 16;
                    v79 = (uint16_t)v77;
                    do {
                        v80 = ctz32(v79);
                        if (*(uint32_u *)(v78 + v80 * 96) != v68) goto continue_14076f5cb;
                        v81 = (v74 << 4) | v80;
                        if (v81 == -1) goto break_b61;
                        sub_142036740(v57 + (uint64_t)(v81 >> 4) * 1552 + (v80 & 0xf) * 96 + 24, local_12c, v43, &local_118, &local_108);
                        v44 = local_144;
                        goto break_b61;
                    continue_14076f5cb:
                        v82 = (v79 - 1) & v79;
                        v79 = v82;
                    } while (v79 != 0);
                }
                if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                v73 = v74 + 1;
            }
        }
    }
break_b61:
    if (*(uint8_t *)(local_140 + 44) >= 3) {
        v83 = *(uint32_u *)&g_14a1e78d0;
        if (v83 != 0) {
            v84 = v83 - 1;
            v85 = *(uint32_u *)(local_140 + 20);
            v86 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
            v87 = ((v86 >> 13) ^ v86) * 0xc2b2ae35;
            v88 = (v87 >> 16) ^ v87;
            v89 = *(ptr_u *)&g_14a1e78d8;
            v90 = (uint8_t)v88 & 0x7f;
            v91 = v88 >> 7;
            for (;;) {
                v92 = v91 & v84;
                v93 = v89 + (uint64_t)v92 * 1552;
                v94 = *(uint128_t *)v93;
                v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v95 != 0) {
                    v96 = v93 + 16;
                    v97 = (uint16_t)v95;
                    do {
                        v98 = ctz32(v97);
                        if (*(uint32_u *)(v96 + v98 * 96) != v85) goto continue_14076f6d0;
                        v99 = (v92 << 4) | v98;
                        if (v99 == -1) goto L_b72;
                        sub_142036980(v89 + (uint64_t)(v99 >> 4) * 1552 + (v98 & 0xf) * 96 + 24, v44, (uint32_t)v40, &local_128, &local_f8);
                        goto L_b72;
                    continue_14076f6d0:
                        v100 = (v97 - 1) & v97;
                        v97 = v100;
                    } while (v97 != 0);
                }
                if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                v91 = v92 + 1;
            }
        }
    }
L_b72:
    v101 = (struct s_14076f0a0_43 *)a6;
    if (v50 == NULL || v50->f0xaa_8 != 1) {
        v102 = local_118;
        v103 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_a8 = local_128;
        local_b8 = v102;
        v104 = *(uint128_u *)v10;
        local_d8 = local_108;
        local_c8 = v104;
        local_e8 = v103;
        sub_14530ab90(&local_c8, &local_b8, &local_d8, &local_a8, &local_e8, v101);
    } else {
        v105 = *(v256_u *)v50;
        v106 = *(v256_u *)((void *)v50 + 32);
        *(v256_u *)((void *)v101 + 48) = *(v256_u *)((void *)v50 + 48);
        *(v256_u *)((void *)v101 + 32) = v106;
        *(v256_u *)v101 = v105;
        v101->f0x48_8 = 4;
        local_88 = local_118;
        sub_1452e73e0(v101, 0, &local_88, 1);
        local_98 = local_128;
        sub_1452e73e0(v101, 3, &local_98, 1);
    }
    return 1;
}
