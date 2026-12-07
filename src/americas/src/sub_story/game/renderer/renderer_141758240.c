#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141758240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"
#include "americas/src/sub_story/game/renderer/renderer_141046670.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8740.h"
#include "americas/src/sub_story/game/renderer/renderer_14552eb50.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_141758240(struct s_141758240_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v11, *v23, *v32;
    uint32_t v2, v10, v16, v19, v20, v21, v28, v29, v30;
    struct s_141758240_32 *v3;
    uint64_t v4, v6, v9, v17, v18, v22, v31;
    uint128_t v5, v7, v13, v14;
    float v8;
    struct s_141758240_34 *v12;
    struct s_141758240_33 *v15;
    int32_t v24, v25;
    struct s_1452b65c0_0 *v26;
    int64_t v27;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint32_t local_9c;
    uint128_t local_98;

    if ((a3 & 0x18000) == 0x10000) {
        sub_1404acd30(a2);
        v1 = (void *)a1 + ((int64_t)(int32_t)a1->f0x8f4_32 << 6);
        sub_1452b65c0(v1, &local_9c);
        v2 = local_9c;
        v3 = (struct s_141758240_32 *)sub_1452b66e0(v2);
        if (v3 != NULL) {
            v4 = *(uint64_u *)(v1 + 16);
            v5 = *(uint128_t *)v1;
            ((void (*)(FD_ANYARGS))sub_144e99350)(a1, local_b8, 255);
            if (v3->f0x4_32 == 0) {
                v6 = 0xffffffff;
            } else {
                v7 = v_fsub32x4(*(uint128_t *)local_b8, v5);
                v8 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3)));
                v9 = 0;
                do {
                    v10 = *(uint32_u *)(v3->f0x8_64 + (v9 << 2));
                    v11 = (void *)sub_1452b6800(v10);
                    if (v11 == NULL) {
                        v12 = (struct s_141758240_34 *)sub_1452b6870(v10);
                        if (v12 == NULL) {
                            v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                        } else {
                            v13 = *(uint128_t *)v12->f0xc28_64;
                        }
                    } else {
                        VCALL(v11, 138)(v11, &local_98, 0);
                        v13 = local_98;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) goto continue_b25;
                    v14 = v_fmul32x4(v_fsub32x4(v13, v5), (uint128_t)v4);
                    if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                        v6 = (uint32_t)v9;
                        goto L_b9;
                    }
                continue_b25:
                    v9 = v9 + 1;
                } while (v9 < v3->f0x4_32);
                v6 = 0xffffffff;
            }
        } else {
            v6 = 0xffffffff;
        }
    L_b9:
        sub_1404ab900(a3, v2, v6);
    } else {
        if (((uint8_t)a1->f0xca0_32 & 0x40) != 0) {
            v15 = (struct s_141758240_33 *)sub_1404ab5a0(a2);
            if (v15 != NULL) {
                v16 = v15->f0x4_32;
                if (v16 != 0) {
                    v17 = (uint64_t)v16 << 2;
                    v18 = 0;
                    for (;;) {
                        sub_141046670(local_b8, a2, *(uint32_u *)((void *)v15 + v18 + 8));
                        v19 = *(uint32_u *)local_b8;
                        v20 = v19 & 0x7fff;
                        if (v20 != 0x7fff) {
                            if (sub_1452b6870(v19) == 0) break;
                            v21 = *(uint32_u *)&g_14a15aab4;
                            if (v21 == *(uint32_u *)&g_14a15aab0) {
                                sub_1455350b0(&g_14a15aab0, (v21 > 1 ? v21 >> 1 : 1) + v21);
                                v22 = *(uint32_u *)&g_14a15aab4;
                            } else {
                                v22 = v21;
                            }
                            v23 = *(ptr_u *)&g_14a15aab8;
                            *(uint32_u *)&g_14a15aab4 = v22 + 1;
                            *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = v20;
                            break;
                        }
                        v18 = v18 + 4;
                        if (v17 == v18) break;
                    }
                }
            }
        }
        sub_1417585a0(a2, a3);
    }
    v24 = a1->f0x8f4_32;
    v25 = (v24 > 2 ? v24 : 2) - 2;
    if (v24 < v25) {
        return;
    }
    v26 = (void *)a1 + ((uint64_t)(uint32_t)v24 << 6);
    v27 = (uint64_t)(uint32_t)v24 + 1;
    for (;;) {
        sub_1452b65c0(v26, &local_bc);
        sub_141046670(local_b8, a3, local_bc);
        v28 = *(uint32_u *)local_b8;
        v29 = v28 & 0x7fff;
        if (v29 != 0x7fff) break;
        v27 = v27 - 1;
        if (v27 <= (int64_t)(uint64_t)(uint32_t)v25) {
            return;
        }
        v26 = (void *)v26 - 64;
    }
    if (sub_1452b6870(v28) != 0) {
        v30 = *(uint32_u *)&g_14a15aab4;
        if (v30 == *(uint32_u *)&g_14a15aab0) {
            sub_1455350b0(&g_14a15aab0, (v30 > 1 ? v30 >> 1 : 1) + v30);
            v31 = *(uint32_u *)&g_14a15aab4;
        } else {
            v31 = v30;
        }
        v32 = *(ptr_u *)&g_14a15aab8;
        *(uint32_u *)&g_14a15aab4 = v31 + 1;
        *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = v29;
    }
    return;
}

