#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd27e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140217360.h"
#include "unsorted/140308b50.h"
#include "unsorted/14047d1c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14078c520.h"
#include "unsorted/14092db00.h"
#include "unsorted/140bd2f00.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1670.h"
#include "unsorted/1450e1760.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"

int32_t sub_140bd27e0(void *a1, struct s_140bd27e0_1 *a2)
{
    uint32_t v1;
    struct s_140bd27e0_32 *v2;
    uint64_t v3, v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140bd27e0_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = sub_1450e1d70(v2, a1);
    if ((uint32_t)v3 != -1) {
        if ((uint32_t)sub_140bd2870(v2->f0x8_64, (uint32_t)v3) == -1) {
            v4 = sub_140566f90((uint32_t)v3, a2, 0, 1, 0);
            return v4;
        }
        return sub_140bd28d0(a1, v1);
    }
    return 0xffffffff;
}

int32_t sub_140bd2870(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if ((uint8_t)sub_1451edeb0(a1, a2) != 0) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            v2 = sub_1450e1670(v1, a2, 13);
            if ((uint8_t)sub_14092e5c0(a1, (uint32_t)v2) != 0) {
                return sub_140bd2920(sub_144db62a0(a1), a2);
            }
        }
    }
    return 0xffffffff;
}

int32_t sub_140bd28d0(void *a1, uint32_t a2)
{
    struct s_140bd28d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140bd28d0_32 *)sub_144eb3780(a2);
    if (v1 != NULL) {
        v2 = sub_1450e1d70(v1, a1);
        if ((uint32_t)v2 != -1) {
            return sub_140bd2e20(v1->f0x8_64, v1->f0xf40_32, (uint32_t)v2);
        }
    }
    return 0xffffffff;
}

int32_t sub_140bd2920(struct s_140bd2920_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v8, v10;
    struct s_140bd2920_32 *v2;
    uint32_t v3, v9, v11, v12;
    int32_t v5;
    uint8_t v6;

    v1 = sub_1451ede30(a1, a2);
    v2 = (struct s_140bd2920_32 *)a1->f0x0_64;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x30_64;
    v5 = (uint32_t)sub_14047d310(v3, v4, (uint32_t)v1);
    if (v5 < 1) {
        return 0xffffffff;
    }
    v6 = a1->f0x83d_8;
    v7 = 0;
    do {
        v8 = sub_14078ce60(v3, v4, (uint32_t)v1, v7);
        if (v6 == 0) goto continue_140bd29c1;
        v9 = 0;
        do {
            if (a2 == v9) goto continue_140bd29af;
            v10 = sub_1451ede30(a1, v9);
            if (sub_145305190(v3, v4, (uint32_t)v10) == v8) {
                return v9;
            }
        continue_140bd29af:
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < v6);
    continue_140bd29c1:
        v12 = (uint32_t)v7 + 1;
        v7 = v12;
    } while (v12 != (uint32_t)v5);
    return 0xffffffff;
}

