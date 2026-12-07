#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431875c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132360.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"
#include "americas/src/sub_story/game/peds/peds_140c7c1c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7c260.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/animation/animation_14521ff00.h"

uint64_t sub_1431875c0(uint64_t a1, struct s_1431875c0_1 *a2, struct s_1431875c0_2 *a3)
{
    struct s_1431875c0_32 *v1;
    struct s_144e258f0_0 *v2;
    struct s_1431875c0_35 *v3;
    uint8_t v4;
    struct s_1431875c0_34 *v5;
    uint32_t v6, v8, v9, v10;
    void *v7, *v13;
    uint64_t v11, v12, v14, v16;
    bool v15;

    v1 = (struct s_1431875c0_32 *)a2->f0x8_64;
    v2 = (struct s_144e258f0_0 *)sub_140132360(v1);
    if (v2 == NULL) {
        v3 = (struct s_1431875c0_35 *)v1->f0xb0_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v2 = (struct s_144e258f0_0 *)v3->f0x48_64;
        v4 = (v2 == NULL) | ((v3->f0x154_8 & 1) == 0);
        v3 = (struct s_1431875c0_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | v4);
        if (v4 != 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_1431875c0_35 *)sub_144e258f0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v5 = (struct s_1431875c0_34 *)sub_144e98ae0(*(uint64_u *)((void *)v3 + 368));
    if (v5 == NULL || v5->f0x98_16 == 0xffff) {
        return (uint64_t)v5;
    }
    v6 = a3->f0x0_32;
    v7 = (void *)a3->f0x8_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 2832 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 2832;
    v12 = (uint64_t)(v9 >> 4) * 2832 + (v9 & 0xf) * 176;
    if (v12 == v11) {
        return v11;
    }
    v13 = v7 + (v12 + 16);
    for (;;) {
        sub_143187ab0(a2, v13, v13 + 16, v5, v2, v3);
        if (v9 == v8) {
            v14 = v8;
            goto continue_b23;
        }
        v14 = v9 + 1;
        for (;;) {
            v15 = (uint32_t)v14 == v8;
            if ((uint32_t)v14 >= v8) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v14 >> 4) * 2832 + ((uint32_t)v14 & 0xf)))) goto continue_b23;
            v14 = (uint32_t)v14 + 1;
        }
        v14 = v8;
    continue_b23:
        v16 = (uint64_t)((uint32_t)v14 & 0xf) * 176 + ((uint64_t)((uint32_t)v14 >> 4) * 2832 + (uint64_t)v7);
        if (v16 == (uint64_t)(a3->f0x0_32 & 0xfffffff) * 2832 + a3->f0x8_64) {
            return v14;
        }
        v13 = (void *)(v16 + 16);
        v9 = v14;
    }
}

