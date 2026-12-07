#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424cc2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"

void sub_1424cc2d0(struct s_1424cc2d0_0 *a1, struct s_1424cc2d0_1 *a2, struct s_1424cc2d0_2 *a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v26, v27,
        v28, v29, v30, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v52,
        v69, v70, v74;
    void *v2, *v9, *v12, *v25, *v31, *v34, *v47, *v63, *v64, *v66, *v67, *v68, *v72, *v77;
    uint128_t v6, v10, v32, v73;
    uint64_t v20, v41, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v71, v75;
    uint8_t v22;
    v256_t v76;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
    } else {
        v4 = a2->f0x10_32;
        v2 = (void *)a1->f0x8_64;
        v5 = v1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 720;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    v15 = *(uint32_u *)(v12 + (uint64_t)v14 * 44);
                    if (((v15 != 0) & (v15 == v4)) == 0) goto continue_1424cc374;
                    v16 = v14 | (v8 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        goto L_b11;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v3 = v16;
                        goto L_b11;
                    }
                    v3 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf)))) goto L_b11;
                        v18 = v3 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            goto L_b11;
                        }
                        v3 = v18;
                    }
                continue_1424cc374:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
    }
L_b11:
    v20 = (uint64_t)(v3 >> 4) * 720 + (v3 & 0xf) * 44;
    if (v20 != (uint64_t)(v1 & 0xfffffff) * 720) {
        *(uint32_u *)(v2 + (v20 + 16) + 4) = a3->f0x0_32;
    } else {
        if ((uint8_t)sub_1424cc770(a2, a3) == 0) {
            return;
        }
        v21 = a2->f0x10_32;
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = a1->f0x0_32;
            v25 = (void *)a1->f0x8_64;
            if (v24 == 0) {
                v26 = 0;
                v27 = 0;
            } else {
                v28 = v24 - 1;
                v29 = v23;
                for (;;) {
                    v30 = v29 & v28;
                    v31 = v25 + (uint64_t)v30 * 720;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = v31 + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            v37 = *(uint32_u *)(v34 + (uint64_t)v36 * 44);
                            if (((v37 == v21) & (v37 != 0)) != 1) goto continue_1424cc47f;
                            v38 = v24 << 4;
                            v39 = v36 | (v30 << 4);
                            if (v39 == v38) {
                                return;
                            }
                            v40 = v38 - 1;
                            v41 = v39;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)((uint32_t)v41 >> 4) * 720 + ((uint32_t)v41 & 0xf)))) {
                                    return;
                                }
                                if (v40 != (uint32_t)v41) {
                                    v41 = (uint32_t)(v41 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        continue_1424cc47f:
                            v42 = (v35 - 1) & v35;
                            v35 = v42;
                        } while (v35 != 0);
                    }
                    v43 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v43 != 0) break;
                    v29 = v30 + 1;
                }
                v44 = a1->f0x4_32;
                if (v44 != v24 * 1392 / 100) {
                    v45 = ctz32(v43);
                    v46 = (v30 << 4) | v45;
                    *(uint8_t *)(v31 + v45) = v22;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v47 = (void *)a1->f0x8_64;
                    v48 = a1->f0x0_32 << 4;
                    if (v46 != v48) {
                        v49 = v46;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 720 + (v49 & 0xf)))) break;
                            v50 = v49 + 1;
                            if (v48 == v50) {
                                v49 = v48;
                                break;
                            }
                            v49 = v50;
                        }
                    } else {
                        v49 = v46;
                    }
                    v51 = (uint64_t)(v49 & 0xf) * 44 + ((uint64_t)v47 + (uint64_t)(v49 >> 4) * 720);
                    *(uint32_u *)(v51 + 16) = v21;
                    *(v256_u *)(v51 + 20) = *(v256_u *)a3;
                    *(uint64_u *)(v51 + 52) = a3->f0x20_64;
                    break;
                }
                v26 = v44;
                v27 = v24;
            }
            v52 = v26 << 1;
            v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
            v54 = (v53 >> 1) | v53;
            v55 = (v54 >> 2) | v54;
            v56 = (v55 >> 4) | v55;
            v57 = (v56 >> 8) | v56;
            v58 = ((v57 >> 16) | v57) + 1;
            v59 = (v58 >> 4) * 720;
            v60 = sub_144d9c140(16, v59);
            a1->f0x8_64 = v60;
            a1->f0x0_32 = (uint32_t)(v58 >> 4);
            v61 = 0;
            do {
                *(uint64_u *)(v60 + v61) = 0x8080808080808080;
                *(uint64_u *)((void *)(v60 + v61) + 8) = 0x8080808080808080;
                v61 = v61 + 720;
            } while (v59 != v61);
            if (v27 != 0) {
                v62 = (uint64_t)v27 * 720 + (uint64_t)v25;
                v63 = v25;
                do {
                    v64 = v63 + 16;
                    v65 = 0;
                    do {
                        v66 = v63 + v65;
                        if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b33;
                        v67 = (void *)a1->f0x8_64;
                        v68 = v64 + v65 * 44;
                        v69 = *(uint32_u *)v68;
                        v70 = a1->f0x0_32 - 1;
                        v71 = (v69 >> 7) & v70;
                        for (;;) {
                            v72 = v67 + v71 * 720;
                            v73 = *(uint128_t *)v72;
                            v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                            if (v74 != 0) break;
                            v71 = ((uint32_t)v71 + 1) & v70;
                        }
                        v75 = ctz32(v74);
                        *(uint8_t *)(v72 + v75) = (uint8_t)v69 & 0x7f;
                        v76 = *(v256_u *)v68;
                        v77 = v72 + v75 * 44;
                        *(v256_u *)(v77 + 28) = *(v256_u *)(v68 + 12);
                        *(v256_u *)(v77 + 16) = v76;
                        *(uint8_t *)v66 = 128;
                    continue_b33:
                        v65 = v65 + 1;
                    } while (v65 != 16);
                    v63 = v63 + 720;
                } while ((uint64_t)v63 != v62);
            }
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
        }
    }
    return;
}