int8_t sub_140bd29f0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, struct s_140bd29f0_2 *a3)
{
    uint32_t v1, v4, v9, v18, v19, v20, v24, v27, v32, v41, v42, v43, v47, v50, v55, v64, v65, v66, v70,
        v73, v78, v87, v88, v89, v93, v96, v101, v109, v110, v111;
    struct s_140bd29f0_32 *v2;
    struct s_140bd29f0_33 *v3, *v5, *v10, *v11, *v13, *v21, *v22, *v23;
    void *v6, *v7, *v14, *v15, *v29, *v30, *v37, *v38, *v52, *v53, *v60, *v61, *v75, *v76, *v83, *v84,
        *v98, *v99, *v105, *v106;
    uint64_t v8, v16, v17, v31, v39, v40, v54, v62, v63, v77, v85, v86, v100, v107, v108;
    int32_t v12, v35, v58, v81, v103;
    struct s_140bd29f0_34 *v25;
    struct s_140bd29f0_35 *v26, *v28, *v33, *v34, *v36, *v44, *v45, *v46;
    struct s_140bd29f0_36 *v48;
    struct s_140bd29f0_37 *v49, *v51, *v56, *v57, *v59, *v67, *v68, *v69;
    struct s_140bd29f0_38 *v71;
    struct s_140bd29f0_39 *v72, *v74, *v79, *v80, *v82, *v90, *v91, *v92;
    struct s_140bd29f0_40 *v94;
    struct s_140bd29f0_41 *v95, *v97, *v102, *v104, *v112, *v113;
    uint8_t local_40[40];

    sub_140217560(local_40, a1, a2, 0);
    v1 = a3->f0x10_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14908f808;
        if (v2 == NULL) {
            v3 = NULL;
            *(ptr_u *)local_40 = v3;
        } else {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v4 = v2->f0x14_32;
                if (v4 == 0) {
                    v5 = NULL;
                    *(ptr_u *)local_40 = v5;
                    goto L_140bd2ad7;
                }
                v6 = (void *)v2->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v6 + v8);
                    v10 = v7 + v9;
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v1) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v4 << 2 == v8) {
                        v11 = NULL;
                        *(ptr_u *)local_40 = v11;
                        goto L_140bd2ad7;
                    }
                }
            } else {
                v12 = v2->f0x14_32 - 1;
                if (v12 < 0) {
                    v13 = NULL;
                    *(ptr_u *)local_40 = v13;
                    goto L_140bd2ad7;
                }
                v14 = (void *)v2->f0x18_64;
                v15 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                v17 = (uint32_t)v12;
                for (;;) {
                    v18 = (uint32_t)(v16 + v17) >> 1;
                    v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                    v10 = v15 + v19;
                    v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v10 : (uint64_t)v19) + 32);
                    if (v20 == v1) break;
                    if (v20 > v1) {
                        v17 = v18 - 1;
                    } else {
                        v16 = v18 + 1;
                    }
                    if ((int32_t)v16 > (int32_t)v17) {
                        v21 = NULL;
                        *(ptr_u *)local_40 = v21;
                        goto L_140bd2ad7;
                    }
                }
            }
            if (v10 == NULL) {
                v22 = NULL;
                *(ptr_u *)local_40 = v22;
            } else {
                v23 = v10->f0x19_8 != 0 ? v10 : NULL;
                *(ptr_u *)local_40 = v23;
            }
        }
    }
L_140bd2ad7:
    v24 = a3->f0x14_32;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_14908f810;
        if (v25 == NULL) {
            v26 = NULL;
            *(ptr_u *)&local_40[8] = v26;
        } else {
            if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
                v27 = v25->f0x14_32;
                if (v27 == 0) {
                    v28 = NULL;
                    *(ptr_u *)&local_40[8] = v28;
                    goto L_140bd2ba1;
                }
                v29 = (void *)v25->f0x18_64;
                v30 = *(ptr_u *)&g_14ab83ec0;
                v31 = 0;
                for (;;) {
                    v32 = *(uint32_u *)(v29 + v31);
                    v33 = v30 + v32;
                    if (*(uint32_u *)((v32 != 0 ? (uint64_t)v33 : (uint64_t)v32) + 32) == v24) break;
                    v31 = v31 + 4;
                    if ((uint64_t)v27 << 2 == v31) {
                        v34 = NULL;
                        *(ptr_u *)&local_40[8] = v34;
                        goto L_140bd2ba1;
                    }
                }
            } else {
                v35 = v25->f0x14_32 - 1;
                if (v35 < 0) {
                    v36 = NULL;
                    *(ptr_u *)&local_40[8] = v36;
                    goto L_140bd2ba1;
                }
                v37 = (void *)v25->f0x18_64;
                v38 = *(ptr_u *)&g_14ab83ec0;
                v39 = 0;
                v40 = (uint32_t)v35;
                for (;;) {
                    v41 = (uint32_t)(v39 + v40) >> 1;
                    v42 = *(uint32_u *)(v37 + ((uint64_t)v41 << 2));
                    v33 = v38 + v42;
                    v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v33 : (uint64_t)v42) + 32);
                    if (v43 == v24) break;
                    if (v43 > v24) {
                        v40 = v41 - 1;
                    } else {
                        v39 = v41 + 1;
                    }
                    if ((int32_t)v39 > (int32_t)v40) {
                        v44 = NULL;
                        *(ptr_u *)&local_40[8] = v44;
                        goto L_140bd2ba1;
                    }
                }
            }
            if (v33 == NULL) {
                v45 = NULL;
                *(ptr_u *)&local_40[8] = v45;
            } else {
                v46 = v33->f0x19_8 != 0 ? v33 : NULL;
                *(ptr_u *)&local_40[8] = v46;
            }
        }
    }
