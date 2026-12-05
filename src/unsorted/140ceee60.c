#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ceee60.h"
#include "unsorted/140007b80.h"
#include "unsorted/140301860.h"
#include "unsorted/14448d1d0.h"

void sub_140ceee60(void *a1, void *a2, int64_t a3, struct class_1466234f0 *a4)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v17, *v19, *v31, *v42, *v44, *v55, *v58, *v60,
        *v72, *v75, *v78, *v85, *v86, *v88, *v98, *v100, *v105, *v106;
    uint64_t v3, v9;
    uint64_t v5, v14, v15, v16, v57, v71, v82, v84, v90;
    struct class_1466234f0 *v13;
    uint32_t v18, v25, v30, v37, v43, v50, v56, v59, v66, v73, v74, v76, v77, v79, v80, v81, v83, v87,
        v89, v95, v101;
    uint8_t v20, v24, v27, v29, v32, v36, v39, v41, v45, v49, v52, v54, v61, v65, v68, v70, v94, v97,
        v99, v103;
    struct s_140ceee60_32 *v21, *v23;
    bool v22, v34, v47, v63, v92;
    struct s_140ceee60_33 *v26, *v28;
    struct s_140ceee60_35 *v33, *v35;
    struct s_140ceee60_34 *v38, *v40;
    struct s_140ceee60_36 *v46, *v48;
    struct s_140ceee60_37 *v51, *v53;
    struct s_140ceee60_38 *v62, *v64;
    struct s_140ceee60_39 *v67, *v69;
    struct s_140ceee60_40 *v91, *v93;
    struct s_140ceee60_41 *v96;
    struct s_140ceee60_42 *v102;
    struct class_1466234f0 *v104;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_54[20];

    local_78 = (uint64_t)a4;
    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 129) {
        local_70 = (uint64_t)a1;
        v1 = a2;
        for (;;) {
            if (__builtin_expect(!!(a3 < 1), 0)) {
                v2 = (void *)local_70;
                sub_14449ae30(v2, a2, local_78);
                v3 = (uint64_t)a2 - (uint64_t)v2;
                if (v3 < 5) {
                    return;
                }
                v4 = a2 - 4;
                do {
                    v5 = local_78;
                    v6 = (void *)local_70;
                    *(uint32_u *)local_54 = *(uint32_u *)v4;
                    sub_14449afd0(v6, v4, v4, local_54, v5);
                    v3 = v3 - 4;
                    v4 = v4 - 4;
                } while (v3 > 4);
                return;
            }
            v7 = (void *)local_70;
            v8 = a2 - 4;
            *(ptr_u *)&local_54[4] = v1;
            *(uint64_u *)&local_54[12] = a3;
            local_60 = (uint64_t)a2;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)v7) >> 2;
            v10 = v7 + ((int64_t)((uint64_t)a2 - (uint64_t)v7) >> 3 << 2);
            if (v9 < 41) {
                v11 = v7;
                v12 = v8;
                v13 = (struct class_1466234f0 *)local_78;
            } else {
                v14 = v9 + 1;
                v13 = (struct class_1466234f0 *)local_78;
                v15 = v14 & 0xfffffffffffffff8;
                v16 = v14 >> 3 << 2;
                v11 = v7 + v16;
                sub_140cef650(v7, v11, v7 + v15, v13);
                sub_140cef650(v10 - v16, v10, v10 + v16, v13);
                v12 = v8 - v16;
                sub_140cef650(v8 - v15, v12, v8, v13);
                a2 = (void *)local_60;
            }
            sub_140cef650(v11, v10, v12, v13);
            for (v1 = (uint64_t)v10; (uint64_t)v1 > local_70; v1 = (uint64_t)v17) {
                v17 = v1 - 4;
                v18 = *(uint32_u *)v17;
                v19 = *(ptr_u *)(local_78 + 24);
                v20 = v18 >> 16;
                v21 = *(ptr_u *)(v19 + ((uint64_t)(uint16_t)v18 << 3));
                v22 = (uint8_t)(v18 >> 16) != 0;
                if (__builtin_expect(!!(v22), 0)) {
                    v23 = v21;
                    v24 = v20;
                    for (;;) {
                        v23 = (struct s_140ceee60_32 *)v23->f0x18_64;
                        if (v24 == 1) break;
                        v24 = v24 - 1;
                    }
                } else {
                    v23 = v21;
                }
                v25 = *(uint32_u *)v1;
                v26 = *(ptr_u *)(v19 + ((uint64_t)(uint16_t)v25 << 3));
                v27 = v25 >> 16;
                if (__builtin_expect(!!((uint8_t)(v25 >> 16) != 0), 0)) {
                    v28 = v26;
                    v29 = v27;
                    do {
                        v28 = (struct s_140ceee60_33 *)v28->f0x18_64;
                        v29 = v29 - 1;
                    } while (v29 != 0);
                    if ((uint8_t)sub_140cef630((void *)v23 + 8, (void *)v28 + 8) != 0) break;
                    for (;;) {
                        v26 = (struct s_140ceee60_33 *)v26->f0x18_64;
                        if (v27 == 1) break;
                        v27 = v27 - 1;
                    }
                } else if ((uint8_t)sub_140cef630((void *)v23 + 8, (void *)v26 + 8) != 0) break;
                if (v22) {
                    for (;;) {
                        v21 = (struct s_140ceee60_32 *)v21->f0x18_64;
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                if ((uint8_t)sub_140cef630((void *)v26 + 8, (void *)v21 + 8) != 0) break;
            }
            do {
                v10 = v10 + 4;
                if ((uint64_t)v10 >= (uint64_t)a2) break;
                v30 = *(uint32_u *)v10;
                v31 = *(ptr_u *)(local_78 + 24);
                v32 = v30 >> 16;
                v33 = *(ptr_u *)(v31 + ((uint64_t)(uint16_t)v30 << 3));
                v34 = (uint8_t)(v30 >> 16) != 0;
                if (v34) {
                    v35 = v33;
                    v36 = v32;
                    for (;;) {
                        v35 = (struct s_140ceee60_35 *)v35->f0x18_64;
                        if (v36 == 1) break;
                        v36 = v36 - 1;
                    }
                } else {
                    v35 = v33;
                }
                v37 = *(uint32_u *)v1;
                v38 = *(ptr_u *)(v31 + ((uint64_t)(uint16_t)v37 << 3));
                v39 = v37 >> 16;
                if ((uint8_t)(v37 >> 16) != 0) {
                    v40 = v38;
                    v41 = v39;
                    do {
                        v40 = (struct s_140ceee60_34 *)v40->f0x18_64;
                        v41 = v41 - 1;
                    } while (v41 != 0);
                    if ((uint8_t)sub_140cef630((void *)v35 + 8, (void *)v40 + 8) != 0) break;
                    for (;;) {
                        v38 = (struct s_140ceee60_34 *)v38->f0x18_64;
                        if (v39 == 1) break;
                        v39 = v39 - 1;
                    }
                } else if ((uint8_t)sub_140cef630((void *)v35 + 8, (void *)v38 + 8) != 0) break;
                if (!v34) continue;
                for (;;) {
                    v33 = (struct s_140ceee60_35 *)v33->f0x18_64;
                    if (v32 == 1) break;
                    v32 = v32 - 1;
                }
            } while ((uint8_t)sub_140cef630((void *)v38 + 8, (void *)v33 + 8) == 0);
            local_80 = (uint64_t)v10;
            v42 = v1;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v10 < (uint64_t)a2), 1)) {
                    local_68 = (uint64_t)v1;
                    do {
                        v43 = *(uint32_u *)v1;
                        v44 = *(ptr_u *)(local_78 + 24);
                        v45 = v43 >> 16;
                        v46 = *(ptr_u *)(v44 + ((uint64_t)(uint16_t)v43 << 3));
                        v47 = (uint8_t)(v43 >> 16) != 0;
                        if (v47) {
                            v48 = v46;
                            v49 = v45;
                            for (;;) {
                                v48 = (struct s_140ceee60_36 *)v48->f0x18_64;
                                if (v49 == 1) break;
                                v49 = v49 - 1;
                            }
                        } else {
                            v48 = v46;
                        }
                        v50 = *(uint32_u *)v10;
                        v51 = *(ptr_u *)(v44 + ((uint64_t)(uint16_t)v50 << 3));
                        v52 = v50 >> 16;
                        if (__builtin_expect(!!((uint8_t)(v50 >> 16) != 0), 0)) {
                            v53 = v51;
                            v54 = v52;
                            do {
                                v53 = (struct s_140ceee60_37 *)v53->f0x18_64;
                                v54 = v54 - 1;
                            } while (v54 != 0);
                            if ((uint8_t)sub_140cef630((void *)v48 + 8, (void *)v53 + 8) != 0) {
                                v1 = (void *)local_68;
                                goto continue_b41;
                            }
                            do {
                                v51 = (struct s_140ceee60_37 *)v51->f0x18_64;
                                v52 = v52 - 1;
                            } while (v52 != 0);
                        } else if ((uint8_t)sub_140cef630((void *)v48 + 8, (void *)v51 + 8) != 0) {
                            v1 = (void *)local_68;
                            goto continue_b41;
                        }
                        if (v47) {
                            for (;;) {
                                v46 = (struct s_140ceee60_36 *)v46->f0x18_64;
                                if (v45 == 1) break;
                                v45 = v45 - 1;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_140cef630((void *)v51 + 8, (void *)v46 + 8) != 0), 0)) {
                            v1 = (void *)local_68;
                            goto L_b54;
                        }
                        v55 = (void *)local_80;
                        v1 = (void *)local_68;
                        if (__builtin_expect(!!(v55 != v10), 0)) {
                            v56 = *(uint32_u *)v55;
                            *(uint32_u *)v55 = v50;
                            *(uint32_u *)v10 = v56;
                        }
                        local_80 = (uint64_t)v55 + 4;
                    continue_b41:
                        v10 = v10 + 4;
                    } while ((uint64_t)v10 < (uint64_t)a2);
                }
            L_b54:
                v57 = local_70;
                if ((uint64_t)v42 <= v57) {
                    v58 = v42;
                } else {
                    local_68 = (uint64_t)v10;
                    do {
                        v58 = v42 - 4;
                        v59 = *(uint32_u *)v58;
                        v60 = *(ptr_u *)(local_78 + 24);
                        v61 = v59 >> 16;
                        v62 = *(ptr_u *)(v60 + ((uint64_t)(uint16_t)v59 << 3));
                        v63 = (uint8_t)(v59 >> 16) != 0;
                        if (__builtin_expect(!!(v63), 0)) {
                            v64 = v62;
                            v65 = v61;
                            for (;;) {
                                v64 = (struct s_140ceee60_38 *)v64->f0x18_64;
                                if (v65 == 1) break;
                                v65 = v65 - 1;
                            }
                        } else {
                            v64 = v62;
                        }
                        v66 = *(uint32_u *)v1;
                        v67 = *(ptr_u *)(v60 + ((uint64_t)(uint16_t)v66 << 3));
                        v68 = v66 >> 16;
                        if (__builtin_expect(!!((uint8_t)(v66 >> 16) != 0), 0)) {
                            v69 = v67;
                            v70 = v68;
                            do {
                                v69 = (struct s_140ceee60_39 *)v69->f0x18_64;
                                v70 = v70 - 1;
                            } while (v70 != 0);
                            if ((uint8_t)sub_140cef630((void *)v64 + 8, (void *)v69 + 8) == 0) {
                                for (;;) {
                                    v67 = (struct s_140ceee60_39 *)v67->f0x18_64;
                                    if (v68 == 1) goto L_b59;
                                    v68 = v68 - 1;
                                }
                            }
                        } else if ((uint8_t)sub_140cef630((void *)v64 + 8, (void *)v67 + 8) == 0) goto L_b59;
                        v57 = local_70;
                        v10 = (void *)local_68;
                        a2 = (void *)local_60;
                        goto continue_b69;
                    L_b59:
                        if (__builtin_expect(!!(v63), 0)) {
                            for (;;) {
                                v62 = (struct s_140ceee60_38 *)v62->f0x18_64;
                                if (v61 == 1) break;
                                v61 = v61 - 1;
                            }
                        }
                        v71 = sub_140cef630((void *)v67 + 8, (void *)v62 + 8);
                        a2 = (void *)local_60;
                        if ((uint8_t)v71 != 0) {
                            v10 = (void *)local_68;
                            v58 = v42;
                            v57 = local_70;
                            goto L_b74;
                        }
                        v72 = v1 - 4;
                        v10 = (void *)local_68;
                        v57 = local_70;
                        if (v1 != v42) {
                            v73 = *(uint32_u *)v72;
                            *(uint32_u *)v72 = v59;
                            *(uint32_u *)v58 = v73;
                        }
                        v1 = v72;
                    continue_b69:
                        v42 = v58;
                    } while ((uint64_t)v42 > v57);
                }
            L_b74:
                if (v10 == a2 && (uint64_t)v58 == v57) break;
                if (__builtin_expect(!!((uint64_t)v58 == v57), 0)) {
                    v74 = *(uint32_u *)v1;
                    v75 = (void *)local_80;
                    if (v75 == v10) {
                        v76 = v74;
                    } else {
                        *(uint32_u *)v1 = *(uint32_u *)v75;
                        *(uint32_u *)v75 = v74;
                        v76 = *(uint32_u *)v1;
                    }
                    v77 = *(uint32_u *)v10;
                    v42 = (void *)local_70;
                    local_80 = (uint64_t)v75 + 4;
                    *(uint32_u *)v1 = v77;
                    *(uint32_u *)v10 = v76;
                    v10 = v10 + 4;
                    v1 = v1 + 4;
                } else {
                    v42 = v58 - 4;
                    if (v10 == a2) {
                        v78 = v1 - 4;
                        v79 = *(uint32_u *)v78;
                        if (v58 == v1) {
                            v80 = v79;
                        } else {
                            v81 = *(uint32_u *)v42;
                            *(uint32_u *)v42 = v79;
                            *(uint32_u *)v78 = v81;
                            v80 = v81;
                        }
                        v82 = local_80 - 4;
                        *(uint32_u *)v78 = *(uint32_u *)v82;
                        *(uint32_u *)v82 = v80;
                        local_80 = v82;
                        v1 = v78;
                    } else {
                        v83 = *(uint32_u *)v10;
                        *(uint32_u *)v10 = *(uint32_u *)v42;
                        *(uint32_u *)v42 = v83;
                        v10 = v10 + 4;
                    }
                }
            }
            v84 = *(uint64_u *)&local_54[12];
            a1 = (void *)local_80;
            a3 = (v84 >> 2) + (v84 >> 1);
            if (!((int64_t)((uint64_t)v1 - v57) < (int64_t)(*(uint64_u *)&local_54[4] - (uint64_t)a1))) {
                sub_140ceee60(a1, a2, a3, local_78);
                a2 = v1;
                a1 = (void *)v57;
            } else {
                sub_140ceee60(v57, v1, a3, local_78);
                v1 = a2;
                v57 = (uint64_t)a1;
            }
            local_70 = v57;
            if ((int64_t)((uint64_t)v1 - v57) < 129) break;
        }
    }
    local_80 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v85 = (void *)(local_80 + 4);
    if (v85 == a2) {
        return;
    }
    v86 = (void *)local_80;
    local_60 = (uint64_t)a2;
    for (;;) {
        v87 = *(uint32_u *)(v86 + 4);
        v88 = *(ptr_u *)(local_78 + 24);
        v89 = v87 >> 16;
        v90 = (uint64_t)(uint16_t)v87 << 3;
        v91 = *(ptr_u *)(v88 + v90);
        v92 = (uint8_t)(v87 >> 16) != 0;
        if (v92) {
            v93 = v91;
            v94 = v89;
            for (;;) {
                v93 = (struct s_140ceee60_40 *)v93->f0x18_64;
                if (v94 == 1) break;
                v94 = v94 - 1;
            }
        } else {
            v93 = v91;
        }
        v95 = *(uint32_u *)local_80;
        v96 = *(ptr_u *)(v88 + ((uint64_t)(uint16_t)v95 << 3));
        if ((uint8_t)(v95 >> 16) != 0) {
            v97 = v95 >> 16;
            for (;;) {
                v96 = (struct s_140ceee60_41 *)v96->f0x18_64;
                if (v97 == 1) break;
                v97 = v97 - 1;
            }
        }
        if ((uint8_t)sub_140cef630((void *)v93 + 8, (void *)v96 + 8) != 0) {
            v98 = (void *)local_80;
            sub_140301860(v98, v85, v86 + 8);
        } else {
            v98 = v85;
            for (;;) {
                if (v92) {
                    v99 = v89;
                    for (;;) {
                        v91 = (struct s_140ceee60_40 *)v91->f0x18_64;
                        if (v99 == 1) break;
                        v99 = v99 - 1;
                    }
                }
                v100 = v98 - 4;
                v101 = *(uint32_u *)v100;
                v102 = *(ptr_u *)(v88 + ((uint64_t)(uint16_t)v101 << 3));
                if ((uint8_t)(v101 >> 16) != 0) {
                    v103 = v101 >> 16;
                    for (;;) {
                        v102 = (struct s_140ceee60_42 *)v102->f0x18_64;
                        if (v103 == 1) break;
                        v103 = v103 - 1;
                    }
                }
                if ((uint8_t)sub_140cef630((void *)v91 + 8, (void *)v102 + 8) == 0) break;
                v104 = (struct class_1466234f0 *)local_78;
                *(uint32_u *)v98 = v101;
                v88 = (void *)v104->f0x18_64;
                v91 = *(ptr_u *)(v88 + v90);
                v98 = v100;
            }
        }
        v105 = (void *)local_60;
        v106 = v85 + 4;
        *(uint32_u *)v98 = v87;
        if (v106 == v105) {
            return;
        }
        v86 = v85;
        v85 = v106;
    }
}

