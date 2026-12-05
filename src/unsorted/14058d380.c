#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14058d380.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/14006a390.h"
#include "unsorted/140465a70.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144eb14c0.h"

uint64_t sub_14058d380(void *a1, void *a2, struct s_14058d380_2 *a3, struct s_144eb5520_1 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t r11;
    uint32_t v1, v6, v7, v13, v17, v20, v27, v28, v29, v30, v42, v46, v54, v56, v62, v63, v64, v65, v70,
        v71, v72, v73, v74, v79, v81, v86, v88, v92, v98, v103, v105, v109;
    uint64_t v2, v8, v9, v11, v14, v15, v16, v34, v39, v40, v43, v58, v59, v67, v68, v75, v82, v89, v97,
        v99, v106, v116;
    uint8_t v3, v12, v21, v23, v26, v31, v32, v36, v47, v51, v53, v61, v76, v77, v78, v80, v87, v95, v96,
        v104, v112, v113, v114, v115;
    bool v4, v22, v93, v110;
    struct s_14058d380_34 *v5;
    void *v10, *v24, *v25, *v35, *v37, *v38, *v41, *v48, *v49, *v50, *v55, *v57, *v60, *v66, *v69, *v94,
        *v111;
    struct s_14058d380_33 *v18;
    uint16_t v19, v45, v85, v91, v102, v108;
    struct s_144eb5520_1 *v33;
    struct s_14058d380_37 *v44;
    int8_t v52;
    struct s_14058d380_42 *v83;
    struct s_14058d380_44 *v84;
    struct s_14058d380_43 *v90;
    struct s_14058d380_39 *v100;
    struct s_14058d380_41 *v101;
    struct s_14058d380_40 *v107;
    uint8_t local_e8[40];
    uint32_t local_b8;
    uint8_t local_b4[28];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint32_t local_80;

    v1 = a3->f0xc_32;
    if (((uint8_t)v1 & 4) == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        v2 = v1;
    } else {
        *(uint32_u *)local_88 = 16;
        *(uint32_u *)&local_98[4] = v1;
        *(ptr_u *)&local_b4[4] = a2;
        *(ptr_u *)&local_b4[12] = a1;
        v3 = a3->f0x2c_8;
        v4 = v3 == 0;
        if (__builtin_expect(!!(v4), 0)) {
            *(uint32_u *)&local_88[4] = 0;
            v5 = (struct s_14058d380_34 *)sub_144eb5520(a1, a4, a3);
            if (v5 == NULL) {
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = 0xffffffff;
                return v2;
            }
            *(uint32_u *)&local_b4[24] = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a3->f0x14_16;
            v9 = (int16_t)a3->f0x26_16;
            *(ptr_u *)&local_98[8] = a4;
            v10 = *(ptr_u *)(*(uint64_u *)(a1 + (v8 << 3) + 3120) + 16);
            v11 = v9;
            v12 = 0;
            v13 = (r11 & 0xffffffffffffff00) | 14;
            v7 = 0;
            v14 = v3;
            do {
                v15 = (uint64_t)(uint32_t)v11 << 5;
                v16 = (uint64_t)v10 + v15;
                if (*(uint8_t *)(v16 + 27) == 0) goto continue_b13;
                v17 = *(uint32_u *)(v16 + 4);
                v15 = (uint64_t)v17 & 0xffff;
                if (v15 == 0xffff || (uint32_t)v15 > 4799) goto continue_b13;
                v18 = *(ptr_u *)(a1 + (v15 << 3) + 3120);
                if (v18 == NULL) goto continue_b13;
                v19 = v18->f0x8_16;
                v20 = v17 >> 16;
                v21 = v19 != 0;
                v22 = v18->f0x48_16 != 0;
                if (__builtin_expect(!!(v20 >= v19), 1)) {
                    v15 = (v15 & 0xffffffffffffff00) | v21;
                } else {
                    v23 = v21 | v22;
                    v15 = (v15 & 0xffffffffffffff00) | v23;
                    if (__builtin_expect(!!(v23 == 0), 1)) {
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v24 = (void *)v18->f0x0_64;
                    if (__builtin_expect(!!(v24 == NULL), 1)) {
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v25 = v24 + (uint64_t)v20 * 52;
                    v26 = *(uint8_t *)(v25 + 43);
                    v12 = v12 | (v26 > 2);
                    if (v26 < (uint8_t)v13) {
                        v27 = 1;
                        v28 = ((uint64_t)v20 & 0xffffffffffffff00) | v26;
                        v15 = (uint64_t)&local_80;
                        *(uint32_u *)v15 = *(uint32_u *)(v25 + 20);
                        v13 = v28;
                        v7 = v27;
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    if (v26 != (uint8_t)v13) {
                        v15 = (uint64_t)&local_80;
                        a1 = *(ptr_u *)&local_b4[12];
                        goto continue_b13;
                    }
                    v29 = v7 + 1;
                    v30 = v13;
                    v15 = (uint64_t)&local_80 + ((uint64_t)v7 << 2);
                    *(uint32_u *)v15 = *(uint32_u *)(v25 + 20);
                    v13 = v30;
                    v7 = v29;
                }
                a1 = *(ptr_u *)&local_b4[12];
            continue_b13:
                v11 = v11 + 1;
                v14 = v14 - 1;
            } while (v14 != 0);
            v31 = a8;
            *(uint32_u *)&local_88[4] = v7;
            v32 = v31 & v12;
            if ((v32 & (v7 == 1)) != 0) {
                v2 = local_80;
                *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                return v2;
            }
            v33 = *(ptr_u *)&local_98[8];
            *(uint32_u *)&local_b4[24] = (v15 & 0xffffffffffffff00) | v32;
            v5 = (struct s_14058d380_34 *)sub_144eb5520(a1, v33, a3);
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = 0xffffffff;
                return v2;
            }
            v6 = 0;
            v34 = v3;
            do {
                v6 = v6 + *(uint8_t *)(v10 + ((uint64_t)(uint32_t)v9 << 5) + 27);
                v9 = v9 + 1;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        v35 = (void *)a7;
        v36 = v5->f0x1b_8;
        if (v36 == 1) {
            if (*(int32_u *)&local_98[4] < 0 && !v4) {
                v37 = *(ptr_u *)&local_b4[12];
                v38 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                v39 = (int16_t)a3->f0x26_16;
                v40 = v3;
                do {
                    v41 = v38 + ((uint64_t)(uint32_t)v39 << 5);
                    if (*(uint8_t *)(v41 + 27) == 0) goto continue_14058d803;
                    v42 = *(uint32_u *)(v41 + 4);
                    v43 = (uint64_t)v42 & 0xffff;
                    if (v43 == 0xffff || (uint32_t)v43 > 4799) goto continue_14058d803;
                    v44 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v43 << 3) + 3120);
                    if (v44 == NULL) goto continue_14058d803;
                    v45 = v44->f0x8_16;
                    v46 = v42 >> 16;
                    v47 = v44->f0x48_16 != 0;
                    if (v46 >= v45 || ((v45 != 0) | v47) == 0) goto continue_14058d803;
                    v48 = (void *)v44->f0x0_64;
                    if (v48 == NULL) goto continue_14058d803;
                    v49 = v48 + (uint64_t)v46 * 52;
                    if (__builtin_expect(!!(*(uint8_t *)(v49 + 43) <= 4), 0)) {
                        v2 = *(uint32_u *)(v49 + 20);
                        *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                        return v2;
                    }
                continue_14058d803:
                    v39 = v39 + 1;
                    v40 = v40 - 1;
                } while (v40 != 0);
                a1 = v37;
            }
            v50 = *(ptr_u *)&local_b4[4];
            v51 = (uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 0);
            *(uint32_u *)v50 = 0xffffffff;
            if (__builtin_expect(!!(v51 == 1), 0)) {
                v2 = sub_1435ed190(local_88, v50, v35);
            } else {
                v2 = sub_14058e290(a1, a3, v50, v35);
            }
        } else {
            v52 = a5;
            if (v6 == v36) {
                if (v3 != 4) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    local_b8 = 0xffffffff;
                    v2 = sub_14058dc80(a1, a3, local_b4, &local_b8);
                    if ((uint8_t)v2 == 0) {
                        v50 = *(ptr_u *)&local_b4[4];
                        *(uint32_u *)v50 = 0xffffffff;
                        return v2;
                    }
                    v53 = a3->f0x2c_8;
                    v54 = *(uint32_u *)local_b4;
                    v55 = *(ptr_u *)&local_b4[4];
                    if (v53 == 0) {
                        v56 = 0;
                    } else {
                        v57 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                        v58 = (int16_t)a3->f0x26_16;
                        v59 = v53;
                        for (;;) {
                            v60 = v57 + ((uint64_t)(uint32_t)v58 << 5);
                            if (*(uint32_u *)(v60 + 4) == v54) break;
                            if (v59 == 1) {
                                v56 = 0;
                                goto L_b40;
                            }
                            v58 = v58 + 1;
                            v59 = v59 - 1;
                        }
                        v56 = *(uint8_t *)(v60 + 27);
                    }
                L_b40:
                    if (v56 > (uint32_t)v52) {
                        v2 = v54;
                    } else {
                        v2 = local_b8;
                    }
                    *(uint32_u *)v55 = v2;
                    return v2;
                }
                *(uint32_u *)local_b4 = 0xffffffff;
                *(uint32_u *)local_98 = 0xffffffff;
                local_b8 = 0xffffffff;
                v2 = sub_14058e5f0(a1, a3, local_b4, &local_b8, local_98);
                if ((uint8_t)v2 == 0) {
                    v50 = *(ptr_u *)&local_b4[4];
                    *(uint32_u *)v50 = 0xffffffff;
                    return v2;
                }
                v61 = a3->f0x2c_8;
                if (v61 == 0) {
                    v62 = 0;
                    v63 = 0;
                } else {
                    v64 = *(uint32_u *)local_b4;
                    v65 = local_b8;
                    v66 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_b4[12] + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
                    v67 = (int16_t)a3->f0x26_16;
                    v68 = v61;
                    v62 = 0;
                    v63 = 0;
                    do {
                        v69 = v66 + ((uint64_t)(uint32_t)v67 << 5);
                        v70 = *(uint32_u *)(v69 + 4);
                        if (__builtin_expect(!!(v70 != v64), 0)) {
                            if (v70 == v65) {
                                v63 = *(uint8_t *)(v69 + 27);
                            }
                        } else {
                            v62 = *(uint8_t *)(v69 + 27);
                        }
                        v67 = v67 + 1;
                        v68 = v68 - 1;
                    } while (v68 != 0);
                }
                if (((uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 3)) == 1) {
                    if (v7 == 0) {
                        v71 = *(uint32_u *)local_b4;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v71;
                        return v2;
                    }
                    v72 = *(uint32_u *)local_b4;
                    v73 = local_b8;
                    v74 = *(uint32_u *)local_98;
                    v75 = 0;
                    v76 = 0;
                    v77 = 0;
                    v78 = 0;
                    do {
                        v79 = *(uint32_u *)(local_e8 + (v75 << 2) + 104);
                        if (__builtin_expect(!!(v79 != v72), 0)) {
                            if (v79 != v73) {
                                v78 = v78 | (v79 == v74);
                            } else {
                                v77 = 1;
                            }
                        } else {
                            v76 = 1;
                        }
                        v75 = v75 + 1;
                    } while (v7 != v75);
                    if (__builtin_expect(!!((v76 & (v62 > (uint32_t)v52)) != 0), 1)) {
                        v71 = v72;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v71;
                        return v2;
                    }
                    if (__builtin_expect(!!((v77 & (v62 + v63 > (uint32_t)v52)) == 0), 0)) {
                        v71 = (v78 & 1) != 0 ? v74 : ((v77 & 1) != 0 ? v73 : v72);
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v71;
                        return v2;
                    }
                    v71 = v73;
                    v2 = *(uint64_u *)&local_b4[4];
                    *(uint32_u *)v2 = v71;
                    return v2;
                }
                if (v62 <= (uint32_t)v52) {
                    if (v62 + v63 <= (uint32_t)v52) {
                        v71 = *(uint32_u *)local_98;
                        v2 = *(uint64_u *)&local_b4[4];
                        *(uint32_u *)v2 = v71;
                        return v2;
                    }
                    v71 = local_b8;
                    v2 = *(uint64_u *)&local_b4[4];
                    *(uint32_u *)v2 = v71;
                    return v2;
                }
                v71 = *(uint32_u *)local_b4;
                v2 = *(uint64_u *)&local_b4[4];
                *(uint32_u *)v2 = v71;
                return v2;
            }
            if (v3 == 4) {
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint32_u *)local_b4 = 0xffffffff;
                local_b8 = 0xffffffff;
                v2 = sub_14058e5f0(a1, a3, local_b4, &local_b8, local_98);
                v50 = *(ptr_u *)&local_b4[4];
                if ((uint8_t)v2 == 0) {
                    *(uint32_u *)v50 = 0xffffffff;
                    return v2;
                }
                v80 = *(uint32_u *)&local_b4[24];
                if (!(v52 != 0)) {
                    if (v80 != 0) {
                        v98 = *(uint32_u *)local_b4;
                        v99 = (uint64_t)v98 & 0xffff;
                        if (__builtin_expect(!!(v99 != 0xffff), 0)) {
                            if ((uint32_t)v99 > 4799) {
                                v100 = NULL;
                            } else {
                                v101 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v99 << 3) + 3120);
                                if (v101 == NULL) {
                                    v100 = NULL;
                                } else {
                                    v102 = v101->f0x8_16;
                                    v103 = v98 >> 16;
                                    v104 = v101->f0x48_16 != 0;
                                    if (v103 >= v102 || ((v102 != 0) | v104) == 0) {
                                        v100 = NULL;
                                    } else {
                                        v100 = (struct s_14058d380_39 *)((uint64_t)v103 * 52 + v101->f0x0_64);
                                    }
                                }
                            }
                        } else {
                            v100 = NULL;
                        }
                        v105 = local_b8;
                        v50 = *(ptr_u *)&local_b4[4];
                        a1 = *(ptr_u *)&local_b4[12];
                        v106 = (uint64_t)v105 & 0xffff;
                        if (v106 != 0xffff && (uint32_t)v106 <= 4799) {
                            v107 = *(ptr_u *)(a1 + (v106 << 3) + 3120);
                            if (v107 != NULL) {
                                v108 = v107->f0x8_16;
                                v109 = v105 >> 16;
                                v110 = v107->f0x48_16 != 0;
                                if (v109 < v108 && ((v108 != 0) | v110) != 0 && v100 != NULL) {
                                    v111 = (void *)v107->f0x0_64;
                                    if (v111 != NULL) {
                                        v112 = v100->f0x2b_8;
                                        v113 = *(uint8_t *)(v111 + (uint64_t)v109 * 52 + 43);
                                        if (v112 > 2 || v113 >= 3) {
                                            if (v112 < v113) {
                                                v2 = v98;
                                                *(uint32_u *)v50 = v2;
                                                return v2;
                                            }
                                            if (v112 > v113) {
                                                v2 = v105;
                                                *(uint32_u *)v50 = v2;
                                                return v2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint32_u *)v50 = 0xffffffff;
                    *(ptr_u *)&local_e8[32] = v35;
                    v97 = (uint64_t)local_b4;
                } else {
                    if ((uint32_t)v36 - 1 != (uint32_t)v52) {
                        v2 = local_b8;
                        *(uint32_u *)v50 = v2;
                        return v2;
                    }
                    if (v80 != 0) {
                        v81 = *(uint32_u *)local_98;
                        v82 = (uint64_t)v81 & 0xffff;
                        if (v82 != 0xffff) {
                            if ((uint32_t)v82 > 4799) {
                                v83 = NULL;
                            } else {
                                v84 = *(ptr_u *)(*(uint64_u *)&local_b4[12] + (v82 << 3) + 3120);
                                if (v84 == NULL) {
                                    v83 = NULL;
                                } else {
                                    v85 = v84->f0x8_16;
                                    v86 = v81 >> 16;
                                    v87 = v84->f0x48_16 != 0;
                                    if (v86 >= v85 || ((v85 != 0) | v87) == 0) {
                                        v83 = NULL;
                                    } else {
                                        v83 = (struct s_14058d380_42 *)((uint64_t)v86 * 52 + v84->f0x0_64);
                                    }
                                }
                            }
                        } else {
                            v83 = NULL;
                        }
                        v88 = local_b8;
                        v50 = *(ptr_u *)&local_b4[4];
                        a1 = *(ptr_u *)&local_b4[12];
                        v89 = (uint64_t)v88 & 0xffff;
                        if (v89 != 0xffff && (uint32_t)v89 <= 4799) {
                            v90 = *(ptr_u *)(a1 + (v89 << 3) + 3120);
                            if (v90 != NULL) {
                                v91 = v90->f0x8_16;
                                v92 = v88 >> 16;
                                v93 = v90->f0x48_16 != 0;
                                if (v92 < v91 && ((v91 != 0) | v93) != 0 && v83 != NULL) {
                                    v94 = (void *)v90->f0x0_64;
                                    if (v94 != NULL) {
                                        v95 = v83->f0x2b_8;
                                        v96 = *(uint8_t *)(v94 + (uint64_t)v92 * 52 + 43);
                                        if (__builtin_expect(!!(v95 > 2 || v96 >= 3), 1)) {
                                            if (v95 < v96) {
                                                v2 = v81;
                                                *(uint32_u *)v50 = v2;
                                                return v2;
                                            }
                                            if (v95 > v96) {
                                                v2 = v88;
                                                *(uint32_u *)v50 = v2;
                                                return v2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint32_u *)v50 = 0xffffffff;
                    *(ptr_u *)&local_e8[32] = v35;
                    v97 = (uint64_t)local_98;
                }
                v2 = sub_14058e7d0(a1, v97, &local_b8, v50, *(uint64_u *)&local_e8[32]);
            } else {
                v114 = a6;
                v115 = (uint8_t)sub_14058df70(a1, a3);
                if (__builtin_expect(!!(((uint8_t)(v115 == 0 ? (uint32_t)((uint32_t)v36 - 1 != (uint32_t)v52) : (uint32_t)(v52 != 0)) | v114) == 1), 0)) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    local_b8 = 0xffffffff;
                    v2 = sub_14058dc80(a1, a3, local_b4, &local_b8);
                    if ((uint8_t)v2 == 0) {
                        v50 = *(ptr_u *)&local_b4[4];
                        *(uint32_u *)v50 = 0xffffffff;
                        return v2;
                    }
                    v2 = *(uint32_u *)(v115 != 0 ? (uint64_t)&local_b8 : (uint64_t)local_b4);
                    *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                    return v2;
                }
                if (((uint8_t)*(uint32_u *)&local_b4[24] & (v7 != 0)) == 1) {
                    *(uint32_u *)local_b4 = 0xffffffff;
                    if ((uint8_t)sub_1435ed190(local_88, local_b4, v35) == 0) {
                        v116 = (uint64_t)&local_80;
                    } else {
                        v116 = (uint64_t)local_b4;
                    }
                    v2 = *(uint32_u *)v116;
                    *(uint32_u *)*(uint64_u *)&local_b4[4] = v2;
                    return v2;
                }
                v50 = *(ptr_u *)&local_b4[4];
                *(uint32_u *)v50 = 0xffffffff;
                v2 = sub_14058e290(a1, a3, v50, v35);
            }
        }
        if ((uint8_t)v2 == 0) {
            *(uint32_u *)v50 = 0xffffffff;
        }
    }
    return v2;
}

int8_t sub_14058dc80(void *a1, struct s_14058dc80_1 *a2, void *a3, void *a4)
{
    int16_t v1;
    struct s_14058dc80_33 *v2, *v6;
    uint64_t v3, v4, v10;
    uint32_t v5, v7, v14;
    float v8, v12;
    uint8_t v9;
    void *v11, *v13;
    uint32_t local_9c;
    uint8_t local_98[64];

    if ((a2->f0xc_8 & 4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x2c_8 != 3), 0)) {
        return 0;
    }
    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v3 = (uint64_t)(uint32_t)v1 << 5;
    if (__builtin_expect(!!(*(uint8_t *)((void *)v2 + v3 + 27) != 0), 0)) {
        v4 = (uint64_t)(uint32_t)((int64_t)v1 + 1) << 5;
        if (*(uint8_t *)((void *)v2 + v4 + 27) == 0) {
            v2 = (void *)v2 + v4;
            v5 = v2->f0x4_32;
        } else {
            v6 = (void *)v2 + ((uint64_t)(uint32_t)((int32_t)v1 + 2) << 5);
            if (*(uint8_t *)((void *)v6 + 27) != 0) {
                v5 = 0xffffffff;
            } else {
                v2 = v6;
                v5 = v6->f0x4_32;
            }
        }
    } else {
        v2 = (void *)v2 + v3;
        v5 = v2->f0x4_32;
    }
    v7 = 0;
    v8 = -3.4028235e38f;
    v9 = 3;
    do {
        v10 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v7) << 5);
        if (*(uint8_t *)(v10 + 27) == 0) goto continue_b10;
        *(uint32_u *)local_98 = 0xffffffff;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[24] = 0x3f1eb852;
        local_9c = 0;
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_98[4] = v5;
        *(uint32_u *)&local_98[8] = a2->f0x14_32;
        v11 = (void *)(v10 + 4);
        *(uint32_u *)&local_98[12] = *(uint32_u *)v11;
        *(ptr_u *)&local_98[40] = &local_9c;
        sub_14058de00(a1, local_98);
        v12 = as_f32(local_9c);
        if (!(v12 > v8)) {
            v13 = a4;
        } else {
            *(uint32_u *)a4 = *(uint32_u *)a3;
            v13 = a3;
            v8 = v12;
        }
        *(uint32_u *)v13 = *(uint32_u *)v11;
        v9 = a2->f0x2c_8;
    continue_b10:
        v14 = v7 + 1;
        v7 = v14;
    } while (v7 < v9);
    return 1;
}

void sub_14058de00(void *a1, struct s_14058de00_1 *a2)
{
    uint32_t v1, v6, v8, v13, v15, v19;
    uint64_t v2, v3, v9, v10, v16;
    struct s_14058de00_32 *v4;
    uint16_t v5, v12, v18;
    uint8_t v7;
    struct s_14058de00_33 *v11;
    bool v14, v20;
    struct s_14058de00_34 *v17;
    void *v21;
    uint128_t v22, v23;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x4_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if ((uint32_t)v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v8 = a2->f0x8_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff) {
        v10 = 0;
    } else if ((uint32_t)v9 > 4799) {
        v10 = 0;
    } else {
        v11 = *(ptr_u *)(a1 + (v9 << 3) + 3120);
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = v11->f0x8_16;
            v13 = v8 >> 16;
            v14 = v11->f0x48_16 != 0;
            if (v13 >= v12 || ((v12 != 0) | v14) == 0) {
                v10 = 0;
            } else {
                v10 = (uint64_t)v13 * 52 + v11->f0x0_64;
            }
        }
    }
    v15 = a2->f0xc_32;
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff || (uint32_t)v16 > 4799) {
        return;
    }
    v17 = *(ptr_u *)(a1 + (v16 << 3) + 3120);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x8_16;
    v19 = v15 >> 16;
    v20 = v17->f0x48_16 != 0;
    if (v19 < v18 && ((v18 != 0) | v20) != 0 && v3 != 0 && v10 != 0) {
        v21 = (void *)v17->f0x0_64;
        if (v21 != NULL) {
            v22 = *(uint128_u *)v10;
            v23 = *(uint128_u *)(v21 + (uint64_t)v19 * 52);
            local_38 = v_fsub32x4(v22, *(uint128_u *)v3);
            local_28 = v_fsub32x4(v23, v22);
            sub_144eb5bb0(&local_38, &local_28, a2);
        }
    }
    return;
}

int8_t sub_14058df70(void *a1, struct s_14058df70_1 *a2)
{
    uint8_t v1, v10, v32, v59;
    uint64_t v2, v4, v7, v8, v12, v18, v25, v28;
    void *v3, *v23, *v24, *v26, *v33;
    uint32_t v5, v11, v15, v17, v21, v27, v31, v40;
    struct s_14058df70_33 *v6, *v9;
    struct s_14058df70_34 *v13;
    uint16_t v14, v20, v30;
    bool v16, v22;
    struct s_14058df70_35 *v19;
    struct s_14058df70_36 *v29;
    uint128_t v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58;

    if (__builtin_expect(!!((a2->f0xc_8 & 4) == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int16_t)a2->f0x26_16;
    v3 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v4 = v2;
    v5 = 0;
    v6 = NULL;
    v7 = v1;
    v8 = 0;
    do {
        v9 = v3 + ((uint64_t)(uint32_t)v4 << 5);
        v10 = v9->f0x1b_8;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v11 = v9->f0x4_32;
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                v13 = *(ptr_u *)(a1 + (v12 << 3) + 3120);
                if (v13 != NULL) {
                    v14 = v13->f0x8_16;
                    v15 = v11 >> 16;
                    v16 = v13->f0x48_16 != 0;
                    if (v15 < v14 && ((v14 != 0) | v16) != 0) {
                        v8 = (uint64_t)v15 * 52 + v13->f0x0_64;
                        goto continue_b7;
                    }
                }
            }
            v8 = 0;
        } else {
            v5 = v5 + v10;
            if (v6 == NULL || v10 < v6->f0x1b_8) {
                v6 = v9;
            }
        }
    continue_b7:
        v4 = v4 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    if (v8 == 0) {
        return 0;
    }
    v17 = v6->f0x4_32;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v18 > 4799) {
        return 0;
    }
    v19 = *(ptr_u *)(a1 + (v18 << 3) + 3120);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v19->f0x8_16;
    v21 = v17 >> 16;
    v22 = v19->f0x48_16 != 0;
    if (v21 >= v20 || ((v20 != 0) | v22) == 0) {
        return 0;
    }
    v23 = (void *)v19->f0x0_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = v23 + (uint64_t)v21 * 52;
    v25 = v1;
    do {
        v26 = v3 + ((uint64_t)(uint32_t)v2 << 5);
        if (*(uint8_t *)(v26 + 27) == 0 || v6 == v26) goto continue_14058e145;
        v27 = *(uint32_u *)(v26 + 4);
        v28 = (uint64_t)v27 & 0xffff;
        if (v28 == 0xffff || (uint32_t)v28 > 4799) goto continue_14058e145;
        v29 = *(ptr_u *)(a1 + (v28 << 3) + 3120);
        if (v29 == NULL) goto continue_14058e145;
        v30 = v29->f0x8_16;
        v31 = v27 >> 16;
        v32 = v29->f0x48_16 != 0;
        if (v31 >= v30 || ((v30 != 0) | v32) == 0) goto continue_14058e145;
        v33 = (void *)v29->f0x0_64;
        if (v33 == NULL) goto continue_14058e145;
        v34 = *(uint128_u *)a2;
        v35 = v_fsub32x4(*(uint128_u *)v24, v34);
        v36 = v_fsub32x4(*(uint128_u *)(v33 + (uint64_t)v31 * 52), v34);
        v37 = (uint64_t)v35;
        v38 = (uint64_t)v_shuffle32x4(v_shuffle32x4(v36, v36, 1, 1, 3, 3), v36 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        v39 = v_fmul32x4(v_shuffle64x2(v38, v38, 0, 0), v_shuffle64x2(v37, v37, 0, 0));
        v40 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0));
        if (__builtin_expect(!!(v5 == 2), 0)) {
            v41 = v_fsub32x4(v34, *(uint128_u *)v8);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = rsqrtps(v44);
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            v47 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v52 = v_fmul32x4(v46, v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50)));
            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v56 = rsqrtps(v54);
            v57 = v_fmul32x4(v_fmul32x4(v46, v36), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
            v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = ((v_fcmp_uge32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ ((uint8_t)v40 == 0);
        } else {
            v59 = v40 == 0;
        }
        return v59;
    continue_14058e145:
        v2 = v2 + 1;
        v25 = v25 - 1;
    } while (v25 != 0);
    return 0;
}

int8_t sub_14058e290(void *a1, struct s_14058e290_1 *a2, void *a3, void *a4)
{
    uint8_t v1, v16, v19, v24, v26, v33, v47, v59;
    bool v2;
    uint64_t v3, v4, v8, v9, v12, v22, v23, v25, v28, v29, v34, v40, v43, v52, v55;
    int32_t v5, v11, v15, v38, v42, v46, v51, v54, v58;
    uint32_t v6, v20, v21, v27, v50, v62;
    void *v7, *v10, *v17, *v18, *v39, *v41, *v48, *v49, *v53, *v60, *v61;
    struct s_14058e290_33 *v13;
    uint16_t v14, v45, v57;
    uint64_t v30, v31, v32, v35, v36, v37;
    struct s_14058e290_35 *v44;
    struct s_14058e290_36 *v56;

    v1 = a2->f0x2c_8;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v8 = (int16_t)a2->f0x26_16;
        v4 = 0;
        v5 = 0;
        v3 = 0;
        v9 = v1;
        v6 = 0;
        do {
            v10 = v7 + ((uint64_t)(uint32_t)v8 << 5);
            if (*(uint8_t *)(v10 + 27) == 0) goto continue_b11;
            v11 = *(uint32_u *)(v10 + 4);
            v12 = (uint64_t)v11 & 0xffff;
            if (v12 == 0xffff || (uint32_t)v12 > 4799) goto continue_b11;
            v13 = *(ptr_u *)(a1 + (v12 << 3) + 3120);
            if (v13 == NULL) goto continue_b11;
            v14 = v13->f0x8_16;
            v15 = v11 >> 16;
            v16 = v13->f0x48_16 != 0;
            if (v15 >= v14 || ((v14 != 0) | v16) == 0) goto continue_b11;
            v17 = (void *)v13->f0x0_64;
            if (v17 == NULL) goto continue_b11;
            v18 = v17 + (uint64_t)v15 * 52;
            v19 = *(uint8_t *)(v18 + 45);
            if (*(uint8_t *)(v18 + 43) < 2) {
                v3 = (uint32_t)v3 + 1;
                v6 = v6 + (uint32_t)v19;
            } else {
                v4 = (uint32_t)v4 + 1;
                v5 = v5 + v19;
            }
        continue_b11:
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if ((uint32_t)v3 + (uint32_t)v4 == 0) {
        return 0;
    }
    v20 = v3 * 3;
    v21 = (uint32_t)v20 + v4;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v22 = *(uint64_u *)&g_146df5b88;
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        v24 = (((uint32_t)v4 == 0) | (v20 > (int32_t)f32_to_i32_trunc((float)v21 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v23 & 0x7fff)))) & ((int32_t)v3 > 0);
        v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v25;
        v26 = v24;
        v27 = f32_to_i32_trunc((float)(int32_t)(v24 != 0 ? (uint32_t)v6 : v5) * (3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff)));
    } else {
        v28 = *(uint64_u *)a4;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        v30 = (uint32_t)v29 & 0x7fffffff;
        v31 = v21 + 1;
        v32 = v30 / v31;
        if ((int32_t)v32 != v32) __trap("de");
        v33 = (((uint32_t)v4 == 0) | ((int32_t)(v30 % v31) < v20)) & ((int32_t)v3 > 0);
        v34 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)a4 = v34;
        v35 = (uint32_t)v34 & 0x7fffffff;
        v36 = (int32_t)((v33 != 0 ? (uint32_t)v6 : v5) + 1);
        v37 = v35 / v36;
        if ((int32_t)v37 != v37) __trap("de");
        v27 = v35 % v36;
        v26 = v33;
    }
    if (v2) {
        return 0;
    }
    v38 = (int16_t)a2->f0x26_16;
    v39 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    if (v26 == 0) {
        v40 = v1;
        for (;;) {
            v41 = v39 + ((uint64_t)v38 << 5);
            if (*(uint8_t *)(v41 + 27) == 0) goto continue_b27;
            v42 = *(uint32_u *)(v41 + 4);
            v43 = (uint64_t)v42 & 0xffff;
            if (v43 == 0xffff || (uint32_t)v43 > 4799) goto continue_b27;
            v44 = *(ptr_u *)(a1 + (v43 << 3) + 3120);
            if (v44 == NULL) goto continue_b27;
            v45 = v44->f0x8_16;
            v46 = v42 >> 16;
            v47 = v44->f0x48_16 != 0;
            if (v46 >= v45 || ((v45 != 0) | v47) == 0) goto continue_b27;
            v48 = (void *)v44->f0x0_64;
            if (v48 == NULL) goto continue_b27;
            v49 = v48 + (uint64_t)v46 * 52;
            if (__builtin_expect(!!(*(uint8_t *)(v49 + 43) >= 2), 0)) {
                v50 = *(uint8_t *)(v49 + 45);
                if (v27 <= v50) {
                    v51 = v42;
                    *(uint32_u *)a3 = v51;
                    return 1;
                }
                v27 = v27 - v50;
            }
        continue_b27:
            if (v40 == 1) {
                return 0;
            }
            v38 = v38 + 1;
            v40 = v40 - 1;
        }
    }
    v52 = v1;
    do {
        v53 = v39 + ((uint64_t)v38 << 5);
        if (*(uint8_t *)(v53 + 27) == 0) goto continue_b39;
        v54 = *(uint32_u *)(v53 + 4);
        v55 = (uint64_t)v54 & 0xffff;
        if (v55 == 0xffff || (uint32_t)v55 > 4799) goto continue_b39;
        v56 = *(ptr_u *)(a1 + (v55 << 3) + 3120);
        if (v56 == NULL) goto continue_b39;
        v57 = v56->f0x8_16;
        v58 = v54 >> 16;
        v59 = v56->f0x48_16 != 0;
        if (v58 >= v57 || ((v57 != 0) | v59) == 0) goto continue_b39;
        v60 = (void *)v56->f0x0_64;
        if (v60 == NULL) goto continue_b39;
        v61 = v60 + (uint64_t)v58 * 52;
        if (__builtin_expect(!!(*(uint8_t *)(v61 + 43) < 2), 0)) {
            v62 = *(uint8_t *)(v61 + 45);
            if (v27 <= v62) {
                v51 = v54;
                *(uint32_u *)a3 = v51;
                return 1;
            }
            v27 = v27 - v62;
        }
    continue_b39:
        v38 = v38 + 1;
        v52 = v52 - 1;
    } while (v52 != 0);
    return 0;
}

int8_t sub_14058e5f0(void *a1, struct s_14058e5f0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    int16_t v1;
    struct s_14058e5f0_33 *v2, *v6;
    uint64_t v3, v5, v12;
    uint32_t v4, v8, v15, v18;
    void *v7, *v13, *v16, *v17;
    float v9, v10, v14;
    uint8_t v11;
    uint32_t local_ac;
    uint8_t local_a8[64];

    if (__builtin_expect(!!((a2->f0xc_8 & 4) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x2c_8 != 4), 0)) {
        return 0;
    }
    v1 = a2->f0x26_16;
    v2 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v3 = (uint64_t)(uint32_t)v1 << 5;
    if (*(uint8_t *)((void *)v2 + v3 + 27) == 0) {
        v2 = (void *)v2 + v3;
        v4 = v2->f0x4_32;
    } else {
        v5 = (uint64_t)(uint32_t)((int64_t)v1 + 1) << 5;
        if (*(uint8_t *)((void *)v2 + v5 + 27) != 0) {
            v5 = (uint64_t)(uint32_t)((int64_t)v1 + 2) << 5;
            if (*(uint8_t *)((void *)v2 + v5 + 27) != 0) {
                v6 = (void *)v2 + ((uint64_t)(uint32_t)((int32_t)v1 + 3) << 5);
                if (*(uint8_t *)((void *)v6 + 27) != 0) {
                    v4 = 0xffffffff;
                    goto L_b10;
                }
                v2 = v6;
                v4 = v6->f0x4_32;
                goto L_b10;
            }
        }
        v2 = (void *)v2 + v5;
        v4 = v2->f0x4_32;
    }
L_b10:
    v7 = (void *)a5;
    v8 = 0;
    v9 = -3.4028235e38f;
    v10 = 3.4028235e38f;
    v11 = 4;
    do {
        v12 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v8) << 5);
        if (*(uint8_t *)(v12 + 27) == 0) goto continue_b19;
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint32_u *)&local_a8[24] = 0x3f1eb852;
        local_ac = 0;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[4] = v4;
        *(uint32_u *)&local_a8[8] = a2->f0x14_32;
        v13 = (void *)(v12 + 4);
        *(uint32_u *)&local_a8[12] = *(uint32_u *)v13;
        *(ptr_u *)&local_a8[40] = &local_ac;
        sub_14058de00(a1, local_a8);
        v14 = as_f32(local_ac);
        if (__builtin_expect(!!(v14 > v9), 0)) {
            if (*(uint16_u *)a3 != 0xffff) {
                *(uint32_u *)a4 = *(uint32_u *)a3;
            }
            v15 = *(uint32_u *)v13;
            *(uint32_u *)a3 = v15;
            if (!(v10 > v14)) {
                v11 = a2->f0x2c_8;
                v9 = v14;
                goto continue_b19;
            }
            v9 = v14;
        } else if (!(v10 > v14)) {
            v16 = a4;
            *(uint32_u *)v16 = *(uint32_u *)v13;
            goto L_b18;
        }
        if (*(uint16_u *)v7 == 0xffff) {
            v17 = v7;
            *(uint32_u *)v17 = *(uint32_u *)v13;
            v11 = a2->f0x2c_8;
            v10 = v14;
            goto continue_b19;
        }
        *(uint32_u *)a4 = *(uint32_u *)v7;
        v16 = v7;
        *(uint32_u *)v16 = *(uint32_u *)v13;
        v10 = v14;
    L_b18:
        v11 = a2->f0x2c_8;
    continue_b19:
        v18 = v8 + 1;
        v8 = v18;
    } while (v8 < v11);
    return 1;
}

