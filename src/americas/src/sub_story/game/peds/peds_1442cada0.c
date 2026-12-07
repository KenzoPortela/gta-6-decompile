#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cada0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_141309940.h"

void sub_1442cada0(struct s_1442cada0_0 *a1)
{
    struct s_1442cadc0_0 *v1;
    int64_t v2;

    v1 = (struct s_1442cadc0_0 *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    sub_1442cadc0(v1, (void *)v1 + (v2 << 3), v2); return;
}

void sub_1442cadc0(struct s_1442cadc0_0 *a1, struct s_1442cadc0_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v9, v10, v11, v13, v14, v17, v18, v19, v20, v22, v24, v26, v29, v33, v35, v37, v41,
        v52, v57, v58, v59, v61, v62, v63, v64, v65, v66, v69, v74, v85, v90, v95, v103;
    struct s_1442cadc0_0 *v2, *v5, *v12, *v42, *v45, *v48, *v49, *v53, *v56, *v60, *v81, *v99, *v100,
        *v104, *v105;
    void *v3, *v21, *v27, *v28, *v30, *v31, *v36, *v38, *v70, *v75, *v78, *v80, *v91, *v97, *v98;
    int64_t v6, v67, v68, v72, v73, v77, v84, v86, v87, v88, v89, v96;
    uint32_t v7, v15, v23, v32, v39, v43, v44, v46, v47, v50, v51, v54, v55, v71, v76, v79, v82, v83,
        v92, v93, v94, v101, v102;
    uint128_t v8, v16, v25, v34, v40;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(uint64_u *)local_88 = a3;
                v3 = (void *)a2 - 8;
                *(ptr_u *)local_80 = v2;
                v4 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4;
                v5 = (void *)a1 + (v4 << 3);
                v6 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v6 < 41) {
                    v7 = v5->f0x0_32;
                    if ((uint8_t)sub_14130b590(v7, a1->f0x0_32) == 0) {
                        v8 = v7;
                    } else {
                        v9 = v5->f0x0_64;
                        a1->f0x0_64 = v9;
                        v5->f0x0_64 = a1->f0x0_64;
                        v8 = v5->f0x0_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v3, v8) == 0) {
                        v2 = v5;
                        goto L_b40;
                    }
                    v10 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v5->f0x0_64;
                    v5->f0x0_64 = v10;
                    v11 = sub_14130b590((uint32_t)v10, a1->f0x0_32);
                    v12 = a1;
                } else {
                    v13 = v6 + 1;
                    v14 = v13 & 0xfffffffffffffff8;
                    v12 = (void *)a1 + v14;
                    v15 = v12->f0x0_32;
                    if ((uint8_t)sub_14130b590(v15, a1->f0x0_32) == 0) {
                        v16 = v15;
                    } else {
                        v17 = v12->f0x0_64;
                        v12->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v17;
                        v16 = v12->f0x0_32;
                    }
                    v18 = v13 >> 3;
                    local_78 = (uint64_t)v12;
                    v19 = v18 << 1;
                    v20 = v18 << 4;
                    v21 = (void *)a1 + v20;
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v21, v16) != 0) {
                        v22 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = v12->f0x0_64;
                        v12->f0x0_64 = v22;
                        if ((uint8_t)sub_14130b590((uint32_t)v22, a1->f0x0_32) != 0) {
                            v12->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v22;
                        }
                    }
                    v23 = v5->f0x0_32;
                    local_70 = v4;
                    v24 = -v18;
                    if ((uint8_t)sub_14130b590(v23, *(uint32_u *)((void *)v5 - v14)) == 0) {
                        v25 = v23;
                    } else {
                        v26 = v5->f0x0_64;
                        v27 = (void *)v5 + (v24 << 3);
                        *(uint64_u *)v27 = v26;
                        v5->f0x0_64 = *(uint64_u *)v27;
                        v25 = v5->f0x0_32;
                    }
                    v28 = (void *)v5 + v14;
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)v28, v25) != 0), 1)) {
                        v29 = *(uint64_u *)v28;
                        *(uint64_u *)v28 = v5->f0x0_64;
                        v5->f0x0_64 = v29;
                        v30 = (void *)v5 + (v24 << 3);
                        if ((uint8_t)sub_14130b590((uint32_t)v29, *(uint32_u *)v30) != 0) {
                            v5->f0x0_64 = *(uint64_u *)v30;
                            *(uint64_u *)v30 = v29;
                        }
                    }
                    v31 = v3 + (v24 << 3);
                    v32 = *(uint32_u *)v31;
                    v33 = -v19;
                    if ((uint8_t)sub_14130b590(v32, *(uint32_u *)(v3 - v20)) == 0) {
                        v34 = v32;
                    } else {
                        v35 = *(uint64_u *)v31;
                        v36 = v3 + (v33 << 3);
                        *(uint64_u *)v36 = v35;
                        *(uint64_u *)v31 = *(uint64_u *)v36;
                        v34 = *(uint32_u *)v31;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v3, v34) != 0) {
                        v37 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = v37;
                        v38 = v3 + (v33 << 3);
                        if ((uint8_t)sub_14130b590((uint32_t)v37, *(uint32_u *)v38) != 0) {
                            *(uint64_u *)v31 = *(uint64_u *)v38;
                            *(uint64_u *)v38 = v37;
                        }
                    }
                    v39 = v5->f0x0_32;
                    if ((uint8_t)sub_14130b590(v39, v12->f0x0_32) == 0) {
                        v40 = v39;
                    } else {
                        v41 = v5->f0x0_64;
                        v12->f0x0_64 = v41;
                        v5->f0x0_64 = v12->f0x0_64;
                        v40 = v5->f0x0_32;
                    }
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v31, v40) == 0) {
                        v2 = v5;
                        goto L_b40;
                    }
                    v10 = *(uint64_u *)v31;
                    *(uint64_u *)v31 = v5->f0x0_64;
                    v5->f0x0_64 = v10;
                    v11 = sub_14130b590((uint32_t)v10, v12->f0x0_32);
                }
                if ((uint8_t)v11 == 0) {
                    v2 = v5;
                } else {
                    v5->f0x0_64 = v12->f0x0_64;
                    v12->f0x0_64 = v10;
                    v2 = v5;
                }
            L_b40:
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v42 = (void *)v2 - 8;
                    v43 = v42->f0x0_32;
                    v44 = v2->f0x0_32;
                    if ((uint8_t)sub_14130b590(v43, v44) != 0) break;
                    if ((uint8_t)sub_14130b590(v44, v43) != 0) break;
                    v2 = v42;
                }
                v45 = (void *)v5 + 8;
                while ((uint64_t)v45 < (uint64_t)a2) {
                    v46 = v45->f0x0_32;
                    v47 = v2->f0x0_32;
                    if ((uint8_t)sub_14130b590(v46, v47) != 0) break;
                    if ((uint8_t)sub_14130b590(v47, v46) != 0) break;
                    v45 = (void *)v45 + 8;
                }
                v48 = v45;
                v49 = v2;
                for (;;) {
                    if ((uint64_t)v45 < (uint64_t)a2) {
                        v50 = v2->f0x0_32;
                        v51 = v45->f0x0_32;
                        if ((uint8_t)sub_14130b590(v50, v51) == 0) {
                            if ((uint8_t)sub_14130b590(v51, v50) != 0) goto L_b55;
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
                            v54 = v2->f0x0_32;
                            v53 = (void *)v49 - 8;
                            v55 = v53->f0x0_32;
                            if ((uint8_t)sub_14130b590(v55, v54) == 0) {
                                if ((uint8_t)sub_14130b590(v54, v55) != 0) {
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
                    sub_1442cadc0(v48, a2, a3);
                    a2 = v2;
                } else {
                    sub_1442cadc0(a1, v2, a3);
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
        v67 = v66 >> 1;
        v68 = v1 >> 4;
        for (;;) {
            v69 = v68 - 1;
            v70 = (void *)a1 + (v68 << 3);
            v71 = *(uint32_u *)(v70 - 4);
            *(uint32_u *)local_88 = *(uint32_u *)(v70 - 8);
            *(uint32_u *)local_80 = v71;
            if (v68 > v67) {
                v72 = v69;
            } else {
                v73 = v69;
                do {
                    v74 = v73 << 1;
                    v75 = (void *)a1 + (v73 << 4);
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v75 + 16), *(uint32_u *)(v75 + 8)) != 0) {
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
                    if ((uint8_t)sub_14130b590(*(uint32_u *)v78, v76) == 0) break;
                    *(uint64_u *)((void *)a1 + (v72 << 3)) = *(uint64_u *)v78;
                    if (v77 < v68) {
                        v72 = v77;
                        break;
                    }
                    v72 = v77;
                }
            }
            v79 = *(uint32_u *)local_80;
            v80 = (void *)a1 + (v72 << 3);
            *(uint32_u *)v80 = *(uint32_u *)local_88;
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
                    if ((uint8_t)sub_14130b590(*(uint32_u *)(v91 + 16), *(uint32_u *)(v91 + 8)) != 0) {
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
                v94 = *(uint32_u *)local_88;
                v93 = *(uint32_u *)local_80;
                for (;;) {
                    v95 = v88 - 1;
                    v96 = v95 >> 1;
                    v97 = (void *)a1 + (v96 << 3);
                    if (__builtin_expect(!!((uint8_t)sub_14130b590(*(uint32_u *)v97, v94) == 0), 1)) {
                        v92 = v94;
                        break;
                    }
                    *(uint64_u *)((void *)a1 + (v88 << 3)) = *(uint64_u *)v97;
                    if (v95 <= 1) {
                        v92 = v94;
                        v88 = 0;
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
    v99 = a1;
    v100 = (void *)a1 + 8;
    for (;;) {
        v101 = v99->f0x8_32;
        v102 = v100->f0x4_32;
        if ((uint8_t)sub_14130b590(v101, a1->f0x0_32) == 0) {
            v103 = sub_14130b590(v101, *(uint32_u *)((void *)v100 - 8));
            v104 = v100;
            while ((uint8_t)v103 != 0) {
                v105 = (void *)v104 - 8;
                v104->f0x0_64 = v105->f0x0_64;
                v103 = sub_14130b590(v101, *(uint32_u *)((void *)v104 - 16));
                v104 = v105;
            }
            v104->f0x0_32 = v101;
        } else {
            sub_140301860(a1, v100, (void *)v99 + 16);
            a1->f0x0_32 = v101;
            v104 = a1;
        }
        v104->f0x4_32 = v102;
        if ((void *)&v100->f0x8_32 != a2) {
            v99 = v100;
            v100 = (void *)v100 + 8;
        } else {
            break;
        }
    }
    return;
}
