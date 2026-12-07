#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050fe90.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"

void sub_140556360(void *a1, struct s_140556360_1 *a2)
{
    uint8_t v1, v6, v7, v27, v48, v61, v73, v74, v93, v94;
    uint64_t v2, v16, v30, v37, v49, v53, v58, v83, v108, v132;
    struct s_145300410_0 *v3;
    bool v4, v60, v92;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v55, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v76, v77, v78, v79, v80, v81, v82, v85, v86,
        v87, v88, v89, v90, v91, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131;
    void *v8, *v18, *v52, *v54, *v57, *v75, *v84;
    struct s_140556360_32 *v51;
    struct s_140556360_33 *v56;
    struct s_145300410_0 *v59;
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

    v1 = (uint8_t)sub_14050fc40(a2);
    if (v1 == 255) {
        return;
    }
    v2 = VCALL(a2, 1)(a2, 0x1a1aeeb8);
    v3 = (struct s_145300410_0 *)a2->f0x60_64;
    v4 = v3 == NULL;
    if ((~(uint8_t)v2 & v4) == 0) {
        v5 = (uint32_t)v1 << 1;
        *(uint32_u *)local_90 = v5;
        if (v4) {
            if ((uint8_t)v2 != 0) {
                v6 = a2->f0x190_8;
                if ((v6 & 1) == 0) {
                    v7 = v6;
                } else {
                    v8 = (void *)a2->f0x210_64;
                    v9 = *(uint32_u *)a1;
                    if ((uint8_t)sub_14050fe90(v8, 0) == 0) {
                        v10 = v9;
                    } else {
                        v11 = v9 | ((uint32_t)1 << (*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v11;
                        v10 = v11;
                    }
                    if ((uint8_t)sub_14050fe90(v8, 1) != 0) {
                        v12 = v10 | ((uint32_t)16 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v12;
                        v10 = v12;
                    }
                    if ((uint8_t)sub_14050fe90(v8, 2) != 0) {
                        v13 = v10 | ((uint32_t)256 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v13;
                        v10 = v13;
                    }
                    if ((uint8_t)sub_14050fe90(v8, 3) != 0) {
                        v14 = v10 | ((uint32_t)4096 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v14;
                        v10 = v14;
                    }
                    if ((uint8_t)sub_14050fe90(v8, 4) != 0) {
                        v15 = v10 | ((uint32_t)0x10000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v15;
                        v10 = v15;
                    }
                    v16 = sub_14050fe90(v8, 5);
                    if ((uint8_t)v16 != 0) {
                        v17 = (uint32_t)0x100000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f);
                        *(uint32_u *)a1 = v10 | v17;
                        v16 = v17;
                    }
                    v7 = a2->f0x190_8;
                }
                if ((v7 & 2) != 0) {
                    v18 = (void *)a2->f0x210_64;
                    v19 = *(uint32_u *)a1;
                    if ((uint8_t)sub_14050fe90(v18, 0) == 0) {
                        v20 = v19;
                    } else {
                        v21 = v19 | ((uint32_t)2 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v21;
                        v20 = v21;
                    }
                    if ((uint8_t)sub_14050fe90(v18, 1) != 0) {
                        v22 = v20 | ((uint32_t)32 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v22;
                        v20 = v22;
                    }
                    if ((uint8_t)sub_14050fe90(v18, 2) != 0) {
                        v23 = v20 | ((uint32_t)512 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v23;
                        v20 = v23;
                    }
                    if ((uint8_t)sub_14050fe90(v18, 3) != 0) {
                        v24 = v20 | ((uint32_t)8192 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v24;
                        v20 = v24;
                    }
                    if ((uint8_t)sub_14050fe90(v18, 4) != 0) {
                        v25 = v20 | ((uint32_t)0x20000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                        *(uint32_u *)a1 = v25;
                        v20 = v25;
                    }
                    if ((uint8_t)sub_14050fe90(v18, 5) != 0) {
                        *(uint32_u *)a1 = v20 | ((uint32_t)0x200000 << ((uint8_t)*(uint32_u *)local_90 & 0x1f));
                    }
                }
            }
        } else {
            v26 = 0;
            v27 = 1;
            for (;;) {
                if ((a2->f0x190_8 & (uint8_t)((uint32_t)1 << ((uint8_t)v26 & 0x1f))) == 0) goto continue_b18;
                v28 = v26 | *(uint32_u *)local_90;
                v29 = *(uint32_u *)a1;
                v30 = sub_1453003f0(v3, 0);
                if ((uint8_t)v2 == 0) {
                    if ((uint8_t)v30 == 0) {
                        v31 = v29;
                    } else {
                        v32 = v29 | ((uint32_t)1 << (v28 & 0x1f));
                        *(uint32_u *)a1 = v32;
                        v31 = v32;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 1) != 0) {
                        v33 = v31 | ((uint32_t)16 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v33;
                        v31 = v33;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 2) != 0) {
                        v34 = v31 | ((uint32_t)256 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v34;
                        v31 = v34;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 3) != 0) {
                        v35 = v31 | ((uint32_t)4096 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v35;
                        v31 = v35;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 4) != 0) {
                        v36 = v31 | ((uint32_t)0x10000 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v36;
                        v31 = v36;
                    }
                    v37 = sub_1453003f0(v3, 5);
                } else {
                    if ((uint8_t)v30 == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                            v31 = v29;
                        } else {
                            v38 = v29 | ((uint32_t)1 << (v28 & 0x1f));
                            *(uint32_u *)a1 = v38;
                            v31 = v38;
                        }
                    } else {
                        v39 = v29 | ((uint32_t)1 << (v28 & 0x1f));
                        *(uint32_u *)a1 = v39;
                        v31 = v39;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 1) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                            v40 = v31 | ((uint32_t)16 << ((uint8_t)v28 & 0x1f));
                            *(uint32_u *)a1 = v40;
                            v31 = v40;
                        }
                    } else {
                        v41 = v31 | ((uint32_t)16 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v41;
                        v31 = v41;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 2) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                            v42 = v31 | ((uint32_t)256 << ((uint8_t)v28 & 0x1f));
                            *(uint32_u *)a1 = v42;
                            v31 = v42;
                        }
                    } else {
                        v43 = v31 | ((uint32_t)256 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v43;
                        v31 = v43;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 3) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                            v44 = v31 | ((uint32_t)4096 << ((uint8_t)v28 & 0x1f));
                            *(uint32_u *)a1 = v44;
                            v31 = v44;
                        }
                    } else {
                        v45 = v31 | ((uint32_t)4096 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v45;
                        v31 = v45;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 4) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                            v46 = v31 | ((uint32_t)0x10000 << ((uint8_t)v28 & 0x1f));
                            *(uint32_u *)a1 = v46;
                            v31 = v46;
                        }
                    } else {
                        v47 = v31 | ((uint32_t)0x10000 << ((uint8_t)v28 & 0x1f));
                        *(uint32_u *)a1 = v47;
                        v31 = v47;
                    }
                    if ((uint8_t)sub_1453003f0(v3, 5) != 0) {
                        *(uint32_u *)a1 = ((uint32_t)0x100000 << ((uint8_t)v28 & 0x1f)) | v31;
                        goto continue_b18;
                    }
                    v37 = sub_14050fe90(a2->f0x210_64, 5);
                }
                if ((uint8_t)v37 == 0) goto continue_b18;
                *(uint32_u *)a1 = ((uint32_t)0x100000 << ((uint8_t)v28 & 0x1f)) | v31;
            continue_b18:
                if ((v27 & 1) != 0) {
                    v26 = 1;
                    v27 = 0;
                } else {
                    break;
                }
            }
        }
    }
    v48 = a2->f0x15d_8;
    if (v48 == 0) {
        return;
    }
    v49 = (uint32_t)v48 << 4;
    v50 = (uint32_t)v1 << 1;
    v51 = *(ptr_u *)&g_149dc5d28;
    v52 = (void *)a2->f0x140_64;
    v53 = 0;
    for (;;) {
        v54 = v52 + v53;
        v55 = *(uint32_u *)(v54 + 12);
        v56 = (struct s_140556360_33 *)sub_140faf780(v51->f0x10_64, v51->f0x88_8, *(uint32_u *)(v54 + 8), v55);
        if (v56 != NULL) {
            v57 = (void *)a2->f0x0_64;
            local_80 = v53;
            v58 = VTCALL(v57, 1)(a2, 0x1a1aeeb8, __noarg, v55);
            v51 = *(ptr_u *)&g_149dc5d28;
            v59 = (struct s_145300410_0 *)v56->f0x60_64;
            local_88 = (uint64_t)v51;
            v60 = (uint8_t)v58 != 0;
            if (v60 || v59 != NULL) {
                v61 = (uint8_t)v50 & 0x1f;
                v62 = shl32(1, v61);
                v63 = shl32(16, v61);
                v64 = shl32(256, v61);
                local_74 = v64;
                v65 = shl32(4096, v61);
                local_70 = v65;
                v66 = shl32(0x10000, v61);
                local_6c = v66;
                v67 = shl32(0x100000, v61);
                local_68 = v67;
                v68 = shl32(2, v61);
                v69 = shl32(32, v61);
                local_64 = v68;
                v70 = shl32(512, v61);
                local_60 = v69;
                v71 = shl32(8192, v61);
                local_5c = v70;
                v72 = shl32(0x20000, v61);
                local_58 = v71;
                local_54 = v72;
                if (v59 == NULL) {
                    if (v60) {
                        v73 = v56->f0x190_8;
                        if ((v73 & 1) == 0) {
                            v74 = v73;
                        } else {
                            v75 = (void *)a2->f0x210_64;
                            v76 = *(uint32_u *)a1;
                            local_50 = (uint64_t)v75;
                            if ((uint8_t)sub_14050fe90(v75, 0) == 0) {
                                v77 = v76;
                            } else {
                                v78 = v76 | v62;
                                *(uint32_u *)a1 = v78;
                                v77 = v78;
                            }
                            if ((uint8_t)sub_14050fe90(v75, 1) != 0) {
                                v79 = v77 | v63;
                                *(uint32_u *)a1 = v79;
                                v77 = v79;
                            }
                            if ((uint8_t)sub_14050fe90(v75, 2) != 0) {
                                v80 = v77 | v64;
                                *(uint32_u *)a1 = v80;
                                v77 = v80;
                            }
                            if ((uint8_t)sub_14050fe90(v75, 3) != 0) {
                                v81 = v77 | v65;
                                *(uint32_u *)a1 = v81;
                                v77 = v81;
                            }
                            if ((uint8_t)sub_14050fe90(v75, 4) != 0) {
                                v82 = v77 | v66;
                                *(uint32_u *)a1 = v82;
                                v77 = v82;
                            }
                            v83 = sub_14050fe90(v75, 5);
                            if ((uint8_t)v83 != 0) {
                                *(uint32_u *)a1 = v77 | v67;
                            }
                            v74 = v56->f0x190_8;
                        }
                        if ((v74 & 2) != 0) {
                            v84 = (void *)a2->f0x210_64;
                            v85 = *(uint32_u *)a1;
                            if ((uint8_t)sub_14050fe90(v84, 0) == 0) {
                                v86 = v85;
                            } else {
                                v87 = v85 | v68;
                                *(uint32_u *)a1 = v87;
                                v86 = v87;
                            }
                            if ((uint8_t)sub_14050fe90(v84, 1) != 0) {
                                v88 = v86 | v69;
                                *(uint32_u *)a1 = v88;
                                v86 = v88;
                            }
                            if ((uint8_t)sub_14050fe90(v84, 2) != 0) {
                                v89 = v86 | v70;
                                *(uint32_u *)a1 = v89;
                                v86 = v89;
                            }
                            if ((uint8_t)sub_14050fe90(v84, 3) != 0) {
                                v90 = v86 | v71;
                                *(uint32_u *)a1 = v90;
                                v86 = v90;
                            }
                            if ((uint8_t)sub_14050fe90(v84, 4) != 0) {
                                v91 = v86 | v72;
                                *(uint32_u *)a1 = v91;
                                v86 = v91;
                            }
                            v92 = (uint8_t)sub_14050fe90(v84, 5) == 0;
                            goto L_b105;
                        }
                    }
                    goto L_b76;
                }
                v93 = v56->f0x190_8;
                v94 = v93;
                *(ptr_u *)local_90 = v52;
                if ((uint8_t)v58 == 0) {
                    if ((v93 & 1) != 0) {
                        v95 = *(uint32_u *)a1;
                        if ((uint8_t)sub_1453003f0(v59, 0) == 0) {
                            v96 = v95;
                        } else {
                            v97 = v95 | v62;
                            *(uint32_u *)a1 = v97;
                            v96 = v97;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 1) != 0) {
                            v98 = v96 | v63;
                            *(uint32_u *)a1 = v98;
                            v96 = v98;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 2) != 0) {
                            v99 = v96 | v64;
                            *(uint32_u *)a1 = v99;
                            v96 = v99;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 3) != 0) {
                            v100 = v96 | v65;
                            *(uint32_u *)a1 = v100;
                            v96 = v100;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 4) != 0) {
                            v101 = v96 | v66;
                            *(uint32_u *)a1 = v101;
                            v96 = v101;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 5) != 0) {
                            *(uint32_u *)a1 = v96 | v67;
                        }
                        v94 = v56->f0x190_8;
                    }
                    if ((v94 & 2) == 0) {
                        v52 = *(ptr_u *)local_90;
                        goto L_b76;
                    }
                    v102 = *(uint32_u *)a1;
                    if ((uint8_t)sub_1453003f0(v59, 0) == 0) {
                        v86 = v102;
                    } else {
                        v103 = v102 | v68;
                        *(uint32_u *)a1 = v103;
                        v86 = v103;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 1) != 0) {
                        v104 = v86 | v69;
                        *(uint32_u *)a1 = v104;
                        v86 = v104;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 2) != 0) {
                        v105 = v86 | v70;
                        *(uint32_u *)a1 = v105;
                        v86 = v105;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 3) != 0) {
                        v106 = v86 | v71;
                        *(uint32_u *)a1 = v106;
                        v86 = v106;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 4) != 0) {
                        v107 = v86 | v72;
                        *(uint32_u *)a1 = v107;
                        v86 = v107;
                    }
                    v108 = sub_1453003f0(v59, 5);
                    v92 = (uint8_t)v108 == 0;
                    v52 = *(ptr_u *)local_90;
                } else {
                    if ((v93 & 1) != 0) {
                        v109 = *(uint32_u *)a1;
                        if ((uint8_t)sub_1453003f0(v59, 0) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                                v110 = v109;
                            } else {
                                v111 = v109 | v62;
                                *(uint32_u *)a1 = v111;
                                v110 = v111;
                            }
                        } else {
                            v112 = v109 | v62;
                            *(uint32_u *)a1 = v112;
                            v110 = v112;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 1) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                                v113 = v110 | v63;
                                *(uint32_u *)a1 = v113;
                                v110 = v113;
                            }
                        } else {
                            v114 = v110 | v63;
                            *(uint32_u *)a1 = v114;
                            v110 = v114;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 2) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                                v115 = v110 | v64;
                                *(uint32_u *)a1 = v115;
                                v110 = v115;
                            }
                        } else {
                            v116 = v110 | v64;
                            *(uint32_u *)a1 = v116;
                            v110 = v116;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 3) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                                v117 = v110 | v65;
                                *(uint32_u *)a1 = v117;
                                v110 = v117;
                            }
                        } else {
                            v118 = v110 | v65;
                            *(uint32_u *)a1 = v118;
                            v110 = v118;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 4) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                                v119 = v110 | v66;
                                *(uint32_u *)a1 = v119;
                                v110 = v119;
                            }
                        } else {
                            v120 = v110 | v66;
                            *(uint32_u *)a1 = v120;
                            v110 = v120;
                        }
                        if ((uint8_t)sub_1453003f0(v59, 5) == 0) {
                            if ((uint8_t)sub_14050fe90(a2->f0x210_64, 5) == 0) {
                                v94 = v56->f0x190_8;
                            } else {
                                *(uint32_u *)a1 = v110 | v67;
                                v94 = v56->f0x190_8;
                            }
                        } else {
                            *(uint32_u *)a1 = v110 | v67;
                            v94 = v56->f0x190_8;
                        }
                    }
                    if ((v94 & 2) == 0) {
                        v52 = *(ptr_u *)local_90;
                        goto L_b76;
                    }
                    v121 = *(uint32_u *)a1;
                    if ((uint8_t)sub_1453003f0(v59, 0) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 0) == 0) {
                            v86 = v121;
                        } else {
                            v122 = v121 | v68;
                            *(uint32_u *)a1 = v122;
                            v86 = v122;
                        }
                    } else {
                        v123 = v121 | v68;
                        *(uint32_u *)a1 = v123;
                        v86 = v123;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 1) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 1) != 0) {
                            v124 = v86 | v69;
                            *(uint32_u *)a1 = v124;
                            v86 = v124;
                        }
                    } else {
                        v125 = v86 | v69;
                        *(uint32_u *)a1 = v125;
                        v86 = v125;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 2) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 2) != 0) {
                            v126 = v86 | v70;
                            *(uint32_u *)a1 = v126;
                            v86 = v126;
                        }
                    } else {
                        v127 = v86 | v70;
                        *(uint32_u *)a1 = v127;
                        v86 = v127;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 3) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 3) != 0) {
                            v128 = v86 | v71;
                            *(uint32_u *)a1 = v128;
                            v86 = v128;
                        }
                    } else {
                        v129 = v86 | v71;
                        *(uint32_u *)a1 = v129;
                        v86 = v129;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 4) == 0) {
                        if ((uint8_t)sub_14050fe90(a2->f0x210_64, 4) != 0) {
                            v130 = v86 | v72;
                            *(uint32_u *)a1 = v130;
                            v86 = v130;
                        }
                    } else {
                        v131 = v86 | v72;
                        *(uint32_u *)a1 = v131;
                        v86 = v131;
                    }
                    if ((uint8_t)sub_1453003f0(v59, 5) == 0) {
                        v132 = sub_14050fe90(a2->f0x210_64, 5);
                        v92 = (uint8_t)v132 == 0;
                        v52 = *(ptr_u *)local_90;
                    } else {
                        v92 = 0;
                        v52 = *(ptr_u *)local_90;
                    }
                }
            L_b105:
                if (!v92) {
                    *(uint32_u *)a1 = shl32(0x200000, v61) | v86;
                }
            }
        }
    L_b76:
        v53 = v53 + 16;
        if (v49 == v53) break;
    }
    return;
}