L_140bd2ba1:
    v47 = a3->f0x18_32;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_14908f818;
        if (v48 == NULL) {
            v49 = NULL;
            *(ptr_u *)&local_40[16] = v49;
        } else {
            if (v48->f0x20_8 != 1 || v48->f0x21_8 == 1) {
                v50 = v48->f0x14_32;
                if (v50 == 0) {
                    v51 = NULL;
                    *(ptr_u *)&local_40[16] = v51;
                    goto L_140bd2c6b;
                }
                v52 = (void *)v48->f0x18_64;
                v53 = *(ptr_u *)&g_14ab83ec0;
                v54 = 0;
                for (;;) {
                    v55 = *(uint32_u *)(v52 + v54);
                    v56 = v53 + v55;
                    if (*(uint32_u *)((v55 != 0 ? (uint64_t)v56 : (uint64_t)v55) + 32) == v47) break;
                    v54 = v54 + 4;
                    if ((uint64_t)v50 << 2 == v54) {
                        v57 = NULL;
                        *(ptr_u *)&local_40[16] = v57;
                        goto L_140bd2c6b;
                    }
                }
            } else {
                v58 = v48->f0x14_32 - 1;
                if (v58 < 0) {
                    v59 = NULL;
                    *(ptr_u *)&local_40[16] = v59;
                    goto L_140bd2c6b;
                }
                v60 = (void *)v48->f0x18_64;
                v61 = *(ptr_u *)&g_14ab83ec0;
                v62 = 0;
                v63 = (uint32_t)v58;
                for (;;) {
                    v64 = (uint32_t)(v62 + v63) >> 1;
                    v65 = *(uint32_u *)(v60 + ((uint64_t)v64 << 2));
                    v56 = v61 + v65;
                    v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v56 : (uint64_t)v65) + 32);
                    if (v66 == v47) break;
                    if (v66 > v47) {
                        v63 = v64 - 1;
                    } else {
                        v62 = v64 + 1;
                    }
                    if ((int32_t)v62 > (int32_t)v63) {
                        v67 = NULL;
                        *(ptr_u *)&local_40[16] = v67;
                        goto L_140bd2c6b;
                    }
                }
            }
            if (v56 == NULL) {
                v68 = NULL;
                *(ptr_u *)&local_40[16] = v68;
            } else {
                v69 = v56->f0x19_8 != 0 ? v56 : NULL;
                *(ptr_u *)&local_40[16] = v69;
            }
        }
    }
L_140bd2c6b:
    v70 = a3->f0x1c_32;
    if (v70 != 0) {
        v71 = *(ptr_u *)&g_14908f820;
        if (v71 == NULL) {
            v72 = NULL;
            *(ptr_u *)&local_40[24] = v72;
        } else {
            if (v71->f0x20_8 != 1 || v71->f0x21_8 == 1) {
                v73 = v71->f0x14_32;
                if (v73 == 0) {
                    v74 = NULL;
                    *(ptr_u *)&local_40[24] = v74;
                    goto L_140bd2d35;
                }
                v75 = (void *)v71->f0x18_64;
                v76 = *(ptr_u *)&g_14ab83ec0;
                v77 = 0;
                for (;;) {
                    v78 = *(uint32_u *)(v75 + v77);
                    v79 = v76 + v78;
                    if (*(uint32_u *)((v78 != 0 ? (uint64_t)v79 : (uint64_t)v78) + 32) == v70) break;
                    v77 = v77 + 4;
                    if ((uint64_t)v73 << 2 == v77) {
                        v80 = NULL;
                        *(ptr_u *)&local_40[24] = v80;
                        goto L_140bd2d35;
                    }
                }
            } else {
                v81 = v71->f0x14_32 - 1;
                if (v81 < 0) {
                    v82 = NULL;
                    *(ptr_u *)&local_40[24] = v82;
                    goto L_140bd2d35;
                }
                v83 = (void *)v71->f0x18_64;
                v84 = *(ptr_u *)&g_14ab83ec0;
                v85 = 0;
                v86 = (uint32_t)v81;
                for (;;) {
                    v87 = (uint32_t)(v85 + v86) >> 1;
                    v88 = *(uint32_u *)(v83 + ((uint64_t)v87 << 2));
                    v79 = v84 + v88;
                    v89 = *(uint32_u *)((v88 != 0 ? (uint64_t)v79 : (uint64_t)v88) + 32);
                    if (v89 == v70) break;
                    if (v89 > v70) {
                        v86 = v87 - 1;
                    } else {
                        v85 = v87 + 1;
                    }
                    if ((int32_t)v85 > (int32_t)v86) {
                        v90 = NULL;
                        *(ptr_u *)&local_40[24] = v90;
                        goto L_140bd2d35;
                    }
                }
            }
            if (v79 == NULL) {
                v91 = NULL;
                *(ptr_u *)&local_40[24] = v91;
            } else {
                v92 = v79->f0x19_8 != 0 ? v79 : NULL;
                *(ptr_u *)&local_40[24] = v92;
            }
        }
    }
