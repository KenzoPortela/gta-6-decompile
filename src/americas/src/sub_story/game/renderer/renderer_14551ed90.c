#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed90.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"

void sub_14551ed90(struct s_14551ed90_0 *a1, struct s_14551ed90_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v11, v12, v13, v14, v16, v18, v20, v23, v27, v29, v31, v35, v37, v39, v47, v52,
        v53, v54, v56, v57, v58, v59, v62, v63, v69, v71, v77, v82;
    struct s_14551ed90_0 *v2, *v4, *v8, *v36, *v41, *v42, *v43, *v44, *v49, *v51, *v55, *v80, *v81, *v83,
        *v84;
    void *v3, *v15, *v21, *v22, *v24, *v25, *v30, *v32, *v66, *v68, *v76, *v79;
    int64_t v5, v60, v61, v64, v65, v67, v70, v72, v73, v74, v75, v78;
    uint32_t v9, v10, v17, v19, v26, v28, v33, v34, v38, v40, v45, v46, v48, v50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = (void *)a2 - 8;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 > 40) {
                    v6 = v5 + 1;
                    v7 = v6 & 0xfffffffffffffff8;
                    v8 = (void *)a1 + v7;
                    v9 = v8->f0x0_32;
                    if (v9 >= a1->f0x0_32) {
                        v10 = v9;
                    } else {
                        v11 = v8->f0x0_64;
                        v8->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v11;
                        v10 = v8->f0x0_32;
                    }
                    v12 = v6 >> 3;
                    v13 = v12 << 1;
                    v14 = v12 << 4;
                    v15 = (void *)a1 + v14;
                    if (*(uint32_u *)v15 < v10) {
                        v16 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = v8->f0x0_64;
                        v8->f0x0_64 = v16;
                        if (a1->f0x0_32 > (uint32_t)v16) {
                            v8->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v16;
                        }
                    }
                    v17 = v4->f0x0_32;
                    v18 = -v12;
                    if (v17 >= *(uint32_u *)((void *)v4 - v7)) {
                        v19 = v17;
                    } else {
                        v20 = v4->f0x0_64;
                        v21 = (void *)v4 + (v18 << 3);
                        v4->f0x0_64 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = v20;
                        v19 = v4->f0x0_32;
                    }
                    v22 = (void *)v4 + v7;
                    if (*(uint32_u *)v22 < v19) {
                        v23 = *(uint64_u *)v22;
                        *(uint64_u *)v22 = v4->f0x0_64;
                        v4->f0x0_64 = v23;
                        v24 = (void *)v4 + (v18 << 3);
                        if (*(uint32_u *)v24 > (uint32_t)v23) {
                            v4->f0x0_64 = *(uint64_u *)v24;
                            *(uint64_u *)v24 = v23;
                        }
                    }
                    v25 = v3 + (v18 << 3);
                    v26 = *(uint32_u *)v25;
                    v27 = -v13;
                    if (v26 >= *(uint32_u *)(v3 - v14)) {
                        v28 = v26;
                    } else {
                        v29 = *(uint64_u *)v25;
                        v30 = v3 + (v27 << 3);
                        *(uint64_u *)v25 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v29;
                        v28 = *(uint32_u *)v25;
                    }
                    if (*(uint32_u *)v3 < v28) {
                        v31 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v25;
                        *(uint64_u *)v25 = v31;
                        v32 = v3 + (v27 << 3);
                        if (*(uint32_u *)v32 > (uint32_t)v31) {
                            *(uint64_u *)v25 = *(uint64_u *)v32;
                            *(uint64_u *)v32 = v31;
                        }
                    }
                    v33 = v4->f0x0_32;
                    if (v33 >= v8->f0x0_32) {
                        v34 = v33;
                    } else {
                        v35 = v4->f0x0_64;
                        v4->f0x0_64 = v8->f0x0_64;
                        v8->f0x0_64 = v35;
                        v34 = v4->f0x0_32;
                    }
                    if (*(uint32_u *)v25 >= v34) {
                        v36 = v4;
                        goto L_b16;
                    }
                    v37 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = v4->f0x0_64;
                    v4->f0x0_64 = v37;
                    if (v8->f0x0_32 <= (uint32_t)v37) {
                        v36 = v4;
                        goto L_b16;
                    }
                } else {
                    v38 = v4->f0x0_32;
                    if (v38 < a1->f0x0_32) {
                        v39 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v39;
                        v40 = v4->f0x0_32;
                    } else {
                        v40 = v38;
                    }
                    if (*(uint32_u *)v3 >= v40) {
                        v36 = v4;
                        goto L_b16;
                    }
                    v37 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v37;
                    if (a1->f0x0_32 <= (uint32_t)v37) {
                        v36 = v4;
                        goto L_b16;
                    }
                    v8 = a1;
                }
                v4->f0x0_64 = v8->f0x0_64;
                v8->f0x0_64 = v37;
                v36 = v4;
            L_b16:
                while ((uint64_t)v36 > (uint64_t)a1) {
                    v41 = (void *)v36 - 8;
                    if (v36->f0x0_32 != v41->f0x0_32) break;
                    v36 = v41;
                }
                v42 = (void *)v4 + 8;
                while ((uint64_t)v42 < (uint64_t)a2) {
                    if (v36->f0x0_32 != v42->f0x0_32) break;
                    v42 = (void *)v42 + 8;
                }
                v43 = v42;
                v44 = v36;
                for (;;) {
                    if ((uint64_t)v42 < (uint64_t)a2) {
                        v45 = v36->f0x0_32;
                        v46 = v42->f0x0_32;
                        if (v45 >= v46) {
                            if (v45 > v46) goto L_14551eea2;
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
                L_14551eea2:
                    if ((uint64_t)v44 > (uint64_t)a1) {
                        for (;;) {
                            v48 = v36->f0x0_32;
                            v49 = (void *)v44 - 8;
                            v50 = v49->f0x0_32;
                            if (v50 >= v48) {
                                if (v50 > v48) break;
                                v51 = (void *)v36 - 8;
                                if (v44 == v36) {
                                    v36 = v51;
                                } else {
                                    v52 = v51->f0x0_64;
                                    v51->f0x0_64 = v49->f0x0_64;
                                    v49->f0x0_64 = v52;
                                    v36 = v51;
                                }
                            }
                            if ((uint64_t)v49 <= (uint64_t)a1) goto L_b34;
                            v44 = v49;
                        }
                    }
                    v49 = v44;
                L_b34:
                    if (v42 == a2 && v49 == a1) break;
                    if (v49 == a1) {
                        if (v43 != v42) {
                            v53 = v36->f0x0_64;
                            v36->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v53;
                        }
                        v54 = v36->f0x0_64;
                        v36->f0x0_64 = v42->f0x0_64;
                        v42->f0x0_64 = v54;
                        v42 = (void *)v42 + 8;
                        v36 = (void *)v36 + 8;
                        v43 = (void *)v43 + 8;
                        v44 = a1;
                    } else {
                        v44 = (void *)v49 - 8;
                        if (v42 == a2) {
                            v55 = (void *)v36 - 8;
                            v56 = v55->f0x0_64;
                            if (v49 != v36) {
                                v57 = v44->f0x0_64;
                                v44->f0x0_64 = v56;
                                v55->f0x0_64 = v57;
                                v56 = v57;
                            }
                            v43 = (void *)v43 - 8;
                            v55->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v56;
                            v36 = v55;
                        } else {
                            v58 = v42->f0x0_64;
                            v42->f0x0_64 = v44->f0x0_64;
                            v44->f0x0_64 = v58;
                            v42 = (void *)v42 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v36 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v43)) {
                    sub_14551ed90(a1, v36, a3);
                    v2 = a2;
                    a1 = v43;
                } else {
                    sub_14551ed90(v43, a2, a3);
                    v2 = v36;
                    a2 = v36;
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
                        goto continue_b61;
                    }
                    v64 = v67;
                }
            }
        continue_b61:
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
        do {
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
            if (v74 < 1) goto continue_b105;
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
        continue_b105:
            *(uint64_u *)((void *)a1 + (v74 << 3)) = v69;
        } while (v70 > 8);
        return;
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
        if (a1->f0x0_32 > (uint32_t)v82) {
            sub_140301860(a1, v81, (void *)v80 + 16);
            v83 = a1;
        } else {
            if (*(uint32_u *)((void *)v81 - 8) <= (uint32_t)v82) {
                v83 = v81;
                goto continue_b6;
            }
            v84 = v81;
            for (;;) {
                v83 = (void *)v84 - 8;
                v84->f0x0_64 = v83->f0x0_64;
                if (*(uint32_u *)((void *)v84 - 16) <= (uint32_t)v82) break;
                v84 = v83;
            }
        }
    continue_b6:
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
