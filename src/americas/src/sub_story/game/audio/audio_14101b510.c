#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14101b510.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_14101b510(struct s_14101b510_0 *a1, struct s_14101b510_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v11, v15, v16, v21, v29, v31, v44, v45, v50, v51, v58, v94;
    struct s_14101b510_1 *v2, *v20, *v36, *v41, *v76, *v80, *v83, *v87;
    int64_t v3, v5, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    void *v9, *v18, *v19, *v33, *v34, *v35, *v46, *v47, *v55, *v56, *v61, *v62, *v63, *v65;
    float v10, v22, v38, v39, v48, v54, v64, v69, v70, v77, v78, v81, v82, v93;
    uint32_t v12, v23, v95;
    uint128_t v40, v42, v43, v49, v52, v53, v57, v59, v60, v66, v67, v68, v71, v72, v73, v79, v84, v85,
        v86, v88, v89, v90;
    struct s_14101b510_0 *v74, *v75, *v91, *v92, *v96, *v97;
    uint128_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(float_u *)(v9 + 8);
                    v11 = *(uint64_u *)v9;
                    v12 = *(uint32_u *)(v9 + 12);
                    if (v3 > v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (!(*(float_u *)((void *)a1 + (v16 << 4) + 8) > *(float_u *)((void *)a1 + (v13 << 4) + 8))) {
                                v13 = v16;
                            }
                            *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v13 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v17 = (v13 - 1) >> 1;
                            v18 = (void *)a1 + (v17 << 4);
                            if (!(*(float_u *)(v18 + 8) > v10)) break;
                            *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                break;
                            }
                            v13 = v17;
                        }
                    }
                    v19 = (void *)a1 + (v13 << 4);
                    *(uint64_u *)v19 = v11;
                    *(float_u *)(v19 + 8) = v10;
                    *(uint32_u *)(v19 + 12) = v12;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v20 = (void *)a2 - 16;
                    v21 = *(uint64_u *)v20;
                    v22 = *(float_u *)((void *)a2 - 8);
                    v23 = *(uint32_u *)((void *)a2 - 4);
                    *(uint128_u *)v20 = *(uint128_u *)a1;
                    v24 = (uint64_t)v20 - (uint64_t)a1;
                    v25 = (v24 >> 4) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v30 = v29 + 2;
                            v27 = v29 + 1;
                            if (!(*(float_u *)((void *)a1 + (v30 << 4) + 8) > *(float_u *)((void *)a1 + (v27 << 4) + 8))) {
                                v27 = v30;
                            }
                            *(uint128_u *)((void *)a1 + (v28 << 4)) = *(uint128_u *)((void *)a1 + (v27 << 4));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                        *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b106;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = (void *)a1 + (v32 << 4);
                        if (!(*(float_u *)(v33 + 8) > v22)) break;
                        *(uint128_u *)((void *)a1 + (v27 << 4)) = *(uint128_u *)v33;
                        if (v31 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b106:
                    v34 = (void *)a1 + (v27 << 4);
                    *(uint64_u *)v34 = v21;
                    *(float_u *)(v34 + 8) = v22;
                    *(uint32_u *)(v34 + 12) = v23;
                    if (v24 <= 16) {
                        return;
                    }
                    a2 = v20;
                }
            }
            v35 = (void *)a2 - 16;
            v36 = (void *)a1 + (v3 << 4);
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 4;
            if (v37 < 41) {
                v38 = v36->f0x8_f32;
                if (!(v38 > a1->f0x8_f32)) {
                    v39 = v38;
                } else {
                    v40 = *(uint128_u *)v36;
                    local_68 = v40;
                    *(uint128_u *)a1 = v40;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    v39 = v36->f0x8_f32;
                }
                if (!(*(float_u *)((void *)a2 - 8) > v39)) {
                    v41 = v36;
                } else {
                    v42 = *(uint128_u *)v35;
                    local_68 = v42;
                    *(uint128_u *)v36 = v42;
                    *(uint128_u *)v35 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > a1->f0x8_f32)) {
                        v41 = v36;
                    } else {
                        v43 = *(uint128_u *)v36;
                        local_68 = v43;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                        v41 = v36;
                    }
                }
            } else {
                v44 = (uint64_t)(v37 + 1) >> 3;
                v45 = v44 << 4;
                v46 = (void *)a1 + v45;
                v47 = v46 + 8;
                v48 = *(float_u *)v47;
                if (v48 > a1->f0x8_f32) {
                    v49 = *(uint128_u *)v46;
                    local_68 = v49;
                    *(uint128_u *)a1 = v49;
                    *(uint128_u *)v46 = *(uint128_u *)a1;
                    v48 = *(float_u *)v47;
                }
                v50 = v44 << 5;
                v51 = v50 + (uint64_t)a1;
                if (*(float_u *)(v51 + 8) > v48) {
                    v52 = *(uint128_u *)v51;
                    local_68 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = v52;
                    if (*(float_u *)v47 > a1->f0x8_f32) {
                        v53 = *(uint128_u *)v46;
                        local_68 = v53;
                        *(uint128_u *)v46 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v53;
                    }
                }
                v54 = v36->f0x8_f32;
                v55 = (void *)v36 - v45;
                v56 = v55 + 8;
                if (v54 > *(float_u *)v56) {
                    v57 = *(uint128_u *)v36;
                    local_68 = v57;
                    *(uint128_u *)v55 = v57;
                    *(uint128_u *)v36 = *(uint128_u *)v55;
                    v54 = v36->f0x8_f32;
                }
                v58 = v45 + (uint64_t)v36;
                if (*(float_u *)(v58 + 8) > v54) {
                    v59 = *(uint128_u *)v58;
                    local_68 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = v59;
                    if (v36->f0x8_f32 > *(float_u *)v56) {
                        v60 = *(uint128_u *)v36;
                        local_68 = v60;
                        *(uint128_u *)v36 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = v60;
                    }
                }
                v62 = v35 + (-v44 << 4);
                v61 = v35 - v50;
                v63 = v62 + 8;
                v64 = *(float_u *)v63;
                v65 = v61 + 8;
                if (v64 > *(float_u *)v65) {
                    v66 = *(uint128_u *)v62;
                    local_68 = v66;
                    *(uint128_u *)v61 = v66;
                    *(uint128_u *)v62 = *(uint128_u *)v61;
                    v64 = *(float_u *)v63;
                }
                if (*(float_u *)((void *)a2 - 8) > v64) {
                    v67 = *(uint128_u *)v35;
                    local_68 = v67;
                    *(uint128_u *)v62 = v67;
                    *(uint128_u *)v35 = *(uint128_u *)v62;
                    if (*(float_u *)v63 > *(float_u *)v65) {
                        v68 = *(uint128_u *)v62;
                        local_68 = v68;
                        *(uint128_u *)v62 = *(uint128_u *)v61;
                        *(uint128_u *)v61 = v68;
                    }
                }
                v69 = v36->f0x8_f32;
                if (!(v69 > *(float_u *)v47)) {
                    v70 = v69;
                } else {
                    v71 = *(uint128_u *)v36;
                    local_68 = v71;
                    *(uint128_u *)v46 = v71;
                    *(uint128_u *)v36 = *(uint128_u *)v46;
                    v70 = v36->f0x8_f32;
                }
                if (!(*(float_u *)v63 > v70)) {
                    v41 = v36;
                } else {
                    v72 = *(uint128_u *)v62;
                    local_68 = v72;
                    *(uint128_u *)v36 = v72;
                    *(uint128_u *)v62 = *(uint128_u *)v36;
                    if (!(v36->f0x8_f32 > *(float_u *)v47)) {
                        v41 = v36;
                    } else {
                        v73 = *(uint128_u *)v36;
                        local_68 = v73;
                        *(uint128_u *)v36 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = v73;
                        v41 = v36;
                    }
                }
            }
            while ((uint64_t)v41 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v41 - 8), v41->f0x8_f32)) break;
                v41 = (void *)v41 - 16;
            }
            v74 = (void *)v36 + 16;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x8_f32, v41->f0x8_f32)) break;
                v74 = (void *)v74 + 16;
            }
            v75 = v74;
            v76 = v41;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v41->f0x8_f32;
                    v78 = v74->f0x8_f32;
                    if (!(v77 > v78)) {
                        if (v78 > v77) goto L_b42;
                        if (v74 != v75) {
                            v79 = *(uint128_u *)v75;
                            local_68 = v79;
                            *(uint128_u *)v74 = v79;
                            *(uint128_u *)v75 = *(uint128_u *)v74;
                        }
                        v75 = (void *)v75 + 16;
                    }
                    v74 = (void *)v74 + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v41->f0x8_f32;
                        v80 = (void *)v76 - 16;
                        v82 = *(float_u *)((void *)v76 - 8);
                        if (!(v82 > v81)) {
                            if (v81 > v82) {
                                v80 = v76;
                                goto L_b52;
                            }
                            v83 = (void *)v41 - 16;
                            if (v76 == v41) {
                                v41 = v83;
                            } else {
                                v84 = *(uint128_u *)v83;
                                local_68 = v84;
                                *(uint128_u *)v80 = v84;
                                *(uint128_u *)v83 = *(uint128_u *)v80;
                                v41 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v85;
                    }
                    v86 = *(uint128_u *)v41;
                    local_68 = v86;
                    *(uint128_u *)v41 = *(uint128_u *)v74;
                    *(uint128_u *)v74 = v86;
                    v74 = (void *)v74 + 16;
                    v41 = (void *)v41 + 16;
                    v75 = (void *)v75 + 16;
                    v76 = v80;
                } else {
                    v76 = (void *)v80 - 16;
                    if ((void *)v74 == a2) {
                        v87 = (void *)v41 - 16;
                        if (v80 != v41) {
                            v88 = *(uint128_u *)v76;
                            *(uint128_u *)v87 = v88;
                            *(uint128_u *)v76 = *(uint128_u *)v87;
                        }
                        v89 = *(uint128_u *)v87;
                        local_68 = v89;
                        v75 = (void *)v75 - 16;
                        *(uint128_u *)v87 = *(uint128_u *)v75;
                        *(uint128_u *)v75 = v89;
                        v41 = v87;
                    } else {
                        v90 = *(uint128_u *)v74;
                        local_68 = v90;
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v74 = *(uint128_u *)v76;
                        v74 = (void *)v74 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v41 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)), 0)) {
                sub_14101b510(v75, a2, a3);
                v2 = v41;
                a2 = v41;
                v75 = a1;
            } else {
                sub_14101b510(a1, v41, a3);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v91 = a1;
    v92 = (void *)a1 + 16;
    for (;;) {
        v93 = v91->f0x18_f32;
        v94 = v91->f0x10_64;
        v95 = v91->f0x1c_32;
        if (__builtin_expect(!!(v93 > a1->f0x8_f32), 0)) {
            sub_145744e50(a1, v92, (void *)v91 + 32);
            a1->f0x0_64 = v94;
            v96 = a1;
        } else {
            if (__builtin_expect(!!(!(v93 > *(float_u *)((void *)v92 - 8))), 1)) {
                v96 = v92;
            } else {
                v97 = v92;
                for (;;) {
                    v96 = (void *)v97 - 16;
                    *(uint128_u *)v97 = *(uint128_u *)v96;
                    if (v93 > *(float_u *)((void *)v97 - 24)) {
                        v97 = v96;
                    } else {
                        break;
                    }
                }
            }
            v96->f0x0_64 = v94;
        }
        v96->f0x8_f32 = v93;
        v96->f0xc_32 = v95;
        if ((void *)&v92->f0x10_64 != a2) {
            v91 = v92;
            v92 = (void *)v92 + 16;
        } else {
            break;
        }
    }
    return;
}
