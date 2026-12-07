#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1eb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"

void sub_141e1eb00(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v8, v14, v15, v16, v18, v21, v25, v28, v32, v36, v40, v42, v46, v50, v54, v56,
        v60, v65, v69, v72, v76, v87, v89, v94, v99, v102, v107;
    void *v2, *v7, *v9, *v10, *v12, *v17, *v19, *v26, *v34, *v47, *v61, *v63, *v77, *v80, *v83, *v90,
        *v91, *v92, *v95, *v100, *v108;
    int64_t v5, v6, v11;
    struct s_140dcf0a0_2 *v13;
    uint32_t v20, v23, v24, v27, v30, v31, v35, v38, v39, v41, v44, v45, v49, v52, v53, v55, v58, v59,
        v62, v64, v67, v68, v71, v74, v75, v78, v79, v81, v82, v84, v85, v86, v88, v93, v97, v98, v101,
        v103, v105, v106;
    struct s_141e1eb00_32 *v22;
    struct s_141e1eb00_33 *v29;
    struct s_140dcf0a0_2 *v33;
    struct s_141e1eb00_34 *v37;
    struct s_141e1eb00_35 *v43;
    struct s_140dcf0a0_2 *v48;
    struct s_141e1eb00_36 *v51;
    struct s_141e1eb00_37 *v57;
    struct s_141e1eb00_38 *v66;
    struct s_140dcf0a0_2 *v70;
    struct s_141e1eb00_39 *v73;
    struct s_141e1eb00_40 *v96;
    struct s_141e1eb00_41 *v104;
    uint8_t local_74[52];

    *(uint64_u *)&local_74[12] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            if (a3 < 1) {
                v3 = *(uint64_u *)&local_74[12];
                v4 = v1 >> 2;
                v5 = (v1 >> 3) - 1;
                for (;;) {
                    *(uint32_u *)local_74 = *(uint32_u *)(a1 + (v5 << 2));
                    sub_14305b3e0(a1, v5, v4, local_74, v3);
                    if ((uint64_t)(v5 + 1) > 1) {
                        v5 = v5 - 1;
                    } else {
                        break;
                    }
                }
                v6 = (uint64_t)a2 - (uint64_t)a1;
                if (v6 < 5) {
                    return;
                }
                v7 = a2 - 4;
                for (;;) {
                    v8 = *(uint64_u *)&local_74[12];
                    v6 = v6 - 4;
                    *(uint32_u *)local_74 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = *(uint32_u *)a1;
                    sub_14305b3e0(a1, 0, v6 >> 2, local_74, v8);
                    if (v6 <= 4) {
                        return;
                    }
                    v7 = v7 - 4;
                }
            }
            v9 = a2 - 4;
            *(uint64_u *)&local_74[20] = a3;
            *(ptr_u *)&local_74[44] = v2;
            v10 = a1 + (v1 >> 3 << 2);
            v11 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 2;
            if (v11 < 41) {
                v12 = a1;
                v13 = *(ptr_u *)&local_74[12];
            } else {
                v13 = *(ptr_u *)&local_74[12];
                v14 = v11 + 1;
                *(ptr_u *)&local_74[36] = v9;
                v15 = v14 & 0xfffffffffffffff8;
                v16 = v14 >> 3 << 2;
                v17 = a1 + v16;
                *(ptr_u *)&local_74[4] = v17;
                *(uint64_u *)&local_74[28] = v16;
                sub_14305b5a0(a1, v17, a1 + v15, v13);
                v18 = *(uint64_u *)&local_74[28];
                sub_14305b5a0(v10 - v18, v10, v10 + v16, v13);
                v19 = *(ptr_u *)&local_74[36];
                v9 = v19 - v18;
                sub_14305b5a0(v19 - v15, v9, v19, v13);
                v12 = *(ptr_u *)&local_74[4];
            }
            sub_14305b5a0(v12, v10, v9, v13);
            v2 = v10;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v20 = *(uint32_u *)v2;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) break;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                if (v22 == NULL) break;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22) break;
                v24 = v22->f0x30_32;
                if ((v23 & v24) != v24) break;
                v25 = v22->f0x0_64;
                if (v25 == 0) break;
                sub_140dcf0a0(local_74, v25 + (uint32_t)v21 * v22->f0x8_32, *(uint64_u *)&local_74[12]);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v26 = v2 - 4;
                v27 = *(uint32_u *)v26;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 == 0x1ffff) break;
                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                if (v29 == NULL) break;
                v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                if (((v30 >> 17) & 0x3ff) != v27 >> 22 || (v31 = v29->f0x30_32, (v30 & v31) != v31)) break;
                v32 = v29->f0x0_64;
                if (v32 == 0) break;
                sub_140dcf0a0(local_74, v32 + (uint32_t)v28 * v29->f0x8_32, *(uint64_u *)&local_74[12]);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v2 = v26;
            }
            v33 = *(ptr_u *)&local_74[12];
            v34 = v10 + 4;
            while ((uint64_t)v34 < (uint64_t)a2) {
                v35 = *(uint32_u *)v2;
                v36 = (uint64_t)v35 & 0x1ffff;
                if (v36 == 0x1ffff) break;
                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
                if (v37 == NULL) break;
                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                if (((v38 >> 17) & 0x3ff) != v35 >> 22) break;
                v39 = v37->f0x30_32;
                if ((v38 & v39) != v39) break;
                v40 = v37->f0x0_64;
                if (v40 == 0) break;
                sub_140dcf0a0(local_74, v40 + (uint32_t)v36 * v37->f0x8_32, v33);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v41 = *(uint32_u *)v34;
                v42 = (uint64_t)v41 & 0x1ffff;
                if (v42 == 0x1ffff) break;
                v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                if (v43 == NULL) break;
                v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                if (((v44 >> 17) & 0x3ff) != v41 >> 22 || (v45 = v43->f0x30_32, (v44 & v45) != v45)) break;
                v46 = v43->f0x0_64;
                if (v46 == 0) break;
                sub_140dcf0a0(local_74, v46 + (uint32_t)v42 * v43->f0x8_32, v33);
                if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                v34 = v34 + 4;
            }
            *(ptr_u *)&local_74[4] = v34;
            v47 = v2;
            for (;;) {
                v48 = *(ptr_u *)&local_74[12];
                while ((uint64_t)v34 < (uint64_t)a2) {
                    v49 = *(uint32_u *)v34;
                    v50 = (uint64_t)v49 & 0x1ffff;
                    if (v50 == 0x1ffff) goto continue_b53;
                    v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                    if (v51 == NULL) goto continue_b53;
                    v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                    if (((v52 >> 17) & 0x3ff) != v49 >> 22) goto continue_b53;
                    v53 = v51->f0x30_32;
                    if ((v52 & v53) != v53) goto continue_b53;
                    v54 = v51->f0x0_64;
                    if (v54 == 0) goto continue_b53;
                    sub_140dcf0a0(local_74, v54 + (uint32_t)v50 * v51->f0x8_32, v48);
                    if (*(uint32_u *)local_74 == 0x6fb74c59) {
                        v55 = *(uint32_u *)v2;
                        v56 = (uint64_t)v55 & 0x1ffff;
                        if (v56 == 0x1ffff) break;
                        v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
                        if (v57 == NULL) break;
                        v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                        if (((v58 >> 17) & 0x3ff) != v55 >> 22 || (v59 = v57->f0x30_32, (v58 & v59) != v59)) break;
                        v60 = v57->f0x0_64;
                        if (v60 == 0) break;
                        sub_140dcf0a0(local_74, v60 + (uint32_t)v56 * v57->f0x8_32, v48);
                        if (*(uint32_u *)local_74 != 0x6fb74c59) break;
                        v61 = *(ptr_u *)&local_74[4];
                        if (v34 != v61) {
                            v62 = *(uint32_u *)v61;
                            *(uint32_u *)v61 = *(uint32_u *)v34;
                            *(uint32_u *)v34 = v62;
                        }
                        *(ptr_u *)&local_74[4] = v61 + 4;
                    }
                continue_b53:
                    v34 = v34 + 4;
                }
                if ((uint64_t)v47 <= (uint64_t)a1) {
                    v63 = v47;
                } else {
                    do {
                        v64 = *(uint32_u *)v2;
                        v63 = v47 - 4;
                        v65 = (uint64_t)v64 & 0x1ffff;
                        if (v65 != 0x1ffff) {
                            v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
                            if (v66 != NULL) {
                                v67 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
                                if (((v67 >> 17) & 0x3ff) == v64 >> 22) {
                                    v68 = v66->f0x30_32;
                                    if ((v67 & v68) == v68) {
                                        v69 = v66->f0x0_64;
                                        if (v69 != 0) {
                                            v70 = *(ptr_u *)&local_74[12];
                                            sub_140dcf0a0(local_74, v69 + (uint32_t)v65 * v66->f0x8_32, v70);
                                            if (*(uint32_u *)local_74 != 0x6fb74c59) goto continue_b70;
                                            v71 = *(uint32_u *)v63;
                                            v72 = (uint64_t)v71 & 0x1ffff;
                                            if (v72 != 0x1ffff) {
                                                v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3));
                                                if (v73 != NULL) {
                                                    v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                                                    if (((v74 >> 17) & 0x3ff) == v71 >> 22 && (v75 = v73->f0x30_32, (v74 & v75) == v75)) {
                                                        v76 = v73->f0x0_64;
                                                        if (v76 != 0) {
                                                            sub_140dcf0a0(local_74, v76 + (uint32_t)v72 * v73->f0x8_32, v70);
                                                            if (*(uint32_u *)local_74 != 0x6fb74c59) {
                                                                v63 = v47;
                                                                goto L_b74;
                                                            }
                                                            v77 = v2 - 4;
                                                            if (v47 == v2) {
                                                                v2 = v77;
                                                                goto continue_b70;
                                                            }
                                                            v78 = *(uint32_u *)v77;
                                                            *(uint32_u *)v77 = *(uint32_u *)v63;
                                                            *(uint32_u *)v63 = v78;
                                                            v2 = v77;
                                                            goto continue_b70;
                                                        }
                                                    }
                                                }
                                            }
                                            v63 = v47;
                                            goto L_b74;
                                        }
                                    }
                                }
                            }
                        }
                    continue_b70:
                        v47 = v63;
                    } while ((uint64_t)v47 > (uint64_t)a1);
                }
            L_b74:
                if (v34 == a2 && v63 == a1) break;
                if (v63 == a1) {
                    v79 = *(uint32_u *)v2;
                    v80 = *(ptr_u *)&local_74[4];
                    if (v80 == v34) {
                        v81 = v79;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v80;
                        *(uint32_u *)v80 = v79;
                        v81 = *(uint32_u *)v2;
                    }
                    v82 = *(uint32_u *)v34;
                    *(ptr_u *)&local_74[4] = v80 + 4;
                    *(uint32_u *)v2 = v82;
                    *(uint32_u *)v34 = v81;
                    v34 = v34 + 4;
                    v2 = v2 + 4;
                    v47 = v63;
                } else {
                    v47 = v63 - 4;
                    if (v34 == a2) {
                        v83 = v2 - 4;
                        v84 = *(uint32_u *)v83;
                        if (v63 == v2) {
                            v85 = v84;
                        } else {
                            v86 = *(uint32_u *)v47;
                            *(uint32_u *)v47 = v84;
                            *(uint32_u *)v83 = v86;
                            v85 = v86;
                        }
                        v87 = *(uint64_u *)&local_74[4] - 4;
                        *(uint32_u *)v83 = *(uint32_u *)v87;
                        *(uint32_u *)v87 = v85;
                        *(uint64_u *)&local_74[4] = v87;
                        v2 = v83;
                    } else {
                        v88 = *(uint32_u *)v34;
                        *(uint32_u *)v34 = *(uint32_u *)v47;
                        *(uint32_u *)v47 = v88;
                        v34 = v34 + 4;
                    }
                }
            }
            v89 = *(uint64_u *)&local_74[20];
            v90 = *(ptr_u *)&local_74[4];
            a3 = (v89 >> 2) + (v89 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_74[44] - (uint64_t)v90)) {
                sub_141e1eb00(v90, a2, a3, *(uint64_u *)&local_74[12]);
                a2 = v2;
                v90 = a1;
            } else {
                sub_141e1eb00(a1, v2, a3, *(uint64_u *)&local_74[12]);
                v2 = a2;
                a1 = v90;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v90;
    }
    *(ptr_u *)&local_74[4] = a1;
    if (a1 == a2) {
        return;
    }
    v91 = (void *)(*(uint64_u *)&local_74[4] + 4);
    if (v91 == a2) {
        return;
    }
    v92 = *(ptr_u *)&local_74[4];
    do {
        *(uint32_u *)&local_74[20] = *(uint32_u *)(v92 + 4);
        v93 = *(uint32_u *)*(uint64_u *)&local_74[4];
        v94 = (uint64_t)v93 & 0x1ffff;
        if (v94 == 0x1ffff) {
            v95 = *(ptr_u *)&local_74[4];
            sub_140301860(v95, v91, v92 + 8);
        } else {
            v96 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3));
            if (v96 == NULL) {
                v95 = *(ptr_u *)&local_74[4];
                sub_140301860(v95, v91, v92 + 8);
            } else {
                v97 = *(uint32_u *)(v96->f0x28_64 + (v94 << 2));
                if (((v97 >> 17) & 0x3ff) != v93 >> 22) {
                    v95 = *(ptr_u *)&local_74[4];
                    sub_140301860(v95, v91, v92 + 8);
                } else {
                    v98 = v96->f0x30_32;
                    if ((v97 & v98) != v98) {
                        v95 = *(ptr_u *)&local_74[4];
                        sub_140301860(v95, v91, v92 + 8);
                    } else {
                        v99 = v96->f0x0_64;
                        if (v99 == 0) {
                            v95 = *(ptr_u *)&local_74[4];
                            sub_140301860(v95, v91, v92 + 8);
                        } else {
                            sub_140dcf0a0(local_74, v99 + (uint32_t)v94 * v96->f0x8_32, *(uint64_u *)&local_74[12]);
                            if (*(uint32_u *)local_74 != 0x6fb74c59) {
                                v95 = *(ptr_u *)&local_74[4];
                                sub_140301860(v95, v91, v92 + 8);
                            } else {
                                v95 = v91;
                                for (;;) {
                                    v100 = v95 - 4;
                                    v101 = *(uint32_u *)v100;
                                    v102 = (uint64_t)v101 & 0x1ffff;
                                    if (v102 == 0x1ffff) {
                                        v103 = v101;
                                        goto continue_b108;
                                    }
                                    v104 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v101 >> 17) & 0x1f) << 3));
                                    if (v104 == NULL) {
                                        v103 = v101;
                                        goto continue_b108;
                                    }
                                    v105 = *(uint32_u *)(v104->f0x28_64 + (v102 << 2));
                                    if (((v105 >> 17) & 0x3ff) != v101 >> 22) {
                                        v103 = v101;
                                        goto continue_b108;
                                    }
                                    v106 = v104->f0x30_32;
                                    if ((v105 & v106) != v106) {
                                        v103 = v101;
                                        goto continue_b108;
                                    }
                                    v107 = v104->f0x0_64;
                                    if (v107 == 0) {
                                        v103 = v101;
                                        goto continue_b108;
                                    }
                                    sub_140dcf0a0(local_74, v107 + (uint32_t)v102 * v104->f0x8_32, *(uint64_u *)&local_74[12]);
                                    if (*(uint32_u *)local_74 == 0x6fb74c59) break;
                                    v103 = *(uint32_u *)v100;
                                continue_b108:
                                    *(uint32_u *)v95 = v103;
                                    v95 = v100;
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)v95 = *(uint32_u *)&local_74[20];
        v108 = v91 + 4;
        v92 = v91;
        v91 = v108;
    } while (v91 != a2);
    return;
}
