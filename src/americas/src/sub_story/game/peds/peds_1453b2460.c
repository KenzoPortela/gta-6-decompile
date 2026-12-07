#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2460.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_1453b2460(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v40, v41, v46, v53;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v42, *v49, *v51, *v55, *v59, *v66, *v67, *v68, *v69,
        *v71, *v73, *v75, *v85, *v86, *v88, *v92;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    int32_t v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v39, v43, v44, v45, v47, v48, v50, v52,
        v54, v56, v57, v58, v60, v61, v62, v63, v64, v65, v70, v72, v82, v83, v87, v89, v90, v91;
    uint32_t v74, v76, v77, v78, v79, v80, v81, v84;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(int32_u *)(v10 + 8) > *(int32_u *)(v10 + 4)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(uint32_u *)(a1 + (v11 << 2));
                            if (v12 <= v7) break;
                            *(uint32_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                goto continue_b91;
                            }
                            v8 = v11;
                        }
                    }
                continue_b91:
                    *(uint32_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = a2 - 4;
                    v13 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(int32_u *)(v20 + 8) > *(int32_u *)(v20 + 4)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b109;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(uint32_u *)(a1 + (v22 << 2));
                        if (v23 <= v13) break;
                        *(uint32_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b109:
                    *(uint32_u *)(a1 + (v18 << 2)) = v13;
                } while (v14 > 4);
                return;
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v26 < 41), 0)) {
                v27 = *(uint32_u *)a1;
                v28 = *(uint32_u *)v25;
                if (v28 > v27) {
                    *(uint32_u *)a1 = v28;
                    *(uint32_u *)v25 = v27;
                    v29 = *(uint32_u *)v25;
                } else {
                    v29 = v28;
                }
                v30 = *(uint32_u *)v24;
                if (v30 <= v29) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v24 = v29;
                    *(uint32_u *)v25 = v30;
                    v32 = *(uint32_u *)a1;
                    if (v30 <= v32) {
                        v31 = v25;
                    } else {
                        *(uint32_u *)v25 = v32;
                        *(uint32_u *)a1 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(uint32_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = a1 + v36;
                v38 = *(uint32_u *)v37;
                if (v38 <= v34) {
                    v39 = v38;
                } else {
                    *(uint32_u *)v37 = v34;
                    *(uint32_u *)a1 = v38;
                    v39 = *(uint32_u *)v37;
                }
                v40 = v35 << 1;
                v41 = v33 & 0xfffffffffffffff8;
                v42 = a1 + v41;
                v43 = *(uint32_u *)v42;
                if (v43 > v39) {
                    *(uint32_u *)v42 = v39;
                    *(uint32_u *)v37 = v43;
                    v44 = *(uint32_u *)a1;
                    if (v43 > v44) {
                        *(uint32_u *)v37 = v44;
                        *(uint32_u *)a1 = v43;
                    }
                }
                v45 = *(uint32_u *)v25;
                v46 = -v35;
                v47 = *(uint32_u *)(v25 - v36);
                if (v45 <= v47) {
                    v48 = v45;
                } else {
                    *(uint32_u *)v25 = v47;
                    *(uint32_u *)(v25 + (v46 << 2)) = v45;
                    v48 = *(uint32_u *)v25;
                }
                v49 = v25 + v36;
                v50 = *(uint32_u *)v49;
                if (__builtin_expect(!!(v50 > v48), 1)) {
                    *(uint32_u *)v49 = v48;
                    *(uint32_u *)v25 = v50;
                    v51 = v25 + (v46 << 2);
                    v52 = *(uint32_u *)v51;
                    if (v50 > v52) {
                        *(uint32_u *)v25 = v52;
                        *(uint32_u *)v51 = v50;
                    }
                }
                v53 = -v40;
                v54 = *(uint32_u *)(v24 - v41);
                v55 = v24 + (v46 << 2);
                v56 = *(uint32_u *)v55;
                if (v56 <= v54) {
                    v57 = v56;
                } else {
                    *(uint32_u *)v55 = v54;
                    *(uint32_u *)(v24 + (v53 << 2)) = v56;
                    v57 = *(uint32_u *)v55;
                }
                v58 = *(uint32_u *)v24;
                if (v58 > v57) {
                    *(uint32_u *)v24 = v57;
                    *(uint32_u *)v55 = v58;
                    v59 = v24 + (v53 << 2);
                    v60 = *(uint32_u *)v59;
                    if (v58 > v60) {
                        *(uint32_u *)v55 = v60;
                        *(uint32_u *)v59 = v58;
                    }
                }
                v61 = *(uint32_u *)v37;
                v62 = *(uint32_u *)v25;
                if (v62 <= v61) {
                    v63 = v62;
                } else {
                    *(uint32_u *)v25 = v61;
                    *(uint32_u *)v37 = v62;
                    v63 = *(uint32_u *)v25;
                }
                v64 = *(uint32_u *)v55;
                if (v64 <= v63) {
                    v31 = v25;
                } else {
                    *(uint32_u *)v55 = v63;
                    *(uint32_u *)v25 = v64;
                    v65 = *(uint32_u *)v37;
                    if (v64 <= v65) {
                        v31 = v25;
                    } else {
                        *(uint32_u *)v25 = v65;
                        *(uint32_u *)v37 = v64;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v66 = v31 - 4;
                if (*(uint32_u *)v31 != *(uint32_u *)v66) break;
                v31 = v66;
            }
            v67 = v25 + 4;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (*(uint32_u *)v31 != *(uint32_u *)v67) break;
                v67 = v67 + 4;
            }
            v68 = v31;
            v69 = v67;
            for (;;) {
            continue_b31:
                if ((uint64_t)v67 >= (uint64_t)a2) {
                    for (;;) {
                    L_b34:
                        if ((uint64_t)v68 > (uint64_t)a1) {
                            for (;;) {
                                v70 = *(uint32_u *)v31;
                                v71 = v68 - 4;
                                v72 = *(uint32_u *)v71;
                                if (__builtin_expect(!!(v72 <= v70), 1)) {
                                    if (v72 < v70) break;
                                    v73 = v31 - 4;
                                    if (v68 == v31) {
                                        v31 = v73;
                                    } else {
                                        *(uint32_u *)v73 = v72;
                                        v74 = *(uint32_u *)v73;
                                        *(uint32_u *)v71 = v74;
                                        v31 = v73;
                                    }
                                }
                                if ((uint64_t)v71 <= (uint64_t)a1) {
                                    v75 = v31;
                                    goto L_b42;
                                }
                                v68 = v71;
                            }
                        }
                        v71 = v68;
                        v75 = v31;
                    L_b42:
                        if (v67 == a2 && v71 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if (__builtin_expect(!!((int64_t)((uint64_t)v75 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v69)), 0)) {
                                sub_1453b2460(a1, v75, a3);
                                v2 = a2;
                                a1 = v69;
                            } else {
                                sub_1453b2460(v69, a2, a3);
                                v2 = v75;
                                a2 = v75;
                                v69 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 129) goto break_1453b2727;
                            a1 = v69;
                            goto break_b63;
                        }
                        if (v71 == a1) {
                            v76 = *(uint32_u *)v75;
                            if (v69 == v67) {
                                v77 = v76;
                            } else {
                                *(uint32_u *)v75 = *(uint32_u *)v69;
                                *(uint32_u *)v69 = v76;
                                v77 = *(uint32_u *)v75;
                            }
                            *(uint32_u *)v67 = v77;
                            *(uint32_u *)v75 = *(uint32_u *)v67;
                            v67 = v67 + 4;
                            v31 = v75 + 4;
                            v68 = a1;
                            v69 = v69 + 4;
                            goto continue_b31;
                        }
                        v68 = v71 - 4;
                        if (v67 == a2) {
                            v31 = v75 - 4;
                            v78 = *(uint32_u *)v31;
                            if (v71 == v75) {
                                v79 = v78;
                            } else {
                                v80 = *(uint32_u *)v68;
                                *(uint32_u *)v68 = v78;
                                *(uint32_u *)v31 = v80;
                                v79 = v80;
                            }
                            v69 = v69 - 4;
                            *(uint32_u *)v31 = *(uint32_u *)v69;
                            *(uint32_u *)v69 = v79;
                            goto continue_b31;
                        }
                        v81 = *(uint32_u *)v67;
                        *(uint32_u *)v67 = *(uint32_u *)v68;
                        *(uint32_u *)v68 = v81;
                        v67 = v67 + 4;
                        if ((uint64_t)v67 < (uint64_t)a2) {
                            v31 = v75;
                            break;
                        }
                        v31 = v75;
                    }
                }
                v82 = *(uint32_u *)v67;
                v83 = *(uint32_u *)v31;
                if (v83 <= v82) {
                    if (v83 < v82) goto L_b34;
                    if (v67 != v69) {
                        v84 = *(uint32_u *)v69;
                        *(uint32_u *)v69 = v82;
                        *(uint32_u *)v67 = v84;
                    }
                    v69 = v69 + 4;
                }
                v67 = v67 + 4;
            }
        break_1453b2727:;
        }
    }
break_b63:
    if (a1 == a2) {
        return;
    }
    v85 = a1 + 4;
    if (v85 == a2) {
        return;
    }
    v86 = a1;
    for (;;) {
        v87 = *(uint32_u *)(v86 + 4);
        if (__builtin_expect(!!(v87 > *(int32_u *)a1), 1)) {
            sub_14503ae80(a1, v85, v86 + 8);
            v88 = a1;
        } else {
            v89 = *(uint32_u *)(v85 - 4);
            if (v87 <= v89) {
                v88 = v85;
                goto continue_b67;
            }
            v90 = v89;
            v88 = v85;
            do {
                *(uint32_u *)v88 = v90;
                v91 = *(uint32_u *)(v88 - 8);
                v88 = v88 - 4;
                v90 = v91;
            } while (v87 > v90);
        }
    continue_b67:
        *(uint32_u *)v88 = v87;
        v92 = v85 + 4;
        if (v92 == a2) {
            return;
        }
        v86 = v85;
        v85 = v92;
    }
}