int8_t sub_14058e7d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v15, *v16;
    uint32_t v2, v7, v9, v13, v23, v26, v32;
    uint64_t v3, v4, v10, v18, v19, v20, v21, v22, v27, v28, v30, v31, v33, v36, v37, v39, v40, v41, v42;
    struct s_14058e7d0_32 *v5;
    uint16_t v6, v12;
    bool v8, v14, v24;
    struct s_14058e7d0_33 *v11;
    uint8_t v17, v25, v34, v35;
    int32_t v29, v38;

    v1 = (void *)a5;
    v2 = *(uint32_u *)a2;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(a1 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v2 >> 16;
            v8 = v5->f0x48_16 != 0;
            if (v7 >= v6 || ((v6 != 0) | v8) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v9 = *(uint32_u *)a3;
    v10 = (uint64_t)v9 & 0xffff;
    if (__builtin_expect(!!(v10 == 0xffff || (uint32_t)v10 > 4799), 1)) {
        return 0;
    }
    v11 = *(ptr_u *)(a1 + (v10 << 3) + 3120);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v9 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12) {
        return 0;
    }
    if (((v12 != 0) | v14) == 0 || v4 == 0) {
        return 0;
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15 + (uint64_t)v13 * 52;
    v17 = *(uint8_t *)(v16 + 43);
    if (*(uint8_t *)(v4 + 43) < 2) {
        if (v17 >= 2) {
            if (v1 == NULL) {
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                *(uint64_u *)&g_146df5b88 = v19;
                v20 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v19 & 0x7fff) * 0.00012207031f);
            } else {
                v21 = *(uint64_u *)v1;
                v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                *(uint64_u *)v1 = v22;
                v23 = (uint32_t)v22 & 0x7fffffff;
                v20 = v23 - (uint32_t)((((uint64_t)v23 * 0x66666667) >> 33) * 5);
            }
            v24 = (int32_t)v20 < 3;
            v25 = v24;
            v26 = *(uint32_u *)(v25 == 0 ? (uint64_t)a3 : (uint64_t)a2);
            *(uint32_u *)a4 = v26;
            return 1;
        }
    } else if (v17 < 2) {
        if (v1 == NULL) {
            v27 = *(uint64_u *)&g_146df5b88;
            v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            *(uint64_u *)&g_146df5b88 = v28;
            v29 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v28 & 0x7fff) * 0.00012207031f);
        } else {
            v30 = *(uint64_u *)v1;
            v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
            *(uint64_u *)v1 = v31;
            v32 = (uint32_t)v31 & 0x7fffffff;
            v29 = v32 - (uint32_t)((((uint64_t)v32 * 0x66666667) >> 33) * 5);
        }
        v25 = v29 < 3;
        v33 = (uint64_t)a3;
        a3 = a2;
        a2 = (void *)v33;
        v26 = *(uint32_u *)(v25 == 0 ? (uint64_t)a3 : (uint64_t)a2);
        *(uint32_u *)a4 = v26;
        return 1;
    }
    v34 = *(uint8_t *)(v4 + 45);
    v35 = *(uint8_t *)(v16 + 45);
    if (v1 == NULL) {
        v36 = *(uint64_u *)&g_146df5b88;
        v20 = v36 >> 32;
        v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + v20;
        *(uint64_u *)&g_146df5b88 = v37;
        v38 = f32_to_i32_trunc((float)(int32_t)(v35 + (uint32_t)v34) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v37 & 0x7fff));
    } else {
        v39 = *(uint64_u *)v1;
        v40 = v34 + (uint64_t)v35 + 1;
        v41 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
        *(uint64_u *)v1 = v41;
        v42 = (uint32_t)v41 & 0x7fffffff;
        v20 = v42 / v40;
        v38 = v42 % v40;
    }
    v24 = v38 < v34;
    v25 = v24;
    v26 = *(uint32_u *)(v25 == 0 ? (uint64_t)a3 : (uint64_t)a2);
    *(uint32_u *)a4 = v26;
    return 1;
}
