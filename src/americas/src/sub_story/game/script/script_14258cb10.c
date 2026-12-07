#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258cb10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_14258cb10(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v34, v36, v39, v42, v43, v47, v56, v79, v86, v87, v89, v90, v91;
    void *v2, *v10, *v20, *v24, *v25, *v32, *v37, *v44, *v52, *v54, *v58, *v63, *v71, *v72, *v73, *v74,
        *v80, *v85, *v88, *v92, *v93, *v98, *v99;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    struct s_14258cb10_43 *v7;
    struct s_14258cb10_46 *v12;
    struct s_14258cb10_32 *v13, *v27, *v28, *v31, *v33, *v35, *v38, *v45, *v46, *v59, *v62, *v75, *v81,
        *v94, *v97;
    struct s_14258cb10_49 *v23;
    uint32_t v29, v30, v40, v41, v50, v51, v60, v61, v67, v68, v76, v77, v82, v83, v95, v96;
    struct s_14258cb10_33 *v48;
    struct s_14258cb10_34 *v49, *v53;
    struct s_14258cb10_35 *v55;
    struct s_14258cb10_36 *v57;
    struct s_14258cb10_37 *v64;
    struct s_14258cb10_38 *v65;
    struct s_14258cb10_39 *v66;
    struct s_14258cb10_40 *v69;
    struct s_14258cb10_41 *v70;
    bool v78, v84;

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
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(v10 + 16) + 144) > *(uint32_u *)(*(uint64_u *)(v10 + 8) + 144)) {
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
                            v12 = *(ptr_u *)(a1 + (v11 << 3));
                            if (v12->f0x90_32 <= v7->f0x90_32) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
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
                    a2 = a2 - 8;
                    v13 = *(ptr_u *)a2;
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
                            if (*(uint32_u *)(*(uint64_u *)(v20 + 16) + 144) > *(uint32_u *)(*(uint64_u *)(v20 + 8) + 144)) {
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
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(ptr_u *)(a1 + (v22 << 3));
                        if (v23->f0x90_32 <= v13->f0x90_32) break;
                        *(ptr_u *)(a1 + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(ptr_u *)(a1 + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = a2 - 8;
            v25 = a1 + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = *(ptr_u *)v25;
                v28 = *(ptr_u *)a1;
                v29 = v27->f0x90_32;
                if (v29 <= v28->f0x90_32) {
                    v30 = v29;
                } else {
                    *(ptr_u *)v25 = v28;
                    *(ptr_u *)a1 = v27;
                    v27 = *(ptr_u *)v25;
                    v30 = v27->f0x90_32;
                }
                v31 = *(ptr_u *)v24;
                if (v31->f0x90_32 <= v30) {
                    v32 = v25;
                } else {
                    *(ptr_u *)v24 = v27;
                    *(ptr_u *)v25 = v31;
                    v33 = *(ptr_u *)a1;
                    if (v31->f0x90_32 <= v33->f0x90_32) {
                        v32 = v25;
                    } else {
                        *(ptr_u *)v25 = v33;
                        *(ptr_u *)a1 = v31;
                        v32 = v25;
                    }
                }
            } else {
                v34 = v26 + 1;
                v35 = *(ptr_u *)a1;
                v36 = v34 & 0xfffffffffffffff8;
                v37 = a1 + v36;
                v38 = *(ptr_u *)v37;
                v39 = v34 >> 3;
                v40 = v38->f0x90_32;
                if (v40 <= v35->f0x90_32) {
                    v41 = v40;
                } else {
                    *(ptr_u *)v37 = v35;
                    *(ptr_u *)a1 = v38;
                    v38 = *(ptr_u *)v37;
                    v41 = v38->f0x90_32;
                }
                v42 = v39 << 1;
                v43 = v39 << 4;
                v44 = a1 + v43;
                v45 = *(ptr_u *)v44;
                if (v45->f0x90_32 > v41) {
                    *(ptr_u *)v44 = v38;
                    *(ptr_u *)v37 = v45;
                    v46 = *(ptr_u *)a1;
                    if (v45->f0x90_32 > v46->f0x90_32) {
                        *(ptr_u *)v37 = v46;
                        *(ptr_u *)a1 = v45;
                    }
                }
                v47 = -v39;
                v48 = *(ptr_u *)(v25 - v36);
                v49 = *(ptr_u *)v25;
                v50 = v49->f0x90_32;
                if (v50 <= v48->f0x90_32) {
                    v51 = v50;
                } else {
                    *(ptr_u *)v25 = v48;
                    *(ptr_u *)(v25 + (v47 << 3)) = v49;
                    v49 = *(ptr_u *)v25;
                    v51 = v49->f0x90_32;
                }
                v52 = v25 + v36;
                v53 = *(ptr_u *)v52;
                if (v53->f0x90_32 > v51) {
                    *(ptr_u *)v52 = v49;
                    *(ptr_u *)v25 = v53;
                    v54 = v25 + (v47 << 3);
                    v55 = *(ptr_u *)v54;
                    if (v53->f0x90_32 > v55->f0x90_32) {
                        *(ptr_u *)v25 = v55;
                        *(ptr_u *)v54 = v53;
                    }
                }
                v56 = -v42;
                v57 = *(ptr_u *)(v24 - v43);
                v58 = v24 + (v47 << 3);
                v59 = *(ptr_u *)v58;
                v60 = v59->f0x90_32;
                if (v60 <= v57->f0x90_32) {
                    v61 = v60;
                } else {
                    *(ptr_u *)v58 = v57;
                    *(ptr_u *)(v24 + (v56 << 3)) = v59;
                    v59 = *(ptr_u *)v58;
                    v61 = v59->f0x90_32;
                }
                v62 = *(ptr_u *)v24;
                if (v62->f0x90_32 > v61) {
                    *(ptr_u *)v24 = v59;
                    *(ptr_u *)v58 = v62;
                    v63 = v24 + (v56 << 3);
                    v64 = *(ptr_u *)v63;
                    if (v62->f0x90_32 > v64->f0x90_32) {
                        *(ptr_u *)v58 = v64;
                        *(ptr_u *)v63 = v62;
                    }
                }
                v65 = *(ptr_u *)v25;
                v66 = *(ptr_u *)v37;
                v67 = v65->f0x90_32;
                if (v67 <= v66->f0x90_32) {
                    v68 = v67;
                } else {
                    *(ptr_u *)v25 = v66;
                    *(ptr_u *)v37 = v65;
                    v65 = *(ptr_u *)v25;
                    v68 = v65->f0x90_32;
                }
                v69 = *(ptr_u *)v58;
                if (v69->f0x90_32 <= v68) {
                    v32 = v25;
                } else {
                    *(ptr_u *)v58 = v65;
                    *(ptr_u *)v25 = v69;
                    v70 = *(ptr_u *)v37;
                    if (v69->f0x90_32 <= v70->f0x90_32) {
                        v32 = v25;
                    } else {
                        *(ptr_u *)v25 = v70;
                        *(ptr_u *)v37 = v69;
                        v32 = v25;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                v71 = v32 - 8;
                if (*(uint32_u *)(*(uint64_u *)v32 + 144) != *(uint32_u *)(*(uint64_u *)v71 + 144)) break;
                v32 = v71;
            }
            v72 = v25 + 8;
            while ((uint64_t)v72 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v32 + 144) != *(uint32_u *)(*(uint64_u *)v72 + 144)) break;
                v72 = v72 + 8;
            }
            v73 = v72;
            v74 = v32;
            for (;;) {
                if ((uint64_t)v72 < (uint64_t)a2) {
                    v75 = *(ptr_u *)v72;
                    v76 = *(uint32_u *)(*(uint64_u *)v32 + 144);
                    v77 = v75->f0x90_32;
                    v78 = v76 < v77;
                    if (v76 <= v77) {
                        if (v78) goto L_b42;
                        if (v72 != v73) {
                            v79 = *(uint64_u *)v73;
                            *(ptr_u *)v73 = v75;
                            *(uint64_u *)v72 = v79;
                        }
                        v73 = v73 + 8;
                    }
                    v72 = v72 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v74 <= (uint64_t)a1) {
                    v80 = v74;
                } else {
                    do {
                        v80 = v74 - 8;
                        v81 = *(ptr_u *)v80;
                        v82 = *(uint32_u *)(*(uint64_u *)v32 + 144);
                        v83 = v81->f0x90_32;
                        v84 = v83 < v82;
                        if (v83 <= v82) {
                            if (v84) {
                                v80 = v74;
                                goto L_b52;
                            }
                            v85 = v32 - 8;
                            if (v74 == v32) {
                                v32 = v85;
                            } else {
                                v86 = *(uint64_u *)v85;
                                *(ptr_u *)v85 = v81;
                                *(uint64_u *)v80 = v86;
                                v32 = v85;
                            }
                        }
                        v74 = v80;
                    } while ((uint64_t)v74 > (uint64_t)a1);
                }
            L_b52:
                if (v72 == a2 && v80 == a1) break;
                if (v80 == a1) {
                    v87 = *(uint64_u *)v32;
                    if (v73 != v72) {
                        *(uint64_u *)v32 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = v87;
                        v87 = *(uint64_u *)v32;
                    }
                    *(uint64_u *)v32 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = v87;
                    v72 = v72 + 8;
                    v32 = v32 + 8;
                    v73 = v73 + 8;
                    v74 = v80;
                } else {
                    v74 = v80 - 8;
                    if (v72 == a2) {
                        v88 = v32 - 8;
                        v89 = *(uint64_u *)v88;
                        if (v80 != v32) {
                            v90 = *(uint64_u *)v74;
                            *(uint64_u *)v74 = v89;
                            *(uint64_u *)v88 = v90;
                            v89 = v90;
                        }
                        v73 = v73 - 8;
                        *(uint64_u *)v88 = *(uint64_u *)v73;
                        *(uint64_u *)v73 = v89;
                        v32 = v88;
                    } else {
                        v91 = *(uint64_u *)v72;
                        *(uint64_u *)v72 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = v91;
                        v72 = v72 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v32 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v73)) {
                sub_14258cb10(v73, a2, a3);
                v2 = v32;
                a2 = v32;
                v73 = a1;
            } else {
                sub_14258cb10(a1, v32, a3);
                v2 = a2;
                a1 = v73;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v73;
    }
    if (a1 == a2) {
        return;
    }
    v92 = a1 + 8;
    if (v92 == a2) {
        return;
    }
    v93 = a1;
    do {
        v94 = *(ptr_u *)(v93 + 8);
        v95 = v94->f0x90_32;
        if (v95 <= *(uint32_u *)(*(uint64_u *)a1 + 144)) {
            v96 = v95;
            v97 = *(ptr_u *)(v92 - 8);
            v98 = v92;
            while (v96 > v97->f0x90_32) {
                *(ptr_u *)v98 = v97;
                v96 = v94->f0x90_32;
                v97 = *(ptr_u *)(v98 - 16);
                v98 = v98 - 8;
            }
        } else {
            sub_14503ae80(a1, v92, v93 + 16);
            v98 = a1;
        }
        *(ptr_u *)v98 = v94;
        v99 = v92 + 8;
        v93 = v92;
        v92 = v99;
    } while (v92 != a2);
    return;
}
