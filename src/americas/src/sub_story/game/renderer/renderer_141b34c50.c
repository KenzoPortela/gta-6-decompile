#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b34c50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141b34c50(struct s_141b34c50_0 *a1, struct s_141b34c50_0 *a2, uint64_t a3)
{
    uint64_t v1, v7, v10, v11, v12, v15, v17, v18, v19, v21, v23, v25, v28, v32, v34, v36, v40, v41, v48,
        v53, v54, v55, v57, v58, v59, v60, v63, v64, v70, v72, v78, v83;
    struct s_141b34c50_0 *v2, *v4, *v9, *v42, *v43, *v44, *v45, *v50, *v52, *v56, *v81, *v82, *v84, *v85;
    void *v3, *v13, *v20, *v26, *v27, *v29, *v30, *v35, *v37, *v67, *v69, *v77, *v80;
    int64_t v5, v61, v62, v65, v66, v68, v71, v73, v74, v75, v76, v79;
    uint32_t v6, v8, v14, v16, v22, v24, v31, v33, v38, v39, v46, v47, v49, v51;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = v4->f0x0_32;
                    if (__builtin_expect(!!(v6 < a1->f0x0_32), 0)) {
                        v7 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        v8 = v4->f0x0_32;
                        a1->f0x0_64 = v7;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)v3 >= v8) {
                        v9 = v4;
                    } else {
                        v10 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v4->f0x0_64 = v10;
                        if (a1->f0x0_32 <= (uint32_t)v10) {
                            v9 = v4;
                        } else {
                            a1->f0x0_64 = v10;
                            v4->f0x0_64 = a1->f0x0_64;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = (void *)a1 + v12;
                    v14 = *(uint32_u *)v13;
                    v15 = v11 >> 3;
                    if (v14 >= a1->f0x0_32) {
                        v16 = v14;
                    } else {
                        v17 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v17;
                        v16 = *(uint32_u *)v13;
                    }
                    v18 = v15 << 1;
                    v19 = v15 << 4;
                    v20 = (void *)a1 + v19;
                    if (*(uint32_u *)v20 < v16) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v21;
                        if (a1->f0x0_32 > (uint32_t)v21) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x0_32;
                    v23 = -v15;
                    if (v22 >= *(uint32_u *)((void *)v4 - v12)) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = (void *)v4 + (v23 << 3);
                        *(uint64_u *)v26 = v25;
                        v4->f0x0_64 = *(uint64_u *)v26;
                        v24 = v4->f0x0_32;
                    }
                    v27 = (void *)v4 + v12;
                    if (*(uint32_u *)v27 < v24) {
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v28 = *(uint64_u *)v27;
                        v4->f0x0_64 = v28;
                        v29 = (void *)v4 + (v23 << 3);
                        if (*(uint32_u *)v29 > (uint32_t)v28) {
                            *(uint64_u *)v29 = v28;
                            v4->f0x0_64 = *(uint64_u *)v29;
                        }
                    }
                    v30 = v3 + (v23 << 3);
                    v31 = *(uint32_u *)v30;
                    v32 = -v18;
                    if (v31 >= *(uint32_u *)(v3 - v19)) {
                        v33 = v31;
                    } else {
                        v34 = *(uint64_u *)v30;
                        v35 = v3 + (v32 << 3);
                        *(uint64_u *)v35 = v34;
                        *(uint64_u *)v30 = *(uint64_u *)v35;
                        v33 = *(uint32_u *)v30;
                    }
                    if (*(uint32_u *)v3 < v33) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v30 = v36;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        v37 = v3 + (v32 << 3);
                        if (*(uint32_u *)v37 > (uint32_t)v36) {
                            *(uint64_u *)v30 = *(uint64_u *)v37;
                            *(uint64_u *)v37 = v36;
                        }
                    }
                    v38 = v4->f0x0_32;
                    if (v38 >= *(uint32_u *)v13) {
                        v39 = v38;
                    } else {
                        v40 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v40;
                        v39 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v30 >= v39) {
                        v9 = v4;
                    } else {
                        v41 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v4->f0x0_64;
                        v4->f0x0_64 = v41;
                        if (*(uint32_u *)v13 <= (uint32_t)v41) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v41;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v42 = (void *)v9 - 8;
                    if (v9->f0x0_32 != v42->f0x0_32) break;
                    v9 = v42;
                }
                v43 = (void *)v4 + 8;
                while ((uint64_t)v43 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v43->f0x0_32) break;
                    v43 = (void *)v43 + 8;
                }
                v44 = v43;
                v45 = v9;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v43 < (uint64_t)a2), 0)) {
                        v46 = v9->f0x0_32;
                        v47 = v43->f0x0_32;
                        if (v46 >= v47) {
                            if (v46 > v47) goto L_141b34e1e;
                            if (v43 != v44) {
                                v44->f0x0_64 = v43->f0x0_64;
                                v48 = v44->f0x0_64;
                                v43->f0x0_64 = v48;
                            }
                            v44 = (void *)v44 + 8;
                        }
                        v43 = (void *)v43 + 8;
                        continue;
                    }
                L_141b34e1e:
                    if ((uint64_t)v45 > (uint64_t)a1) {
                        for (;;) {
                            v49 = v9->f0x0_32;
                            v50 = (void *)v45 - 8;
                            v51 = v50->f0x0_32;
                            if (__builtin_expect(!!(v51 >= v49), 0)) {
                                if (v51 > v49) break;
                                v52 = (void *)v9 - 8;
                                if (v45 == v9) {
                                    v9 = v52;
                                } else {
                                    v53 = v52->f0x0_64;
                                    v52->f0x0_64 = v50->f0x0_64;
                                    v50->f0x0_64 = v53;
                                    v9 = v52;
                                }
                            }
                            if ((uint64_t)v50 <= (uint64_t)a1) goto L_b40;
                            v45 = v50;
                        }
                    }
                    v50 = v45;
                L_b40:
                    if (v43 == a2 && v50 == a1) break;
                    if (v50 == a1) {
                        if (v44 != v43) {
                            v54 = v9->f0x0_64;
                            v9->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v54;
                        }
                        v55 = v9->f0x0_64;
                        v9->f0x0_64 = v43->f0x0_64;
                        v43->f0x0_64 = v55;
                        v43 = (void *)v43 + 8;
                        v9 = (void *)v9 + 8;
                        v44 = (void *)v44 + 8;
                        v45 = a1;
                    } else {
                        v45 = (void *)v50 - 8;
                        if (v43 == a2) {
                            v56 = (void *)v9 - 8;
                            v57 = v56->f0x0_64;
                            if (v50 != v9) {
                                v58 = v45->f0x0_64;
                                v45->f0x0_64 = v57;
                                v56->f0x0_64 = v58;
                                v57 = v58;
                            }
                            v44 = (void *)v44 - 8;
                            v56->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v57;
                            v9 = v56;
                        } else {
                            v59 = v43->f0x0_64;
                            v43->f0x0_64 = v45->f0x0_64;
                            v45->f0x0_64 = v59;
                            v43 = (void *)v43 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v44)) {
                    sub_141b34c50(v44, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_141b34c50(a1, v9, a3);
                    v2 = a2;
                    a1 = v44;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b61;
            } while (a3 != 0);
        }
        v60 = (v1 >> 3) - 1;
        v61 = v60 >> 1;
        v62 = v1 >> 4;
        for (;;) {
            v63 = v62 - 1;
            v64 = *(uint64_u *)((void *)a1 + (v62 << 3) - 8);
            if (v62 > v61) {
                v65 = v63;
            } else {
                v66 = v63;
                do {
                    v67 = (void *)a1 + (v66 << 4);
                    if (*(uint32_u *)(v67 + 16) < *(uint32_u *)(v67 + 8)) {
                        v65 = (v66 << 1) + 1;
                    } else {
                        v65 = (v66 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v66 << 3)) = *(uint64_u *)((void *)a1 + (v65 << 3));
                    v66 = v65;
                } while (v66 < v61);
            }
            if (((uint8_t)v1 & 8) == 0 && v65 == v61) {
                *(uint64_u *)((void *)a1 + (v61 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v65 = v60;
            }
            if (__builtin_expect(!!(v65 >= v62), 0)) {
                for (;;) {
                    v68 = (v65 - 1) >> 1;
                    v69 = (void *)a1 + (v68 << 3);
                    if (*(uint32_u *)v69 >= (uint32_t)v64) break;
                    *(uint64_u *)((void *)a1 + (v65 << 3)) = *(uint64_u *)v69;
                    if (v68 < v62) {
                        v65 = v68;
                        goto continue_b89;
                    }
                    v65 = v68;
                }
            }
        continue_b89:
            *(uint64_u *)((void *)a1 + (v65 << 3)) = v64;
            if (v62 > 1) {
                v62 = v63;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = (void *)a2 - 8;
            v70 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v71 = (uint64_t)a2 - (uint64_t)a1;
            v72 = v71 >> 3;
            v73 = v72 - 1;
            v74 = v73 >> 1;
            if (v74 < 1) {
                v75 = 0;
            } else {
                v76 = 0;
                do {
                    v77 = (void *)a1 + (v76 << 4);
                    if (*(uint32_u *)(v77 + 16) < *(uint32_u *)(v77 + 8)) {
                        v75 = (v76 << 1) + 1;
                    } else {
                        v75 = (v76 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v76 << 3)) = *(uint64_u *)((void *)a1 + (v75 << 3));
                    v76 = v75;
                } while (v76 < v74);
            }
            if (((uint8_t)v71 & 8) == 0 && v75 == v74) {
                *(uint64_u *)((void *)a1 + (v74 << 3)) = *(uint64_u *)((void *)a1 + (v72 << 3) - 8);
                v75 = v73;
            }
            if (v75 < 1) goto continue_b107;
            for (;;) {
                v78 = v75 - 1;
                v79 = v78 >> 1;
                v80 = (void *)a1 + (v79 << 3);
                if (*(uint32_u *)v80 >= (uint32_t)v70) break;
                *(uint64_u *)((void *)a1 + (v75 << 3)) = *(uint64_u *)v80;
                if (v78 <= 1) {
                    v75 = 0;
                    break;
                }
                v75 = v79;
            }
        continue_b107:
            *(uint64_u *)((void *)a1 + (v75 << 3)) = v70;
        } while (v71 > 8);
        return;
    }
L_b61:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v81 = a1;
    v82 = (void *)a1 + 8;
    for (;;) {
        v83 = v81->f0x8_64;
        if (__builtin_expect(!!(a1->f0x0_32 > (uint32_t)v83), 0)) {
            sub_140301860(a1, v82, (void *)v81 + 16);
            v84 = a1;
        } else if (*(uint32_u *)((void *)v82 - 8) <= (uint32_t)v83) {
            v84 = v82;
        } else {
            v85 = v82;
            for (;;) {
                v84 = (void *)v85 - 8;
                v85->f0x0_64 = v84->f0x0_64;
                if (*(uint32_u *)((void *)v85 - 16) > (uint32_t)v83) {
                    v85 = v84;
                } else {
                    break;
                }
            }
        }
        v84->f0x0_64 = v83;
        if ((void *)&v82->f0x8_64 != a2) {
            v81 = v82;
            v82 = (void *)v82 + 8;
        } else {
            break;
        }
    }
    return;
}