int8_t sub_140cef630(struct s_140cef630_0 *a1, struct s_140cef630_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = a2->f0x0_64;
    v2 = 1;
    v3 = a1->f0x0_64;
    if (__builtin_expect(!!(v3 < v1), 1)) {
        return v2;
    }
    if (v3 != v1 || a1->f0x8_64 >= a2->f0x8_64) {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140cef650(void *a1, void *a2, void *a3, struct class_1466234f0 *a4)
{
    uint32_t v1, v3, v9, v10, v11, v20;
    void *v2, *v19;
    struct s_140cef650_32 *v4;
    uint8_t v5, v6, v8, v12, v16, v23;
    struct s_140cef650_33 *v7;
    uint64_t v13, v18;
    struct s_140cef650_34 *v14;
    bool v15;
    struct s_140cef650_35 *v17;
    struct s_140cef650_36 *v21;
    struct s_140cef650_37 *v22;

    v1 = *(uint32_u *)a2;
    v2 = (void *)a4->f0x18_64;
    v3 = *(uint32_u *)a1;
    v4 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v1 << 3));
    v5 = v1 >> 16;
    if (__builtin_expect(!!((uint8_t)(v1 >> 16) != 0), 0)) {
        v6 = v5;
        for (;;) {
            v4 = (struct s_140cef650_32 *)v4->f0x18_64;
            if (v6 == 1) break;
            v6 = v6 - 1;
        }
    }
    v7 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v3 << 3));
    if ((uint8_t)(v3 >> 16) != 0) {
        v8 = v3 >> 16;
        for (;;) {
            v7 = (struct s_140cef650_33 *)v7->f0x18_64;
            if (v8 == 1) break;
            v8 = v8 - 1;
        }
    }
    if ((uint8_t)sub_140cef630((void *)v4 + 8, (void *)v7 + 8) == 0) {
        v9 = v1;
    } else {
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a1 = v1;
        v10 = *(uint32_u *)a2;
        v2 = (void *)a4->f0x18_64;
        v9 = v10;
        v5 = v10 >> 16;
    }
    v11 = *(uint32_u *)a3;
    v12 = v11 >> 16;
    v13 = (uint64_t)(uint16_t)v11 << 3;
    v14 = *(ptr_u *)(v2 + v13);
    v15 = (uint8_t)(v11 >> 16) != 0;
    if (v15) {
        v16 = v12;
        for (;;) {
            v14 = (struct s_140cef650_34 *)v14->f0x18_64;
            if (v16 == 1) break;
            v16 = v16 - 1;
        }
    }
    v17 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v9 << 3));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        for (;;) {
            v17 = (struct s_140cef650_35 *)v17->f0x18_64;
            if (v5 == 1) break;
            v5 = v5 - 1;
        }
    }
    v18 = sub_140cef630((void *)v14 + 8, (void *)v17 + 8);
    if ((uint8_t)v18 == 0) {
        return v18;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v11;
    v19 = (void *)a4->f0x18_64;
    v20 = *(uint32_u *)a1;
    v21 = *(ptr_u *)(v19 + v13);
    if (__builtin_expect(!!(v15), 0)) {
        for (;;) {
            v21 = (struct s_140cef650_36 *)v21->f0x18_64;
            if (v12 == 1) break;
            v12 = v12 - 1;
        }
    }
    v22 = *(ptr_u *)(v19 + ((uint64_t)(uint16_t)v20 << 3));
    if ((uint8_t)(v20 >> 16) != 0) {
        v23 = v20 >> 16;
        for (;;) {
            v22 = (struct s_140cef650_37 *)v22->f0x18_64;
            if (v23 == 1) break;
            v23 = v23 - 1;
        }
    }
    v18 = sub_140cef630((void *)v21 + 8, (void *)v22 + 8);
    if ((uint8_t)v18 != 0) {
        *(uint32_u *)a2 = v20;
        *(uint32_u *)a1 = v11;
        v18 = (uint64_t)a2;
    }
    return v18;
}
