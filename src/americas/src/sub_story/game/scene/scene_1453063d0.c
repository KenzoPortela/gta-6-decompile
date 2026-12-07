#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453063d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"

void sub_1453063d0(struct s_1453063d0_0 *a1)
{
    void *v1, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v11;
    uint32_t v4, v12;

    if ((int32_t)a1->f0x4_32 <= 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    sub_1453064a0(v1, v1 + (v2 << 3), v2);
    v3 = a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = (uint64_t)v4 << 3;
    v6 = (void *)(v3 + v5);
    if (v4 != 0) {
        v7 = 8;
        while (v5 != v7) {
            v8 = (void *)(v3 + v7);
            v9 = v8 - 8;
            v10 = *(uint64_u *)v9;
            v7 = v7 + 8;
            if (v10 == *(uint64_u *)v8) {
                if ((uint64_t)v8 + 8 != (uint64_t)v6) {
                    do {
                        v11 = *(uint64_u *)(v3 + v7);
                        if (v10 != v11) {
                            v9 = v9 + 8;
                            *(uint64_u *)v9 = v11;
                        }
                        v7 = v7 + 8;
                        v10 = v11;
                    } while (v5 != v7);
                    v3 = a1->f0x8_64;
                }
                v6 = v9 + 8;
                break;
            }
        }
    }
    v12 = (uint32_t)(((uint64_t)v6 - v3) >> 3);
    if (a1->f0x4_32 < v12) {
        if (a1->f0x0_32 < v12) {
            sub_1458d61b0(a1, v12);
        }
    } else if (a1->f0x4_32 <= v12) {
        a1->f0x4_32 = v12;
        return;
    }
    a1->f0x4_32 = v12;
    return;
}

void sub_1453064a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v12, v13, v15, v21, v23, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38,
        v39, v41, v42, v43, v44, v45, v47, v49, v51, v52, v53, v54, v56, v57, v58, v59, v60, v65, v67,
        v69, v71, v72, v73, v74, v75, v76, v77, v80, v82;
    void *v2, *v10, *v20, *v24, *v25, *v30, *v35, *v40, *v46, *v48, *v50, *v55, *v61, *v62, *v63, *v64,
        *v66, *v68, *v70, *v78, *v79, *v81, *v83;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint64_u *)(v10 + 16) < *(uint64_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint64_u *)(a1 + (v11 << 3));
                            if (v12 >= v7) break;
                            *(uint64_u *)(a1 + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b93;
                            }
                            v8 = v11;
                        }
                    }
                continue_b93:
                    *(uint64_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                do {
                    a2 = a2 - 8;
                    v13 = *(uint64_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 4);
                            if (*(uint64_u *)(v20 + 16) < *(uint64_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(a1 + (v17 << 3)) = *(uint64_u *)(a1 + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b111;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint64_u *)(a1 + (v22 << 3));
                        if (v23 >= v13) break;
                        *(uint64_u *)(a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b111:
                    *(uint64_u *)(a1 + (v18 << 3)) = v13;
                } while (v14 > 8);
                return;
            }
            v24 = a2 - 8;
            v25 = a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(uint64_u *)v25;
                v28 = *(uint64_u *)a1;
                if (v27 < v28) {
                    *(uint64_u *)v25 = v28;
                    *(uint64_u *)a1 = v27;
                    v27 = *(uint64_u *)v25;
                }
                v29 = *(uint64_u *)v24;
                if (v29 >= v27) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v24 = v27;
                    *(uint64_u *)v25 = v29;
                    v31 = *(uint64_u *)a1;
                    if (v29 >= v31) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v31;
                        *(uint64_u *)a1 = v29;
                        v30 = v25;
                    }
                }
            } else {
                v32 = v26 + 1;
                v33 = *(uint64_u *)a1;
                v34 = v32 & 0xfffffffffffffff8;
                v35 = a1 + v34;
                v36 = *(uint64_u *)v35;
                v37 = v32 >> 3;
                if (v36 < v33) {
                    *(uint64_u *)v35 = v33;
                    *(uint64_u *)a1 = v36;
                    v36 = *(uint64_u *)v35;
                }
                v38 = v37 << 1;
                v39 = v37 << 4;
                v40 = a1 + v39;
                v41 = *(uint64_u *)v40;
                if (v41 < v36) {
                    *(uint64_u *)v40 = v36;
                    *(uint64_u *)v35 = v41;
                    v42 = *(uint64_u *)a1;
                    if (v41 < v42) {
                        *(uint64_u *)v35 = v42;
                        *(uint64_u *)a1 = v41;
                    }
                }
                v43 = *(uint64_u *)v25;
                v44 = -v37;
                v45 = *(uint64_u *)(v25 - v34);
                if (v43 < v45) {
                    *(uint64_u *)v25 = v45;
                    *(uint64_u *)(v25 + (v44 << 3)) = v43;
                    v43 = *(uint64_u *)v25;
                }
                v46 = v25 + v34;
                v47 = *(uint64_u *)v46;
                if (v47 < v43) {
                    *(uint64_u *)v46 = v43;
                    *(uint64_u *)v25 = v47;
                    v48 = v25 + (v44 << 3);
                    v49 = *(uint64_u *)v48;
                    if (v47 < v49) {
                        *(uint64_u *)v25 = v49;
                        *(uint64_u *)v48 = v47;
                    }
                }
                v50 = v24 + (v44 << 3);
                v51 = *(uint64_u *)v50;
                v52 = -v38;
                v53 = *(uint64_u *)(v24 - v39);
                if (v51 < v53) {
                    *(uint64_u *)v50 = v53;
                    *(uint64_u *)(v24 + (v52 << 3)) = v51;
                    v51 = *(uint64_u *)v50;
                }
                v54 = *(uint64_u *)v24;
                if (v54 < v51) {
                    *(uint64_u *)v24 = v51;
                    *(uint64_u *)v50 = v54;
                    v55 = v24 + (v52 << 3);
                    v56 = *(uint64_u *)v55;
                    if (v54 < v56) {
                        *(uint64_u *)v50 = v56;
                        *(uint64_u *)v55 = v54;
                    }
                }
                v57 = *(uint64_u *)v25;
                v58 = *(uint64_u *)v35;
                if (v57 < v58) {
                    *(uint64_u *)v25 = v58;
                    *(uint64_u *)v35 = v57;
                    v57 = *(uint64_u *)v25;
                }
                v59 = *(uint64_u *)v50;
                if (v59 >= v57) {
                    v30 = v25;
                } else {
                    *(uint64_u *)v50 = v57;
                    *(uint64_u *)v25 = v59;
                    v60 = *(uint64_u *)v35;
                    if (v59 >= v60) {
                        v30 = v25;
                    } else {
                        *(uint64_u *)v25 = v60;
                        *(uint64_u *)v35 = v59;
                        v30 = v25;
                    }
                }
            }
            while ((uint64_t)v30 > (uint64_t)a1) {
                v61 = v30 - 8;
                if (*(uint64_u *)v30 != *(uint64_u *)v61) break;
                v30 = v61;
            }
            v62 = v25 + 8;
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (*(uint64_u *)v30 != *(uint64_u *)v62) break;
                v62 = v62 + 8;
            }
            v63 = v30;
            v64 = v62;
            for (;;) {
                if ((uint64_t)v62 >= (uint64_t)a2) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v63 > (uint64_t)a1) {
                            for (;;) {
                                v65 = *(uint64_u *)v30;
                                v66 = v63 - 8;
                                v67 = *(uint64_u *)v66;
                                if (v67 >= v65) {
                                    if (v67 > v65) break;
                                    v68 = v30 - 8;
                                    if (v63 == v30) {
                                        v30 = v68;
                                    } else {
                                        v69 = *(uint64_u *)v68;
                                        *(uint64_u *)v68 = v67;
                                        *(uint64_u *)v66 = v69;
                                        v30 = v68;
                                    }
                                }
                                if ((uint64_t)v66 <= (uint64_t)a1) {
                                    v70 = v30;
                                    goto L_b42;
                                }
                                v63 = v66;
                            }
                        }
                        v66 = v63;
                        v70 = v30;
                    L_b42:
                        if (v62 == a2 && v66 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v70 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v64)) {
                                sub_1453064a0(a1, v70, a3);
                                v2 = a2;
                                a1 = v64;
                            } else {
                                sub_1453064a0(v64, a2, a3);
                                v2 = v70;
                                a2 = v70;
                                v64 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 257) goto break_145306791;
                            a1 = v64;
                            goto break_b65;
                        }
                        if (v66 == a1) {
                            v71 = *(uint64_u *)v70;
                            if (v64 != v62) {
                                *(uint64_u *)v70 = *(uint64_u *)v64;
                                *(uint64_u *)v64 = v71;
                                v71 = *(uint64_u *)v70;
                            }
                            *(uint64_u *)v70 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v71;
                            v30 = v70 + 8;
                            v62 = v62 + 8;
                            v63 = a1;
                            v64 = v64 + 8;
                        } else {
                            v63 = v66 - 8;
                            if (v62 == a2) {
                                v30 = v70 - 8;
                                v72 = *(uint64_u *)v30;
                                if (v66 != v70) {
                                    v73 = *(uint64_u *)v63;
                                    *(uint64_u *)v63 = v72;
                                    *(uint64_u *)v30 = v73;
                                    v72 = v73;
                                }
                                v64 = v64 - 8;
                                *(uint64_u *)v30 = *(uint64_u *)v64;
                                *(uint64_u *)v64 = v72;
                                if ((uint64_t)v62 < (uint64_t)a2) break;
                                continue;
                            }
                            v74 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = v74;
                            v30 = v70;
                            v62 = v62 + 8;
                        }
                        if ((uint64_t)v62 < (uint64_t)a2) break;
                    }
                }
                v75 = *(uint64_u *)v30;
                v76 = *(uint64_u *)v62;
                if (v75 < v76) goto continue_b30;
                if (v75 > v76) goto L_b34;
                if (v62 != v64) {
                    v77 = *(uint64_u *)v64;
                    *(uint64_u *)v64 = v76;
                    *(uint64_u *)v62 = v77;
                }
                v64 = v64 + 8;
            continue_b30:
                v62 = v62 + 8;
            }
        break_145306791:;
        }
    }
break_b65:
    if (a1 == a2) {
        return;
    }
    v78 = a1 + 8;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    for (;;) {
        v80 = *(uint64_u *)(v79 + 8);
        if (v80 < *(uint64_u *)a1) {
            sub_14503ae80(a1, v78, v79 + 16);
            v81 = a1;
        } else {
            v82 = *(uint64_u *)(v78 - 8);
            if (v80 >= v82) {
                v81 = v78;
                goto continue_b69;
            }
            v81 = v78;
            do {
                *(uint64_u *)v81 = v82;
                v82 = *(uint64_u *)(v81 - 16);
                v81 = v81 - 8;
            } while (v80 < v82);
        }
    continue_b69:
        *(uint64_u *)v81 = v80;
        v83 = v78 + 8;
        if (v83 == a2) {
            return;
        }
        v79 = v78;
        v78 = v83;
    }
}
