#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_14093c440(struct s_14093c440_0 *a1, struct s_14093c440_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v13, v15, v21, v29, v31, v32, v33, v37, v39, v40, v41, v43, v45, v47, v50,
        v55, v57, v59, v63, v64, v70, v75, v76, v77, v79, v80, v81, v84;
    struct s_14093c440_1 *v2, *v25, *v30, *v67, *v71, *v74, *v78;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    void *v10, *v12, *v20, *v23, *v24, *v34, *v35, *v42, *v48, *v49, *v51, *v52, *v53, *v58, *v60;
    uint32_t v27, v28, v36, v38, v44, v46, v54, v56, v61, v62, v68, v69, v72, v73;
    struct s_14093c440_0 *v65, *v66, *v82, *v83, *v85, *v86;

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
                            v10 = (void *)a1 + (v9 << 4);
                            if (*(uint32_u *)(v10 + 20) < *(uint32_u *)(v10 + 12)) {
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
                            v12 = (void *)a1 + (v11 << 3);
                            if (*(uint32_u *)(v12 + 4) >= (uint32_t)(v7 >> 32)) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v12;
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
                    a2->f0x0_64 = a1->f0x0_64;
                    v13 = a2->f0x0_64;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = (void *)a1 + (v19 << 4);
                            if (*(uint32_u *)(v20 + 20) < *(uint32_u *)(v20 + 12)) {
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
                        v23 = (void *)a1 + (v22 << 3);
                        if (*(uint32_u *)(v23 + 4) >= (uint32_t)(v13 >> 32)) break;
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)v23;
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
            if (!(v26 < 41)) {
                v32 = v26 + 1;
                v33 = v32 & 0xfffffffffffffff8;
                v34 = (void *)a1 + v33;
                v35 = v34 + 4;
                v36 = *(uint32_u *)v35;
                v37 = v32 >> 3;
                if (v36 >= a1->f0x4_32) {
                    v38 = v36;
                } else {
                    v39 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = a1->f0x0_64;
                    a1->f0x0_64 = v39;
                    v38 = *(uint32_u *)v35;
                }
                v40 = v37 << 1;
                v41 = v37 << 4;
                v42 = (void *)a1 + v41;
                if (*(uint32_u *)(v42 + 4) < v38) {
                    v43 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v43;
                    if (a1->f0x4_32 > (uint32_t)(v43 >> 32)) {
                        *(uint64_u *)v34 = a1->f0x0_64;
                        a1->f0x0_64 = v43;
                    }
                }
                v44 = v25->f0x4_32;
                v45 = -v37;
                if (v44 >= *(uint32_u *)((void *)v25 - v33 + 4)) {
                    v46 = v44;
                } else {
                    v47 = v25->f0x0_64;
                    v48 = (void *)v25 + (v45 << 3);
                    v25->f0x0_64 = *(uint64_u *)v48;
                    *(uint64_u *)v48 = v47;
                    v46 = v25->f0x4_32;
                }
                v49 = (void *)v25 + v33;
                if (*(uint32_u *)(v49 + 4) < v46) {
                    v50 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v25->f0x0_64;
                    v25->f0x0_64 = v50;
                    v51 = (void *)v25 + (v45 << 3);
                    if (*(uint32_u *)(v51 + 4) > (uint32_t)(v50 >> 32)) {
                        v25->f0x0_64 = *(uint64_u *)v51;
                        *(uint64_u *)v51 = v50;
                    }
                }
                v52 = v24 + (v45 << 3);
                v53 = v52 + 4;
                v54 = *(uint32_u *)v53;
                v55 = -v40;
                if (v54 >= *(uint32_u *)(v24 - v41 + 4)) {
                    v56 = v54;
                } else {
                    v57 = *(uint64_u *)v52;
                    v58 = v24 + (v55 << 3);
                    *(uint64_u *)v52 = *(uint64_u *)v58;
                    *(uint64_u *)v58 = v57;
                    v56 = *(uint32_u *)v53;
                }
                if (*(uint32_u *)((void *)a2 - 4) < v56) {
                    v59 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v59;
                    v60 = v24 + (v55 << 3);
                    if (*(uint32_u *)(v60 + 4) > (uint32_t)(v59 >> 32)) {
                        *(uint64_u *)v52 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = v59;
                    }
                }
                v61 = v25->f0x4_32;
                if (v61 >= *(uint32_u *)v35) {
                    v62 = v61;
                } else {
                    v63 = v25->f0x0_64;
                    v25->f0x0_64 = *(uint64_u *)v34;
                    *(uint64_u *)v34 = v63;
                    v62 = v25->f0x4_32;
                }
                if (*(uint32_u *)v53 >= v62) {
                    v30 = v25;
                } else {
                    v64 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v25->f0x0_64;
                    v25->f0x0_64 = v64;
                    if (*(uint32_u *)v35 <= (uint32_t)(v64 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = *(uint64_u *)v34;
                        *(uint64_u *)v34 = v64;
                        v30 = v25;
                    }
                }
            } else {
                v27 = v25->f0x4_32;
                if (v27 >= a1->f0x4_32) {
                    v28 = v27;
                } else {
                    v29 = v25->f0x0_64;
                    v25->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v29;
                    v28 = v25->f0x4_32;
                }
                if (*(uint32_u *)((void *)a2 - 4) >= v28) {
                    v30 = v25;
                } else {
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v25->f0x0_64;
                    v25->f0x0_64 = v31;
                    if (a1->f0x4_32 <= (uint32_t)(v31 >> 32)) {
                        v30 = v25;
                    } else {
                        v25->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v31;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                if (v30->f0x4_32 != *(uint32_u *)((void *)v30 - 4)) break;
                v30 = (void *)v30 - 8;
            }
            v65 = (void *)v25 + 8;
            while ((uint64_t)v65 < (uint64_t)a2) {
                if (v30->f0x4_32 != v65->f0x4_32) break;
                v65 = (void *)v65 + 8;
            }
            v66 = v65;
            v67 = v30;
            for (;;) {
                if ((uint64_t)v65 < (uint64_t)a2) {
                    v68 = v30->f0x4_32;
                    v69 = v65->f0x4_32;
                    if (v68 >= v69) {
                        if (v68 > v69) goto L_b42;
                        if (v65 != v66) {
                            v70 = v66->f0x0_64;
                            v66->f0x0_64 = v65->f0x0_64;
                            v65->f0x0_64 = v70;
                        }
                        v66 = (void *)v66 + 8;
                    }
                    v65 = (void *)v65 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v67 <= (uint64_t)a1) {
                    v71 = v67;
                } else {
                    do {
                        v72 = v30->f0x4_32;
                        v71 = (void *)v67 - 8;
                        v73 = *(uint32_u *)((void *)v67 - 4);
                        if (v73 >= v72) {
                            if (v73 > v72) {
                                v71 = v67;
                                goto L_b52;
                            }
                            v74 = (void *)v30 - 8;
                            if (v67 == v30) {
                                v30 = v74;
                            } else {
                                v75 = v74->f0x0_64;
                                v74->f0x0_64 = v71->f0x0_64;
                                v71->f0x0_64 = v75;
                                v30 = v74;
                            }
                        }
                        v67 = v71;
                    } while ((uint64_t)v67 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v65 == a2 && (void *)v71 == a1) break;
                if ((void *)v71 == a1) {
                    if (v66 != v65) {
                        v76 = v30->f0x0_64;
                        v30->f0x0_64 = v66->f0x0_64;
                        v66->f0x0_64 = v76;
                    }
                    v77 = v30->f0x0_64;
                    v30->f0x0_64 = v65->f0x0_64;
                    v65->f0x0_64 = v77;
                    v65 = (void *)v65 + 8;
                    v30 = (void *)v30 + 8;
                    v66 = (void *)v66 + 8;
                    v67 = v71;
                } else {
                    v67 = (void *)v71 - 8;
                    if ((void *)v65 == a2) {
                        v78 = (void *)v30 - 8;
                        v79 = v78->f0x0_64;
                        if (v71 != v30) {
                            v80 = v67->f0x0_64;
                            v67->f0x0_64 = v79;
                            v78->f0x0_64 = v80;
                            v79 = v80;
                        }
                        v66 = (void *)v66 - 8;
                        v78->f0x0_64 = v66->f0x0_64;
                        v66->f0x0_64 = v79;
                        v30 = v78;
                    } else {
                        v81 = v65->f0x0_64;
                        v65->f0x0_64 = v67->f0x0_64;
                        v67->f0x0_64 = v81;
                        v65 = (void *)v65 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v30 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v66)), 0)) {
                sub_14093c440(v66, a2, a3);
                v2 = v30;
                a2 = v30;
                v66 = a1;
            } else {
                sub_14093c440(a1, v30, a3);
                v2 = a2;
                a1 = v66;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v66;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v82 = a1;
    v83 = (void *)a1 + 8;
    for (;;) {
        v84 = v82->f0x8_64;
        if (a1->f0x4_32 <= (uint32_t)(v84 >> 32)) {
            if (*(uint32_u *)((void *)v83 - 4) <= (uint32_t)(v84 >> 32)) {
                v85 = v83;
            } else {
                v86 = v83;
                for (;;) {
                    v85 = (void *)v86 - 8;
                    v86->f0x0_64 = v85->f0x0_64;
                    if (*(uint32_u *)((void *)v86 - 12) > (uint32_t)(v84 >> 32)) {
                        v86 = v85;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_14503ae80(a1, v83, (void *)v82 + 16);
            v85 = a1;
        }
        v85->f0x0_64 = v84;
        if ((void *)&v83->f0x8_64 != a2) {
            v82 = v83;
            v83 = (void *)v83 + 8;
        } else {
            break;
        }
    }
    return;
}
