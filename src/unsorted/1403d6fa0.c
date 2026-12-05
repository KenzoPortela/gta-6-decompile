#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403d6fa0.h"
#include "unsorted/140301860.h"

void sub_1403d6fa0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v11, v12, v14, v16, v17, v20, v23, v27, v32, v40, v41, v44, v45, v54, v57, v59, v60,
        v63, v64, v69, v70, v76, v78, v84, v85;
    void *v2, *v3, *v5, *v8, *v13, *v21, *v26, *v28, *v36, *v37, *v38, *v39, *v43, *v46, *v50, *v58, *v66,
        *v67, *v68, *v80, *v81, *v82, *v83, *v86, *v87, *v88;
    int64_t v4, v55, v56, v61, v62, v65, v71, v72, v73, v74, v75, v77, v79;
    uint128_t v7, v9, v10, v15, v18, v19, v22, v24, v25, v29, v30, v31, v33, v34, v35, v42, v47, v48,
        v49, v51, v52, v53;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 16;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 4;
                v5 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4);
                if (v4 < 41) {
                    v6 = *(uint64_u *)v5;
                    if (v6 < *(uint64_u *)a1) {
                        v7 = *(uint128_u *)v5;
                        local_58 = v7;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v7;
                        v6 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v3 >= v6) {
                        v8 = v5;
                    } else {
                        v9 = *(uint128_u *)v3;
                        local_58 = v9;
                        *(uint128_u *)v3 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v9;
                        if (*(uint64_u *)v5 >= *(uint64_u *)a1) {
                            v8 = v5;
                        } else {
                            v10 = *(uint128_u *)v5;
                            local_58 = v10;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v10;
                            v8 = v5;
                        }
                    }
                } else {
                    v11 = (uint64_t)(v4 + 1) >> 3;
                    v12 = v11 << 4;
                    v13 = a1 + v12;
                    v14 = *(uint64_u *)v13;
                    if (v14 < *(uint64_u *)a1) {
                        v15 = *(uint128_u *)v13;
                        local_58 = v15;
                        *(uint128_u *)v13 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v15;
                        v14 = *(uint64_u *)v13;
                    }
                    v16 = v11 << 5;
                    v17 = v16 + (uint64_t)a1;
                    if (*(uint64_u *)v17 < v14) {
                        v18 = *(uint128_u *)v17;
                        local_58 = v18;
                        *(uint128_u *)v17 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = v18;
                        if (*(uint64_u *)v13 < *(uint64_u *)a1) {
                            v19 = *(uint128_u *)v13;
                            local_58 = v19;
                            *(uint128_u *)v13 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = v19;
                        }
                    }
                    v20 = *(uint64_u *)v5;
                    v21 = v5 - v12;
                    if (v20 < *(uint64_u *)v21) {
                        v22 = *(uint128_u *)v5;
                        local_58 = v22;
                        *(uint128_u *)v5 = *(uint128_u *)v21;
                        *(uint128_u *)v21 = v22;
                        v20 = *(uint64_u *)v5;
                    }
                    v23 = v12 + (uint64_t)v5;
                    if (*(uint64_u *)v23 < v20) {
                        v24 = *(uint128_u *)v23;
                        local_58 = v24;
                        *(uint128_u *)v23 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v24;
                        if (*(uint64_u *)v5 < *(uint64_u *)v21) {
                            v25 = *(uint128_u *)v5;
                            local_58 = v25;
                            *(uint128_u *)v5 = *(uint128_u *)v21;
                            *(uint128_u *)v21 = v25;
                        }
                    }
                    v26 = v3 + (-v11 << 4);
                    v27 = *(uint64_u *)v26;
                    v28 = v3 - v16;
                    if (v27 < *(uint64_u *)v28) {
                        v29 = *(uint128_u *)v26;
                        local_58 = v29;
                        *(uint128_u *)v26 = *(uint128_u *)v28;
                        *(uint128_u *)v28 = v29;
                        v27 = *(uint64_u *)v26;
                    }
                    if (*(uint64_u *)v3 < v27) {
                        v30 = *(uint128_u *)v3;
                        local_58 = v30;
                        *(uint128_u *)v3 = *(uint128_u *)v26;
                        *(uint128_u *)v26 = v30;
                        if (*(uint64_u *)v26 < *(uint64_u *)v28) {
                            v31 = *(uint128_u *)v26;
                            local_58 = v31;
                            *(uint128_u *)v26 = *(uint128_u *)v28;
                            *(uint128_u *)v28 = v31;
                        }
                    }
                    v32 = *(uint64_u *)v5;
                    if (v32 < *(uint64_u *)v13) {
                        v33 = *(uint128_u *)v5;
                        local_58 = v33;
                        *(uint128_u *)v5 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = v33;
                        v32 = *(uint64_u *)v5;
                    }
                    if (*(uint64_u *)v26 >= v32) {
                        v8 = v5;
                    } else {
                        v34 = *(uint128_u *)v26;
                        local_58 = v34;
                        *(uint128_u *)v26 = *(uint128_u *)v5;
                        *(uint128_u *)v5 = v34;
                        if (*(uint64_u *)v5 >= *(uint64_u *)v13) {
                            v8 = v5;
                        } else {
                            v35 = *(uint128_u *)v5;
                            local_58 = v35;
                            *(uint128_u *)v5 = *(uint128_u *)v13;
                            *(uint128_u *)v13 = v35;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v36 = v8 - 16;
                    if (*(uint64_u *)v8 != *(uint64_u *)v36) break;
                    v8 = v36;
                }
                v37 = v5 + 16;
                while ((uint64_t)v37 < (uint64_t)a2) {
                    if (*(uint64_u *)v8 != *(uint64_u *)v37) break;
                    v37 = v37 + 16;
                }
                v38 = v37;
                v39 = v8;
                for (;;) {
                    if ((uint64_t)v37 < (uint64_t)a2) {
                        v40 = *(uint64_u *)v8;
                        v41 = *(uint64_u *)v37;
                        if (v40 >= v41) {
                            if (v40 > v41) goto L_1403d7377;
                            if (v37 != v38) {
                                v42 = *(uint128_u *)v38;
                                local_58 = v42;
                                *(uint128_u *)v38 = *(uint128_u *)v37;
                                *(uint128_u *)v37 = v42;
                            }
                            v38 = v38 + 16;
                        }
                        v37 = v37 + 16;
                        continue;
                    }
                L_1403d7377:
                    if ((uint64_t)v39 <= (uint64_t)a1) {
                        v43 = v39;
                    } else {
                        do {
                            v44 = *(uint64_u *)v8;
                            v43 = v39 - 16;
                            v45 = *(uint64_u *)v43;
                            if (v45 >= v44) {
                                if (v45 > v44) {
                                    v43 = v39;
                                    goto L_b61;
                                }
                                v46 = v8 - 16;
                                if (v39 == v8) {
                                    v8 = v46;
                                } else {
                                    v47 = *(uint128_u *)v46;
                                    local_58 = v47;
                                    *(uint128_u *)v46 = *(uint128_u *)v43;
                                    *(uint128_u *)v43 = v47;
                                    v8 = v46;
                                }
                            }
                            v39 = v43;
                        } while ((uint64_t)v39 > (uint64_t)a1);
                    }
                L_b61:
                    if (v37 == a2 && v43 == a1) break;
                    if (v43 == a1) {
                        if (v38 != v37) {
                            v48 = *(uint128_u *)v8;
                            *(uint128_u *)v8 = *(uint128_u *)v38;
                            *(uint128_u *)v38 = v48;
                        }
                        v49 = *(uint128_u *)v8;
                        local_58 = v49;
                        *(uint128_u *)v8 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = v49;
                        v37 = v37 + 16;
                        v8 = v8 + 16;
                        v38 = v38 + 16;
                        v39 = a1;
                    } else {
                        v39 = v43 - 16;
                        if (v37 == a2) {
                            v50 = v8 - 16;
                            if (v43 != v8) {
                                v51 = *(uint128_u *)v39;
                                *(uint128_u *)v39 = *(uint128_u *)v50;
                                *(uint128_u *)v50 = v51;
                            }
                            v52 = *(uint128_u *)v50;
                            local_58 = v52;
                            v38 = v38 - 16;
                            *(uint128_u *)v50 = *(uint128_u *)v38;
                            *(uint128_u *)v38 = v52;
                            v8 = v50;
                        } else {
                            v53 = *(uint128_u *)v37;
                            local_58 = v53;
                            *(uint128_u *)v37 = *(uint128_u *)v39;
                            *(uint128_u *)v39 = v53;
                            v37 = v37 + 16;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v38)) {
                    sub_1403d6fa0(v38, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_1403d6fa0(a1, v8, a3);
                    v2 = a2;
                    a1 = v38;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v54 = (v1 >> 4) - 1;
        v55 = v54 >> 1;
        v56 = v1 >> 5;
        for (;;) {
            v57 = v56 - 1;
            v58 = a1 + (v57 << 4);
            v59 = *(uint64_u *)v58;
            v60 = *(uint64_u *)(v58 + 8);
            if (v56 > v55) {
                v61 = v57;
            } else {
                v62 = v57;
                do {
                    v63 = v62 << 1;
                    v64 = v63 + 2;
                    v61 = v63 + 1;
                    if (*(uint64_u *)(a1 + (v64 << 4)) >= *(uint64_u *)(a1 + (v61 << 4))) {
                        v61 = v64;
                    }
                    *(uint128_u *)(a1 + (v62 << 4)) = *(uint128_u *)(a1 + (v61 << 4));
                    v62 = v61;
                } while (v62 < v55);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v61 == v55) {
                *(uint128_u *)(a1 + (v55 << 4)) = *(uint128_u *)(a1 + (v54 << 4));
                v61 = v54;
            }
            if (v61 >= v56) {
                for (;;) {
                    v65 = (v61 - 1) >> 1;
                    v66 = a1 + (v65 << 4);
                    if (*(uint64_u *)v66 >= v59) break;
                    *(uint128_u *)(a1 + (v61 << 4)) = *(uint128_u *)v66;
                    if (v65 < v56) {
                        v61 = v65;
                        break;
                    }
                    v61 = v65;
                }
            }
            v67 = a1 + (v61 << 4);
            *(uint64_u *)v67 = v59;
            *(uint64_u *)(v67 + 8) = v60;
            if (v56 > 1) {
                v56 = v57;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v68 = a2 - 16;
            v69 = *(uint64_u *)v68;
            v70 = *(uint64_u *)(a2 - 8);
            *(uint128_u *)v68 = *(uint128_u *)a1;
            v71 = (uint64_t)v68 - (uint64_t)a1;
            v72 = (v71 >> 4) - 1;
            v73 = v72 >> 1;
            if (v73 < 1) {
                v74 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = v75 << 1;
                    v77 = v76 + 2;
                    v74 = v76 + 1;
                    if (*(uint64_u *)(a1 + (v77 << 4)) >= *(uint64_u *)(a1 + (v74 << 4))) {
                        v74 = v77;
                    }
                    *(uint128_u *)(a1 + (v75 << 4)) = *(uint128_u *)(a1 + (v74 << 4));
                    v75 = v74;
                } while (v75 < v73);
            }
            if (((uint8_t)v71 & 0x10) == 0 && v74 == v73) {
                *(uint128_u *)(a1 + (v73 << 4)) = *(uint128_u *)(a1 + (v72 << 4));
                v74 = v72;
            }
            if (v74 < 1) goto continue_b106;
            for (;;) {
                v78 = v74 - 1;
                v79 = v78 >> 1;
                v80 = a1 + (v79 << 4);
                if (*(uint64_u *)v80 >= v69) break;
                *(uint128_u *)(a1 + (v74 << 4)) = *(uint128_u *)v80;
                if (v78 <= 1) {
                    v74 = 0;
                    break;
                }
                v74 = v79;
            }
        continue_b106:
            v81 = a1 + (v74 << 4);
            *(uint64_u *)v81 = v69;
            *(uint64_u *)(v81 + 8) = v70;
            if (v71 <= 16) {
                return;
            }
            a2 = v68;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v82 = a1 + 16;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(uint64_u *)(v82 + 8);
        v85 = *(uint64_u *)(v83 + 16);
        if (v85 >= *(uint64_u *)a1) {
            if (v85 >= *(uint64_u *)(v82 - 16)) {
                v86 = v82;
            } else {
                v87 = v82;
                for (;;) {
                    v86 = v87 - 16;
                    *(uint128_u *)v87 = *(uint128_u *)v86;
                    if (v85 < *(uint64_u *)(v87 - 32)) {
                        v87 = v86;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v82, v83 + 32);
            v86 = a1;
        }
        *(uint64_u *)v86 = v85;
        *(uint64_u *)(v86 + 8) = v84;
        v88 = v82 + 16;
        v83 = v82;
        v82 = v88;
    } while (v82 != a2);
    return;
}