int8_t sub_1424cc770(struct s_1424cc770_0 *a1, struct s_1424cc770_1 *a2)
{
    struct s_1424cc770_32 *v1;
    uint8_t v2, v7;
    struct s_1424cc770_33 *v3, *v88, *v96;
    struct s_144e43940_1 *v4;
    struct s_1424cc770_34 *v5;
    struct s_1424cc770_35 *v6;
    struct s_144e258f0_0 *v8;
    struct s_1424cc770_36 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v91, v95, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_1424cc770_0 *v89;
    void *v90, *v97, *v108;
    float v92, v93, v94, v107;
    uint32_t v109;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[48];
    uint8_t local_228[7];
    uint8_t local_220[316];

    v1 = (struct s_1424cc770_32 *)a1->f0x48_64;
    v2 = (v1 == NULL) | ((a1->f0x154_8 & 1) == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((uint8_t)sub_144f51b50(v1->f0x9c_32) != 0) {
            return 0;
        }
    } else {
        v1 = NULL;
    }
    if ((uint32_t)sub_1424ccee0(a1) == 0) {
        return 0;
    }
    *(uint32_u *)local_228 = 13;
    *(uint16_u *)&local_228[4] = 257;
    *(uint8_t *)&local_228[6] = 0;
    *(uint64_u *)local_220 = 0xffffffff00000000;
    *(uint64_u *)&local_220[8] = 0xffffffff00000000;
    *(uint8_t *)&local_220[34] = 0;
    *(uint16_u *)&local_220[32] = 256;
    *(uint64_u *)&local_220[24] = 0x3f80000000000000;
    *(uint64_u *)&local_220[16] = 0x3f8000003f800000;
    *(uint8_t *)&local_220[36] = 0;
    *(uint64_u *)&local_220[40] = 0x461c4000;
    *(uint128_t *)&local_220[56] = 0;
    *(uint64_u *)&local_220[88] = 0x3f800000;
    *(uint64_u *)&local_220[96] = 0;
    *(uint64_u *)&local_220[112] = 0;
    *(uint64_u *)&local_220[104] = 0x3f80000000000000;
    *(uint64_u *)&local_220[120] = 0;
    *(uint64_u *)&local_220[128] = 0x3f800000;
    *(uint64_u *)&local_220[136] = 0x3f800000;
    *(uint64_u *)&local_220[144] = 0;
    *(uint64_u *)&local_220[160] = 0;
    *(uint64_u *)&local_220[152] = 0x3f80000000000000;
    *(uint64_u *)&local_220[168] = 0;
    *(uint64_u *)&local_220[176] = 0x3f800000;
    *(v256_u *)&local_220[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_220[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_220[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_220[280] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_220[312] = 1;
    sub_144e43930(a1, &local_220[8]);
    *(uint128_t *)&local_220[72] = 0;
    v3 = (struct s_1424cc770_33 *)a1->f0x20_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144e43940_1 *)sub_14517be30(v3);
    }
    if (((v4 != NULL) | v2) == 0) {
        v5 = (struct s_1424cc770_34 *)sub_1450bb780(v1->f0x9c_32);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = (struct s_1424cc770_35 *)sub_144e67260(v5->f0x120_32);
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_144e43940_1 *)v6->f0x38_64;
            }
        }
    }
    if (v2 != 0) {
        v7 = 0;
    } else if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v8 = (struct s_144e258f0_0 *)sub_140fac430(v1);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (struct s_1424cc770_36 *)sub_144e258f0(v8);
            if (v9 == NULL) {
                v7 = 0;
            } else {
                v7 = v9->f0x1b8_8;
            }
        }
    } else {
        v7 = 0;
    }
    if (v4 == NULL) {
        if ((v7 & 1) != 0) {
            return 0;
        }
        *(uint64_u *)local_220 = 0xffffffff00000000;
        v10 = *(uint128_t *)((void *)a1 + 128);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_220[56] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        *(uint64_u *)&local_220[88] = 0x3f800000;
        *(uint64_u *)&local_220[96] = 0;
        *(uint64_u *)&local_220[112] = 0;
        *(uint64_u *)&local_220[104] = 0x3f80000000000000;
        *(uint64_u *)&local_220[120] = 0;
        *(uint64_u *)&local_220[128] = 0x3f800000;
        v12 = *(uint128_t *)((void *)a1 + 80);
        v13 = *(uint128_t *)((void *)a1 + 96);
        v14 = *(uint128_t *)((void *)a1 + 112);
        v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v17, v_fmul32x4(v16, v15));
        v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v19, v17));
        v23 = v_fmuladd32x4(v_fneg32x4(v19), v16, v_fmul32x4(v20, v18));
        v24 = v_shuffle32x4(v_fmul32x4(v21, v14), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rcpps(v26);
        v28 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
        v30 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v32 = v_fmul32x4(v_shuffle32x4(v28, v30, 0, 4, 1, 5), v29);
        v33 = v_fmul32x4(v_shuffle32x4(v28, v30, 2, 6, 3, 7), v29);
        v34 = v_fmul32x4(v31, v29);
    } else {
        sub_144e43930(v4, local_220);
        v35 = *(uint128_t *)((void *)a1 + 112);
        v36 = *(uint128_t *)((void *)a1 + 128);
        v37 = *(uint128_t *)((void *)a1 + 80);
        v38 = *(uint128_t *)((void *)v4 + 80);
        v39 = *(uint128_t *)((void *)v4 + 96);
        v40 = *(uint128_t *)((void *)v4 + 112);
        v41 = *(uint128_t *)((void *)a1 + 96);
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = *(uint128_t *)((void *)v4 + 128);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v44, v44, 1, 3), v_fneg32x4(v43)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v36));
        v46 = v_shuffle32x4(v_fmul32x4(v38, v41), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v39, v41), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v38, v35), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
        v50 = v_shuffle32x4(v_fmul32x4(v39, v35), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v40, v35), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v48, v50, 0, 2, 4, 6), v_shuffle32x4(v48, v50, 1, 3, 5, 7));
        v53 = v_shuffle32x4(v_fmul32x4(v38, v45), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v39, v45), 0, 0, 1, 2, 7);
        v55 = v_shuffle32x4(v_fmul32x4(v40, v45), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
        *(uint128_t *)&local_220[56] = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fmul32x4(v38, v37), 0, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v_fmul32x4(v39, v37), 0, 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v40, v37), 0, 0, 1, 2, 7);
        *(uint64_u *)&local_220[88] = 0x3f800000;
        *(uint64_u *)&local_220[96] = 0;
        *(uint64_u *)&local_220[112] = 0;
        *(uint64_u *)&local_220[104] = 0x3f80000000000000;
        v61 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
        *(uint64_u *)&local_220[120] = 0;
        *(uint64_u *)&local_220[128] = 0x3f800000;
        v62 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v60, v58, 0, 2, 4, 6), v_shuffle32x4(v60, v58, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v62, v61, 0, 2, 4, 6), v_shuffle32x4(v62, v61, 1, 3, 5, 7));
        v66 = v_shuffle32x4(v_fmul32x4(v40, v41), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v66, v47, 0, 2, 4, 6), v_shuffle32x4(v66, v47, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v47, v66, 0, 2, 4, 6), v_shuffle32x4(v47, v66, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v49, v68, 0, 2, 4, 6), v_shuffle32x4(v49, v68, 1, 3, 5, 7));
        v71 = v_fadd32x4(v_shuffle32x4(v69, v49, 0, 2, 4, 6), v_shuffle32x4(v69, v49, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v52, v72, 0, 2, 4, 6), v_shuffle32x4(v52, v72, 1, 3, 5, 7));
        v75 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v73, v52, 0, 2, 4, 6), v_shuffle32x4(v73, v52, 1, 3, 5, 7));
        v77 = v_fmuladd32x4(v_fneg32x4(v71), v67, v_fmul32x4(v75, v65));
        v78 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
        v79 = v_fmuladd32x4(v_fneg32x4(v76), v75, v_fmul32x4(v78, v71));
        v80 = v_fmuladd32x4(v_fneg32x4(v65), v78, v_fmul32x4(v76, v67));
        v81 = v_shuffle32x4(v_fmul32x4(v74, v77), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rcpps(v83);
        v85 = v_shuffle32x4(v79, v77, 0, 4, 1, 5);
        v86 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
        v31 = v_shuffle32x4(v_shuffle32x4(v79, v77, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
        v32 = v_fmul32x4(v87, v_shuffle32x4(v85, v86, 0, 4, 1, 5));
        v33 = v_fmul32x4(v87, v_shuffle32x4(v85, v86, 2, 6, 3, 7));
        v34 = v_fmul32x4(v87, v31);
    }
    *(uint128_t *)&local_220[136] = v32;
    *(uint128_t *)&local_220[152] = v33;
    *(uint128_t *)&local_220[168] = v34;
    v88 = (struct s_1424cc770_33 *)a1->f0x20_64;
    if (v88 == NULL) {
        if ((a1->f0x1c_8 & 8) == 0) {
            v89 = a1;
        } else {
            v89 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x38_64 + 168) + 128);
        }
        v90 = (void *)v89->f0x8_64;
        v91 = VCALL(v90, 6)(v90, v33, v34, v31);
    } else {
        v91 = v88->f0x28_32;
    }
    v92 = as_f32((uint32_t)v91) * a2->f0x8_f32;
    v93 = f32_sqrt(v92 * as_f32((uint32_t)v91));
    v94 = (v93 + v93) * a2->f0xc_f32;
    *(uint128_t *)&local_220[184] = v_shuffle32x4((uint128_t)as_u32(v92), (uint128_t)as_u32(v92), 0, 0, 0, 0);
    *(uint128_t *)&local_220[200] = v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0);
    v95 = a2->f0x18_32;
    *(uint128_t *)&local_220[264] = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    sub_144e43930(a1, &local_270);
    v96 = (struct s_1424cc770_33 *)a1->f0x20_64;
    if (v96 == NULL) {
        v97 = (void *)a1->f0x8_64;
        VCALL(v97, 9)(v97, local_268);
        v98 = *(uint128_t *)local_268;
        *(uint128_t *)local_258 = v_shuffle32x4(0, v98, 4, 1, 2, 3);
        *(uint128_t *)&local_258[16] = v_shuffle32x4(v98, 0, 4, 1, 6, 7);
        *(uint128_t *)&local_258[32] = v_shuffle32x4(v98, 0, 4, 5, 2, 7);
    } else {
        VCALL(v96, 38)(v96, local_258, local_270, 0);
        v98 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_258, (uint128_t)*(uint32_u *)&local_258[20], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_258[40], 0, 1, 4, 3);
    }
    v99 = a2->f0x10_32;
    v100 = v_shuffle32x4(v98, v98, 0, 1, 6, 4);
    v101 = v_fmul32x4(v100, v_shuffle32x4(v99, v99, 0, 0, 0, 0));
    v102 = v_fmul32x4(v101, v100);
    v103 = rsqrtps(v102);
    v104 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103);
    v105 = a2->f0x1c_32;
    v106 = a2->f0x14_32;
    v107 = a2->f0x20_f32;
    *(uint128_t *)&local_220[216] = v101;
    *(uint128_t *)&local_220[232] = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v102, v_fadd32x4(v104, v104)), v_shuffle32x4(v106, v106, 0, 0, 0, 0));
    *(uint128_t *)&local_220[296] = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    *(uint8_t *)&local_220[32] = 1;
    *(uint64_u *)&local_220[16] = 0x3f800000;
    *(uint8_t *)&local_220[36] = v107 >= 0.0f;
    v108 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(float_u *)&local_220[40] = v107 * as_f32((uint32_t)v91);
    sub_141236280(v108, local_268, local_228);
    v109 = *(uint32_u *)local_268;
    a2->f0x24_32 = v109;
    return 1;
}

int32_t sub_1424ccee0(struct s_1424ccee0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xf8_32;
    v2 = (v1 & 0x20000d0) != 16 ? 0 : (v1 >> 13) & 1;
    return (a1->f0x1a_8 & 0x20) == 0 ? v2 : ((a1->f0x1c_8 & 8) != 0 ? v2 : 0);
}
