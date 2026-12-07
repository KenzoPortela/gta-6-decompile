#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1403d6fa0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v11, v12, v14, v16, v17, v20, v23, v27, v32, v40, v41, v44, v45, v54, v56, v57, v59,
        v61, v62, v65, v66, v71, v72, v78, v80, v86, v87;
    void *v2, *v3, *v5, *v8, *v13, *v21, *v26, *v28, *v36, *v37, *v38, *v39, *v43, *v46, *v50, *v60, *v68,
        *v69, *v70, *v82, *v83, *v84, *v85, *v88, *v89, *v90;
    int64_t v4, v55, v58, v63, v64, v67, v73, v74, v75, v76, v77, v79, v81;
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
        v56 = (v54 << 4) + (uint64_t)a1;
        v57 = (v55 << 4) + (uint64_t)a1;
        v58 = v1 >> 5;
        for (;;) {
            v59 = v58 - 1;
            v60 = a1 + (v59 << 4);
            v61 = *(uint64_u *)v60;
            v62 = *(uint64_u *)(v60 + 8);
            if (v58 > v55) {
                v63 = v59;
            } else {
                v64 = v59;
                do {
                    v65 = v64 << 1;
                    v66 = v65 + 2;
                    v63 = v65 + 1;
                    if (*(uint64_u *)(a1 + (v66 << 4)) >= *(uint64_u *)(a1 + (v63 << 4))) {
                        v63 = v66;
                    }
                    *(uint128_u *)(a1 + (v64 << 4)) = *(uint128_u *)(a1 + (v63 << 4));
                    v64 = v63;
                } while (v64 < v55);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v63 == v55) {
                *(uint128_u *)v57 = *(uint128_u *)v56;
                v63 = v54;
            }
            if (v63 >= v58) {
                for (;;) {
                    v67 = (v63 - 1) >> 1;
                    v68 = a1 + (v67 << 4);
                    if (*(uint64_u *)v68 >= v61) break;
                    *(uint128_u *)(a1 + (v63 << 4)) = *(uint128_u *)v68;
                    if (v67 < v58) {
                        v63 = v67;
                        break;
                    }
                    v63 = v67;
                }
            }
            v69 = a1 + (v63 << 4);
            *(uint64_u *)v69 = v61;
            *(uint64_u *)(v69 + 8) = v62;
            if (v58 > 1) {
                v58 = v59;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        for (;;) {
            v70 = a2 - 16;
            v71 = *(uint64_u *)v70;
            v72 = *(uint64_u *)(a2 - 8);
            *(uint128_u *)v70 = *(uint128_u *)a1;
            v73 = (uint64_t)v70 - (uint64_t)a1;
            v74 = (v73 >> 4) - 1;
            v75 = v74 >> 1;
            if (v75 < 1) {
                v76 = 0;
            } else {
                v77 = 0;
                do {
                    v78 = v77 << 1;
                    v79 = v78 + 2;
                    v76 = v78 + 1;
                    if (*(uint64_u *)(a1 + (v79 << 4)) >= *(uint64_u *)(a1 + (v76 << 4))) {
                        v76 = v79;
                    }
                    *(uint128_u *)(a1 + (v77 << 4)) = *(uint128_u *)(a1 + (v76 << 4));
                    v77 = v76;
                } while (v77 < v75);
            }
            if (((uint8_t)v73 & 0x10) == 0 && v76 == v75) {
                *(uint128_u *)(a1 + (v75 << 4)) = *(uint128_u *)(a1 + (v74 << 4));
                v76 = v74;
            }
            if (v76 < 1) goto continue_b106;
            for (;;) {
                v80 = v76 - 1;
                v81 = v80 >> 1;
                v82 = a1 + (v81 << 4);
                if (*(uint64_u *)v82 >= v71) break;
                *(uint128_u *)(a1 + (v76 << 4)) = *(uint128_u *)v82;
                if (v80 <= 1) {
                    v76 = 0;
                    break;
                }
                v76 = v81;
            }
        continue_b106:
            v83 = a1 + (v76 << 4);
            *(uint64_u *)v83 = v71;
            *(uint64_u *)(v83 + 8) = v72;
            if (v73 <= 16) {
                return;
            }
            a2 = v70;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v84 = a1 + 16;
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    do {
        v86 = *(uint64_u *)(v84 + 8);
        v87 = *(uint64_u *)(v85 + 16);
        if (v87 >= *(uint64_u *)a1) {
            if (v87 >= *(uint64_u *)(v84 - 16)) {
                v88 = v84;
            } else {
                v89 = v84;
                for (;;) {
                    v88 = v89 - 16;
                    *(uint128_u *)v89 = *(uint128_u *)v88;
                    if (v87 < *(uint64_u *)(v89 - 32)) {
                        v89 = v88;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v84, v85 + 32);
            v88 = a1;
        }
        *(uint64_u *)v88 = v87;
        *(uint64_u *)(v88 + 8) = v86;
        v90 = v84 + 16;
        v85 = v84;
        v84 = v90;
    } while (v84 != a2);
    return;
}
