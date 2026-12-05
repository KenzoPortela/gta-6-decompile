#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140556360.h"
#include "unsorted/140428560.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14050fe90.h"
#include "unsorted/140faf780.h"
#include "unsorted/1431c2d20.h"
#include "unsorted/1452fff40.h"

uint64_t sub_140556360(void *a1, struct s_140556360_1 *a2)
{
    struct s_140556360_33 *v1;
    uint64_t v2, v6, v17, v33, v56, v60, v84;
    struct s_145300410_0 *v3;
    uint8_t v4, v8, v29, v52, v63, v75, v94, v95;
    bool v5, v62, v93;
    uint32_t v7, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v53, v58, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80,
        v81, v82, v83, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    void *v9, *v19, *v55, *v57, *v59, *v76, *v85;
    struct s_140556360_32 *v54;
    struct s_145300410_0 *v61;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_140556360_33 *)sub_14050fc40(a2);
    if ((uint8_t)(uint64_t)v1 == 255) {
        return (uint64_t)v1;
    }
    v2 = VCALL(a2, 1)(a2, 0x1a1aeeb8);
    v3 = (struct s_145300410_0 *)a2->f0x60_64;
    v4 = ~(uint8_t)v2;
    v5 = v3 == NULL;
    if ((v4 & v5) != 0) {
        v6 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v7 = (uint32_t)(uint8_t)(uint64_t)v1 << 1;
        *(uint32_u *)local_90 = v7;
        if (v5) {
            if ((uint8_t)v2 != 0) {
                v8 = a2->f0x190_8;
                if ((v8 & 1) == 0) {
                    v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
                } else {
                    v9 = (void *)a2->f0x210_64;
                    v10 = *(uint32_u *)a1;
                    if ((uint8_t)sub_14050fe90(v9, 0) == 0) {
                        v11 = v10;
                    } else {
                        v12 = v10 | ((uint32_t)1 << (*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v12;
                        v11 = v12;
                    }
                    if ((uint8_t)sub_14050fe90(v9, 1) != 0) {
                        v13 = v11 | ((uint32_t)16 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v13;
                        v11 = v13;
                    }
                    if ((uint8_t)sub_14050fe90(v9, 2) != 0) {
                        v14 = v11 | ((uint32_t)256 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v14;
                        v11 = v14;
                    }
                    if ((uint8_t)sub_14050fe90(v9, 3) != 0) {
                        v15 = v11 | ((uint32_t)4096 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v15;
                        v11 = v15;
                    }
                    if ((uint8_t)sub_14050fe90(v9, 4) != 0) {
                        v16 = v11 | ((uint32_t)0x10000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v16;
                        v11 = v16;
                    }
                    v17 = sub_14050fe90(v9, 5);
                    if ((uint8_t)v17 != 0) {
                        v18 = (uint32_t)0x100000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f);
                        *(uint32_u *)a1 = v11 | v18;
                        v17 = v18;
                    }
                    v6 = (v17 & 0xffffffffffffff00) | a2->f0x190_8;
                }
                if (((uint8_t)v6 & 2) != 0) {
                    v19 = (void *)a2->f0x210_64;
                    v20 = *(uint32_u *)a1;
                    if ((uint8_t)sub_14050fe90(v19, 0) == 0) {
                        v21 = v20;
                    } else {
                        v22 = v20 | ((uint32_t)2 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v22;
                        v21 = v22;
                    }
                    if ((uint8_t)sub_14050fe90(v19, 1) != 0) {
                        v23 = v21 | ((uint32_t)32 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v23;
                        v21 = v23;
                    }
                    if ((uint8_t)sub_14050fe90(v19, 2) != 0) {
                        v24 = v21 | ((uint32_t)512 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v24;
                        v21 = v24;
                    }
                    if ((uint8_t)sub_14050fe90(v19, 3) != 0) {
                        v25 = v21 | ((uint32_t)8192 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v25;
                        v21 = v25;
                    }
                    if ((uint8_t)sub_14050fe90(v19, 4) != 0) {
                        v26 = v21 | ((uint32_t)0x20000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v26;
                        v21 = v26;
                    }
                    v6 = sub_14050fe90(v19, 5);
                    if ((uint8_t)v6 != 0) {
                        v27 = (uint32_t)0x200000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f);
                        *(uint32_u *)a1 = v21 | v27;
                        v6 = v27;
                    }
                }
            } else {
                v6 = v7;
            }
        } else {
            v28 = 0;
            v29 = 1;
            for (;;) {
                v30 = (uint32_t)1 << ((uint8_t)v28 & 0x1f);
                if ((a2->f0x190_8 & (uint8_t)v30) == 0) {
                    v6 = v30;
                    goto continue_b18;
                }
                v31 = v28 | *(uint32_u *)local_90;
                v32 = *(uint32_u *)a1;
                v33 = sub_1453003f0(v3, 0);
                if ((uint8_t)v2 == 0) {
                    if ((uint8_t)v33 == 0) {
                        v34 = v32;
                    } else {
                        v35 = v32 | ((uint32_t)1 << (v31 & 0x1f));
                        *(uint32_u *)a1 = v35;
                        v34 = v35;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 1) != 0) {
                        v36 = v34 | ((uint32_t)16 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v36;
                        v34 = v36;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 2) != 0) {
                        v37 = v34 | ((uint32_t)256 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v37;
                        v34 = v37;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 3) != 0) {
                        v38 = v34 | ((uint32_t)4096 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v38;
                        v34 = v38;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 4) != 0) {
                        v39 = v34 | ((uint32_t)0x10000 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v39;
                        v34 = v39;
                    }
                    v6 = sub_1453003f0(v3, 5);
                } else {
                    if ((uint8_t)v33 == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                            v34 = v32;
                        } else {
                            v40 = v32 | ((uint32_t)1 << (v31 & 0x1f));
                            *(uint32_u *)a1 = v40;
                            v34 = v40;
                        }
                    } else {
                        v41 = v32 | ((uint32_t)1 << (v31 & 0x1f));
                        *(uint32_u *)a1 = v41;
                        v34 = v41;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 1) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                            v42 = v34 | ((uint32_t)16 << ((uint8_t)v31 & 0x1f));
                            *(uint32_u *)a1 = v42;
                            v34 = v42;
                        }
                    } else {
                        v43 = v34 | ((uint32_t)16 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v43;
                        v34 = v43;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 2) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                            v44 = v34 | ((uint32_t)256 << ((uint8_t)v31 & 0x1f));
                            *(uint32_u *)a1 = v44;
                            v34 = v44;
                        }
                    } else {
                        v45 = v34 | ((uint32_t)256 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v45;
                        v34 = v45;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 3) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                            v46 = v34 | ((uint32_t)4096 << ((uint8_t)v31 & 0x1f));
                            *(uint32_u *)a1 = v46;
                            v34 = v46;
                        }
                    } else {
                        v47 = v34 | ((uint32_t)4096 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v47;
                        v34 = v47;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 4) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                            v48 = v34 | ((uint32_t)0x10000 << ((uint8_t)v31 & 0x1f));
                            *(uint32_u *)a1 = v48;
                            v34 = v48;
                        }
                    } else {
                        v49 = v34 | ((uint32_t)0x10000 << ((uint8_t)v31 & 0x1f));
                        *(uint32_u *)a1 = v49;
                        v34 = v49;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 5) != 0) {
                        v50 = ((uint32_t)0x100000 << ((uint8_t)v31 & 0x1f)) | v34;
                        *(uint32_u *)a1 = v50;
                        v6 = v50;
                        goto continue_b18;
                    }
                    v6 = sub_14050fe90(a2->f0x210_64, 5);
                }
                if ((uint8_t)v6 == 0) goto continue_b18;
                v51 = ((uint32_t)0x100000 << ((uint8_t)v31 & 0x1f)) | v34;
                *(uint32_u *)a1 = v51;
                v6 = v51;
            continue_b18:
                if ((v29 & 1) != 0) {
                    v28 = 1;
                    v29 = 0;
                } else {
                    break;
                }
            }
        }
    }
    v52 = a2->f0x15d_8;
    if (v52 == 0) {
        return v6;
    }
    v53 = (uint32_t)(uint8_t)(uint64_t)v1 << 1;
    v54 = *(ptr_u *)&g_149dc5d28;
    v55 = (void *)a2->f0x140_64;
    v56 = 0;
    for (;;) {
        v57 = v55 + v56;
        v58 = *(uint32_u *)(v57 + 12);
        v1 = (struct s_140556360_33 *)sub_140faf780(v54->f0x10_64, v54->f0x88_8, *(uint32_u *)(v57 + 8), v58);
        if (v1 != NULL) {
            v59 = (void *)a2->f0x0_64;
            local_80 = v56;
            v60 = VTCALL(v59, 1)(a2, 0x1a1aeeb8, __noarg, v58);
            v54 = *(ptr_u *)&g_149dc5d28;
            v61 = (struct s_145300410_0 *)v1->f0x60_64;
            local_88 = (uint64_t)v54;
            v62 = (uint8_t)v60 != 0;
            if (v62 || v61 != NULL) {
                v63 = (uint8_t)v53 & 0x1f;
                v64 = shl32(1, v63);
                v65 = shl32(16, v63);
                v66 = shl32(256, v63);
                local_74 = v66;
                v67 = shl32(4096, v63);
                local_70 = v67;
                v68 = shl32(0x10000, v63);
                local_6c = v68;
                v69 = shl32(0x100000, v63);
                local_68 = v69;
                v70 = shl32(2, v63);
                v71 = shl32(32, v63);
                local_64 = v70;
                v72 = shl32(512, v63);
                local_60 = v71;
                v73 = shl32(8192, v63);
                local_5c = v72;
                v74 = shl32(0x20000, v63);
                local_58 = v73;
                local_54 = v74;
                if (v61 == NULL) {
                    if (v62) {
                        v75 = v1->f0x190_8;
                        if ((v75 & 1) == 0) {
                            v60 = (v60 & 0xffffffffffffff00) | v75;
                        } else {
                            v76 = (void *)a2->f0x210_64;
                            v77 = *(uint32_u *)a1;
                            local_50 = (uint64_t)v76;
                            if ((uint8_t)sub_14050fe90(v76, 0) == 0) {
                                v78 = v77;
                            } else {
                                v79 = v77 | v64;
                                *(uint32_u *)a1 = v79;
                                v78 = v79;
                            }
                            if ((uint8_t)sub_14050fe90(v76, 1) != 0) {
                                v80 = v78 | v65;
                                *(uint32_u *)a1 = v80;
                                v78 = v80;
                            }
                            if ((uint8_t)sub_14050fe90(v76, 2) != 0) {
                                v81 = v78 | v66;
                                *(uint32_u *)a1 = v81;
                                v78 = v81;
                            }
                            if ((uint8_t)sub_14050fe90(v76, 3) != 0) {
                                v82 = v78 | v67;
                                *(uint32_u *)a1 = v82;
                                v78 = v82;
                            }
                            if ((uint8_t)sub_14050fe90(v76, 4) != 0) {
                                v83 = v78 | v68;
                                *(uint32_u *)a1 = v83;
                                v78 = v83;
                            }
                            v84 = sub_14050fe90(v76, 5);
                            if ((uint8_t)v84 != 0) {
                                *(uint32_u *)a1 = v78 | v69;
                            }
                            v60 = (v84 & 0xffffffffffffff00) | v1->f0x190_8;
                        }
                        if (((uint8_t)v60 & 2) != 0) {
                            v85 = (void *)a2->f0x210_64;
                            v86 = *(uint32_u *)a1;
                            if ((uint8_t)sub_14050fe90(v85, 0) == 0) {
                                v87 = v86;
                            } else {
                                v88 = v86 | v70;
                                *(uint32_u *)a1 = v88;
                                v87 = v88;
                            }
                            if ((uint8_t)sub_14050fe90(v85, 1) != 0) {
                                v89 = v87 | v71;
                                *(uint32_u *)a1 = v89;
                                v87 = v89;
                            }
                            if ((uint8_t)sub_14050fe90(v85, 2) != 0) {
                                v90 = v87 | v72;
                                *(uint32_u *)a1 = v90;
                                v87 = v90;
                            }
                            if ((uint8_t)sub_14050fe90(v85, 3) != 0) {
                                v91 = v87 | v73;
                                *(uint32_u *)a1 = v91;
                                v87 = v91;
                            }
                            if ((uint8_t)sub_14050fe90(v85, 4) != 0) {
                                v92 = v87 | v74;
                                *(uint32_u *)a1 = v92;
                                v87 = v92;
                            }
                            v1 = (struct s_140556360_33 *)sub_14050fe90(v85, 5);
                            v93 = (uint8_t)(uint64_t)v1 == 0;
                            goto L_b105;
                        }
                    }
                    v1 = (struct s_140556360_33 *)v60;
                    goto L_b76;
                }
                v94 = v1->f0x190_8;
                v95 = v94;
                *(ptr_u *)local_90 = v55;
                if ((uint8_t)v60 == 0) {
                    if ((v94 & 1) != 0) {
                        v96 = *(uint32_u *)a1;
                        if ((uint8_t)sub_1453003f0(v61, 0) == 0) {
                            v97 = v96;
                        } else {
                            v98 = v96 | v64;
                            *(uint32_u *)a1 = v98;
                            v97 = v98;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 1) != 0) {
                            v99 = v97 | v65;
                            *(uint32_u *)a1 = v99;
                            v97 = v99;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 2) != 0) {
                            v100 = v97 | v66;
                            *(uint32_u *)a1 = v100;
                            v97 = v100;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 3) != 0) {
                            v101 = v97 | v67;
                            *(uint32_u *)a1 = v101;
                            v97 = v101;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 4) != 0) {
                            v102 = v97 | v68;
                            *(uint32_u *)a1 = v102;
                            v97 = v102;
                        }
                        v60 = sub_1453003f0(v61, 5);
                        if ((uint8_t)v60 != 0) {
                            *(uint32_u *)a1 = v97 | v69;
                        }
                        v95 = v1->f0x190_8;
                    }
                    if ((v95 & 2) == 0) {
                        v55 = *(ptr_u *)local_90;
                        v1 = (struct s_140556360_33 *)v60;
                        goto L_b76;
                    }
                    v103 = *(uint32_u *)a1;
                    if ((uint8_t)sub_1453003f0(v61, 0) == 0) {
                        v87 = v103;
                    } else {
                        v104 = v103 | v70;
                        *(uint32_u *)a1 = v104;
                        v87 = v104;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 1) != 0) {
                        v105 = v87 | v71;
                        *(uint32_u *)a1 = v105;
                        v87 = v105;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 2) != 0) {
                        v106 = v87 | v72;
                        *(uint32_u *)a1 = v106;
                        v87 = v106;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 3) != 0) {
                        v107 = v87 | v73;
                        *(uint32_u *)a1 = v107;
                        v87 = v107;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 4) != 0) {
                        v108 = v87 | v74;
                        *(uint32_u *)a1 = v108;
                        v87 = v108;
                    }
                    v1 = (struct s_140556360_33 *)sub_1453003f0(v61, 5);
                    v93 = (uint8_t)(uint64_t)v1 == 0;
                    v55 = *(ptr_u *)local_90;
                } else {
                    if ((v94 & 1) != 0) {
                        v109 = *(uint32_u *)a1;
                        if ((uint8_t)sub_1453003f0(v61, 0) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                                v110 = v109;
                            } else {
                                v111 = v109 | v64;
                                *(uint32_u *)a1 = v111;
                                v110 = v111;
                            }
                        } else {
                            v112 = v109 | v64;
                            *(uint32_u *)a1 = v112;
                            v110 = v112;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 1) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                                v113 = v110 | v65;
                                *(uint32_u *)a1 = v113;
                                v110 = v113;
                            }
                        } else {
                            v114 = v110 | v65;
                            *(uint32_u *)a1 = v114;
                            v110 = v114;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 2) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                                v115 = v110 | v66;
                                *(uint32_u *)a1 = v115;
                                v110 = v115;
                            }
                        } else {
                            v116 = v110 | v66;
                            *(uint32_u *)a1 = v116;
                            v110 = v116;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 3) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                                v117 = v110 | v67;
                                *(uint32_u *)a1 = v117;
                                v110 = v117;
                            }
                        } else {
                            v118 = v110 | v67;
                            *(uint32_u *)a1 = v118;
                            v110 = v118;
                        }
                        if ((uint8_t)sub_1453003f0(v61, 4) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                                v119 = v110 | v68;
                                *(uint32_u *)a1 = v119;
                                v110 = v119;
                            }
                        } else {
                            v120 = v110 | v68;
                            *(uint32_u *)a1 = v120;
                            v110 = v120;
                        }
                        v60 = sub_1453003f0(v61, 5);
                        if ((uint8_t)v60 == 0) {
                            v60 = sub_14050fe90(a2->f0x210_64, 5);
                            if ((uint8_t)v60 == 0) {
                                v95 = v1->f0x190_8;
                            } else {
                                *(uint32_u *)a1 = v110 | v69;
                                v95 = v1->f0x190_8;
                            }
                        } else {
                            *(uint32_u *)a1 = v110 | v69;
                            v95 = v1->f0x190_8;
                        }
                    }
                    if ((v95 & 2) == 0) {
                        v55 = *(ptr_u *)local_90;
                        v1 = (struct s_140556360_33 *)v60;
                        goto L_b76;
                    }
                    v121 = *(uint32_u *)a1;
                    if ((uint8_t)sub_1453003f0(v61, 0) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                            v87 = v121;
                        } else {
                            v122 = v121 | v70;
                            *(uint32_u *)a1 = v122;
                            v87 = v122;
                        }
                    } else {
                        v123 = v121 | v70;
                        *(uint32_u *)a1 = v123;
                        v87 = v123;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 1) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                            v124 = v87 | v71;
                            *(uint32_u *)a1 = v124;
                            v87 = v124;
                        }
                    } else {
                        v125 = v87 | v71;
                        *(uint32_u *)a1 = v125;
                        v87 = v125;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 2) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                            v126 = v87 | v72;
                            *(uint32_u *)a1 = v126;
                            v87 = v126;
                        }
                    } else {
                        v127 = v87 | v72;
                        *(uint32_u *)a1 = v127;
                        v87 = v127;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 3) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                            v128 = v87 | v73;
                            *(uint32_u *)a1 = v128;
                            v87 = v128;
                        }
                    } else {
                        v129 = v87 | v73;
                        *(uint32_u *)a1 = v129;
                        v87 = v129;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 4) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                            v130 = v87 | v74;
                            *(uint32_u *)a1 = v130;
                            v87 = v130;
                        }
                    } else {
                        v131 = v87 | v74;
                        *(uint32_u *)a1 = v131;
                        v87 = v131;
                    }
                    if ((uint8_t)sub_1453003f0(v61, 5) == 0) {
                        v1 = (struct s_140556360_33 *)sub_14050fe90(a2->f0x210_64, 5);
                        v93 = (uint8_t)(uint64_t)v1 == 0;
                        v55 = *(ptr_u *)local_90;
                    } else {
                        v93 = 0;
                        v55 = *(ptr_u *)local_90;
                        v1 = NULL;
                    }
                }
            L_b105:
                if (!v93) {
                    v132 = shl32(0x200000, v63) | v87;
                    *(uint32_u *)a1 = v132;
                    v1 = (struct s_140556360_33 *)(uint64_t)v132;
                }
            } else {
                v1 = (struct s_140556360_33 *)v60;
            }
        }
    L_b76:
        v56 = v56 + 16;
        if ((uint32_t)v52 << 4 == v56) break;
    }
    return (uint64_t)v1;
}
