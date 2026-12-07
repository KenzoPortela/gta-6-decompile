#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6ca10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_142d6ca10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v14, v16, v17, v20, v21, v26, v35, v64, v67, v76, v82;
    void *v2, *v3, *v4, *v10, *v13, *v22, *v29, *v31, *v33, *v39, *v45, *v46, *v47, *v48, *v52, *v55,
        *v59, *v71, *v81, *v85, *v86, *v89, *v90;
    int64_t v5, v65, v66, v69, v70, v72, v75, v77, v78, v79, v80, v83;
    int32_t v6, v7, v8, v9, v11, v12, v15, v18, v19, v23, v24, v25, v27, v28, v30, v32, v34, v36, v37,
        v38, v40, v41, v42, v43, v44, v49, v50, v53, v54, v68, v73, v74, v84, v87, v88;
    uint32_t v51, v56, v57, v58, v60, v61, v62, v63;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 4;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (!(v5 < 41)) {
                    v15 = *(uint32_u *)a1;
                    v14 = v5 + 1;
                    v16 = v14 >> 3;
                    v17 = v16 << 2;
                    v13 = a1 + v17;
                    v18 = *(uint32_u *)v13;
                    if (v18 <= v15) {
                        v19 = v18;
                    } else {
                        *(uint32_u *)v13 = v15;
                        *(uint32_u *)a1 = v18;
                        v19 = *(uint32_u *)v13;
                    }
                    v20 = v16 << 1;
                    v21 = v14 & 0xfffffffffffffff8;
                    v22 = a1 + v21;
                    v23 = *(uint32_u *)v22;
                    if (v23 > v19) {
                        *(uint32_u *)v22 = v19;
                        *(uint32_u *)v13 = v23;
                        v24 = *(uint32_u *)a1;
                        if (v23 > v24) {
                            *(uint32_u *)v13 = v24;
                            *(uint32_u *)a1 = v23;
                        }
                    }
                    v25 = *(uint32_u *)v4;
                    v26 = -v16;
                    v27 = *(uint32_u *)(v4 - v17);
                    if (v25 <= v27) {
                        v28 = v25;
                    } else {
                        *(uint32_u *)v4 = v27;
                        *(uint32_u *)(v4 + (v26 << 2)) = v25;
                        v28 = *(uint32_u *)v4;
                    }
                    v29 = v4 + v17;
                    v30 = *(uint32_u *)v29;
                    if (__builtin_expect(!!(v30 > v28), 1)) {
                        *(uint32_u *)v29 = v28;
                        *(uint32_u *)v4 = v30;
                        v31 = v4 + (v26 << 2);
                        v32 = *(uint32_u *)v31;
                        if (v30 > v32) {
                            *(uint32_u *)v4 = v32;
                            *(uint32_u *)v31 = v30;
                        }
                    }
                    v33 = v3 + (v26 << 2);
                    v34 = *(uint32_u *)v33;
                    v35 = -v20;
                    v36 = *(uint32_u *)(v3 - v21);
                    if (v34 <= v36) {
                        v37 = v34;
                    } else {
                        *(uint32_u *)v33 = v36;
                        *(uint32_u *)(v3 + (v35 << 2)) = v34;
                        v37 = *(uint32_u *)v33;
                    }
                    v38 = *(uint32_u *)v3;
                    if (v38 > v37) {
                        *(uint32_u *)v3 = v37;
                        *(uint32_u *)v33 = v38;
                        v39 = v3 + (v35 << 2);
                        v40 = *(uint32_u *)v39;
                        if (v38 > v40) {
                            *(uint32_u *)v33 = v40;
                            *(uint32_u *)v39 = v38;
                        }
                    }
                    v41 = *(uint32_u *)v4;
                    v42 = *(uint32_u *)v13;
                    if (v41 <= v42) {
                        v43 = v41;
                    } else {
                        *(uint32_u *)v13 = v41;
                        *(uint32_u *)v4 = v42;
                        v43 = *(uint32_u *)v4;
                    }
                    v44 = *(uint32_u *)v33;
                    if (v44 <= v43) {
                        v10 = v4;
                        goto L_b39;
                    }
                    *(uint32_u *)v33 = v43;
                    *(uint32_u *)v4 = v44;
                    v11 = v44;
                    v12 = *(uint32_u *)v13;
                } else {
                    v6 = *(uint32_u *)v4;
                    v7 = *(uint32_u *)a1;
                    if (v6 <= v7) {
                        v8 = v6;
                    } else {
                        *(uint32_u *)v4 = v7;
                        *(uint32_u *)a1 = v6;
                        v8 = *(uint32_u *)v4;
                    }
                    v9 = *(uint32_u *)v3;
                    if (v9 <= v8) {
                        v10 = v4;
                        goto L_b39;
                    }
                    *(uint32_u *)v3 = v8;
                    *(uint32_u *)v4 = v9;
                    v11 = v9;
                    v12 = *(uint32_u *)a1;
                    v13 = a1;
                }
                if (v11 <= v12) {
                    v10 = v4;
                } else {
                    *(uint32_u *)v4 = v12;
                    *(uint32_u *)v13 = v11;
                    v10 = v4;
                }
            L_b39:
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
                        if (v49 <= v50) {
                            if (v49 < v50) goto L_142d6cc49;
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
                L_142d6cc49:
                    if ((uint64_t)v48 <= (uint64_t)a1) {
                        v52 = v48;
                    } else {
                        do {
                            v53 = *(uint32_u *)v10;
                            v52 = v48 - 4;
                            v54 = *(uint32_u *)v52;
                            if (v54 <= v53) {
                                if (v54 < v53) {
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
                    sub_142d6ca10(v47, a2, a3);
                    v2 = v10;
                    a2 = v10;
                } else {
                    sub_142d6ca10(a1, v10, a3);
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
                    if (*(int32_u *)(v71 + 8) > *(int32_u *)(v71 + 4)) {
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
                    if (v73 <= v68) break;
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
                    if (*(int32_u *)(v81 + 8) > *(int32_u *)(v81 + 4)) {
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
                if (v84 <= v74) break;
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
        if (__builtin_expect(!!(v87 <= *(int32_u *)a1), 0)) {
            v88 = *(uint32_u *)(v85 - 4);
            v89 = v85;
            for (;;) {
                if (v87 <= v88) break;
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
