#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c37b70.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c37720.h"

void sub_140c37b70(struct s_140c37b70_0 *a1)
{
    uint64_t v1, v3, v14, v43, v63, v83, v90, v102;
    struct s_140c37b70_35 *v2;
    struct s_140c37b70_33 *v4, *v21, *v25, *v50, *v70;
    uint32_t v5, v6, v7, v9, v10, v15, v22, v23, v26, v27, v31, v32, v34, v35, v36, v38, v39, v44, v51,
        v52, v54, v55, v56, v58, v59, v64, v71, v72, v74, v75, v76, v78, v79, v84, v91, v93, v95, v103,
        v105, v107;
    bool v8, v13, v16, v17, v20, v24, v28, v33, v37, v42, v45, v46, v49, v53, v57, v62, v65, v66, v69,
        v73, v77, v82, v85, v86, v89, v92, v97, v101, v104, v109, v113;
    int64_t v11, v12, v18, v19, v40, v41, v47, v48, v60, v61, v67, v68, v80, v81, v87, v88, v94, v96,
        v98, v99, v100, v106, v108, v110, v111, v112;
    struct s_140c37b70_34 *v29;
    uint8_t v30;
    uint64_t local_48;

    if (a1->f0x10_8 != 1) {
        return;
    }
    if (a1->f0x11_8 != 1) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 24);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2->f0x1440_8 = 1;
            v3 = sub_1400063f0();
            v2->f0x1438_64 = v3;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v3 == v1) {
            return;
        }
        v4 = (struct s_140c37b70_33 *)a1->f0x8_64;
        v5 = v4->f0x0_32 - 1;
        v4->f0x0_32 = v5;
        if ((uint8_t)v5 != 0) {
            return;
        }
        if ((v5 & 0xff0000) == 0) {
            if ((v5 & 0xff00) == 0) {
                return;
            }
            v6 = v4->f0x0_32;
            for (;;) {
                v7 = v4->f0x0_32;
                v8 = v6 == v7;
                v4->f0x0_32 = v8 ? v6 & 0xffff00ff : v7;
                v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                if (v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            v10 = (v9 >> 8) & 0xff;
            if (v10 == 0) {
                return;
            }
            v11 = v4->f0x8_64;
            local_48 = v11;
            for (;;) {
                if (v11 < 0) {
                    if ((uint8_t)sub_1400062d0((void *)v4 + 8, v10, &local_48) != 0) break;
                    v11 = local_48;
                } else {
                    v12 = v4->f0x8_64;
                    v13 = v11 == v12;
                    v4->f0x8_64 = v13 ? v11 + ((uint64_t)v10 << 32) : (uint64_t)v12;
                    v11 = v13 ? v11 : v12;
                    if (local_48 == (uint64_t)v11) break;
                    local_48 = v11;
                }
            }
        } else {
            v14 = v5;
            do {
                if (((uint32_t)v14 & 0xff0000) == 0) {
                    return;
                }
                v15 = v4->f0x0_32;
                v16 = (uint32_t)v14 == v15;
                v4->f0x0_32 = v16 ? (uint32_t)(v14 - 0x10000) : v15;
                v17 = (uint32_t)v14 != v15;
                if (v17) {
                    v14 = v16 ? (uint64_t)(uint32_t)v14 : (uint64_t)v15;
                } else {
                    v18 = v4->f0x10_64;
                    for (;;) {
                        local_48 = v18;
                        for (;;) {
                            if (v18 > -1) {
                                v19 = v4->f0x10_64;
                                v20 = v18 == v19;
                                v4->f0x10_64 = v20 ? v18 + 4294967296 : v19;
                                v18 = v20 ? v18 : v19;
                                if (local_48 == (uint64_t)v18) goto break_b35;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)v4 + 16, 1, &local_48) != 0) goto break_b35;
                            v18 = local_48;
                        }
                    }
                }
            break_b35:;
            } while (v17);
        }
    } else {
        v21 = (struct s_140c37b70_33 *)a1->f0x8_64;
        v22 = v21->f0x0_32;
        for (;;) {
            if ((v22 & 0x10000ff) == 0) {
                v23 = v21->f0x0_32;
                v24 = v22 == v23;
                v21->f0x0_32 = v24 ? v22 | 0x1000000 : v23;
                if (v22 != v23) {
                    v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    continue;
                }
                v25 = (struct s_140c37b70_33 *)a1->f0x8_64;
                v26 = v25->f0x18_32;
                for (;;) {
                    if ((v26 & 0x10000ff) == 0) {
                        v27 = v25->f0x18_32;
                        v28 = v26 == v27;
                        v25->f0x18_32 = v28 ? v26 | 0x1000000 : v27;
                        if (v26 != v27) {
                            v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                            continue;
                        }
                        v29 = (struct s_140c37b70_34 *)a1->f0x0_64;
                        v30 = v29->f0x20_8;
                        v29->f0x20_8 = v30 - 1;
                        if (v30 == 1) {
                            v29->f0x18_64 = 0xffffffffffffffff;
                            v31 = v29->f0x0_32;
                            for (;;) {
                                v32 = v29->f0x0_32;
                                v33 = v31 == v32;
                                v29->f0x0_32 = v33 ? v31 & 0xfeffffff : v32;
                                v34 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                                if (v31 != v32) {
                                    v31 = v34;
                                } else {
                                    break;
                                }
                            }
                            if ((v34 & 0xff0000) == 0) {
                                if ((v34 & 0xff00) != 0) {
                                    v35 = v29->f0x0_32;
                                    for (;;) {
                                        v36 = v29->f0x0_32;
                                        v37 = v35 == v36;
                                        v29->f0x0_32 = v37 ? v35 & 0xffff00ff : v36;
                                        v38 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                                        if (v35 != v36) {
                                            v35 = v38;
                                        } else {
                                            break;
                                        }
                                    }
                                    v39 = (v38 >> 8) & 0xff;
                                    if (v39 != 0) {
                                        v40 = v29->f0x8_64;
                                        local_48 = v40;
                                        for (;;) {
                                            if (v40 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v29 + 8, v39, &local_48) != 0) break;
                                                v40 = local_48;
                                            } else {
                                                v41 = v29->f0x8_64;
                                                v42 = v40 == v41;
                                                v29->f0x8_64 = v42 ? v40 + ((uint64_t)v39 << 32) : (uint64_t)v41;
                                                v40 = v42 ? v40 : v41;
                                                if (local_48 == (uint64_t)v40) break;
                                                local_48 = v40;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v43 = v34 & 0xfeffffff;
                                for (;;) {
                                    if (((uint32_t)v43 & 0xff0000) == 0) break;
                                    v44 = v29->f0x0_32;
                                    v45 = (uint32_t)v43 == v44;
                                    v29->f0x0_32 = v45 ? (uint32_t)(v43 - 0x10000) : v44;
                                    v46 = (uint32_t)v43 != v44;
                                    if (v46) {
                                        v43 = v45 ? (uint64_t)(uint32_t)v43 : (uint64_t)v44;
                                    } else {
                                        v47 = v29->f0x10_64;
                                        for (;;) {
                                            local_48 = v47;
                                            for (;;) {
                                                if (v47 > -1) {
                                                    v48 = v29->f0x10_64;
                                                    v49 = v47 == v48;
                                                    v29->f0x10_64 = v49 ? v47 + 4294967296 : v48;
                                                    v47 = v49 ? v47 : v48;
                                                    if (local_48 == (uint64_t)v47) goto break_b83;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0((void *)v29 + 16, 1, &local_48) != 0) goto break_b83;
                                                v47 = local_48;
                                            }
                                        }
                                    }
                                break_b83:
                                    if (!v46) break;
                                }
                            }
                        }
                        v50 = (struct s_140c37b70_33 *)a1->f0x8_64;
                        v50->f0x30_8 = 0;
                        v51 = v50->f0x18_32;
                        for (;;) {
                            v52 = v50->f0x18_32;
                            v53 = v51 == v52;
                            v50->f0x18_32 = v53 ? v51 & 0xfeffffff : v52;
                            v54 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                            if (v51 != v52) {
                                v51 = v54;
                            } else {
                                break;
                            }
                        }
                        if ((v54 & 0xff0000) == 0) {
                            if ((v54 & 0xff00) != 0) {
                                v55 = v50->f0x18_32;
                                for (;;) {
                                    v56 = v50->f0x18_32;
                                    v57 = v55 == v56;
                                    v50->f0x18_32 = v57 ? v55 & 0xffff00ff : v56;
                                    v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                                    if (v55 != v56) {
                                        v55 = v58;
                                    } else {
                                        break;
                                    }
                                }
                                v59 = (v58 >> 8) & 0xff;
                                if (v59 != 0) {
                                    v60 = v50->f0x20_64;
                                    local_48 = v60;
                                    for (;;) {
                                        if (v60 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v50 + 32, v59, &local_48) != 0) break;
                                            v60 = local_48;
                                        } else {
                                            v61 = v50->f0x20_64;
                                            v62 = v60 == v61;
                                            v50->f0x20_64 = v62 ? v60 + ((uint64_t)v59 << 32) : (uint64_t)v61;
                                            v60 = v62 ? v60 : v61;
                                            if (local_48 == (uint64_t)v60) break;
                                            local_48 = v60;
                                        }
                                    }
                                }
                            }
                        } else {
                            v63 = v54 & 0xfeffffff;
                            for (;;) {
                                if (((uint32_t)v63 & 0xff0000) == 0) break;
                                v64 = v50->f0x18_32;
                                v65 = (uint32_t)v63 == v64;
                                v50->f0x18_32 = v65 ? (uint32_t)(v63 - 0x10000) : v64;
                                v66 = (uint32_t)v63 != v64;
                                if (v66) {
                                    v63 = v65 ? (uint64_t)(uint32_t)v63 : (uint64_t)v64;
                                } else {
                                    v67 = v50->f0x28_64;
                                    for (;;) {
                                        local_48 = v67;
                                        for (;;) {
                                            if (v67 > -1) {
                                                v68 = v50->f0x28_64;
                                                v69 = v67 == v68;
                                                v50->f0x28_64 = v69 ? v67 + 4294967296 : v68;
                                                v67 = v69 ? v67 : v68;
                                                if (local_48 == (uint64_t)v67) goto break_b67;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0((void *)v50 + 40, 1, &local_48) != 0) goto break_b67;
                                            v67 = local_48;
                                        }
                                    }
                                }
                            break_b67:
                                if (!v66) break;
                            }
                        }
                        v70 = (struct s_140c37b70_33 *)a1->f0x8_64;
                        v71 = v70->f0x0_32;
                        for (;;) {
                            v72 = v70->f0x0_32;
                            v73 = v71 == v72;
                            v70->f0x0_32 = v73 ? v71 & 0xfeffffff : v72;
                            v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                            if (v71 != v72) {
                                v71 = v74;
                            } else {
                                break;
                            }
                        }
                        if ((v74 & 0xff0000) == 0) {
                            if ((v74 & 0xff00) == 0) {
                                return;
                            }
                            v75 = v70->f0x0_32;
                            for (;;) {
                                v76 = v70->f0x0_32;
                                v77 = v75 == v76;
                                v70->f0x0_32 = v77 ? v75 & 0xffff00ff : v76;
                                v78 = v77 ? (uint64_t)v75 : (uint64_t)v76;
                                if (v75 != v76) {
                                    v75 = v78;
                                } else {
                                    break;
                                }
                            }
                            v79 = (v78 >> 8) & 0xff;
                            if (v79 == 0) {
                                return;
                            }
                            v80 = v70->f0x8_64;
                            local_48 = v80;
                            for (;;) {
                                if (v80 < 0) {
                                    if ((uint8_t)sub_1400062d0((void *)v70 + 8, v79, &local_48) != 0) {
                                        return;
                                    }
                                    v80 = local_48;
                                } else {
                                    v81 = v70->f0x8_64;
                                    v82 = v80 == v81;
                                    v70->f0x8_64 = v82 ? v80 + ((uint64_t)v79 << 32) : (uint64_t)v81;
                                    v80 = v82 ? v80 : v81;
                                    if (local_48 == (uint64_t)v80) {
                                        return;
                                    }
                                    local_48 = v80;
                                }
                            }
                        }
                        v83 = v74 & 0xfeffffff;
                        do {
                            if (((uint32_t)v83 & 0xff0000) == 0) {
                                return;
                            }
                            v84 = v70->f0x0_32;
                            v85 = (uint32_t)v83 == v84;
                            v70->f0x0_32 = v85 ? (uint32_t)(v83 - 0x10000) : v84;
                            v86 = (uint32_t)v83 != v84;
                            if (v86) {
                                v83 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
                            } else {
                                v87 = v70->f0x10_64;
                                for (;;) {
                                    local_48 = v87;
                                    for (;;) {
                                        if (v87 > -1) {
                                            v88 = v70->f0x10_64;
                                            v89 = v87 == v88;
                                            v70->f0x10_64 = v89 ? v87 + 4294967296 : v88;
                                            v87 = v89 ? v87 : v88;
                                            if (local_48 == (uint64_t)v87) goto break_b109;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v70 + 16, 1, &local_48) != 0) goto break_b109;
                                        v87 = local_48;
                                    }
                                }
                            }
                        break_b109:;
                        } while (v86);
                        return;
                    }
                    v90 = v26;
                    v91 = v25->f0x18_32;
                    v92 = v26 == v91;
                    v25->f0x18_32 = v92 ? v26 + 0x10000 : v91;
                    if (v26 != v91) {
                        v26 = v92 ? v90 : (uint64_t)v91;
                        continue;
                    }
                    v93 = ((uint32_t)v25->f0x28_64 >> 7) & 0xffffff;
                    v94 = v25->f0x28_64;
                    v95 = v93;
                    while (v95 != 0) {
                        if (v94 < 4294967296) {
                            pause();
                            v94 = v25->f0x28_64;
                        } else {
                            v96 = v25->f0x28_64;
                            v97 = v94 == v96;
                            v25->f0x28_64 = v97 ? v94 + -4294967296 : v96;
                            v98 = v97 ? v94 : v96;
                            if (v94 == v98) goto L_b52;
                            v94 = v98;
                        }
                        v95 = v95 - 1;
                    }
                    v99 = v25->f0x28_64;
                    do {
                        local_48 = v99;
                        for (; v99 <= 4294967295; v99 = local_48) {
                            if ((uint8_t)sub_140006180((void *)v25 + 40, 1, &local_48) != 0) goto L_b52;
                        }
                        v100 = v25->f0x28_64;
                        v101 = v99 == v100;
                        v25->f0x28_64 = v101 ? v99 + -4294967296 : v100;
                        v99 = v101 ? v99 : v100;
                    } while (local_48 != (uint64_t)v99);
                L_b52:
                    v26 = v90;
                }
            } else {
                v102 = v22;
                v103 = v21->f0x0_32;
                v104 = v22 == v103;
                v21->f0x0_32 = v104 ? v22 + 0x10000 : v103;
                if (v22 != v103) {
                    v22 = v104 ? v102 : (uint64_t)v103;
                    continue;
                }
                v105 = ((uint32_t)v21->f0x10_64 >> 7) & 0xffffff;
                v106 = v21->f0x10_64;
                v107 = v105;
                while (v107 != 0) {
                    if (v106 < 4294967296) {
                        pause();
                        v106 = v21->f0x10_64;
                    } else {
                        v108 = v21->f0x10_64;
                        v109 = v106 == v108;
                        v21->f0x10_64 = v109 ? v106 + -4294967296 : v108;
                        v110 = v109 ? v106 : v108;
                        if (v106 == v110) goto L_b18;
                        v106 = v110;
                    }
                    v107 = v107 - 1;
                }
                v111 = v21->f0x10_64;
                do {
                    local_48 = v111;
                    for (; v111 <= 4294967295; v111 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v21 + 16, 1, &local_48) != 0) goto L_b18;
                    }
                    v112 = v21->f0x10_64;
                    v113 = v111 == v112;
                    v21->f0x10_64 = v113 ? v111 + -4294967296 : v112;
                    v111 = v113 ? v111 : v112;
                } while (local_48 != (uint64_t)v111);
            L_b18:
                v22 = v102;
            }
        }
    }
    return;
}
