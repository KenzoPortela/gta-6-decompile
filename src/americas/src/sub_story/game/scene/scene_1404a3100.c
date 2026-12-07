#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a3100.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1404a3100(struct s_1404a3100_0 *a1, struct s_1404a3100_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v12, v13, v16, v17, v27, v28, v31, v32, v36, v37, v38, v39, v45, v46, v47,
        v81, v84, v88, v91, v92, v93, v100, v104, v111, v112, v116, v117, v119, v123, v127, v137, v143,
        v144, v145, v150, v153, v157;
    struct s_1404a3100_1 *v2, *v41, *v62, *v71, *v72, *v79, *v80;
    void *v5, *v7, *v9, *v11, *v14, *v15, *v19, *v20, *v21, *v22, *v24, *v26, *v29, *v30, *v35, *v89,
        *v101, *v102, *v103, *v105, *v106, *v108, *v110, *v113, *v114, *v115, *v124, *v125, *v129, *v130,
        *v132, *v133, *v138, *v140, *v142, *v146, *v148, *v154, *v155, *v159, *v160;
    uint32_t v8, v10, v23, v25, v33, v34, v85, v86, v94, v95, v107, v109, v120, v121, v122, v126, v128,
        v131, v139, v141, v147, v149, v151, v152, v156, v158;
    int64_t v18, v42;
    struct s_1430f60a0_1 *v40, *v44;
    struct s_1404a3100_0 *v43, *v54, *v61, *v82, *v83, *v98, *v136, *v161;
    float v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69,
        v70, v73, v74, v75, v76, v77, v78, v97, v99, v134, v135;
    int32_t v87;
    bool v90;
    uint128_t v96;
    struct s_1404a3100_32 *v118;
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[64];
    uint8_t local_d8[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 4097) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = v1 >> 8;
                v4 = v1 >> 7;
                v5 = (void *)a1 + (v3 << 7) - 64;
                v6 = v3 + 1;
                do {
                    *(uint32_u *)&local_118[32] = *(uint32_u *)(v5 - 32);
                    *(v256_u *)local_118 = *(v256_u *)(v5 - 64);
                    *(uint128_u *)&local_118[40] = 0;
                    v7 = v5 - 20;
                    v8 = *(uint32_u *)v7;
                    v9 = v5 - 24;
                    v10 = *(uint32_u *)v9;
                    if (((v10 != 0) | (v8 == 0)) != 1) {
                        v11 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
                        *(ptr_u *)&local_118[48] = v11;
                        if (v11 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v8;
                        v12 = *(uint32_u *)v7;
                        memcpy(v11, *(uint64_u *)(v5 - 16), (v12 << 2) + (v12 << 3));
                        v13 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v9;
                        *(uint64_u *)v9 = 0;
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v10;
                        *(uint32_u *)&local_118[44] = v8;
                        *(uint32_u *)v7 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v14 = v5 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v14;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v15 = v5 - 8;
                    v16 = *(uint64_u *)v15;
                    if ((((uint32_t)v16 > 16) | ((uint32_t)(v16 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v16 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v16 >> 32);
                        }
                        memcpy(local_d8, v5, (uint64_t)(uint32_t)(v16 >> 32) << 2);
                        v16 = *(uint64_u *)v15;
                    }
                    *(uint64_u *)&local_118[56] = v16;
                    *(uint64_u *)v15 = 16;
                    sub_1430f57c0(a1, v6 - 2, v4, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v17 = *(uint64_u *)&local_118[48];
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    v6 = v6 - 1;
                    v5 = v5 - 128;
                } while (v6 > 1);
                v18 = (uint64_t)a2 - (uint64_t)a1;
                if (v18 < 129) {
                    return;
                }
                *(ptr_u *)local_178 = (void *)a1 + 64;
                v19 = (void *)a2 - 64;
                do {
                    v20 = v19 - 32;
                    *(uint32_u *)&local_118[32] = *(uint32_u *)v20;
                    v21 = v19 - 64;
                    *(v256_u *)local_118 = *(v256_u *)v21;
                    *(uint128_u *)&local_118[40] = 0;
                    v22 = v19 - 20;
                    v23 = *(uint32_u *)v22;
                    v24 = v19 - 24;
                    v25 = *(uint32_u *)v24;
                    if (((v25 != 0) | (v23 == 0)) != 1) {
                        v26 = (void *)sub_144d9c140(4, ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3));
                        *(ptr_u *)&local_118[48] = v26;
                        if (v26 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_118[40] = v23;
                        v27 = *(uint32_u *)v22;
                        memcpy(v26, *(uint64_u *)(v19 - 16), (v27 << 2) + (v27 << 3));
                        v28 = *(uint64_u *)&local_118[48];
                        *(uint64_u *)&local_118[40] = *(uint64_u *)v24;
                        *(uint64_u *)v24 = 0;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                    } else {
                        *(uint32_u *)&local_118[40] = v25;
                        *(uint32_u *)&local_118[44] = v23;
                        *(uint32_u *)v22 = 0;
                    }
                    *(uint64_u *)&local_118[48] = 0;
                    v29 = v19 - 16;
                    *(uint64_u *)&local_118[48] = *(uint64_u *)v29;
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)v24 = 0;
                    *(uint64_u *)&local_118[56] = 16;
                    v30 = v19 - 8;
                    v31 = *(uint64_u *)v30;
                    if ((((uint32_t)v31 > 16) | ((uint32_t)(v31 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v31 >> 32) >= 17) {
                            *(uint32_u *)&local_118[56] = (uint32_t)(v31 >> 32);
                        }
                        memcpy(local_d8, v19, (uint64_t)(uint32_t)(v31 >> 32) << 2);
                        v31 = *(uint64_u *)v30;
                    }
                    *(uint64_u *)&local_118[56] = v31;
                    *(uint64_u *)v30 = 16;
                    *(uint32_u *)v20 = a1->f0x20_32;
                    *(v256_u *)v21 = *(v256_u *)a1;
                    if ((void *)v24 != &a1->f0x28_32) {
                        *(uint32_u *)v22 = 0;
                        v32 = *(uint64_u *)v29;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint64_u *)v29 = 0;
                        *(uint32_u *)v24 = 0;
                        v33 = a1->f0x2c_32;
                        v34 = a1->f0x28_32;
                        if (((v34 != 0) | (v33 == 0)) != 1) {
                            v35 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                            *(ptr_u *)v29 = v35;
                            if (v35 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v24 = v33;
                            v36 = a1->f0x2c_32;
                            memcpy(v35, a1->f0x30_64, (v36 << 2) + (v36 << 3));
                            v37 = *(uint64_u *)v29;
                            *(uint64_u *)v24 = a1->f0x28_64;
                            a1->f0x28_64 = 0;
                            if (v37 != 0) {
                                sub_144d9c130(v37);
                            }
                        } else {
                            *(uint32_u *)v24 = v34;
                            *(uint32_u *)v22 = v33;
                            a1->f0x2c_32 = 0;
                        }
                        *(uint64_u *)v29 = 0;
                        *(uint64_u *)v29 = a1->f0x30_64;
                        a1->f0x30_64 = 0;
                        a1->f0x28_32 = 0;
                    }
                    if ((void *)v30 != &a1->f0x38_32) {
                        *(uint64_u *)v30 = 16;
                        v38 = a1->f0x38_64;
                        if ((((uint32_t)v38 > 16) | ((uint32_t)(v38 >> 32) == 0)) == 0) {
                            if ((uint32_t)(v38 >> 32) >= 17) {
                                *(uint32_u *)v30 = (uint32_t)(v38 >> 32);
                            }
                            memcpy(v19, *(uint64_u *)local_178, (uint64_t)(uint32_t)(v38 >> 32) << 2);
                            v38 = a1->f0x38_64;
                        }
                        *(uint64_u *)v30 = v38;
                        a1->f0x38_64 = 16;
                    }
                    v18 = v18 - 128;
                    sub_1430f57c0(a1, 0, v18 >> 7, local_118);
                    *(uint64_u *)&local_118[56] = 16;
                    *(uint32_u *)&local_118[44] = 0;
                    v39 = *(uint64_u *)&local_118[48];
                    if (v39 != 0) {
                        sub_144d9c130(v39);
                    }
                    v19 = v19 - 128;
                } while (v18 > 128);
                return;
            }
            v40 = (void *)a2 - 128;
            *(uint64_u *)local_178 = a3;
            *(ptr_u *)local_180 = v2;
            v41 = (void *)a1 + (v1 >> 8 << 7);
            v42 = (int64_t)((uint64_t)v40 - (uint64_t)a1) >> 7;
            if (v42 < 41) {
                v43 = a1;
                v44 = v40;
            } else {
                v45 = (uint64_t)(v42 + 1) >> 3;
                v46 = v45 << 7;
                v47 = v45 << 8;
                v43 = (void *)a1 + v46;
                sub_1430f60a0(a1, v43, (void *)a1 + v47);
                sub_1430f60a0((void *)v41 - v46, v41, (void *)v41 + v46);
                v44 = (void *)v40 - v46;
                sub_1430f60a0((void *)v40 - v47, v44, v40);
            }
            sub_1430f60a0(v43, v41, v44);
            v2 = v41;
            do {
                v48 = *(float_u *)((void *)v2 - 112);
                v49 = v2->f0x10_f32;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v48 - v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v49 > v48) break;
                } else {
                    v50 = *(float_u *)((void *)v2 - 116);
                    v51 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32(as_u32(v50 - v51) & 0x7fffffff))) {
                        if (v50 > v51) break;
                    } else if (*(int32_u *)((void *)v2 - 96) < (int32_t)v2->f0x20_32) break;
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v49 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v48 > v49) break;
                } else {
                    v52 = *(float_u *)((void *)v2 - 116);
                    v53 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v53 - v52) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v53 > v52) break;
                    } else if ((int32_t)v2->f0x20_32 < *(int32_u *)((void *)v2 - 96)) break;
                }
                v2 = (void *)v2 - 128;
            } while ((uint64_t)v2 > (uint64_t)a1);
            v54 = (void *)v41 + 128;
            v55 = v2->f0x10_f32;
            while ((uint64_t)v54 < (uint64_t)a2) {
                v56 = v54->f0x10_f32;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v56 - v55) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v55 > v56) break;
                } else {
                    v57 = v54->f0xc_f32;
                    v58 = v2->f0xc_f32;
                    if (!(0.0001f > as_f32(as_u32(v57 - v58) & 0x7fffffff))) {
                        if (v57 > v58) break;
                    } else if ((int32_t)v54->f0x20_32 < (int32_t)v2->f0x20_32) break;
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v55 - v56) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (v56 > v55) break;
                } else {
                    v59 = v2->f0xc_f32;
                    v60 = v54->f0xc_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v59 - v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v59 > v60) break;
                    } else if ((int32_t)v2->f0x20_32 < (int32_t)v54->f0x20_32) break;
                }
                v54 = (void *)v54 + 128;
            }
            v61 = v54;
            v62 = v2;
            for (;;) {
                if ((uint64_t)v54 < (uint64_t)a2) {
                    v63 = v2->f0x10_f32;
                    v64 = v54->f0x10_f32;
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v63 - v64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        if (v64 > v63) {
                            v54 = (void *)v54 + 128;
                            continue;
                        }
                    } else {
                        v65 = v2->f0xc_f32;
                        v66 = v54->f0xc_f32;
                        if (!(0.0001f > as_f32(as_u32(v65 - v66) & 0x7fffffff))) {
                            if (v65 > v66) {
                                v54 = (void *)v54 + 128;
                                continue;
                            }
                        } else if ((int32_t)v2->f0x20_32 < (int32_t)v54->f0x20_32) {
                            v54 = (void *)v54 + 128;
                            continue;
                        }
                    }
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v64 - v63) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                        v67 = v63;
                        v68 = v64;
                    } else {
                        v69 = v54->f0xc_f32;
                        v70 = v2->f0xc_f32;
                        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v69 - v70) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if ((int32_t)v54->f0x20_32 >= (int32_t)v2->f0x20_32) goto L_b74;
                            goto L_b51;
                        }
                        v67 = v69;
                        v68 = v70;
                    }
                    if (v67 > v68) goto L_b51;
                L_b74:
                    if (v54 == v61) {
                        v61 = (void *)v61 + 128;
                        v54 = (void *)v54 + 128;
                        continue;
                    }
                    sub_1430f6200(v61, v54);
                    v61 = (void *)v61 + 128;
                    v54 = (void *)v54 + 128;
                    continue;
                }
            L_b51:
                if ((uint64_t)v62 <= (uint64_t)a1) {
                    v71 = v62;
                } else {
                    v72 = (void *)v62 - 128;
                    for (;;) {
                        v73 = v72->f0x10_f32;
                        v74 = v2->f0x10_f32;
                        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v73 - v74) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            if (v74 > v73) goto continue_b70;
                        } else {
                            v75 = v72->f0xc_f32;
                            v76 = v2->f0xc_f32;
                            if (!(0.0001f > as_f32(as_u32(v75 - v76) & 0x7fffffff))) {
                                if (v75 > v76) goto continue_b70;
                            } else if ((int32_t)v72->f0x20_32 < (int32_t)v2->f0x20_32) goto continue_b70;
                        }
                        v71 = (void *)v72 + 128;
                        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v74 - v73) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                            if (v73 > v74) goto L_b79;
                        } else {
                            v77 = v2->f0xc_f32;
                            v78 = v72->f0xc_f32;
                            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v77 - v78) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                if (v77 > v78) {
                                    v71 = v62;
                                    goto L_b79;
                                }
                            } else if ((int32_t)v2->f0x20_32 < (int32_t)v72->f0x20_32) {
                                v71 = v62;
                                goto L_b79;
                            }
                        }
                        v79 = (void *)v2 - 128;
                        if (v71 != v2) {
                            sub_1430f6200(v79, v72);
                        }
                        v2 = v79;
                    continue_b70:
                        if ((uint64_t)v72 > (uint64_t)a1) {
                            v72 = (void *)v72 - 128;
                            v62 = (void *)v62 - 128;
                        } else {
                            break;
                        }
                    }
                    v71 = v72;
                }
            L_b79:
                if ((void *)v54 == a2 && (void *)v71 == a1) break;
                if ((void *)v71 == a1) {
                    if (v61 != v54) {
                        sub_1430f6200(v2, v61);
                    }
                    v61 = (void *)v61 + 128;
                    sub_1430f6200(v2, v54);
                    v54 = (void *)v54 + 128;
                    v2 = (void *)v2 + 128;
                    v62 = v71;
                } else {
                    v62 = (void *)v71 - 128;
                    if ((void *)v54 == a2) {
                        v80 = (void *)v2 - 128;
                        if (v71 != v2) {
                            sub_1430f6200(v62, v80);
                        }
                        v61 = (void *)v61 - 128;
                        sub_1430f6200(v80, v61);
                        v2 = v80;
                    } else {
                        sub_1430f6200(v54, v62);
                        v54 = (void *)v54 + 128;
                    }
                }
            }
            v81 = *(uint64_u *)local_178;
            a3 = (v81 >> 2) + (v81 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_180 - (uint64_t)v61)) {
                sub_1404a3100(v61, a2, a3);
                a2 = v2;
                v61 = a1;
            } else {
                sub_1404a3100(a1, v2, a3);
                v2 = a2;
                a1 = v61;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 4096);
        a1 = v61;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v82 = (void *)a1 + 128;
    if ((void *)v82 == a2) {
        return;
    }
    local_150 = (uint64_t)&a1->f0x38_32;
    local_158 = (uint64_t)&a1->f0x3c_32;
    local_128 = (uint64_t)a1 + 64;
    *(ptr_u *)&local_d8[72] = (void *)a1 + 20;
    local_120 = 192;
    v83 = a1;
    do {
        local_138 = v82->f0x0_64;
        local_130 = v82->f0x8_32;
        v84 = v82->f0xc_64;
        local_140 = v82->f0x1c_32;
        local_148 = v82->f0x14_64;
        v85 = v83->f0xac_32;
        v86 = v83->f0xa8_32;
        v87 = v82->f0x20_32;
        local_168 = v85;
        local_16c = v86;
        if (((v86 != 0) | (v85 == 0)) != 1) {
            v88 = local_168;
            v89 = (void *)sub_144d9c140(4, (v88 << 2) + (v88 << 3));
            v90 = v89 == NULL;
            if (v90) {
                __trap("bp");
            }
            v91 = v83->f0xac_32;
            memcpy(v89, v83->f0xb0_64, (v91 << 2) + (v91 << 3));
            local_16c = v83->f0xa8_32;
            v92 = v83->f0xac_32;
            v83->f0xa8_64 = 0;
            local_168 = v92;
            if (!v90) {
                sub_144d9c130(v89);
            }
        } else {
            v83->f0xac_32 = 0;
        }
        v93 = v83->f0xb0_64;
        v83->f0xb0_64 = 0;
        v83->f0xa8_32 = 0;
        v94 = v83->f0xbc_32;
        v95 = v83->f0xb8_32;
        local_160 = v93;
        *(uint32_u *)local_178 = v95;
        if (((v95 > 16) | (v94 == 0)) == 0) {
            memcpy(local_118, (void *)v83 + 192, (uint64_t)v94 << 2);
            *(uint32_u *)local_178 = v83->f0xb8_32;
            *(uint64_u *)local_180 = v83->f0xbc_32;
        } else {
            *(uint64_u *)local_180 = v94;
        }
        v83->f0xb8_64 = 16;
        v96 = v_shuffle32x4((uint128_t)v84, (uint128_t)v84, 1, 1, 3, 3);
        v97 = a1->f0x10_f32;
        if (!(0.0001f > as_f32((uint32_t)(insert128(v96, as_u32(as_f32((uint32_t)v96) - v97), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (!(v97 > as_f32((uint32_t)v96))) {
                v98 = v82;
                goto L_b129;
            }
        } else {
            v99 = a1->f0xc_f32;
            if (!(0.0001f > as_f32((uint32_t)(insert128((uint128_t)v84, as_u32(as_f32((uint32_t)v84) - v99), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (!(as_f32((uint32_t)v84) > v99)) {
                    v98 = v82;
                    goto L_b129;
                }
            } else if (v87 >= (int32_t)a1->f0x20_32) {
                v98 = v82;
                goto L_b129;
            }
        }
        v100 = local_120;
        do {
            v101 = (void *)a1 + v100;
            *(uint32_u *)(v101 - 32) = *(uint32_u *)(v101 - 160);
            *(v256_u *)(v101 - 64) = *(v256_u *)(v101 - 192);
            v102 = v101 - 20;
            *(uint32_u *)v102 = 0;
            v103 = v101 - 16;
            v104 = *(uint64_u *)v103;
            if (v104 != 0) {
                sub_144d9c130(v104);
            }
            *(uint64_u *)v103 = 0;
            v105 = v101 - 24;
            *(uint32_u *)v105 = 0;
            v106 = v101 - 152;
            v107 = *(uint32_u *)v106;
            v108 = v101 - 148;
            v109 = *(uint32_u *)v108;
            if (v109 == 0 || v107 != 0) {
                *(uint32_u *)v105 = v107;
                *(uint32_u *)v102 = v109;
                *(uint32_u *)v108 = 0;
            } else {
                v110 = (void *)sub_144d9c140(4, ((uint64_t)v109 << 2) + ((uint64_t)v109 << 3));
                *(ptr_u *)v103 = v110;
                if (v110 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v105 = v109;
                v111 = *(uint32_u *)v108;
                memcpy(v110, *(uint64_u *)(v101 - 144), (v111 << 2) + (v111 << 3));
                v112 = *(uint64_u *)v103;
                *(uint64_u *)v105 = *(uint64_u *)v106;
                *(uint64_u *)v106 = 0;
                if (v112 != 0) {
                    sub_144d9c130(v112);
                }
            }
            v113 = v101 - 144;
            *(uint64_u *)v103 = *(uint64_u *)v113;
            *(uint64_u *)v113 = 0;
            *(uint32_u *)v106 = 0;
            v114 = v101 - 8;
            *(uint64_u *)v114 = 16;
            v115 = v101 - 136;
            v116 = *(uint64_u *)v115;
            if ((((uint32_t)v116 > 16) | ((uint32_t)(v116 >> 32) == 0)) != 0) {
                v117 = v116;
                goto continue_b112;
            }
            if ((uint32_t)(v116 >> 32) >= 17) {
                *(uint32_u *)v114 = (uint32_t)(v116 >> 32);
            }
            memcpy(v101, v101 - 128, (uint64_t)(uint32_t)(v116 >> 32) << 2);
            v117 = *(uint64_u *)v115;
        continue_b112:
            *(uint64_u *)v114 = v117;
            *(uint64_u *)v115 = 16;
            v100 = v100 - 128;
        } while (v100 != 64);
        v118 = *(ptr_u *)&local_d8[72];
        a1->f0x8_32 = local_130;
        a1->f0x0_64 = local_138;
        a1->f0xc_64 = v84;
        v118->f0x8_32 = local_140;
        v118->f0x0_64 = local_148;
        a1->f0x20_32 = v87;
        a1->f0x2c_32 = 0;
        v119 = a1->f0x30_64;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
        v120 = local_16c;
        v121 = *(uint64_u *)local_180;
        v122 = local_168;
        if (((v120 != 0) | (v122 == 0)) != 1) {
            a1->f0x30_64 = 0;
            a1->f0x28_32 = 0;
            v123 = ((uint64_t)v122 << 2) + ((uint64_t)v122 << 3);
            v124 = (void *)sub_144d9c140(4, v123);
            a1->f0x30_64 = (uint64_t)v124;
            if (v124 == NULL) {
                __trap("bp");
            }
            v125 = (void *)local_160;
            v126 = local_168;
            a1->f0x28_32 = v126;
            memcpy(v124, v125, v123);
            v127 = a1->f0x30_64;
            v121 = *(uint64_u *)local_180;
            a1->f0x28_32 = 0;
            a1->f0x2c_32 = v126;
            if (v127 != 0) {
                sub_144d9c130(v127);
            }
        } else {
            a1->f0x28_32 = v120;
            a1->f0x2c_32 = v122;
        }
        v128 = *(uint32_u *)local_178;
        v129 = (void *)local_150;
        v130 = (void *)local_158;
        a1->f0x30_64 = local_160;
        a1->f0x38_64 = 16;
        if (((v128 > 16) | (v121 == 0)) != 0) {
            v131 = v128;
            goto continue_b155;
        }
        if (v121 < 17) {
            v132 = (void *)local_128;
            v129 = (void *)local_150;
            v130 = (void *)local_158;
            v121 = *(uint64_u *)local_180;
            memcpy(v132, local_118, (uint64_t)v121 << 2);
            goto L_b230;
        }
        v129 = (void *)local_150;
        v133 = (void *)local_128;
        v130 = (void *)local_158;
        *(uint32_u *)v129 = *(uint64_u *)local_180;
        v121 = *(uint64_u *)local_180;
        memcpy(v133, local_118, (uint64_t)v121 << 2);
        v131 = *(uint32_u *)local_178;
        goto continue_b155;
        for (;;) {
        L_b129:
            v134 = *(float_u *)((void *)v98 - 112);
            if (!(0.0001f > as_f32((uint32_t)(insert128(v96, as_u32(as_f32((uint32_t)v96) - v134), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (!(v134 > as_f32((uint32_t)v96))) break;
            } else {
                v135 = *(float_u *)((void *)v98 - 116);
                if (!(0.0001f > as_f32((uint32_t)(insert128((uint128_t)v84, as_u32(as_f32((uint32_t)v84) - v135), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (!(as_f32((uint32_t)v84) > v135)) break;
                } else if (v87 >= *(int32_u *)((void *)v98 - 96)) break;
            }
            v136 = (void *)v98 - 128;
            v98->f0x20_32 = *(uint32_u *)((void *)v98 - 96);
            *(v256_u *)v98 = *(v256_u *)v136;
            v98->f0x2c_32 = 0;
            v137 = v98->f0x30_64;
            if (v137 != 0) {
                sub_144d9c130(v137);
            }
            v138 = (void *)v98 - 84;
            v139 = *(uint32_u *)v138;
            v140 = (void *)v98 - 88;
            v141 = *(uint32_u *)v140;
            if (((v141 != 0) | (v139 == 0)) != 1) {
                v98->f0x30_64 = 0;
                v98->f0x28_32 = 0;
                v142 = (void *)sub_144d9c140(4, ((uint64_t)v139 << 2) + ((uint64_t)v139 << 3));
                v98->f0x30_64 = (uint64_t)v142;
                if (v142 == NULL) {
                    __trap("bp");
                }
                v98->f0x28_32 = v139;
                v143 = *(uint32_u *)v138;
                memcpy(v142, *(uint64_u *)((void *)v98 - 80), (v143 << 2) + (v143 << 3));
                v144 = *(uint64_u *)v140;
                v145 = v98->f0x30_64;
                *(uint64_u *)v140 = 0;
                v98->f0x28_64 = v144;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
            } else {
                v98->f0x28_32 = v141;
                v98->f0x2c_32 = v139;
                *(uint32_u *)v138 = 0;
            }
            v146 = (void *)v98 - 80;
            v98->f0x30_64 = *(uint64_u *)v146;
            *(uint64_u *)v146 = 0;
            *(uint32_u *)v140 = 0;
            v98->f0x38_64 = 16;
            v147 = *(uint32_u *)((void *)v98 - 68);
            v148 = (void *)v98 - 72;
            v149 = *(uint32_u *)v148;
            if (((v149 > 16) | (v147 == 0)) != 0) goto continue_b144;
            if (v147 >= 17) {
                v98->f0x38_32 = v147;
            }
            memcpy((void *)v98 + 64, (void *)v98 - 64, (uint64_t)v147 << 2);
        continue_b144:
            v98->f0x38_32 = v149;
            v98->f0x3c_32 = v147;
            *(uint64_u *)v148 = 16;
            v98 = v136;
        }
        v98->f0x8_32 = local_130;
        v98->f0x0_64 = local_138;
        v98->f0xc_64 = v84;
        v98->f0x14_64 = local_148;
        v98->f0x1c_32 = local_140;
        v98->f0x20_32 = v87;
        v98->f0x2c_32 = 0;
        v150 = v98->f0x30_64;
        if (v150 != 0) {
            sub_144d9c130(v150);
        }
        v151 = local_16c;
        v152 = local_168;
        if (((v151 != 0) | (v152 == 0)) != 1) {
            v98->f0x30_64 = 0;
            v98->f0x28_32 = 0;
            v153 = ((uint64_t)v152 << 2) + ((uint64_t)v152 << 3);
            v154 = (void *)sub_144d9c140(4, v153);
            v98->f0x30_64 = (uint64_t)v154;
            if (v154 == NULL) {
                __trap("bp");
            }
            v155 = (void *)local_160;
            v156 = local_168;
            v98->f0x28_32 = v156;
            memcpy(v154, v155, v153);
            v157 = v98->f0x30_64;
            v98->f0x28_32 = 0;
            v98->f0x2c_32 = v156;
            if (v157 != 0) {
                sub_144d9c130(v157);
            }
        } else {
            v98->f0x28_32 = v151;
            v98->f0x2c_32 = v152;
        }
        v158 = *(uint32_u *)local_180;
        v98->f0x30_64 = local_160;
        v98->f0x38_64 = 16;
        if (((*(uint32_u *)local_178 > 16) | (v158 == 0)) != 0) {
            v129 = (void *)v98 + 56;
            v121 = *(uint64_u *)local_180;
            v130 = (void *)v98 + 60;
            v131 = *(uint32_u *)local_178;
            goto continue_b155;
        }
        if (*(uint32_u *)local_180 < 17) {
            v159 = (void *)v98 + 64;
            v129 = (void *)v98 + 56;
            v130 = (void *)v98 + 60;
            v121 = *(uint64_u *)local_180;
            memcpy(v159, local_118, (uint64_t)v121 << 2);
            v131 = *(uint32_u *)local_178;
            goto continue_b155;
        }
        v98->f0x38_32 = *(uint64_u *)local_180;
        v160 = (void *)v98 + 64;
        v129 = (void *)v98 + 56;
        v130 = (void *)v98 + 60;
        v121 = *(uint64_u *)local_180;
        memcpy(v160, local_118, (uint64_t)v121 << 2);
    L_b230:
        v131 = *(uint32_u *)local_178;
    continue_b155:
        *(uint32_u *)v129 = v131;
        *(uint32_u *)v130 = v121;
        local_120 = local_120 + 128;
        v161 = (void *)v82 + 128;
        v83 = v82;
        v82 = v161;
    } while ((void *)v82 != a2);
    return;
}
