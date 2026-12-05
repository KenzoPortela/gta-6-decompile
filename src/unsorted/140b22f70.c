#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b22f70.h"
#include "unsorted/140005a50.h"
#include "unsorted/140086830.h"
#include "unsorted/1409c5710.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b22650.h"
#include "unsorted/140b22f60.h"
#include "unsorted/140b23a20.h"
#include "unsorted/1411aca00.h"
#include "unsorted/143198ec0.h"
#include "unsorted/144790af0.h"

int8_t sub_140b22f70(struct s_140b22f70_0 *a1, struct s_140b22f70_1 *a2, struct s_140b22f70_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v108, v109, v110, v112;
    uint32_t v3, v7, v8, v10, v11, v15, v17, v43, v44, v47, v107;
    struct s_140b22f70_34 *v4, *v6, *v41, *v42;
    struct s_140b22f70_33 *v5, *v60, *v89;
    void *v9, *v20, *v25, *v30, *v35, *v40, *v45, *v49, *v54, *v55, *v61, *v66, *v67, *v72, *v73, *v78,
        *v83, *v84, *v90, *v95, *v96, *v101, *v102;
    uint64_t v12, v13, v14, v16, v18, v19, v22, v23, v24, v27, v28, v29, v32, v33, v34, v37, v38, v39,
        v46, v51, v52, v53, v57, v58, v59, v63, v64, v65, v69, v70, v71, v75, v76, v77, v80, v81, v82,
        v86, v87, v88, v92, v93, v94, v98, v99, v100, v104, v105, v106, v111;
    int32_t v21, v26, v31, v36, v50, v56, v62, v68, v74, v79, v85, v91, v97, v103;
    struct s_140b22f70_32 *v48;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    *(uint128_t *)((void *)a1 + 352) = *(uint128_t *)a2;
    v3 = a2->f0x10_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 1) {
            if (v3 == 2) {
                local_48 = (uint64_t)a3;
                if (v1 != 0) {
                    if (__builtin_expect(!!(a1->f0x1f0_64 == 0), 0)) {
                        v4 = (struct s_140b22f70_34 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x4_32);
                        if (v4 == NULL) {
                            v5 = NULL;
                        } else {
                            if (a1->f0x1f8_64 != (uint64_t)v4) {
                                v4->f0x10_32 = v4->f0x10_32 + 1;
                                v6 = (struct s_140b22f70_34 *)a1->f0x1f8_64;
                                if (v6 != NULL) {
                                    v7 = v6->f0x10_32;
                                    v6->f0x10_32 = v7 - 1;
                                    if (v7 == 1) {
                                        VCALL(v6, 0)(v6, 1);
                                    }
                                }
                                a1->f0x1f8_64 = (uint64_t)v4;
                            }
                            v8 = v4->f0x1c_32;
                            v9 = (void *)v4->f0x20_64;
                            if (a4 == 0) {
                                v10 = (uint32_t)sub_1411ace50(0xfb61fbb5, v8, v9);
                                v11 = (uint32_t)sub_1411ace50(0x3363e579, v8, v9);
                                v12 = sub_1411ace50(0x52ea8fa, v8, v9);
                                v13 = (uint64_t)(uint32_t)v12 * 9;
                                v14 = 0xa49bbd43;
                                v5 = (struct s_140b22f70_33 *)(v11 == -1 ? 0 : (uint64_t)v11 * 144 + (uint64_t)v9);
                            } else {
                                v10 = (uint32_t)sub_1411ace50(0xb13045dc, v8, v9);
                                v15 = (uint32_t)sub_1411ace50(0x295d8f8, v8, v9);
                                v12 = sub_1411ace50(0xb409b89d, v8, v9);
                                v13 = (uint64_t)(uint32_t)v12 * 9;
                                v14 = 0xb35aba83;
                                v5 = (struct s_140b22f70_33 *)(v15 == -1 ? 0 : (uint64_t)v15 * 144 + (uint64_t)v9);
                            }
                            v16 = (uint32_t)v12 == -1 ? 0 : (v13 << 4) + (uint64_t)v9;
                            v17 = (uint32_t)sub_1411ace50(v14, v8, v9);
                            v18 = v17 == -1 ? 0 : (uint64_t)v17 * 144 + (uint64_t)v9;
                            if (__builtin_expect(!!(v10 == -1), 0)) {
                                a1->f0x50_64 = 0;
                            } else {
                                v19 = (uint64_t)v10 * 144 + (uint64_t)v9;
                                a1->f0x50_64 = v19;
                                if (v9 != NULL) {
                                    v20 = (void *)a1 + 640;
                                    a1->f0x290_64 = *(uint64_u *)(v19 + 16);
                                    *(uint128_t *)v20 = *(uint128_t *)v19;
                                    if ((uint64_t)v20 != v19) {
                                        v21 = *(uint32_u *)(v19 + 120);
                                        a1->f0x2f8_32 = v21;
                                        if (v21 != 0) {
                                            v22 = 0;
                                            do {
                                                v23 = v19 + 24 + v22;
                                                v24 = (uint64_t)a1 + 664 + v22;
                                                *(uint32_u *)(v24 + 8) = *(uint32_u *)(v23 + 8);
                                                *(uint64_u *)v24 = *(uint64_u *)v23;
                                                v22 = v22 + 12;
                                            } while ((uint64_t)(((int64_t)v21 << 2) + ((int64_t)v21 << 3)) != v22);
                                        }
                                    }
                                    a1->f0x2fc_32 = *(uint32_u *)(v19 + 124);
                                }
                            }
                            a1->f0x58_64 = (uint64_t)v5;
                            if (v5 != NULL) {
                                v25 = (void *)a1 + 768;
                                a1->f0x310_64 = v5->f0x10_64;
                                *(uint128_t *)v25 = *(uint128_t *)v5;
                                if (v25 != v5) {
                                    v26 = v5->f0x78_32;
                                    a1->f0x378_32 = v26;
                                    if (v26 != 0) {
                                        v27 = 0;
                                        do {
                                            v28 = (uint64_t)v5 + 24 + v27;
                                            v29 = (uint64_t)a1 + 792 + v27;
                                            *(uint32_u *)(v29 + 8) = *(uint32_u *)(v28 + 8);
                                            *(uint64_u *)v29 = *(uint64_u *)v28;
                                            v27 = v27 + 12;
                                        } while ((uint64_t)(((int64_t)v26 << 2) + ((int64_t)v26 << 3)) != v27);
                                    }
                                }
                                a1->f0x37c_32 = v5->f0x7c_32;
                            }
                            a1->f0x60_64 = v16;
                            if (v16 != 0) {
                                v30 = (void *)a1 + 896;
                                a1->f0x390_64 = *(uint64_u *)(v16 + 16);
                                *(uint128_t *)v30 = *(uint128_t *)v16;
                                if ((uint64_t)v30 != v16) {
                                    v31 = *(uint32_u *)(v16 + 120);
                                    a1->f0x3f8_32 = v31;
                                    if (v31 != 0) {
                                        v32 = 0;
                                        do {
                                            v33 = v16 + 24 + v32;
                                            v34 = (uint64_t)a1 + 920 + v32;
                                            *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                                            *(uint64_u *)v34 = *(uint64_u *)v33;
                                            v32 = v32 + 12;
                                        } while ((uint64_t)(((int64_t)v31 << 2) + ((int64_t)v31 << 3)) != v32);
                                    }
                                }
                                a1->f0x3fc_32 = *(uint32_u *)(v16 + 124);
                            }
                            a1->f0x68_64 = v18;
                            if (v18 != 0) {
                                v35 = (void *)a1 + 1024;
                                a1->f0x410_64 = *(uint64_u *)(v18 + 16);
                                *(uint128_t *)v35 = *(uint128_t *)v18;
                                if ((uint64_t)v35 != v18) {
                                    v36 = *(uint32_u *)(v18 + 120);
                                    a1->f0x478_32 = v36;
                                    if (v36 != 0) {
                                        v37 = 0;
                                        do {
                                            v38 = v18 + 24 + v37;
                                            v39 = (uint64_t)a1 + 1048 + v37;
                                            *(uint32_u *)(v39 + 8) = *(uint32_u *)(v38 + 8);
                                            *(uint64_u *)v39 = *(uint64_u *)v38;
                                            v37 = v37 + 12;
                                        } while ((uint64_t)(((int64_t)v36 << 2) + ((int64_t)v36 << 3)) != v37);
                                    }
                                }
                                a1->f0x47c_32 = *(uint32_u *)(v18 + 124);
                            }
                        }
                    } else {
                        v5 = NULL;
                    }
                    if (__builtin_expect(!!(a1->f0x1f8_64 != 0), 0)) {
                        v40 = NULL;
                        goto L_b27;
                    }
                    v41 = (struct s_140b22f70_34 *)class_1463ce850__vf13((struct class_1463ce850 *)__noarg, a3->f0x0_32, a3->f0x8_32);
                    if (v41 == NULL) {
                        v40 = NULL;
                        goto L_b27;
                    }
                    if (a1->f0x1f8_64 != (uint64_t)v41) {
                        v41->f0x10_32 = v41->f0x10_32 + 1;
                        v42 = (struct s_140b22f70_34 *)a1->f0x1f8_64;
                        if (v42 != NULL) {
                            v43 = v42->f0x10_32;
                            v42->f0x10_32 = v43 - 1;
                            if (v43 == 1) {
                                VCALL(v42, 0)(v42, 1);
                            }
                        }
                        a1->f0x1f8_64 = (uint64_t)v41;
                    }
                    v44 = v41->f0x1c_32;
                    v45 = (void *)v41->f0x20_64;
                    if (a4 == 0) {
                        v46 = 0x3363e579;
                    } else {
                        v46 = 0x295d8f8;
                    }
                    v47 = (uint32_t)sub_1411ace50(v46, v44, v45);
                    v40 = (void *)(v47 != -1 ? (uint64_t)v47 * 144 + (uint64_t)v45 : 0);
                    goto L_b27;
                }
                v5 = NULL;
            } else {
                v5 = NULL;
            }
            v40 = NULL;
            goto L_b27;
        }
        if (v1 == 0) {
            v48 = NULL;
        } else {
            v48 = (struct s_140b22f70_32 *)sub_144790af0(a4);
        }
        if (v2 == 0) {
            v40 = NULL;
        } else {
            sub_140b22f60();
            v40 = (void *)&g_149e45fd0;
        }
        v5 = (struct s_140b22f70_33 *)(sub_144790af0(a4) + 256);
        if (v48 == NULL) goto L_b83;
        a1->f0x48_64 = (uint64_t)v48;
        v49 = (void *)a1 + 512;
        *(uint128_t *)v49 = *(uint128_t *)v48;
        a1->f0x210_64 = v48->f0x10_64;
        if (v49 != v48) {
            v50 = v48->f0x78_32;
            a1->f0x278_32 = v50;
            if (v50 != 0) {
                v51 = 0;
                do {
                    v52 = (uint64_t)v48 + 24 + v51;
                    v53 = (uint64_t)a1 + 536 + v51;
                    *(uint32_u *)(v53 + 8) = *(uint32_u *)(v52 + 8);
                    *(uint64_u *)v53 = *(uint64_u *)v52;
                    v51 = v51 + 12;
                } while ((uint64_t)(((int64_t)v50 << 2) + ((int64_t)v50 << 3)) != v51);
            }
        }
        v54 = (void *)v48 + 128;
        v55 = (void *)a1 + 640;
        a1->f0x27c_32 = v48->f0x7c_32;
        a1->f0x50_64 = (uint64_t)v54;
        *(uint128_t *)v55 = *(uint128_t *)v54;
        a1->f0x290_64 = v48->f0x90_64;
        if (v55 != v54) {
            v56 = v48->f0xf8_32;
            a1->f0x2f8_32 = v56;
            if (v56 != 0) {
                v57 = 0;
                do {
                    v58 = (uint64_t)v48 + 152 + v57;
                    v59 = (uint64_t)a1 + 664 + v57;
                    *(uint32_u *)(v59 + 8) = *(uint32_u *)(v58 + 8);
                    *(uint64_u *)v59 = *(uint64_u *)v58;
                    v57 = v57 + 12;
                } while ((uint64_t)(((int64_t)v56 << 2) + ((int64_t)v56 << 3)) != v57);
            }
        }
        v60 = (void *)v48 + 256;
        v61 = (void *)a1 + 768;
        a1->f0x2fc_32 = v48->f0xfc_32;
        a1->f0x58_64 = (uint64_t)v60;
        *(uint128_t *)v61 = *(uint128_t *)v60;
        a1->f0x310_64 = v48->f0x110_64;
        if (v61 != v60) {
            v62 = v48->f0x178_32;
            a1->f0x378_32 = v62;
            if (v62 != 0) {
                v63 = 0;
                do {
                    v64 = (uint64_t)v48 + 280 + v63;
                    v65 = (uint64_t)a1 + 792 + v63;
                    *(uint32_u *)(v65 + 8) = *(uint32_u *)(v64 + 8);
                    *(uint64_u *)v65 = *(uint64_u *)v64;
                    v63 = v63 + 12;
                } while ((uint64_t)(((int64_t)v62 << 2) + ((int64_t)v62 << 3)) != v63);
            }
        }
        v66 = (void *)v48 + 384;
        v67 = (void *)a1 + 896;
        a1->f0x37c_32 = v48->f0x17c_32;
        a1->f0x60_64 = (uint64_t)v66;
        *(uint128_t *)v67 = *(uint128_t *)v66;
        a1->f0x390_64 = v48->f0x190_64;
        if (v67 != v66) {
            v68 = v48->f0x1f8_32;
            a1->f0x3f8_32 = v68;
            if (v68 != 0) {
                v69 = 0;
                do {
                    v70 = (uint64_t)v48 + 408 + v69;
                    v71 = (uint64_t)a1 + 920 + v69;
                    *(uint32_u *)(v71 + 8) = *(uint32_u *)(v70 + 8);
                    *(uint64_u *)v71 = *(uint64_u *)v70;
                    v69 = v69 + 12;
                } while ((uint64_t)(((int64_t)v68 << 2) + ((int64_t)v68 << 3)) != v69);
            }
        }
        v72 = (void *)v48 + 512;
        v73 = (void *)a1 + 1024;
        a1->f0x3fc_32 = v48->f0x1fc_32;
        a1->f0x68_64 = (uint64_t)v72;
        *(uint128_t *)v73 = *(uint128_t *)v72;
        a1->f0x410_64 = v48->f0x210_64;
        if (v73 != v72) {
            v74 = v48->f0x278_32;
            a1->f0x478_32 = v74;
            if (v74 != 0) {
                v75 = 0;
                do {
                    v76 = (uint64_t)v48 + 536 + v75;
                    v77 = (uint64_t)a1 + 1048 + v75;
                    *(uint32_u *)(v77 + 8) = *(uint32_u *)(v76 + 8);
                    *(uint64_u *)v77 = *(uint64_u *)v76;
                    v75 = v75 + 12;
                } while ((uint64_t)(((int64_t)v74 << 2) + ((int64_t)v74 << 3)) != v75);
            }
        }
    } else {
        if (v1 == 0) {
            v48 = NULL;
        } else {
            v48 = (struct s_140b22f70_32 *)sub_140b23a20(a4);
        }
        if (v2 == 0) {
            v40 = NULL;
        } else {
            sub_140b22f60();
            v40 = (void *)&g_149e457d0;
        }
        v5 = (struct s_140b22f70_33 *)(sub_140b23a20(a4) + 256);
        if (v48 == NULL) goto L_b83;
        a1->f0x48_64 = (uint64_t)v48;
        v78 = (void *)a1 + 512;
        *(uint128_t *)v78 = *(uint128_t *)v48;
        a1->f0x210_64 = v48->f0x10_64;
        if (v78 != v48) {
            v79 = v48->f0x78_32;
            a1->f0x278_32 = v79;
            if (v79 != 0) {
                v80 = 0;
                do {
                    v81 = (uint64_t)v48 + 24 + v80;
                    v82 = (uint64_t)a1 + 536 + v80;
                    *(uint32_u *)(v82 + 8) = *(uint32_u *)(v81 + 8);
                    *(uint64_u *)v82 = *(uint64_u *)v81;
                    v80 = v80 + 12;
                } while ((uint64_t)(((int64_t)v79 << 2) + ((int64_t)v79 << 3)) != v80);
            }
        }
        v83 = (void *)v48 + 128;
        v84 = (void *)a1 + 640;
        a1->f0x27c_32 = v48->f0x7c_32;
        a1->f0x50_64 = (uint64_t)v83;
        *(uint128_t *)v84 = *(uint128_t *)v83;
        a1->f0x290_64 = v48->f0x90_64;
        if (v84 != v83) {
            v85 = v48->f0xf8_32;
            a1->f0x2f8_32 = v85;
            if (v85 != 0) {
                v86 = 0;
                do {
                    v87 = (uint64_t)v48 + 152 + v86;
                    v88 = (uint64_t)a1 + 664 + v86;
                    *(uint32_u *)(v88 + 8) = *(uint32_u *)(v87 + 8);
                    *(uint64_u *)v88 = *(uint64_u *)v87;
                    v86 = v86 + 12;
                } while ((uint64_t)(((int64_t)v85 << 2) + ((int64_t)v85 << 3)) != v86);
            }
        }
        v89 = (void *)v48 + 256;
        v90 = (void *)a1 + 768;
        a1->f0x2fc_32 = v48->f0xfc_32;
        a1->f0x58_64 = (uint64_t)v89;
        *(uint128_t *)v90 = *(uint128_t *)v89;
        a1->f0x310_64 = v48->f0x110_64;
        if (v90 != v89) {
            v91 = v48->f0x178_32;
            a1->f0x378_32 = v91;
            if (v91 != 0) {
                v92 = 0;
                do {
                    v93 = (uint64_t)v48 + 280 + v92;
                    v94 = (uint64_t)a1 + 792 + v92;
                    *(uint32_u *)(v94 + 8) = *(uint32_u *)(v93 + 8);
                    *(uint64_u *)v94 = *(uint64_u *)v93;
                    v92 = v92 + 12;
                } while ((uint64_t)(((int64_t)v91 << 2) + ((int64_t)v91 << 3)) != v92);
            }
        }
        v95 = (void *)v48 + 384;
        v96 = (void *)a1 + 896;
        a1->f0x37c_32 = v48->f0x17c_32;
        a1->f0x60_64 = (uint64_t)v95;
        *(uint128_t *)v96 = *(uint128_t *)v95;
        a1->f0x390_64 = v48->f0x190_64;
        if (v96 != v95) {
            v97 = v48->f0x1f8_32;
            a1->f0x3f8_32 = v97;
            if (v97 != 0) {
                v98 = 0;
                do {
                    v99 = (uint64_t)v48 + 408 + v98;
                    v100 = (uint64_t)a1 + 920 + v98;
                    *(uint32_u *)(v100 + 8) = *(uint32_u *)(v99 + 8);
                    *(uint64_u *)v100 = *(uint64_u *)v99;
                    v98 = v98 + 12;
                } while ((uint64_t)(((int64_t)v97 << 2) + ((int64_t)v97 << 3)) != v98);
            }
        }
        v101 = (void *)v48 + 512;
        v102 = (void *)a1 + 1024;
        a1->f0x3fc_32 = v48->f0x1fc_32;
        a1->f0x68_64 = (uint64_t)v101;
        *(uint128_t *)v102 = *(uint128_t *)v101;
        a1->f0x410_64 = v48->f0x210_64;
        if (v102 != v101) {
            v103 = v48->f0x278_32;
            a1->f0x478_32 = v103;
            if (v103 != 0) {
                v104 = 0;
                do {
                    v105 = (uint64_t)v48 + 536 + v104;
                    v106 = (uint64_t)a1 + 1048 + v104;
                    *(uint32_u *)(v106 + 8) = *(uint32_u *)(v105 + 8);
                    *(uint64_u *)v106 = *(uint64_u *)v105;
                    v104 = v104 + 12;
                } while ((uint64_t)(((int64_t)v103 << 2) + ((int64_t)v103 << 3)) != v104);
            }
        }
    }
    a1->f0x47c_32 = v48->f0x27c_32;
    goto L_b27;
L_b83:
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    a1->f0x68_64 = 0;
L_b27:
    a1->f0x180_64 = (uint64_t)v40;
    v107 = a2->f0x18_32;
    if (v107 != -1) {
        if (v107 == 0) {
            v108 = 0;
            a1->f0x1e0_8 = v108;
        } else if (v107 == 1) {
            v109 = 1;
            a1->f0x1e0_8 = v109;
        } else if (v107 == 2) {
            v110 = 2;
            a1->f0x1e0_8 = v110;
        }
    } else {
        v111 = sub_140b23a00(a2->f0x10_32);
        a1->f0x1e0_8 = v111;
    }
    v112 = a2->f0x14_8 << 5;
    a1->f0x1e1_8 = (a1->f0x1e1_8 & 0xdf) | v112;
    a1->f0x188_64 = (uint64_t)v5;
    return v112;
}

int32_t sub_140b23a00(uint32_t a1)
{
    return a1 == 1 ? a1 : (uint32_t)(uint8_t)((a1 != 0) << 1);
}
