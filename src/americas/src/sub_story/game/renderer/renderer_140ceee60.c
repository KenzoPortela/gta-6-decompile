#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceee60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"

void sub_140ceee60(void *a1, void *a2, int64_t a3, struct class_1466234f0 *a4)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v17, *v19, *v34, *v48, *v50, *v63, *v66, *v68,
        *v83, *v86, *v89, *v96, *v97, *v99, *v111, *v114, *v120, *v121;
    uint64_t v3, v9;
    uint64_t v5, v14, v15, v16, v65, v82, v93, v95, v101;
    struct class_1466234f0 *v13;
    uint32_t v18, v26, v33, v41, v49, v57, v64, v67, v75, v84, v85, v87, v88, v90, v91, v92, v94, v98,
        v100, v107, v115;
    uint8_t v20, v24, v25, v28, v30, v31, v32, v35, v39, v40, v43, v45, v46, v47, v51, v55, v56, v59,
        v61, v62, v69, v73, v74, v77, v79, v80, v81, v105, v106, v109, v110, v112, v113, v117, v118;
    struct s_140ceee60_32 *v21, *v23;
    bool v22, v37, v53, v71, v103;
    struct s_140ceee60_33 *v27, *v29;
    struct s_140ceee60_35 *v36, *v38;
    struct s_140ceee60_34 *v42, *v44;
    struct s_140ceee60_36 *v52, *v54;
    struct s_140ceee60_37 *v58, *v60;
    struct s_140ceee60_38 *v70, *v72;
    struct s_140ceee60_39 *v76, *v78;
    struct s_140ceee60_40 *v102, *v104;
    struct s_140ceee60_41 *v108;
    struct s_140ceee60_42 *v116;
    struct class_1466234f0 *v119;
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
            if (__builtin_expect(!!(v9 < 41), 0)) {
                v11 = v7;
                v12 = v8;
                v13 = (struct class_1466234f0 *)local_78;
            } else {
                v14 = v9 + 1;
                v13 = (struct class_1466234f0 *)local_78;
                v16 = v14 >> 3 << 2;
                v15 = v14 & 0xfffffffffffffff8;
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
                        v25 = v24 - 1;
                        if (v24 == 1) break;
                        v24 = v25;
                    }
                } else {
                    v23 = v21;
                }
                v26 = *(uint32_u *)v1;
                v27 = *(ptr_u *)(v19 + ((uint64_t)(uint16_t)v26 << 3));
                v28 = v26 >> 16;
                if (__builtin_expect(!!((uint8_t)(v26 >> 16) != 0), 0)) {
                    v29 = v27;
                    v30 = v28;
                    do {
                        v29 = (struct s_140ceee60_33 *)v29->f0x18_64;
                        v30 = v30 - 1;
                    } while (v30 != 0);
                    if ((uint8_t)sub_140cef630((void *)v23 + 8, (void *)v29 + 8) != 0) break;
                    for (;;) {
                        v27 = (struct s_140ceee60_33 *)v27->f0x18_64;
                        v31 = v28 - 1;
                        if (v28 == 1) break;
                        v28 = v31;
                    }
                } else if ((uint8_t)sub_140cef630((void *)v23 + 8, (void *)v27 + 8) != 0) break;
                if (__builtin_expect(!!(v22), 0)) {
                    for (;;) {
                        v21 = (struct s_140ceee60_32 *)v21->f0x18_64;
                        v32 = v20 - 1;
                        if (v20 == 1) break;
                        v20 = v32;
                    }
                }
                if ((uint8_t)sub_140cef630((void *)v27 + 8, (void *)v21 + 8) != 0) break;
            }
            do {
                v10 = v10 + 4;
                if ((uint64_t)v10 >= (uint64_t)a2) break;
                v33 = *(uint32_u *)v10;
                v34 = *(ptr_u *)(local_78 + 24);
                v35 = v33 >> 16;
                v36 = *(ptr_u *)(v34 + ((uint64_t)(uint16_t)v33 << 3));
                v37 = (uint8_t)(v33 >> 16) != 0;
                if (v37) {
                    v38 = v36;
                    v39 = v35;
                    for (;;) {
                        v38 = (struct s_140ceee60_35 *)v38->f0x18_64;
                        v40 = v39 - 1;
                        if (v39 == 1) break;
                        v39 = v40;
                    }
                } else {
                    v38 = v36;
                }
                v41 = *(uint32_u *)v1;
                v42 = *(ptr_u *)(v34 + ((uint64_t)(uint16_t)v41 << 3));
                v43 = v41 >> 16;
                if ((uint8_t)(v41 >> 16) != 0) {
                    v44 = v42;
                    v45 = v43;
                    do {
                        v44 = (struct s_140ceee60_34 *)v44->f0x18_64;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                    if ((uint8_t)sub_140cef630((void *)v38 + 8, (void *)v44 + 8) != 0) break;
                    for (;;) {
                        v42 = (struct s_140ceee60_34 *)v42->f0x18_64;
                        v46 = v43 - 1;
                        if (v43 == 1) break;
                        v43 = v46;
                    }
                } else if ((uint8_t)sub_140cef630((void *)v38 + 8, (void *)v42 + 8) != 0) break;
                if (!v37) continue;
                for (;;) {
                    v36 = (struct s_140ceee60_35 *)v36->f0x18_64;
                    v47 = v35 - 1;
                    if (v35 == 1) break;
                    v35 = v47;
                }
            } while ((uint8_t)sub_140cef630((void *)v42 + 8, (void *)v36 + 8) == 0);
            local_80 = (uint64_t)v10;
            v48 = v1;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v10 < (uint64_t)a2), 1)) {
                    local_68 = (uint64_t)v1;
                    do {
                        v49 = *(uint32_u *)v1;
                        v50 = *(ptr_u *)(local_78 + 24);
                        v51 = v49 >> 16;
                        v52 = *(ptr_u *)(v50 + ((uint64_t)(uint16_t)v49 << 3));
                        v53 = (uint8_t)(v49 >> 16) != 0;
                        if (v53) {
                            v54 = v52;
                            v55 = v51;
                            for (;;) {
                                v54 = (struct s_140ceee60_36 *)v54->f0x18_64;
                                v56 = v55 - 1;
                                if (v55 == 1) break;
                                v55 = v56;
                            }
                        } else {
                            v54 = v52;
                        }
                        v57 = *(uint32_u *)v10;
                        v58 = *(ptr_u *)(v50 + ((uint64_t)(uint16_t)v57 << 3));
                        v59 = v57 >> 16;
                        if (__builtin_expect(!!((uint8_t)(v57 >> 16) != 0), 0)) {
                            v60 = v58;
                            v61 = v59;
                            do {
                                v60 = (struct s_140ceee60_37 *)v60->f0x18_64;
                                v61 = v61 - 1;
                            } while (v61 != 0);
                            if ((uint8_t)sub_140cef630((void *)v54 + 8, (void *)v60 + 8) != 0) {
                                v1 = (void *)local_68;
                                goto continue_b41;
                            }
                            do {
                                v58 = (struct s_140ceee60_37 *)v58->f0x18_64;
                                v59 = v59 - 1;
                            } while (v59 != 0);
                        } else if ((uint8_t)sub_140cef630((void *)v54 + 8, (void *)v58 + 8) != 0) {
                            v1 = (void *)local_68;
                            goto continue_b41;
                        }
                        if (v53) {
                            for (;;) {
                                v52 = (struct s_140ceee60_36 *)v52->f0x18_64;
                                v62 = v51 - 1;
                                if (v51 == 1) break;
                                v51 = v62;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_140cef630((void *)v58 + 8, (void *)v52 + 8) != 0), 0)) {
                            v1 = (void *)local_68;
                            goto L_b54;
                        }
                        v63 = (void *)local_80;
                        v1 = (void *)local_68;
                        if (__builtin_expect(!!(v63 != v10), 0)) {
                            v64 = *(uint32_u *)v63;
                            *(uint32_u *)v63 = v57;
                            *(uint32_u *)v10 = v64;
                        }
                        local_80 = (uint64_t)v63 + 4;
                    continue_b41:
                        v10 = v10 + 4;
                    } while ((uint64_t)v10 < (uint64_t)a2);
                }
            L_b54:
                v65 = local_70;
                if ((uint64_t)v48 <= v65) {
                    v66 = v48;
                } else {
                    local_68 = (uint64_t)v10;
                    do {
                        v66 = v48 - 4;
                        v67 = *(uint32_u *)v66;
                        v68 = *(ptr_u *)(local_78 + 24);
                        v69 = v67 >> 16;
                        v70 = *(ptr_u *)(v68 + ((uint64_t)(uint16_t)v67 << 3));
                        v71 = (uint8_t)(v67 >> 16) != 0;
                        if (__builtin_expect(!!(v71), 0)) {
                            v72 = v70;
                            v73 = v69;
                            for (;;) {
                                v72 = (struct s_140ceee60_38 *)v72->f0x18_64;
                                v74 = v73 - 1;
                                if (v73 == 1) break;
                                v73 = v74;
                            }
                        } else {
                            v72 = v70;
                        }
                        v75 = *(uint32_u *)v1;
                        v76 = *(ptr_u *)(v68 + ((uint64_t)(uint16_t)v75 << 3));
                        v77 = v75 >> 16;
                        if (__builtin_expect(!!((uint8_t)(v75 >> 16) != 0), 0)) {
                            v78 = v76;
                            v79 = v77;
                            do {
                                v78 = (struct s_140ceee60_39 *)v78->f0x18_64;
                                v79 = v79 - 1;
                            } while (v79 != 0);
                            if ((uint8_t)sub_140cef630((void *)v72 + 8, (void *)v78 + 8) == 0) {
                                for (;;) {
                                    v76 = (struct s_140ceee60_39 *)v76->f0x18_64;
                                    v80 = v77 - 1;
                                    if (v77 == 1) goto L_b59;
                                    v77 = v80;
                                }
                            }
                        } else if ((uint8_t)sub_140cef630((void *)v72 + 8, (void *)v76 + 8) == 0) goto L_b59;
                        v65 = local_70;
                        v10 = (void *)local_68;
                        a2 = (void *)local_60;
                        goto continue_b69;
                    L_b59:
                        if (v71) {
                            for (;;) {
                                v70 = (struct s_140ceee60_38 *)v70->f0x18_64;
                                v81 = v69 - 1;
                                if (v69 == 1) break;
                                v69 = v81;
                            }
                        }
                        v82 = sub_140cef630((void *)v76 + 8, (void *)v70 + 8);
                        a2 = (void *)local_60;
                        if ((uint8_t)v82 != 0) {
                            v10 = (void *)local_68;
                            v66 = v48;
                            v65 = local_70;
                            goto L_b74;
                        }
                        v83 = v1 - 4;
                        v10 = (void *)local_68;
                        v65 = local_70;
                        if (v1 != v48) {
                            v84 = *(uint32_u *)v83;
                            *(uint32_u *)v83 = v67;
                            *(uint32_u *)v66 = v84;
                        }
                        v1 = v83;
                    continue_b69:
                        v48 = v66;
                    } while ((uint64_t)v48 > v65);
                }
            L_b74:
                if (v10 == a2 && (uint64_t)v66 == v65) break;
                if (__builtin_expect(!!((uint64_t)v66 == v65), 0)) {
                    v85 = *(uint32_u *)v1;
                    v86 = (void *)local_80;
                    if (v86 == v10) {
                        v87 = v85;
                    } else {
                        *(uint32_u *)v1 = *(uint32_u *)v86;
                        *(uint32_u *)v86 = v85;
                        v87 = *(uint32_u *)v1;
                    }
                    v88 = *(uint32_u *)v10;
                    v48 = (void *)local_70;
                    local_80 = (uint64_t)v86 + 4;
                    *(uint32_u *)v1 = v88;
                    *(uint32_u *)v10 = v87;
                    v10 = v10 + 4;
                    v1 = v1 + 4;
                } else {
                    v48 = v66 - 4;
                    if (v10 == a2) {
                        v89 = v1 - 4;
                        v90 = *(uint32_u *)v89;
                        if (v66 == v1) {
                            v91 = v90;
                        } else {
                            v92 = *(uint32_u *)v48;
                            *(uint32_u *)v48 = v90;
                            *(uint32_u *)v89 = v92;
                            v91 = v92;
                        }
                        v93 = local_80 - 4;
                        *(uint32_u *)v89 = *(uint32_u *)v93;
                        *(uint32_u *)v93 = v91;
                        local_80 = v93;
                        v1 = v89;
                    } else {
                        *(uint32_u *)v10 = *(uint32_u *)v48;
                        v94 = *(uint32_u *)v10;
                        *(uint32_u *)v48 = v94;
                        v10 = v10 + 4;
                    }
                }
            }
            v95 = *(uint64_u *)&local_54[12];
            a1 = (void *)local_80;
            a3 = (v95 >> 2) + (v95 >> 1);
            if (!((int64_t)((uint64_t)v1 - v65) < (int64_t)(*(uint64_u *)&local_54[4] - (uint64_t)a1))) {
                sub_140ceee60(a1, a2, a3, local_78);
                a2 = v1;
                a1 = (void *)v65;
            } else {
                sub_140ceee60(v65, v1, a3, local_78);
                v1 = a2;
                v65 = (uint64_t)a1;
            }
            local_70 = v65;
            if ((int64_t)((uint64_t)v1 - v65) < 129) break;
        }
    }
    local_80 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v96 = (void *)(local_80 + 4);
    if (v96 == a2) {
        return;
    }
    v97 = (void *)local_80;
    local_60 = (uint64_t)a2;
    for (;;) {
        v98 = *(uint32_u *)(v97 + 4);
        v99 = *(ptr_u *)(local_78 + 24);
        v100 = v98 >> 16;
        v101 = (uint64_t)(uint16_t)v98 << 3;
        v102 = *(ptr_u *)(v99 + v101);
        v103 = (uint8_t)(v98 >> 16) != 0;
        if (v103) {
            v104 = v102;
            v105 = v100;
            for (;;) {
                v104 = (struct s_140ceee60_40 *)v104->f0x18_64;
                v106 = v105 - 1;
                if (v105 == 1) break;
                v105 = v106;
            }
        } else {
            v104 = v102;
        }
        v107 = *(uint32_u *)local_80;
        v108 = *(ptr_u *)(v99 + ((uint64_t)(uint16_t)v107 << 3));
        if ((uint8_t)(v107 >> 16) != 0) {
            v109 = v107 >> 16;
            for (;;) {
                v108 = (struct s_140ceee60_41 *)v108->f0x18_64;
                v110 = v109 - 1;
                if (v109 == 1) break;
                v109 = v110;
            }
        }
        if ((uint8_t)sub_140cef630((void *)v104 + 8, (void *)v108 + 8) != 0) {
            v111 = (void *)local_80;
            sub_140301860(v111, v96, v97 + 8);
        } else {
            v111 = v96;
            for (;;) {
                if (v103) {
                    v112 = v100;
                    for (;;) {
                        v102 = (struct s_140ceee60_40 *)v102->f0x18_64;
                        v113 = v112 - 1;
                        if (v112 == 1) break;
                        v112 = v113;
                    }
                }
                v114 = v111 - 4;
                v115 = *(uint32_u *)v114;
                v116 = *(ptr_u *)(v99 + ((uint64_t)(uint16_t)v115 << 3));
                if ((uint8_t)(v115 >> 16) != 0) {
                    v117 = v115 >> 16;
                    for (;;) {
                        v116 = (struct s_140ceee60_42 *)v116->f0x18_64;
                        v118 = v117 - 1;
                        if (v117 == 1) break;
                        v117 = v118;
                    }
                }
                if ((uint8_t)sub_140cef630((void *)v102 + 8, (void *)v116 + 8) == 0) break;
                v119 = (struct class_1466234f0 *)local_78;
                *(uint32_u *)v111 = v115;
                v99 = (void *)v119->f0x18_64;
                v102 = *(ptr_u *)(v99 + v101);
                v111 = v114;
            }
        }
        v120 = (void *)local_60;
        v121 = v96 + 4;
        *(uint32_u *)v111 = v98;
        if (v121 == v120) {
            return;
        }
        v97 = v96;
        v96 = v121;
    }
}