void sub_1417585a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v16, v17, v18, v19, v22, v23, v25, v26, v27, v28,
        v29, v31, v32, v35, v37, v38, v39, v40, v43, v48, v50, v51, v52, v55, v57, v58, v59, v60, v62,
        v63, v68, v69, v72, v73, v74, v75, v76, v78, v79, v82, v84, v85, v86, v87, v91, v96, v99, v100,
        v101, v102, v104, v105, v108, v110, v111, v112, v113, v114, v116, v117, v120, v122, v123, v124,
        v125, v126, v127, v128;
    void *v6, *v12, *v15, *v24, *v33, *v36, *v44, *v46, *v49, *v53, *v56, *v64, *v70, *v80, *v83, *v90,
        *v92, *v94, *v95, *v97, *v98, *v106, *v109, *v115, *v118, *v121;
    uint128_t v8, v9, v13, v30, v34, v54, v77, v81, v103, v107, v119;
    uint64_t v20, v42, v45, v47, v61, v65, v66, v67, v89, v93;
    struct s_1417585a0_32 *v21;
    bool v41, v71, v88;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = *(uint32_u *)&g_14a02e300;
    if (v1 == 0) {
        return;
    }
    if ((~a1 & 0x7fff) == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a02e308;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                v18 = *(uint32_u *)(v15 + (v17 << 4));
                if (v18 != a1 || (v18 & 0x7fff) == 0x7fff) goto continue_141758c20;
                v19 = (v11 << 4) | v17;
                if (v19 == -1) {
                    return;
                }
                v20 = ((v17 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v19 >> 4) * 272);
                *(uint32_u *)&local_d8[48] = *(uint32_u *)(v20 + 28);
                *(uint64_u *)&local_d8[40] = *(uint64_u *)(v20 + 20);
                sub_1404ad220(a1);
                v21 = (struct s_1417585a0_32 *)sub_14552eb50(a2);
                v21->f0x8_32 = *(uint32_u *)&local_d8[48];
                v21->f0x0_64 = *(uint64_u *)&local_d8[40];
                v22 = *(uint32_u *)&g_14a02e310;
                if (v22 == 0) {
                    v23 = 0xffffffff;
                    v24 = *(ptr_u *)&g_14a02e318;
                } else {
                    v25 = v21->f0x0_32;
                    v24 = *(ptr_u *)&g_14a02e318;
                    if (((uint8_t)v25 & 1) != 0) {
                        v26 = v22 - 1;
                        v27 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                        v29 = (v28 >> 16) ^ v28;
                        v30 = (uint8_t)v29 & 0x7f;
                        v31 = v29 >> 7;
                        for (;;) {
                            v32 = v31 & v26;
                            v33 = v24 + (uint64_t)v32 * 1168;
                            v34 = *(uint128_t *)v33;
                            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v35 != 0) {
                                v36 = v33 + 16;
                                v37 = (uint16_t)v35;
                                for (;;) {
                                    v38 = ctz32(v37);
                                    v39 = *(uint32_u *)(v36 + (uint64_t)v38 * 72);
                                    if (v39 == v25 && (v39 & 1) != 0) {
                                        v23 = v38 | (v32 << 4);
                                        goto break_b11;
                                    }
                                    v40 = (v37 - 1) & v37;
                                    if (v40 == 0) break;
                                    v37 = v40;
                                }
                            }
                            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                                v23 = 0xffffffff;
                                break;
                            }
                            v31 = v32 + 1;
                        }
                    } else {
                        v23 = 0xffffffff;
                    }
                }
            break_b11:
                v41 = v23 == -1;
                v42 = v41 ? 0 : (v41 ? 0 : (uint64_t)(v23 >> 4) * 1168 + (uint64_t)v24 + (uint64_t)(v23 & 0xf) * 72 + 16) + 8;
                v43 = *(uint32_u *)(v42 + 4);
                v44 = *(ptr_u *)(v42 + 8);
                if (v43 == 0) {
                    v45 = 0xffffffff;
                } else {
                    v46 = v44;
                    v47 = (uint64_t)v43 << 2;
                    do {
                        if (*(uint32_u *)v46 == a1) {
                            v45 = (((uint64_t)v46 - (uint64_t)v44) >> 2) & 0xffffffff;
                            goto L_b15;
                        }
                        v46 = v46 + 4;
                        v47 = v47 - 4;
                    } while (v47 != 0);
                    v45 = 0xffffffff;
                }
            L_b15:
                *(uint32_u *)(v44 + (v45 << 2)) = a2;
                v48 = *(uint32_u *)&g_14a02e320;
                if (v48 == 0) {
                    return;
                }
                v49 = *(ptr_u *)&g_14a02e328;
                v50 = v48 - 1;
                v51 = v7;
                for (;;) {
                    v52 = v51 & v50;
                    v53 = v49 + (uint64_t)v52 * 1232;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_eq8x16(v54, v9));
                    if (v55 != 0) {
                        v56 = v53 + 16;
                        v57 = (uint16_t)v55;
                        for (;;) {
                            v58 = ctz32(v57);
                            v59 = *(uint32_u *)(v56 + (uint64_t)v58 * 76);
                            if (v59 == a1 && (v59 & 0x7fff) != 0x7fff) {
                                v60 = (v52 << 4) | v58;
                                if (v60 == -1) {
                                    return;
                                }
                                *(uint64_u *)&local_d8[56] = 16;
                                v61 = (uint64_t)(v58 & 0xf) * 76 + ((uint64_t)v49 + (uint64_t)(v60 >> 4) * 1232);
                                v62 = *(uint32_u *)(v61 + 24);
                                if (v62 == 0) {
                                    v63 = v48;
                                } else {
                                    v64 = (void *)(v61 + 28);
                                    v65 = (uint64_t)v62 << 2;
                                    if (v62 > 16) {
                                        *(uint32_u *)&local_d8[56] = v62;
                                    }
                                    memcpy(local_98, v64, v65);
                                    *(uint32_u *)&local_d8[60] = v62;
                                    v66 = (uint64_t)local_d8 + v65 + 64;
                                    v67 = (uint64_t)local_98;
                                    for (;;) {
                                        v68 = *(uint32_u *)v67;
                                        v69 = *(uint32_u *)&g_14a02e310;
                                        v70 = *(ptr_u *)&g_14a02e318;
                                        v71 = v69 == 0;
                                        if (v71 || ((uint8_t)v68 & 1) == 0) {
                                            v72 = 0xffffffff;
                                        } else {
                                            v73 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                                            v74 = ((v73 >> 13) ^ v73) * 0xc2b2ae35;
                                            v75 = (v74 >> 16) ^ v74;
                                            v76 = v69 - 1;
                                            v77 = (uint8_t)v75 & 0x7f;
                                            v78 = v75 >> 7;
                                            for (;;) {
                                                v79 = v78 & v76;
                                                v80 = v70 + (uint64_t)v79 * 1168;
                                                v81 = *(uint128_t *)v80;
                                                v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v82 != 0) {
                                                    v83 = v80 + 16;
                                                    v84 = (uint16_t)v82;
                                                    for (;;) {
                                                        v85 = ctz32(v84);
                                                        v86 = *(uint32_u *)(v83 + (uint64_t)v85 * 72);
                                                        if (v86 == v68 && (v86 & 1) != 0) {
                                                            v72 = v85 | (v79 << 4);
                                                            goto break_b29;
                                                        }
                                                        v87 = (v84 - 1) & v84;
                                                        if (v87 == 0) break;
                                                        v84 = v87;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0)) != 0) {
                                                    v72 = 0xffffffff;
                                                    break;
                                                }
                                                v78 = v79 + 1;
                                            }
                                        }
                                    break_b29:
                                        v88 = v72 == -1;
                                        v89 = v88 ? 0 : (v88 ? 0 : (uint64_t)(v72 >> 4) * 1168 + (uint64_t)v70 + (uint64_t)(v72 & 0xf) * 72 + 16) + 8;
                                        v90 = (void *)(v89 + 4);
                                        v91 = *(uint32_u *)v90;
                                        if (v91 != 0) {
                                            v92 = *(ptr_u *)(v89 + 8);
                                            v93 = (uint64_t)v91 << 2;
                                            v94 = v92 + v93;
                                            v95 = v92;
                                            for (;;) {
                                                if (*(uint32_u *)v95 == a1) {
                                                    v96 = ((uint64_t)v95 - (uint64_t)v92) >> 2;
                                                    break;
                                                }
                                                if (v93 == 4) {
                                                    v96 = 0xffffffff;
                                                    break;
                                                }
                                                v95 = v95 + 4;
                                                v93 = v93 - 4;
                                            }
                                            if (v91 != 1) {
                                                v97 = v92 + ((uint64_t)v96 << 2);
                                                v98 = v97 + 4;
                                                memmove(v97, v98, v94 - (uint64_t)v98);
                                                *(uint32_u *)v90 = *(uint32_u *)v90 - 1;
                                                goto L_b36;
                                            }
                                        }
                                        if (!v71 && ((uint8_t)v68 & 1) != 0) {
                                            v99 = v69 - 1;
                                            v100 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                                            v101 = ((v100 >> 13) ^ v100) * 0xc2b2ae35;
                                            v102 = (v101 >> 16) ^ v101;
                                            v103 = (uint8_t)v102 & 0x7f;
                                            v104 = v102 >> 7;
                                            for (;;) {
                                                v105 = v104 & v99;
                                                v106 = v70 + (uint64_t)v105 * 1168;
                                                v107 = *(uint128_t *)v106;
                                                v108 = movemask8x16(v_eq8x16(v107, v_shuffle8x16(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v108 != 0) {
                                                    v109 = v106 + 16;
                                                    v110 = (uint16_t)v108;
                                                    for (;;) {
                                                        v111 = ctz32(v110);
                                                        v112 = *(uint32_u *)(v109 + (uint64_t)v111 * 72);
                                                        if (v112 == v68 && (v112 & 1) != 0) {
                                                            v113 = v111 | (v105 << 4);
                                                            if (v113 == -1) goto L_b36;
                                                            sub_1452b8740(v113);
                                                            goto L_b36;
                                                        }
                                                        v114 = (v110 - 1) & v110;
                                                        if (v114 == 0) break;
                                                        v110 = v114;
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0)) != 0) break;
                                                v104 = v105 + 1;
                                            }
                                        }
                                    L_b36:
                                        v67 = v67 + 4;
                                        if (v67 == v66) break;
                                    }
                                    v63 = *(uint32_u *)&g_14a02e320;
                                }
                                if (v63 == 0) {
                                    return;
                                }
                                v115 = *(ptr_u *)&g_14a02e328;
                                v116 = v63 - 1;
                                for (;;) {
                                    v117 = v7 & v116;
                                    v118 = v115 + (uint64_t)v117 * 1232;
                                    v119 = *(uint128_t *)v118;
                                    v120 = movemask8x16(v_eq8x16(v119, v9));
                                    if (v120 != 0) {
                                        v121 = v118 + 16;
                                        v122 = (uint16_t)v120;
                                        for (;;) {
                                            v123 = ctz32(v122);
                                            v124 = *(uint32_u *)(v121 + (uint64_t)v123 * 76);
                                            if (v124 == a1 && (v124 & 0x7fff) != 0x7fff) {
                                                v125 = v123 | (v117 << 4);
                                                if (v125 == -1) {
                                                    return;
                                                }
                                                sub_1404aca80(v125);
                                                return;
                                            }
                                            v126 = (v122 - 1) & v122;
                                            if (v126 == 0) break;
                                            v122 = v126;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0)) != 0) {
                                        return;
                                    }
                                    v7 = v117 + 1;
                                }
                            }
                            v127 = (v57 - 1) & v57;
                            if (v127 == 0) break;
                            v57 = v127;
                        }
                    }
                    if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                        return;
                    }
                    v51 = v52 + 1;
                }
            continue_141758c20:
                v128 = (v16 - 1) & v16;
                v16 = v128;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
