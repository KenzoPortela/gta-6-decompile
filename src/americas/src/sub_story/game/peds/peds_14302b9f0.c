#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b9f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"

void sub_14302b9f0(struct s_14302b9f0_0 *a1, struct s_14302b9f0_0 *a2, int64_t a3)
{
    uint64_t v1, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21, v23, v25, v28, v33, v35, v37, v41, v52,
        v57, v58, v59, v61, v62, v63, v64, v65, v66, v69, v74, v85, v90, v95, v103;
    struct s_14302b9f0_0 *v2, *v4, *v11, *v44, *v45, *v48, *v49, *v53, *v56, *v60, *v81, *v99, *v100,
        *v104, *v105;
    void *v3, *v20, *v26, *v27, *v29, *v30, *v31, *v36, *v38, *v70, *v75, *v78, *v80, *v91, *v97, *v98,
        *v106;
    uint64_t v5, v67, v68, v72, v73, v77, v84, v86, v87, v88, v89, v96;
    uint32_t v6, v14, v22, v32, v39, v42, v43, v46, v47, v50, v51, v54, v55, v71, v76, v79, v82, v83,
        v92, v93, v94, v101, v102;
    uint128_t v7, v15, v24, v34, v40;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(uint64_u *)local_88 = a3;
                v3 = (void *)a2 - 8;
                *(ptr_u *)local_80 = v2;
                v4 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (!(v5 < 41)) {
                    v12 = v5 + 1;
                    v13 = v12 & 0xfffffffffffffff8;
                    v11 = (void *)a1 + v13;
                    v14 = v11->f0x4_32;
                    if ((uint8_t)sub_141859a40(v14, a1->f0x4_32) == 0) {
                        v15 = v14;
                    } else {
                        v16 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v16;
                        v15 = v11->f0x4_32;
                    }
                    v17 = v12 >> 3;
                    local_78 = (uint64_t)v11;
                    v18 = v17 << 1;
                    v19 = v17 << 4;
                    v20 = (void *)a1 + v19;
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v20 + 4), v15) != 0) {
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v11->f0x0_64;
                        v11->f0x0_64 = v21;
                        if ((uint8_t)sub_141859a40((uint32_t)(v21 >> 32), a1->f0x4_32) != 0) {
                            v11->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v21;
                        }
                    }
                    v22 = v4->f0x4_32;
                    v23 = -v17;
                    if ((uint8_t)sub_141859a40(v22, *(uint32_u *)((void *)v4 - v13 + 4)) == 0) {
                        v24 = v22;
                    } else {
                        v25 = v4->f0x0_64;
                        v26 = (void *)v4 + (v23 << 3);
                        v4->f0x0_64 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v25;
                        v24 = v4->f0x4_32;
                    }
                    v27 = (void *)v4 + v13;
                    if (__builtin_expect(!!((uint8_t)sub_141859a40(*(uint32_u *)(v27 + 4), v24) != 0), 1)) {
                        v28 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v4->f0x0_64;
                        v4->f0x0_64 = v28;
                        v29 = (void *)v4 + (v23 << 3);
                        if ((uint8_t)sub_141859a40((uint32_t)(v28 >> 32), *(uint32_u *)(v29 + 4)) != 0) {
                            v4->f0x0_64 = *(uint64_u *)v29;
                            *(uint64_u *)v29 = v28;
                        }
                    }
                    v30 = v3 + (v23 << 3);
                    v31 = v30 + 4;
                    v32 = *(uint32_u *)v31;
                    v33 = -v18;
                    if ((uint8_t)sub_141859a40(v32, *(uint32_u *)(v3 - v19 + 4)) == 0) {
                        v34 = v32;
                    } else {
                        v35 = *(uint64_u *)v30;
                        v36 = v3 + (v33 << 3);
                        *(uint64_u *)v30 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v35;
                        v34 = *(uint32_u *)v31;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)((void *)a2 - 4), v34) != 0) {
                        v37 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v30;
                        *(uint64_u *)v30 = v37;
                        v38 = v3 + (v33 << 3);
                        if (__builtin_expect(!!((uint8_t)sub_141859a40((uint32_t)(v37 >> 32), *(uint32_u *)(v38 + 4)) != 0), 1)) {
                            *(uint64_u *)v30 = *(uint64_u *)v38;
                            *(uint64_u *)v38 = v37;
                        }
                    }
                    v39 = v4->f0x4_32;
                    if ((uint8_t)sub_141859a40(v39, v11->f0x4_32) == 0) {
                        v40 = v39;
                    } else {
                        v41 = v4->f0x0_64;
                        v4->f0x0_64 = v11->f0x0_64;
                        v11->f0x0_64 = v41;
                        v40 = v4->f0x4_32;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)v31, v40) == 0) {
                        v2 = v4;
                        goto L_b40;
                    }
                    v9 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = v4->f0x0_64;
                    v4->f0x0_64 = v9;
                    v10 = sub_141859a40((uint32_t)(v9 >> 32), v11->f0x4_32);
                } else {
                    v6 = v4->f0x4_32;
                    if ((uint8_t)sub_141859a40(v6, a1->f0x4_32) == 0) {
                        v7 = v6;
                    } else {
                        v8 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v8;
                        v7 = v4->f0x4_32;
                    }
                    if ((uint8_t)sub_141859a40(*(uint32_u *)((void *)a2 - 4), v7) == 0) {
                        v2 = v4;
                        goto L_b40;
                    }
                    v9 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v9;
                    v10 = sub_141859a40((uint32_t)(v9 >> 32), a1->f0x4_32);
                    v11 = a1;
                }
                if ((uint8_t)v10 == 0) {
                    v2 = v4;
                } else {
                    v4->f0x0_64 = v11->f0x0_64;
                    v11->f0x0_64 = v9;
                    v2 = v4;
                }
            L_b40:
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v42 = *(uint32_u *)((void *)v2 - 4);
                    v43 = v2->f0x4_32;
                    if ((uint8_t)sub_141859a40(v42, v43) != 0) break;
                    v44 = (void *)v2 - 8;
                    if ((uint8_t)sub_141859a40(v43, v42) != 0) break;
                    v2 = v44;
                }
                v45 = (void *)v4 + 8;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    v46 = v45->f0x4_32;
                    v47 = v2->f0x4_32;
                    if ((uint8_t)sub_141859a40(v46, v47) != 0) break;
                    if ((uint8_t)sub_141859a40(v47, v46) != 0) break;
                    v45 = (void *)v45 + 8;
                }
                v48 = v45;
                v49 = v2;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v50 = v2->f0x4_32;
                        v51 = v45->f0x4_32;
                        if ((uint8_t)sub_141859a40(v50, v51) == 0) {
                            if ((uint8_t)sub_141859a40(v51, v50) != 0) goto L_b55;
                            if (v45 != v48) {
                                v52 = v48->f0x0_64;
                                v48->f0x0_64 = v45->f0x0_64;
                                v45->f0x0_64 = v52;
                            }
                            v48 = (void *)v48 + 8;
                        }
                        v45 = (void *)v45 + 8;
                        continue;
                    }
                L_b55:
                    if ((uint64_t)v49 <= (uint64_t)a1) {
                        v53 = v49;
                    } else {
                        do {
                            v54 = v2->f0x4_32;
                            v53 = (void *)v49 - 8;
                            v55 = *(uint32_u *)((void *)v49 - 4);
                            if ((uint8_t)sub_141859a40(v55, v54) == 0) {
                                if ((uint8_t)sub_141859a40(v54, v55) != 0) {
                                    v53 = v49;
                                    goto L_b65;
                                }
                                v56 = (void *)v2 - 8;
                                if (v49 == v2) {
                                    v2 = v56;
                                } else {
                                    v57 = v56->f0x0_64;
                                    v56->f0x0_64 = v53->f0x0_64;
                                    v53->f0x0_64 = v57;
                                    v2 = v56;
                                }
                            }
                            v49 = v53;
                        } while ((uint64_t)v49 > (uint64_t)a1);
                    }
                L_b65:
                    if (v45 == a2 && v53 == a1) break;
                    if (v53 == a1) {
                        if (v48 != v45) {
                            v58 = v2->f0x0_64;
                            v2->f0x0_64 = v48->f0x0_64;
                            v48->f0x0_64 = v58;
                        }
                        v59 = v2->f0x0_64;
                        v2->f0x0_64 = v45->f0x0_64;
                        v45->f0x0_64 = v59;
                        v45 = (void *)v45 + 8;
                        v2 = (void *)v2 + 8;
                        v48 = (void *)v48 + 8;
                        v49 = a1;
                    } else {
                        v49 = (void *)v53 - 8;
                        if (v45 == a2) {
                            v60 = (void *)v2 - 8;
                            v61 = v60->f0x0_64;
                            if (v53 != v2) {
                                v62 = v49->f0x0_64;
                                v49->f0x0_64 = v61;
                                v60->f0x0_64 = v62;
                                v61 = v62;
                            }
                            v48 = (void *)v48 - 8;
                            v60->f0x0_64 = v48->f0x0_64;
                            v48->f0x0_64 = v61;
                            v2 = v60;
                        } else {
                            v63 = v45->f0x0_64;
                            v45->f0x0_64 = v49->f0x0_64;
                            v49->f0x0_64 = v63;
                            v45 = (void *)v45 + 8;
                        }
                    }
                }
                v64 = *(uint64_u *)local_88;
                a3 = (v64 >> 2) + (v64 >> 1);
                if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_80 - (uint64_t)v48)) {
                    sub_14302b9f0(v48, a2, a3);
                    a2 = v2;
                } else {
                    sub_14302b9f0(a1, v2, a3);
                    v2 = a2;
                    a1 = v48;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v65 = v1 >> 3;
        v66 = v65 - 1;
        local_78 = v65;
        local_70 = v66;
        v68 = v1 >> 4;
        v67 = v66 >> 1;
        for (;;) {
            v69 = v68 - 1;
            v70 = (void *)a1 + (v68 << 3);
            v71 = *(uint32_u *)(v70 - 4);
            *(uint32_u *)local_80 = *(uint32_u *)(v70 - 8);
            *(uint32_u *)local_88 = v71;
            if (v68 > v67) {
                v72 = v69;
            } else {
                v73 = v69;
                do {
                    v74 = v73 << 1;
                    v75 = (void *)a1 + (v73 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v75 + 20), *(uint32_u *)(v75 + 12)) != 0) {
                        v72 = v74 + 1;
                    } else {
                        v72 = v74 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v73 << 3)) = *(uint64_u *)((void *)a1 + (v72 << 3));
                    v73 = v72;
                } while (v73 < v67);
            }
            if (((uint8_t)v1 & 8) == 0 && v72 == v67) {
                *(uint64_u *)((void *)a1 + (v67 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                v72 = v66;
            }
            if (v72 >= v68) {
                v76 = *(uint32_u *)local_88;
                for (;;) {
                    v77 = (v72 - 1) >> 1;
                    v78 = (void *)a1 + (v77 << 3);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v78 + 4), v76) == 0) break;
                    *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)v78;
                    if (v77 < v68) {
                        v72 = v77;
                        break;
                    }
                    v72 = v77;
                }
            }
            v79 = *(uint32_u *)local_88;
            v80 = (void *)a1 + (v72 << 3);
            *(uint32_u *)v80 = *(uint32_u *)local_80;
            *(uint32_u *)(v80 + 4) = v79;
            if (v68 > 1) {
                v68 = v69;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            v81 = (void *)a2 - 8;
            v82 = v81->f0x0_32;
            v83 = *(uint32_u *)((void *)a2 - 4);
            v81->f0x0_64 = a1->f0x0_64;
            *(uint32_u *)local_88 = v82;
            *(uint32_u *)local_80 = v83;
            v84 = (uint64_t)v81 - (uint64_t)a1;
            v85 = v84 >> 3;
            v86 = v85 - 1;
            v87 = v86 >> 1;
            if (v87 < 1) {
                v88 = 0;
            } else {
                v89 = 0;
                do {
                    v90 = v89 << 1;
                    v91 = (void *)a1 + (v89 << 4);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v91 + 20), *(uint32_u *)(v91 + 12)) != 0) {
                        v88 = v90 + 1;
                    } else {
                        v88 = v90 + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v89 << 3)) = *(uint64_u *)((void *)a1 + (v88 << 3));
                    v89 = v88;
                } while (v89 < v87);
            }
            if (((uint8_t)v84 & 8) == 0 && v88 == v87) {
                *(uint64_u *)((void *)a1 + (v87 << 3)) = *(uint64_u *)((void *)a1 + (v85 << 3) - 8);
                v88 = v86;
            }
            if (v88 < 1) {
                v92 = *(uint32_u *)local_88;
                v93 = *(uint32_u *)local_80;
            } else {
                v94 = *(uint32_u *)local_80;
                v92 = *(uint32_u *)local_88;
                for (;;) {
                    v95 = v88 - 1;
                    v96 = v95 >> 1;
                    v97 = (void *)a1 + (v96 << 3);
                    if ((uint8_t)sub_141859a40(*(uint32_u *)(v97 + 4), v94) == 0) {
                        v93 = v94;
                        break;
                    }
                    *(uint64_u *)((void *)a1 + (v88 << 3)) = *(uint64_u *)v97;
                    if (v95 <= 1) {
                        v88 = 0;
                        v93 = v94;
                        break;
                    }
                    v88 = v96;
                }
            }
            v98 = (void *)a1 + (v88 << 3);
            *(uint32_u *)v98 = v92;
            *(uint32_u *)(v98 + 4) = v93;
            if (v84 <= 8) {
                return;
            }
            a2 = v81;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v99 = (void *)a1 + 8;
    v100 = a1;
    for (;;) {
        v101 = v99->f0x4_32;
        v102 = v100->f0x8_32;
        if (__builtin_expect(!!((uint8_t)sub_141859a40(v101, a1->f0x4_32) == 0), 0)) {
            v103 = sub_141859a40(v101, *(uint32_u *)((void *)v99 - 4));
            v104 = v99;
            while ((uint8_t)v103 != 0) {
                v105 = (void *)v104 - 8;
                v104->f0x0_64 = v105->f0x0_64;
                v103 = sub_141859a40(v101, *(uint32_u *)((void *)v104 - 12));
                v104 = v105;
            }
            v104->f0x0_32 = v102;
            v106 = (void *)v104 + 4;
        } else {
            sub_140301860(a1, v99, (void *)v100 + 16);
            a1->f0x0_32 = v102;
            v106 = (void *)a1 + 4;
        }
        *(uint32_u *)v106 = v101;
        if ((void *)&v99->f0x8_32 != a2) {
            v100 = v99;
            v99 = (void *)v99 + 8;
        } else {
            break;
        }
    }
    return;
}