L_140bd2d35:
    v93 = a3->f0x20_32;
    if (v93 == 0) {
        return sub_140217460(local_40, (void *)a3 + 8);
    }
    v94 = *(ptr_u *)&g_149fefb08;
    if (v94 == NULL) {
        v95 = NULL;
        *(ptr_u *)&local_40[32] = v95;
    } else {
        if (v94->f0x20_8 != 1 || v94->f0x21_8 == 1) {
            v96 = v94->f0x14_32;
            if (v96 == 0) {
                v97 = NULL;
                goto L_b104;
            }
            v98 = (void *)v94->f0x18_64;
            v99 = *(ptr_u *)&g_14ab83ec0;
            v100 = 0;
            for (;;) {
                v101 = *(uint32_u *)(v98 + v100);
                v102 = v99 + v101;
                if (*(uint32_u *)((v101 != 0 ? (uint64_t)v102 : (uint64_t)v101) + 32) == v93) break;
                v100 = v100 + 4;
                if ((uint64_t)v96 << 2 == v100) {
                    v97 = NULL;
                    goto L_b104;
                }
            }
        } else {
            v103 = v94->f0x14_32 - 1;
            if (v103 < 0) {
                v104 = NULL;
                *(ptr_u *)&local_40[32] = v104;
                return sub_140217460(local_40, (void *)a3 + 8);
            }
            v105 = (void *)v94->f0x18_64;
            v106 = *(ptr_u *)&g_14ab83ec0;
            v107 = 0;
            v108 = (uint32_t)v103;
            for (;;) {
                v109 = (uint32_t)(v107 + v108) >> 1;
                v110 = *(uint32_u *)(v105 + ((uint64_t)v109 << 2));
                v102 = v106 + v110;
                v111 = *(uint32_u *)((v110 != 0 ? (uint64_t)v102 : (uint64_t)v110) + 32);
                if (v111 == v93) break;
                if (v111 > v93) {
                    v108 = v109 - 1;
                } else {
                    v107 = v109 + 1;
                }
                if ((int32_t)v107 > (int32_t)v108) {
                    v112 = NULL;
                    *(ptr_u *)&local_40[32] = v112;
                    return sub_140217460(local_40, (void *)a3 + 8);
                }
            }
        }
        if (v102 != NULL) {
            v113 = v102->f0x19_8 != 0 ? v102 : NULL;
            *(ptr_u *)&local_40[32] = v113;
            return sub_140217460(local_40, (void *)a3 + 8);
        }
        v97 = NULL;
    L_b104:
        *(ptr_u *)&local_40[32] = v97;
    }
    return sub_140217460(local_40, (void *)a3 + 8);
}

int32_t sub_140bd2e20(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_140bd2920_0 *v1;
    void *v2;
    uint32_t v3, v6, v7, v8;
    struct s_140bd2e20_32 *v4;
    int32_t v5;

    v1 = (struct s_140bd2920_0 *)sub_144db62a0(a1);
    if ((uint32_t)sub_140bd2f00(a1, a2) == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = 0;
    for (;;) {
        v4 = (struct s_140bd2e20_32 *)sub_1450e1790(v2, v3);
        if (v4->f0x2c_32 != 0) {
            if ((uint32_t)sub_1450e1670(v2, a3, 13) == v3) goto continue_140bd2e9d;
            v5 = v4->f0x28_32;
            if (v5 < 1) goto continue_140bd2e9d;
            v6 = 0;
            for (;;) {
                if ((uint32_t)sub_140bd2920(v1, v6) == a3) {
                    return v3;
                }
                v7 = v6 + 1;
                if ((uint32_t)v5 == v7) break;
                v6 = v7;
            }
        } else {
            if ((uint32_t)sub_1450e1760(v4, 1, 0xffffffff) == a3) {
                return v3;
            }
            if ((uint32_t)sub_1450e1760(v4, 2, 0xffffffff) == a3) {
                return v3;
            }
        }
    continue_140bd2e9d:
        v8 = v3 + 1;
        if (v8 < (uint32_t)sub_140bd2f00(a1, a2)) {
            v3 = v8;
        } else {
            break;
        }
    }
    return 0xffffffff;
}
