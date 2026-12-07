#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1417465d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v12, v14, v15, v19, v20, v25, v34, v64, v67, v76, v82;
    void *v2, *v3, *v4, *v10, *v16, *v21, *v28, *v30, *v32, *v38, *v45, *v46, *v47, *v48, *v52, *v55,
        *v59, *v71, *v81, *v85, *v86, *v89, *v90;
    int64_t v5, v65, v66, v69, v70, v72, v75, v77, v78, v79, v80, v83;
    uint32_t v6, v7, v8, v9, v11, v13, v17, v18, v22, v23, v24, v26, v27, v29, v31, v33, v35, v36, v37,
        v39, v40, v41, v42, v43, v44, v49, v50, v51, v53, v54, v56, v57, v58, v60, v61, v62, v63, v68,
        v73, v74, v84, v87, v88;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (v5 < 41) {
                    v7 = *(uint32_u *)a1;
                    v6 = *(uint32_u *)v4;
                    if (v6 >= v7) {
                        v8 = v6;
                    } else {
                        *(uint32_u *)a1 = v6;
                        *(uint32_u *)v4 = v7;
                        v8 = *(uint32_u *)v4;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 >= v8) {
                        v10 = v4;
                    } else {
                        *(uint32_u *)v3 = v8;
                        *(uint32_u *)v4 = v9;
                        v11 = *(uint32_u *)a1;
                        if (v9 >= v11) {
                            v10 = v4;
                        } else {
                            *(uint32_u *)v4 = v11;
                            *(uint32_u *)a1 = v9;
                            v10 = v4;
                        }
                    }
                } else {
                    v12 = v5 + 1;
                    v13 = *(uint32_u *)a1;
                    v14 = v12 >> 3;
                    v15 = v14 << 2;
                    v16 = a1 + v15;
                    v17 = *(uint32_u *)v16;
                    if (v17 >= v13) {
                        v18 = v17;
                    } else {
                        *(uint32_u *)v16 = v13;
                        *(uint32_u *)a1 = v17;
                        v18 = *(uint32_u *)v16;
                    }
                    v19 = v14 << 1;
                    v20 = v12 & 0xfffffffffffffff8;
                    v21 = a1 + v20;
                    v22 = *(uint32_u *)v21;
                    if (v22 < v18) {
                        *(uint32_u *)v21 = v18;
                        *(uint32_u *)v16 = v22;
                        v23 = *(uint32_u *)a1;
                        if (v22 < v23) {
                            *(uint32_u *)v16 = v23;
                            *(uint32_u *)a1 = v22;
                        }
                    }
                    v24 = *(uint32_u *)v4;
                    v25 = -v14;
                    v26 = *(uint32_u *)(v4 - v15);
                    if (v24 >= v26) {
                        v27 = v24;
                    } else {
                        *(uint32_u *)v4 = v26;
                        *(uint32_u *)(v4 + (v25 << 2)) = v24;
                        v27 = *(uint32_u *)v4;
                    }
                    v28 = v4 + v15;
                    v29 = *(uint32_u *)v28;
                    if (__builtin_expect(!!(v29 < v27), 1)) {
                        *(uint32_u *)v28 = v27;
                        *(uint32_u *)v4 = v29;
                        v30 = v4 + (v25 << 2);
                        v31 = *(uint32_u *)v30;
                        if (v29 < v31) {
                            *(uint32_u *)v4 = v31;
                            *(uint32_u *)v30 = v29;
                        }
                    }
                    v32 = v3 + (v25 << 2);
                    v33 = *(uint32_u *)v32;
                    v34 = -v19;
                    v35 = *(uint32_u *)(v3 - v20);
                    if (v33 >= v35) {
                        v36 = v33;
                    } else {
                        *(uint32_u *)v32 = v35;
                        *(uint32_u *)(v3 + (v34 << 2)) = v33;
                        v36 = *(uint32_u *)v32;
                    }
                    v37 = *(uint32_u *)v3;
                    if (v37 < v36) {
                        *(uint32_u *)v3 = v36;
                        *(uint32_u *)v32 = v37;
                        v38 = v3 + (v34 << 2);
                        v39 = *(uint32_u *)v38;
                        if (v37 < v39) {
                            *(uint32_u *)v38 = v37;
                            *(uint32_u *)v32 = v39;
                        }
                    }
                    v40 = *(uint32_u *)v4;
                    v41 = *(uint32_u *)v16;
                    if (v40 >= v41) {
                        v42 = v40;
                    } else {
                        *(uint32_u *)v4 = v41;
                        *(uint32_u *)v16 = v40;
                        v42 = *(uint32_u *)v4;
                    }
                    v43 = *(uint32_u *)v32;
                    if (v43 >= v42) {
                        v10 = v4;
                    } else {
                        *(uint32_u *)v32 = v42;
                        *(uint32_u *)v4 = v43;
                        v44 = *(uint32_u *)v16;
                        if (v43 >= v44) {
                            v10 = v4;
                        } else {
                            *(uint32_u *)v4 = v44;
                            *(uint32_u *)v16 = v43;
                            v10 = v4;
                        }
                    }
                }
                while ((uint64_t)v10 > (uint64_t)a1) {
                    v45 = v10 - 4;
                    if (*(uint32_u *)v10 != *(uint32_u *)v45) break;
                    v10 = v45;
                }
                v46 = v4 + 4;
                while ((uint64_t)v46 < (uint64_t)a2) {
                    if (*(uint32_u *)v10 != *(uint32_u *)v46) break;
                    v46 = v46 + 4;
                }
                v47 = v46;
                v48 = v10;
                for (;;) {
                    if ((uint64_t)v46 < (uint64_t)a2) {
                        v49 = *(uint32_u *)v10;
                        v50 = *(uint32_u *)v46;
                        if (v49 >= v50) {
                            if (v49 > v50) goto L_141746816;
                            if (v46 != v47) {
                                v51 = *(uint32_u *)v47;
                                *(uint32_u *)v47 = v50;
                                *(uint32_u *)v46 = v51;
                            }
                            v47 = v47 + 4;
                        }
                        v46 = v46 + 4;
                        continue;
                    }
                L_141746816:
                    if ((uint64_t)v48 <= (uint64_t)a1) {
                        v52 = v48;
                    } else {
                        do {
                            v53 = *(uint32_u *)v10;
                            v52 = v48 - 4;
                            v54 = *(uint32_u *)v52;
                            if (v54 >= v53) {
                                if (v54 > v53) {
                                    v52 = v48;
                                    goto L_b62;
                                }
                                v55 = v10 - 4;
                                if (v48 == v10) {
                                    v10 = v55;
                                } else {
                                    v56 = *(uint32_u *)v55;
                                    *(uint32_u *)v55 = v54;
                                    *(uint32_u *)v52 = v56;
                                    v10 = v55;
                                }
                            }
                            v48 = v52;
                        } while ((uint64_t)v48 > (uint64_t)a1);
                    }
                L_b62:
                    if (v46 == a2 && v52 == a1) break;
                    if (v52 == a1) {
                        v57 = *(uint32_u *)v10;
                        if (v47 == v46) {
                            v58 = v57;
                        } else {
                            *(uint32_u *)v10 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = v57;
                            v58 = *(uint32_u *)v10;
                        }
                        *(uint32_u *)v10 = *(uint32_u *)v46;
                        *(uint32_u *)v46 = v58;
                        v46 = v46 + 4;
                        v10 = v10 + 4;
                        v47 = v47 + 4;
                        v48 = a1;
                    } else {
                        v48 = v52 - 4;
                        if (v46 == a2) {
                            v59 = v10 - 4;
                            v60 = *(uint32_u *)v59;
                            if (v52 == v10) {
                                v61 = v60;
                            } else {
                                v62 = *(uint32_u *)v48;
                                *(uint32_u *)v48 = v60;
                                *(uint32_u *)v59 = v62;
                                v61 = v62;
                            }
                            v47 = v47 - 4;
                            *(uint32_u *)v59 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = v61;
                            v10 = v59;
                        } else {
                            v63 = *(uint32_u *)v46;
                            *(uint32_u *)v46 = *(uint32_u *)v48;
                            *(uint32_u *)v48 = v63;
                            v46 = v46 + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v10 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v47)) {
                    sub_1417465d0(v47, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_1417465d0(a1, v10, a3);
                    v2 = a2;
                    a1 = v47;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v64 = (v1 >> 2) - 1;
        v65 = v64 >> 1;
        v66 = v1 >> 3;
        for (;;) {
            v67 = v66 - 1;
            v68 = *(uint32_u *)(a1 + (v66 << 2) - 4);
            if (v66 > v65) {
                v69 = v67;
            } else {
                v70 = v67;
                do {
                    v71 = a1 + (v70 << 3);
                    if (*(uint32_u *)(v71 + 8) < *(uint32_u *)(v71 + 4)) {
                        v69 = (v70 << 1) + 1;
                    } else {
                        v69 = (v70 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v70 << 2)) = *(uint32_u *)(a1 + (v69 << 2));
                    v70 = v69;
                } while (v70 < v65);
            }
            if (((uint8_t)v1 & 4) == 0 && v69 == v65) {
                *(uint32_u *)(a1 + (v65 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                v69 = v64;
            }
            if (v69 >= v66) {
                for (;;) {
                    v72 = (v69 - 1) >> 1;
                    v73 = *(uint32_u *)(a1 + (v72 << 2));
                    if (v73 >= v68) break;
                    *(uint32_u *)(a1 + (v69 << 2)) = v73;
                    if (v72 < v66) {
                        v69 = v72;
                        break;
                    }
                    v69 = v72;
                }
            }
            *(uint32_u *)(a1 + (v69 << 2)) = v68;
            if (v66 > 1) {
                v66 = v67;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = a2 - 4;
            v74 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v75 = (uint64_t)a2 - (uint64_t)a1;
            v76 = v75 >> 2;
            v77 = v76 - 1;
            v78 = v77 >> 1;
            if (v78 < 1) {
                v79 = 0;
            } else {
                v80 = 0;
                do {
                    v81 = a1 + (v80 << 3);
                    if (*(uint32_u *)(v81 + 8) < *(uint32_u *)(v81 + 4)) {
                        v79 = (v80 << 1) + 1;
                    } else {
                        v79 = (v80 << 1) + 2;
                    }
                    *(uint32_u *)(a1 + (v80 << 2)) = *(uint32_u *)(a1 + (v79 << 2));
                    v80 = v79;
                } while (v80 < v78);
            }
            if (((uint8_t)v75 & 4) == 0 && v79 == v78) {
                *(uint32_u *)(a1 + (v78 << 2)) = *(uint32_u *)(a1 + (v76 << 2) - 4);
                v79 = v77;
            }
            if (v79 < 1) goto continue_b109;
            for (;;) {
                v82 = v79 - 1;
                v83 = v82 >> 1;
                v84 = *(uint32_u *)(a1 + (v83 << 2));
                if (v84 >= v74) break;
                *(uint32_u *)(a1 + (v79 << 2)) = v84;
                if (v82 <= 1) {
                    v79 = 0;
                    break;
                }
                v79 = v83;
            }
        continue_b109:
            *(uint32_u *)(a1 + (v79 << 2)) = v74;
            if (v75 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v85 = a1 + 4;
    if (v85 == a2) {
        return;
    }
    v86 = a1;
    do {
        v87 = *(uint32_u *)(v86 + 4);
        if (__builtin_expect(!!(v87 >= *(uint32_u *)a1), 0)) {
            v88 = *(uint32_u *)(v85 - 4);
            v89 = v85;
            for (;;) {
                if (v87 >= v88) break;
                *(uint32_u *)v89 = v88;
                v88 = *(uint32_u *)(v89 - 8);
                v89 = v89 - 4;
            }
        } else {
            sub_140301860(a1, v85, v86 + 8);
            v89 = a1;
        }
        v90 = v85 + 4;
        *(uint32_u *)v89 = v87;
        v86 = v85;
        v85 = v90;
    } while (v85 != a2);
    return;
}
