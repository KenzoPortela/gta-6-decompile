#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"

void sub_141d4f830(struct s_141d4f830_0 *a1, struct s_141d4f830_0 *a2, uint64_t a3)
{
    uint64_t v1, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v28, v32, v34, v36, v40, v47, v52,
        v53, v54, v56, v57, v58, v59, v62, v63, v69, v71, v77, v82;
    struct s_141d4f830_0 *v2, *v4, *v9, *v11, *v41, *v42, *v43, *v44, *v48, *v51, *v55, *v80, *v81, *v83,
        *v84;
    void *v3, *v20, *v26, *v27, *v29, *v30, *v35, *v37, *v66, *v68, *v76, *v79;
    int64_t v5, v60, v61, v64, v65, v67, v70, v72, v73, v74, v75, v78;
    uint32_t v6, v7, v14, v15, v22, v24, v31, v33, v38, v39, v45, v46, v49, v50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = v4->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v3 >= v7) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if (a1->f0x0_32 <= (uint32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v11 = a1;
                } else {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = (void *)a1 + v13;
                    v14 = v11->f0x0_32;
                    if (v14 >= a1->f0x0_32) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x0_32;
                    }
                    v17 = v12 >> 3;
                    v18 = v17 << 1;
                    v19 = v17 << 4;
                    v20 = (void *)a1 + v19;
                    if (*(uint32_u *)v20 < v15) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v11->f0x0_64;
                        v11->f0x0_64 = v21;
                        if (a1->f0x0_32 > (uint32_t)v21) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x0_32;
                    v23 = -v17;
                    if (v22 >= *(uint32_u *)((void *)v4 - v13)) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = (void *)v4 + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v4->f0x0_32;
                    }
                    v27 = (void *)v4 + v13;
                    if (*(uint32_u *)v27 < v24) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v4->f0x0_64 = v28;
                        v29 = (void *)v4 + (v23 << 3);
                        if (*(uint32_u *)v29 > (uint32_t)v28) {
                            v4->f0x0_64 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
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
                        *(uint64_u *)v30 = *(uint64_u *)v35;
                        *(uint64_u *)v35 = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    if (*(uint32_u *)v3 < v33) {
                        v36 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v36;
                        v37 = v3 + (v32 << 3);
                        if (*(uint32_u *)v37 > (uint32_t)v36) {
                            *(uint64_u *)v30 = *(uint64_u *)v37;
                            *(uint64_u *)v37 = v36;
                        }
                    }
                    v38 = v4->f0x0_32;
                    if (v38 >= v11->f0x0_32) {
                        v39 = v38;
                    } else {
                        v40 = v4->f0x0_64;
                        v4->f0x0_64 = v11->f0x0_64;
                        v11->f0x0_64 = v40;
                        v39 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v30 >= v39) {
                        v9 = v4;
                        goto L_b38;
                    }
                    v10 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v4->f0x0_64;
                    v4->f0x0_64 = v10;
                    if (v11->f0x0_32 <= (uint32_t)v10) {
                        v9 = v4;
                        goto L_b38;
                    }
                }
                v4->f0x0_64 = v11->f0x0_64;
                v11->f0x0_64 = v10;
                v9 = v4;
            L_b38:
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v41 = (void *)v9 - 8;
                    if (v9->f0x0_32 != v41->f0x0_32) break;
                    v9 = v41;
                }
                v42 = (void *)v4 + 8;
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (v9->f0x0_32 != v42->f0x0_32) break;
                    v42 = (void *)v42 + 8;
                }
                v43 = v42;
                v44 = v9;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v9->f0x0_32;
                        v46 = v42->f0x0_32;
                        if (v45 >= v46) {
                            if (v45 > v46) goto L_141d4fab2;
                            if (v42 != v43) {
                                v47 = v43->f0x0_64;
                                v43->f0x0_64 = v42->f0x0_64;
                                v42->f0x0_64 = v47;
                            }
                            v43 = (void *)v43 + 8;
                        }
                        v42 = (void *)v42 + 8;
                        continue;
                    }
                L_141d4fab2:
                    if ((uint64_t)v44 <= (uint64_t)a1) {
                        v48 = v44;
                    } else {
                        do {
                            v49 = v9->f0x0_32;
                            v48 = (void *)v44 - 8;
                            v50 = v48->f0x0_32;
                            if (v50 >= v49) {
                                if (v50 > v49) {
                                    v48 = v44;
                                    goto L_b61;
                                }
                                v51 = (void *)v9 - 8;
                                if (v44 == v9) {
                                    v9 = v51;
                                } else {
                                    v52 = v51->f0x0_64;
                                    v51->f0x0_64 = v48->f0x0_64;
                                    v48->f0x0_64 = v52;
                                    v9 = v51;
                                }
                            }
                            v44 = v48;
                        } while ((uint64_t)v44 > (uint64_t)a1);
                    }
                L_b61:
                    if (v42 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v43 != v42) {
                            v53 = v9->f0x0_64;
                            v9->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v53;
                        }
                        v54 = v9->f0x0_64;
                        v9->f0x0_64 = v42->f0x0_64;
                        v42->f0x0_64 = v54;
                        v42 = (void *)v42 + 8;
                        v9 = (void *)v9 + 8;
                        v43 = (void *)v43 + 8;
                        v44 = a1;
                    } else {
                        v44 = (void *)v48 - 8;
                        if (v42 == a2) {
                            v55 = (void *)v9 - 8;
                            v56 = v55->f0x0_64;
                            if (v48 != v9) {
                                v57 = v44->f0x0_64;
                                v44->f0x0_64 = v56;
                                v55->f0x0_64 = v57;
                                v56 = v57;
                            }
                            v43 = (void *)v43 - 8;
                            v55->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v56;
                            v9 = v55;
                        } else {
                            v58 = v42->f0x0_64;
                            v42->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v58;
                            v42 = (void *)v42 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_141d4f830(v43, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_141d4f830(a1, v9, a3);
                    v2 = a2;
                    a1 = v43;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v59 = (v1 >> 3) - 1;
        v60 = v59 >> 1;
        v61 = v1 >> 4;
        for (;;) {
            v62 = v61 - 1;
            v63 = *(uint64_u *)((void *)a1 + (v61 << 3) - 8);
            if (v61 > v60) {
                v64 = v62;
            } else {
                v65 = v62;
                do {
                    v66 = (void *)a1 + (v65 << 4);
                    if (*(uint32_u *)(v66 + 16) < *(uint32_u *)(v66 + 8)) {
                        v64 = (v65 << 1) + 1;
                    } else {
                        v64 = (v65 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v65 << 3)) = *(uint64_u *)((void *)a1 + (v64 << 3));
                    v65 = v64;
                } while (v65 < v60);
            }
            if (((uint8_t)v1 & 8) == 0 && v64 == v60) {
                *(uint64_u *)((void *)a1 + (v60 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v64 = v59;
            }
            if (v64 >= v61) {
                for (;;) {
                    v67 = (v64 - 1) >> 1;
                    v68 = (void *)a1 + (v67 << 3);
                    if (*(uint32_u *)v68 >= (uint32_t)v63) break;
                    *(uint64_u *)((void *)a1 + (v64 << 3)) = *(uint64_u *)v68;
                    if (v67 < v61) {
                        v64 = v67;
                        break;
                    }
                    v64 = v67;
                }
            }
            *(uint64_u *)((void *)a1 + (v64 << 3)) = v63;
            if (v61 > 1) {
                v61 = v62;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = (void *)a2 - 8;
            v69 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v70 = (uint64_t)a2 - (uint64_t)a1;
            v71 = v70 >> 3;
            v72 = v71 - 1;
            v73 = v72 >> 1;
            if (v73 < 1) {
                v74 = 0;
            } else {
                v75 = 0;
                do {
                    v76 = (void *)a1 + (v75 << 4);
                    if (*(uint32_u *)(v76 + 16) < *(uint32_u *)(v76 + 8)) {
                        v74 = (v75 << 1) + 1;
                    } else {
                        v74 = (v75 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v75 << 3)) = *(uint64_u *)((void *)a1 + (v74 << 3));
                    v75 = v74;
                } while (v75 < v73);
            }
            if (((uint8_t)v70 & 8) == 0 && v74 == v73) {
                *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)((void *)a1 + (v71 << 3) - 8);
                v74 = v72;
            }
            if (v74 < 1) goto continue_b108;
            for (;;) {
                v77 = v74 - 1;
                v78 = v77 >> 1;
                v79 = (void *)a1 + (v78 << 3);
                if (*(uint32_u *)v79 >= (uint32_t)v69) break;
                *(uint64_u *)((void *)a1 + (v74 << 3)) = *(uint64_u *)v79;
                if (v77 <= 1) {
                    v74 = 0;
                    break;
                }
                v74 = v78;
            }
        continue_b108:
            *(uint64_u *)((void *)a1 + (v74 << 3)) = v69;
            if (v70 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v80 = a1;
    v81 = (void *)a1 + 8;
    for (;;) {
        v82 = v80->f0x8_64;
        if (a1->f0x0_32 <= (uint32_t)v82) {
            if (*(uint32_u *)((void *)v81 - 8) <= (uint32_t)v82) {
                v83 = v81;
            } else {
                v84 = v81;
                for (;;) {
                    v83 = (void *)v84 - 8;
                    v84->f0x0_64 = v83->f0x0_64;
                    if (*(uint32_u *)((void *)v84 - 16) > (uint32_t)v82) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v81, (void *)v80 + 16);
            v83 = a1;
        }
        v83->f0x0_64 = v82;
        if ((void *)&v81->f0x8_64 != a2) {
            v80 = v81;
            v81 = (void *)v81 + 8;
        } else {
            break;
        }
    }
    return;
}