int8_t sub_143187770(uint64_t a1, struct s_143187770_1 *a2, void *a3, struct s_143187770_3 *a4)
{
    struct s_144e258f0_0 *v1;
    struct s_143187770_32 *v2;
    struct s_143187770_33 *v3;
    uint32_t v4, v6, v11, v13, v15, v20;
    uint64_t v5, v8, v10, v14, v17, v19, v27, v51;
    bool v7, v12, v16, v21;
    uint128_t v9, v18, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    void *v22, *v23, *v24, *v25, *v26;
    struct s_140c7c260_1 *v49;
    struct s_140c7c1d0_0 *v50;
    uint8_t local_f8[64];

    v1 = (struct s_144e258f0_0 *)sub_140132360(a2->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143187770_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143187770_33 *)sub_144e98ae0(v2->f0x170_64);
    if (v3 == NULL || v3->f0x98_16 == 0xffff) {
        return 0;
    }
    v4 = *(uint32_u *)a3;
    for (;;) {
        v5 = a2->f0x38_32;
        for (;;) {
            if ((uint32_t)v5 == -1) break;
            v6 = atomic_cas32((uint64_t)&a2->f0x38_32, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            if ((uint32_t)v5 != v6) {
                v5 = v7 ? v5 : (uint64_t)v6;
            } else {
                v8 = sub_140005d90(a2, v4, 1);
                if (v8 == 0) {
                    v9 = u128(0x3f80000000000000, 0x0);
                } else {
                    v9 = *(uint128_t *)(v8 + 16);
                }
                v10 = a2->f0x38_32;
                for (;;) {
                    v11 = atomic_cas32((uint64_t)&a2->f0x38_32, (uint32_t)v10, (uint32_t)(v10 - 1));
                    v12 = (uint32_t)v10 == v11;
                    if ((uint32_t)v10 != v11) {
                        v10 = v12 ? v10 : (uint64_t)v11;
                    } else {
                        break;
                    }
                }
                *(uint128_t *)&a4->f0x40_32 = v9;
                v13 = *(uint32_u *)a3;
                for (;;) {
                    v14 = a2->f0x38_32;
                    for (;;) {
                        if ((uint32_t)v14 == -1) break;
                        v15 = atomic_cas32((uint64_t)&a2->f0x38_32, (uint32_t)v14, (uint32_t)(v14 + 1));
                        v16 = (uint32_t)v14 == v15;
                        if ((uint32_t)v14 == v15) {
                            v17 = sub_140005d90(a2, v13, 1);
                            if (v17 == 0) {
                                v18 = u128(0x3f80000000000000, 0x0);
                            } else {
                                v18 = *(uint128_t *)v17;
                            }
                            v19 = a2->f0x38_32;
                            for (;;) {
                                v20 = atomic_cas32((uint64_t)&a2->f0x38_32, (uint32_t)v19, (uint32_t)(v19 - 1));
                                v21 = (uint32_t)v19 == v20;
                                if ((uint32_t)v19 != v20) {
                                    v19 = v21 ? v19 : (uint64_t)v20;
                                } else {
                                    break;
                                }
                            }
                            v22 = (void *)a4 + 80;
                            *(uint128_t *)v22 = v18;
                            v23 = (void *)a4 + 96;
                            *(uint64_u *)v23 = 0x3f800000;
                            *(uint64_u *)(v23 + 8) = 0;
                            v24 = (void *)a4 + 112;
                            *(uint64_u *)v24 = 0x3f80000000000000;
                            *(uint64_u *)(v24 + 8) = 0;
                            v25 = (void *)a4 + 128;
                            *(uint64_u *)v25 = 0;
                            *(uint64_u *)(v25 + 8) = 0x3f800000;
                            v26 = (void *)a4 + 144;
                            *(uint128_t *)v26 = 0;
                            v27 = sub_1401b5a00(a2, *(uint32_u *)a3);
                            if ((uint32_t)v27 != -1) {
                                sub_14521ff00(v2->f0x178_64, (uint32_t)v27, v23);
                                v28 = *(uint128_t *)v22;
                                v29 = a4->f0x5c_32;
                                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                                v31 = *(uint128_t *)v25;
                                v32 = v_fadd32x4(v28, v28);
                                v33 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                                v34 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                                v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                                v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                                v37 = *(uint128_t *)v23;
                                v38 = v_fmuladd32x4(v_fneg32x4(v30), v36, v_fmul32x4(v33, v32));
                                v39 = v_fmuladd32x4(v34, v32, v_fmul32x4(v35, v30));
                                v40 = a4->f0x44_32;
                                v41 = a4->f0x48_32;
                                v42 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v43 = *(uint128_t *)v24;
                                v44 = a4->f0x40_32;
                                v45 = (uint32_t)v39;
                                v46 = (uint32_t)v42;
                                v47 = (uint32_t)v38;
                                v48 = v_fmuladd32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v26)));
                                *(uint128_t *)local_f8 = v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v37)));
                                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v37)));
                                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v31, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v37)));
                                *(uint128_t *)&local_f8[48] = v48;
                                v49 = (struct s_140c7c260_1 *)v2->f0x178_64;
                                if (v49 == NULL) {
                                    return 0;
                                }
                                v50 = (struct s_140c7c1d0_0 *)v3->f0x78_64;
                                v51 = sub_140c7c260(v50, v49, (uint32_t)v27);
                                if ((uint32_t)v51 == 0xffff) {
                                    return 0;
                                }
                                sub_140c7c1c0(v50, (uint32_t)v51, local_f8, a4);
                            }
                            sub_143187ab0(a2, a3, a4, v3, v1, v2);
                            return 1;
                        }
                        v14 = v16 ? v14 : (uint64_t)v15;
                    }
                    pause();
                }
            }
        }
        pause();
    }
}

