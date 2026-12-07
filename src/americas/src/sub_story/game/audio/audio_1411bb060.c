#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bb060.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1411bb060(void)
{
    struct s_1411bb080_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14765a6f8;
    v2 = *(uint32_u *)&g_14765a6f4;
    sub_1411bb080(v1, (void *)v1 + (v2 << 3), v2); return;
}

void sub_1411bb080(struct s_1411bb080_0 *a1, struct s_1411bb080_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v13, v15, v21, v23, v27, v28, v30, v32, v33, v34, v35, v37, v38, v40,
        v41, v43, v44, v45, v46, v47, v50, v52, v53, v54, v56, v58, v60, v61, v62, v64, v65, v71, v73,
        v76, v78, v79, v81, v82, v83, v86, v87;
    struct s_1411bb080_1 *v2, *v25, *v31, *v66, *v70, *v74, *v77, *v80;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    uint128_t v10, v20, v67;
    void *v24, *v36, *v42, *v49, *v51, *v55, *v59;
    float v29, v39, v48, v57, v63, v72, v75;
    struct s_1411bb080_0 *v68, *v69, *v84, *v85, *v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = *(uint128_u *)((void *)a1 + (v9 << 4) + 8);
                            if (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 5, 5)) > as_f32((uint32_t)v_shuffle32x4(v10, v10, 3, 3, 7, 7))) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint64_u *)((void *)a1 + (v11 << 3));
                            if (!(as_f32((uint32_t)(v7 >> 32)) > as_f32((uint32_t)(v12 >> 32)))) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = (void *)a2 - 8;
                    v13 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = *(uint128_u *)((void *)a1 + (v19 << 4) + 8);
                            if (as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 5, 5)) > as_f32((uint32_t)v_shuffle32x4(v20, v20, 3, 3, 7, 7))) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)((void *)a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)((void *)a1 + (v17 << 3)) = *(uint64_u *)((void *)a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b109;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)((void *)a1 + (v22 << 3));
                        if (!(as_f32((uint32_t)(v13 >> 32)) > as_f32((uint32_t)(v23 >> 32)))) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b109:
                    *(uint64_u *)((void *)a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = (void *)a2 - 8;
            v25 = (void *)a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = v25->f0x0_64;
                v28 = a1->f0x0_64;
                if (!(as_f32((uint32_t)(v28 >> 32)) > as_f32((uint32_t)(v27 >> 32)))) {
                    v29 = as_f32((uint32_t)(v27 >> 32));
                } else {
                    a1->f0x0_64 = v27;
                    v25->f0x0_64 = v28;
                    v27 = v25->f0x0_64;
                    v29 = as_f32((uint32_t)(v27 >> 32));
                }
                v30 = *(uint64_u *)v24;
                if (!(v29 > as_f32((uint32_t)(v30 >> 32)))) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v24 = v27;
                    v25->f0x0_64 = v30;
                    v32 = a1->f0x0_64;
                    if (!(as_f32((uint32_t)(v32 >> 32)) > as_f32((uint32_t)(v30 >> 32)))) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v32;
                        a1->f0x0_64 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v34 = a1->f0x0_64;
                v33 = v26 + 1;
                v35 = v33 & 0xfffffffffffffff8;
                v36 = (void *)a1 + v35;
                v37 = *(uint64_u *)v36;
                v38 = v33 >> 3;
                if (!(as_f32((uint32_t)(v34 >> 32)) > as_f32((uint32_t)(v37 >> 32)))) {
                    v39 = as_f32((uint32_t)(v37 >> 32));
                } else {
                    *(uint64_u *)v36 = v34;
                    a1->f0x0_64 = v37;
                    v37 = *(uint64_u *)v36;
                    v39 = as_f32((uint32_t)(v37 >> 32));
                }
                v40 = v38 << 1;
                v41 = v38 << 4;
                v42 = (void *)a1 + v41;
                v43 = *(uint64_u *)v42;
                if (v39 > as_f32((uint32_t)(v43 >> 32))) {
                    *(uint64_u *)v42 = v37;
                    *(uint64_u *)v36 = v43;
                    v44 = a1->f0x0_64;
                    if (as_f32((uint32_t)(v44 >> 32)) > as_f32((uint32_t)(v43 >> 32))) {
                        *(uint64_u *)v36 = v44;
                        a1->f0x0_64 = v43;
                    }
                }
                v45 = -v38;
                v46 = *(uint64_u *)((void *)v25 - v35);
                v47 = v25->f0x0_64;
                if (!(as_f32((uint32_t)(v46 >> 32)) > as_f32((uint32_t)(v47 >> 32)))) {
                    v48 = as_f32((uint32_t)(v47 >> 32));
                } else {
                    v25->f0x0_64 = v46;
                    *(uint64_u *)((void *)v25 + (v45 << 3)) = v47;
                    v47 = v25->f0x0_64;
                    v48 = as_f32((uint32_t)(v47 >> 32));
                }
                v49 = (void *)v25 + v35;
                v50 = *(uint64_u *)v49;
                if (__builtin_expect(!!(v48 > as_f32((uint32_t)(v50 >> 32))), 1)) {
                    *(uint64_u *)v49 = v47;
                    v25->f0x0_64 = v50;
                    v51 = (void *)v25 + (v45 << 3);
                    v52 = *(uint64_u *)v51;
                    if (as_f32((uint32_t)(v52 >> 32)) > as_f32((uint32_t)(v50 >> 32))) {
                        v25->f0x0_64 = v52;
                        *(uint64_u *)v51 = v50;
                    }
                }
                v53 = -v40;
                v54 = *(uint64_u *)(v24 - v41);
                v55 = v24 + (v45 << 3);
                v56 = *(uint64_u *)v55;
                if (!(as_f32((uint32_t)(v54 >> 32)) > as_f32((uint32_t)(v56 >> 32)))) {
                    v57 = as_f32((uint32_t)(v56 >> 32));
                } else {
                    *(uint64_u *)v55 = v54;
                    *(uint64_u *)(v24 + (v53 << 3)) = v56;
                    v56 = *(uint64_u *)v55;
                    v57 = as_f32((uint32_t)(v56 >> 32));
                }
                v58 = *(uint64_u *)v24;
                if (v57 > as_f32((uint32_t)(v58 >> 32))) {
                    *(uint64_u *)v24 = v56;
                    *(uint64_u *)v55 = v58;
                    v59 = v24 + (v53 << 3);
                    v60 = *(uint64_u *)v59;
                    if (as_f32((uint32_t)(v60 >> 32)) > as_f32((uint32_t)(v58 >> 32))) {
                        *(uint64_u *)v55 = v60;
                        *(uint64_u *)v59 = v58;
                    }
                }
                v61 = v25->f0x0_64;
                v62 = *(uint64_u *)v36;
                if (!(as_f32((uint32_t)(v62 >> 32)) > as_f32((uint32_t)(v61 >> 32)))) {
                    v63 = as_f32((uint32_t)(v61 >> 32));
                } else {
                    v25->f0x0_64 = v62;
                    *(uint64_u *)v36 = v61;
                    v61 = v25->f0x0_64;
                    v63 = as_f32((uint32_t)(v61 >> 32));
                }
                v64 = *(uint64_u *)v55;
                if (!(v63 > as_f32((uint32_t)(v64 >> 32)))) {
                    v31 = v25;
                } else {
                    *(uint64_u *)v55 = v61;
                    v25->f0x0_64 = v64;
                    v65 = *(uint64_u *)v36;
                    if (!(as_f32((uint32_t)(v65 >> 32)) > as_f32((uint32_t)(v64 >> 32)))) {
                        v31 = v25;
                    } else {
                        v25->f0x0_64 = v65;
                        *(uint64_u *)v36 = v64;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v66 = (void *)v31 - 8;
                v67 = *(uint128_u *)v66;
                if (f32_lessgreater(as_f32((uint32_t)v_shuffle32x4(v67, v67, 3, 3, 7, 7)), as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 5, 5)))) break;
                v31 = v66;
            }
            v68 = (void *)v25 + 8;
            while ((uint64_t)v68 < (uint64_t)a2) {
                if (f32_lessgreater(v68->f0x4_f32, v31->f0x4_f32)) break;
                v68 = (void *)v68 + 8;
            }
            v69 = v68;
            v70 = v31;
            for (;;) {
                if ((uint64_t)v68 < (uint64_t)a2) {
                    v71 = v68->f0x0_64;
                    v72 = v31->f0x4_f32;
                    if (!(as_f32((uint32_t)(v71 >> 32)) > v72)) {
                        if (v72 > as_f32((uint32_t)(v71 >> 32))) goto L_b42;
                        if (v68 != v69) {
                            v73 = v69->f0x0_64;
                            v69->f0x0_64 = v71;
                            v68->f0x0_64 = v73;
                        }
                        v69 = (void *)v69 + 8;
                    }
                    v68 = (void *)v68 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v70 <= (uint64_t)a1) {
                    v74 = v70;
                } else {
                    do {
                        v75 = v31->f0x4_f32;
                        v74 = (void *)v70 - 8;
                        v76 = v74->f0x0_64;
                        if (!(v75 > as_f32((uint32_t)(v76 >> 32)))) {
                            if (as_f32((uint32_t)(v76 >> 32)) > v75) {
                                v74 = v70;
                                goto L_b52;
                            }
                            v77 = (void *)v31 - 8;
                            if (v70 == v31) {
                                v31 = v77;
                            } else {
                                v78 = v77->f0x0_64;
                                v74->f0x0_64 = v78;
                                v77->f0x0_64 = v76;
                                v31 = v77;
                            }
                        }
                        v70 = v74;
                    } while ((uint64_t)v70 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v68 == a2 && (void *)v74 == a1) break;
                if ((void *)v74 == a1) {
                    v79 = v31->f0x0_64;
                    if (v69 != v68) {
                        v31->f0x0_64 = v69->f0x0_64;
                        v69->f0x0_64 = v79;
                        v79 = v31->f0x0_64;
                    }
                    v31->f0x0_64 = v68->f0x0_64;
                    v68->f0x0_64 = v79;
                    v68 = (void *)v68 + 8;
                    v31 = (void *)v31 + 8;
                    v69 = (void *)v69 + 8;
                    v70 = v74;
                } else {
                    v70 = (void *)v74 - 8;
                    if ((void *)v68 == a2) {
                        v80 = (void *)v31 - 8;
                        v81 = v80->f0x0_64;
                        if (v74 != v31) {
                            v82 = v70->f0x0_64;
                            v70->f0x0_64 = v81;
                            v80->f0x0_64 = v82;
                            v81 = v82;
                        }
                        v69 = (void *)v69 - 8;
                        v80->f0x0_64 = v69->f0x0_64;
                        v69->f0x0_64 = v81;
                        v31 = v80;
                    } else {
                        v83 = v68->f0x0_64;
                        v68->f0x0_64 = v70->f0x0_64;
                        v70->f0x0_64 = v83;
                        v68 = (void *)v68 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v69))) {
                sub_1411bb080(a1, v31, a3);
                v2 = a2;
                a1 = v69;
            } else {
                sub_1411bb080(v69, a2, a3);
                v2 = v31;
                a2 = v31;
                v69 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v69;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v84 = a1;
    v85 = (void *)a1 + 8;
    for (;;) {
        v86 = v84->f0x8_64;
        if (!(a1->f0x4_f32 > as_f32((uint32_t)(v86 >> 32)))) {
            v87 = *(uint64_u *)((void *)v85 - 8);
            v88 = v85;
            while (as_f32((uint32_t)(v87 >> 32)) > as_f32((uint32_t)(v86 >> 32))) {
                v88->f0x0_64 = v87;
                v87 = *(uint64_u *)((void *)v88 - 16);
                v88 = (void *)v88 - 8;
            }
        } else {
            sub_14503ae80(a1, v85, (void *)v84 + 16);
            v88 = a1;
        }
        v88->f0x0_64 = v86;
        if ((void *)&v85->f0x8_64 != a2) {
            v84 = v85;
            v85 = (void *)v85 + 8;
        } else {
            break;
        }
    }
    return;
}