int8_t sub_140cef630(struct s_140cef630_0 *a1, struct s_140cef630_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    bool v4;

    v1 = a2->f0x0_64;
    v2 = 1;
    v3 = a1->f0x0_64;
    v4 = v3 == v1;
    if (__builtin_expect(!!(v3 < v1), 1)) {
        return v2;
    }
    if (!v4 || a1->f0x8_64 >= a2->f0x8_64) {
        v2 = 0;
    }
    return v2;
}

void sub_140cef650(void *a1, void *a2, void *a3, struct class_1466234f0 *a4)
{
    uint32_t v1, v3, v11, v12, v13, v23;
    void *v2, *v22;
    struct s_140cef650_32 *v4;
    uint8_t v5, v6, v7, v8, v10, v14, v18, v19, v21, v25, v26, v28;
    struct s_140cef650_33 *v9;
    uint64_t v15;
    struct s_140cef650_34 *v16;
    bool v17;
    struct s_140cef650_35 *v20;
    struct s_140cef650_36 *v24;
    struct s_140cef650_37 *v27;

    v1 = *(uint32_u *)a2;
    v2 = (void *)a4->f0x18_64;
    v3 = *(uint32_u *)a1;
    v4 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v1 << 3));
    v5 = v1 >> 16;
    v6 = v3 >> 16;
    if (__builtin_expect(!!((uint8_t)(v1 >> 16) != 0), 0)) {
        v7 = v5;
        for (;;) {
            v4 = (struct s_140cef650_32 *)v4->f0x18_64;
            v8 = v7 - 1;
            if (v7 == 1) break;
            v7 = v8;
        }
    }
    v9 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v3 << 3));
    if ((uint8_t)(v3 >> 16) != 0) {
        for (;;) {
            v9 = (struct s_140cef650_33 *)v9->f0x18_64;
            v10 = v6 - 1;
            if (v6 == 1) break;
            v6 = v10;
        }
    }
    if ((uint8_t)sub_140cef630((void *)v4 + 8, (void *)v9 + 8) == 0) {
        v11 = v1;
    } else {
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a1 = v1;
        v12 = *(uint32_u *)a2;
        v2 = (void *)a4->f0x18_64;
        v11 = v12;
        v5 = v12 >> 16;
    }
    v13 = *(uint32_u *)a3;
    v14 = v13 >> 16;
    v15 = (uint64_t)(uint16_t)v13 << 3;
    v16 = *(ptr_u *)(v2 + v15);
    v17 = (uint8_t)(v13 >> 16) != 0;
    if (v17) {
        v18 = v14;
        for (;;) {
            v16 = (struct s_140cef650_34 *)v16->f0x18_64;
            v19 = v18 - 1;
            if (v18 == 1) break;
            v18 = v19;
        }
    }
    v20 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v11 << 3));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        for (;;) {
            v20 = (struct s_140cef650_35 *)v20->f0x18_64;
            v21 = v5 - 1;
            if (v5 == 1) break;
            v5 = v21;
        }
    }
    if ((uint8_t)sub_140cef630((void *)v16 + 8, (void *)v20 + 8) == 0) {
        return;
    }
    *(uint32_u *)a3 = v11;
    *(uint32_u *)a2 = v13;
    v22 = (void *)a4->f0x18_64;
    v23 = *(uint32_u *)a1;
    v24 = *(ptr_u *)(v22 + v15);
    v25 = v23 >> 16;
    if (__builtin_expect(!!(v17), 0)) {
        for (;;) {
            v24 = (struct s_140cef650_36 *)v24->f0x18_64;
            v26 = v14 - 1;
            if (v14 == 1) break;
            v14 = v26;
        }
    }
    v27 = *(ptr_u *)(v22 + ((uint64_t)(uint16_t)v23 << 3));
    if ((uint8_t)(v23 >> 16) != 0) {
        for (;;) {
            v27 = (struct s_140cef650_37 *)v27->f0x18_64;
            v28 = v25 - 1;
            if (v25 == 1) break;
            v25 = v28;
        }
    }
    if ((uint8_t)sub_140cef630((void *)v24 + 8, (void *)v27 + 8) != 0) {
        *(uint32_u *)a2 = v23;
        *(uint32_u *)a1 = v13;
    }
    return;
}