void sub_143187ab0(struct s_143187ab0_0 *a1, void *a2, struct s_143187ab0_2 *a3, struct s_143187ab0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116;
    uint64_t v11, v93, v97;
    struct s_143187ab0_32 *v12;
    uint32_t v91, v92, v94, v95, v96, v117;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[60];
    uint8_t local_128[96];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)(v2 + 80);
    v4 = *(uint128_t *)(v2 + 96);
    v5 = *(uint128_t *)(v2 + 112);
    v6 = *(uint128_t *)(v2 + 128);
    v7 = *(uint128_t *)(v1 + 64);
    v8 = *(uint128_t *)(v1 + 80);
    v9 = *(uint128_t *)(v1 + 96);
    v10 = *(uint128_t *)(v1 + 112);
    if ((uint8_t)sub_144e76950(a4->f0x130_64, a3->f0x3c_16, a3->f0x3e_16) != 0) {
        return;
    }
    *(uint128_t *)&local_128[64] = v10;
    local_188 = v6;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    v11 = sub_1401b5a00(a1, *(uint32_u *)a2);
    if ((uint32_t)v11 != -1) {
        sub_140554b30(v2 + 376, (uint32_t)v11, local_128);
    }
    v12 = (struct s_143187ab0_32 *)a4->f0x78_64;
    sub_144e76940(v12->f0x30_64, v12->f0x60_64, a4->f0x140_64, a3, 1, local_168);
    v13 = *(uint32_u *)local_168;
    v14 = *(uint32_u *)&local_168[4];
    v15 = *(uint32_u *)&local_168[8];
    v16 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    *(uint128_t *)&local_128[80] = v3;
    local_178 = v4;
    v18 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v22 = v_fmuladd32x4(v_fneg32x4(v17), v16, v_fmul32x4(v20, v18));
    v23 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v20, v_fmul32x4(v19, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v18), v19, v_fmul32x4(v23, v16));
    v26 = v_shuffle32x4(v_fmul32x4(v9, v22), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rcpps(v28);
    v30 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v31 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29) & v_fcmp_une32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
    v32 = v_shuffle32x4(v24, v22, 0, 4, 1, 5);
    v33 = v_fmul32x4(v31, v_shuffle32x4(v32, v30, 0, 4, 1, 5));
    v34 = v_fmul32x4(v31, v_shuffle32x4(v32, v30, 2, 6, 3, 7));
    v35 = v_fmul32x4(v31, v_shuffle32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v36 = (uint32_t)v21;
    v37 = *(uint128_t *)local_128;
    v38 = *(uint128_t *)&local_128[16];
    v39 = v_fmuladd32x4(v35, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33)));
    v40 = *(uint128_t *)&local_128[32];
    v41 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v42 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_fneg32x4(v44), v42, v_fmul32x4(v41, v43));
    v46 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v47), v43, v_fmul32x4(v44, v46));
    v49 = v_shuffle32x4(v_fmul32x4(v45, v40), 0, 0, 1, 2, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v41), v46, v_fmul32x4(v42, v47));
    v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rcpps(v52);
    v54 = *(uint128_t *)&local_128[80];
    v55 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v56 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53) & v_fcmp_une32x4(v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_shuffle32x4(v48, v45, 0, 4, 1, 5);
    v58 = v_fmul32x4(v56, v_shuffle32x4(v57, v55, 0, 4, 1, 5));
    v59 = v_fmul32x4(v56, v_shuffle32x4(v_shuffle32x4(v48, v45, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v60 = (uint32_t)v39;
    v61 = v_fmul32x4(v56, v_shuffle32x4(v57, v55, 2, 6, 3, 7));
    v62 = v_fmuladd32x4(v59, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v63 = *(uint32_u *)&local_168[16];
    v64 = *(uint32_u *)&local_168[20];
    v65 = *(uint32_u *)&local_168[24];
    v66 = v_fmuladd32x4(v5, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), local_178, v_fmul32x4(v54, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
    v67 = (uint32_t)v66;
    v68 = v_fmuladd32x4(v35, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v33)));
    v69 = (uint32_t)v68;
    v70 = v_fmuladd32x4(v59, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v71 = *(uint32_u *)&local_168[32];
    v72 = *(uint32_u *)&local_168[36];
    v73 = *(uint32_u *)&local_168[40];
    v74 = v_fmuladd32x4(v5, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), local_178, v_fmul32x4(v54, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
    v75 = (uint32_t)v74;
    v76 = v_fmuladd32x4(v35, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v33)));
    v77 = (uint32_t)v76;
    v78 = v_fmuladd32x4(v59, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v79 = local_188;
    v80 = *(uint128_t *)&local_128[64];
    v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v83 = *(uint32_u *)&local_168[48];
    v84 = *(uint32_u *)&local_168[52];
    local_188 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v85 = *(uint32_u *)&local_168[56];
    v86 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v5, v_fmuladd32x4(local_178, local_188, v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v54, v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v79)))), v_fmuladd32x4(v_shuffle64x2(v82, v82, 1, 3), 0x4200000042000000, v80));
    v87 = (uint32_t)v86;
    v88 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v35, v_fmuladd32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), v34, v_fmul32x4(v33, v_shuffle32x4(v87, v87, 0, 0, 0, 0)))), *(uint128_u *)&local_128[48]);
    v89 = (uint32_t)v88;
    v90 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), v59, v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), v61, v_fmul32x4(v58, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v91 = *(uint32_u *)a2;
    for (;;) {
        v92 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        if (-v92 == 0) break;
        pause();
    }
    v93 = sub_144dab470(a1, v91, 0);
    if (v93 != 0) {
        *(uint128_t *)(v93 + 16) = v90;
    }
    v94 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v95 = *(uint32_u *)a2;
    for (;;) {
        v96 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        if (-v96 == 0) break;
        pause();
    }
    v97 = sub_144dab470(a1, v95, 0);
    if (v97 != 0) {
        v98 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
        v99 = v_shuffle32x4(v78, v_shuffle32x4(v62, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v100 = v_shuffle32x4(v_shuffle32x4(v62, v70, 4, 5, 2, 3), v78, 0, 5, 2, 3);
        v101 = v_shuffle32x4(v_shuffle32x4(v70, v78, 4, 5, 2, 3), v62, 2, 0, 5, 4);
        v102 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
        v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 4);
        v104 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
        v105 = v_fadd32x4(v101, v103);
        v106 = v_fsub32x4(v101, v103);
        v107 = v_fadd32x4(v104, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
        v108 = v_shuffle32x4(v105, v106, 0, 5, 2, 3);
        v109 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v99, v104), v107, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v110 = rsqrtps(v109);
        v111 = v_shuffle32x4(v105, v106, 4, 1, 2, 3);
        v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v113 = (uint32_t)v112;
        v114 = (uint32_t)v62;
        v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
        v116 = (uint32_t)v_fcmp_olt32x4(0, v107);
        *(uint128_t *)v97 = v_select32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_shuffle32x4(v106, v109, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v115, v102) & v_fcmp_olt32x4(v98, v102), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v105, v106, 1, 0, 6, 6), v109, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v98), v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v108, v108, 1, 2), v109, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v111, v111, 0, 2, 5, 4), v109, 4, 1, 2, 3)))));
    }
    v117 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    return;
}
