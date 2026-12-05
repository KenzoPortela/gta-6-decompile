#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140052c00.h"
#include "unsorted/140006180.h"
#include "unsorted/1400091b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140b803f0.h"
#include "unsorted/140c18480.h"
#include "unsorted/141a3f920.h"
#include "unsorted/1420a27a0.h"
#include "unsorted/142bab2b0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e74b90.h"
#include "unsorted/144e9af80.h"
#include "unsorted/1453d6030.h"
#include "unsorted/145455000.h"
#include "unsorted/14556e230.h"
#include "unsorted/1455b4db0.h"

void class_14633ba20::vf3(uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1, v6, v7, v8, v9, v10, v11, v12, v14, v15, v19, v23, v51, v53, v54, v55, v56, v57, v58,
        v59, v83, v86, v88;
    struct s_140052c00_36 *v2, *v105;
    struct s_140052c00_35 *v3, *v28;
    uint64_t v4, v16, v21, v24, v26, v29, v35, v36, v40, v48, v49, v64, v65, v69, v79, v93;
    void *v5, *v50, *v52, *v78;
    uint32_t v13, v30, v31, v33, v37, v39, v60, v61, v63, v66, v68, v77, v81, v90, v91, v94, v96, v98;
    struct s_140052c00_32 *v17, *v18, *v22, *v27, *v82, *v85;
    struct s_140b80480_0 *v20;
    struct s_140b80480_0 *v25;
    bool v32, v38, v43, v47, v62, v67, v72, v76, v92, v95, v100, v104;
    struct s_140465670_0 *v34;
    int64_t v41, v42, v44, v45, v46, v70, v71, v73, v74, v75, v97, v99, v101, v102, v103;
    struct s_140052c00_37 *v80;
    struct s_140052c00_38 *v84;
    struct s_140052c00_33 *v87;
    struct s_140052c00_34 *v89;
    uint128_t v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint8_t local_99;
    uint8_t local_98[32];

    if ((uint8_t)a2 > 17) {
        return;
    }
    switch ((uint64_t)(uint8_t)a2) {
    case 0:
        v1 = this->f0x12_8;
        if ((v1 & 1) != 0) {
            this->f0x12_8 = v1 & 0xfe;
            sub_142bab2b0(this, 0); return;
        }
        break;
    case 1:
        v2 = ((struct s_140052c00_36 *)(*(ptr_u *)a4));
        if (v2 != NULL) {
            sub_140c18570(this, 1, v2->f0x10_8, ((uint64_t)a4 & 0xffffffffffffff00) | v2->f0x11_8, v2->f0x12_8, v2->f0x13_8);
        }
        break;
    case 2:
        v3 = (struct s_140052c00_35 *)this->f0x8_64;
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v5 = ((char *)((void *)v3)) + v4;
        v6 = *(uint8_t *)(((char *)(v5)) + 24);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v5)) + 25);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v5)) + 26);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v5)) + 27);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v5)) + 28);
                        if (v11 != 30) {
                            v7 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v5)) + 29);
                            if (v12 == 30) {
                                v13 = 0;
                                v14 = 4;
                                v15 = 0;
                                goto L_b106;
                            }
                            v7 = v12;
                        }
                    }
                }
            }
        }
        v16 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v7 << 3) + 160);
        if (v16 == 0) {
            v13 = 0;
            v14 = 4;
            v15 = 0;
        } else {
            v13 = *(uint32_u *)(v16 + 160);
            v14 = *(uint8_t *)(v16 + 152);
            v15 = *(uint8_t *)(v16 + 232);
        }
    L_b106:
        v17 = (struct s_140052c00_32 *)this->f0x18_64;
        v17->f0xd0_32 = v13;
        v17->f0xd4_8 = v14;
        v17->f0xd5_8 = v15;
        break;
    case 3: case 4: case 5: case 12: case 13: case 15:
        break;
    case 6:
        if ((this->f0x12_8 & 8) == 0) {
            return;
        }
        v18 = (struct s_140052c00_32 *)this->f0x18_64;
        v19 = *(uint8_t *)(((char *)((void *)v18)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v19 != 255) {
            v20 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)v19 << 3) + 16)));
            if (v20 != NULL) {
                sub_140b80480(v20);
            }
        }
        v21 = 0;
        goto L_b100;
    case 7:
        v22 = (struct s_140052c00_32 *)this->f0x18_64;
        v23 = *(uint8_t *)(((char *)((void *)v22)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v23 == 255) {
            v24 = v23;
        } else {
            v25 = ((struct class_14667ab40 *)(*(ptr_u *)(((char *)((void *)v22)) + ((uint64_t)v23 << 3) + 16)));
            if (v25 == NULL) {
                v24 = v23;
            } else {
                sub_140b80480(v25);
                v24 = __clobbered_rdx;
            }
        }
        v21 = (v24 & 0xffffffffffffff00) | 1;
        goto L_b100;
    case 8:
        sub_142bab2b0(this, (a2 & 0xffffffffffffff00) | 1);
        if (*(uint64_u *)(this->f0x18_64 + 176) == 0) {
            v26 = sub_14556e230(((struct s_1400016d0_33 *)(*(uint64_u *)this->f0x8_64)));
            if (v26 != 0) {
                *(uint64_u *)(this->f0x18_64 + 176) = v26;
            }
        }
        break;
    case 9:
        v27 = (struct s_140052c00_32 *)this->f0x18_64;
        v28 = (struct s_140052c00_35 *)this->f0x8_64;
        v29 = this->f0x98_64;
        if ((uint8_t)sub_145455000(v27->f0xb8_64, v29) == 0) {
            return;
        }
        if ((uint8_t)a3 != 4) {
            v30 = v27->f0x90_32;
            for (;;) {
            continue_b109:
                if ((v30 & 0x10000ff) == 0) {
                    v31 = v27->f0x90_32;
                    v32 = v30 == v31;
                    v27->f0x90_32 = v32 ? v30 | 0x1000000 : v31;
                    if (v30 != v31) {
                        v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                        continue;
                    }
                    *(uint8_t *)&local_98[8] = 0;
                    v33 = v28->f0x190_32;
                    if (v33 == 0) {
                        v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                        break;
                    }
                    v35 = 0;
                    do {
                        if ((*(uint8_t *)(((char *)((void *)v28)) + (v35 << 2) + 445) & 8) != 0) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v35 << 3) + 160))), (v29 & 0xffffffffffffff00) | 11, (a3 & 0xffffffffffffff00) | 255, ((uint64_t)(local_98)));
                            v29 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v35 = v35 + 1;
                    } while (v33 != v35);
                    v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                    break;
                }
                v36 = v30;
                v37 = v27->f0x90_32;
                v38 = v30 == v37;
                v27->f0x90_32 = v38 ? v30 + 0x10000 : v37;
                if (v30 != v37) {
                    v30 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)v27->f0xa0_64 >> 7) & 0xffffff;
                if (v39 == 0) {
                    v40 = v39;
                } else {
                    v41 = v27->f0xa0_64;
                    v29 = v39;
                    for (;;) {
                        if (v41 < 4294967296) {
                            pause();
                            v41 = v27->f0xa0_64;
                        } else {
                            a3 = v41 + -4294967296;
                            v42 = v27->f0xa0_64;
                            v43 = v41 == v42;
                            v27->f0xa0_64 = v43 ? a3 : (uint64_t)v42;
                            v44 = v43 ? v41 : v42;
                            if (v41 == v44) {
                                v30 = v36;
                                goto continue_b109;
                            }
                            v41 = v44;
                        }
                        v40 = (uint32_t)v29 - 1;
                        if ((uint32_t)v29 != 1) {
                            v29 = v40;
                        } else {
                            break;
                        }
                    }
                }
                v45 = v27->f0xa0_64;
                do {
                    *(uint64_u *)local_98 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_98, v40 = __clobbered_rdx, a3 = __clobbered_r8) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v27)) + 160, 1, local_98) != 0) {
                            v29 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                            v30 = v36;
                            goto continue_b109;
                        }
                    }
                    v46 = v27->f0xa0_64;
                    v47 = v45 == v46;
                    v27->f0xa0_64 = v47 ? v45 + -4294967296 : v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_98 != (uint64_t)v45);
                v29 = v40;
                v30 = v36;
            }
        } else {
            v48 = (uint32_t)*(uint8_t *)&g_14abbe8d0 << 1;
            v49 = v48 * 3;
            v50 = ((char *)((void *)v28)) + v49;
            v51 = *(uint8_t *)(((char *)(v50)) + 24);
            if (v51 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v51 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b61;
            }
            v53 = *(uint8_t *)(((char *)((void *)v28)) + (v49 + 1) + 24);
            if (v53 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v53 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b61;
            }
            v54 = *(uint8_t *)(((char *)(v50)) + 26);
            if (v54 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v54 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b61;
            }
            v55 = *(uint8_t *)(((char *)(v50)) + 27);
            if (v55 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v55 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b61;
            }
            v56 = *(uint8_t *)(((char *)(v50)) + 28);
            if (v56 != 30) {
                v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v56 << 3) + 160);
                if (v52 != NULL && (*(uint8_t *)(((char *)(v52)) + 18) & 4) == 0) goto L_b61;
            }
            v57 = *(uint8_t *)(((char *)(v50)) + 29);
            if (v57 == 30) break;
            v52 = *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)v57 << 3) + 160);
            if (v52 == NULL || (*(uint8_t *)(((char *)(v52)) + 18) & 4) != 0) break;
            v49 = v57;
        L_b61:
            v58 = *(uint8_t *)(((char *)(v52)) + 281);
            if ((v58 & 0x10) == 0) {
                if (*(uint8_t *)(((char *)(v52)) + 278) != 0) {
                    v59 = v58;
                } else {
                    v59 = v58 | *(uint8_t *)(((char *)(v52)) + 282);
                }
                if ((v59 & 8) != 0) break;
            }
            v60 = v27->f0x90_32;
            for (;;) {
            continue_b66:
                if ((v60 & 0x10000ff) == 0) {
                    v61 = v27->f0x90_32;
                    v62 = v60 == v61;
                    v27->f0x90_32 = v62 ? v60 | 0x1000000 : v61;
                    if (v60 != v61) {
                        v60 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                        continue;
                    }
                    *(uint8_t *)&local_98[8] = 0;
                    v63 = v28->f0x190_32;
                    if (v63 == 0) {
                        v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                        break;
                    }
                    v64 = 0;
                    for (;;) {
                        if ((*(uint8_t *)(((char *)((void *)v28)) + (v64 << 2) + 445) & 8) != 0) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v28)) + (v64 << 3) + 160))), (v48 & 0xffffffffffffff00) | 11, (a3 & 0xffffffffffffff00) | 255, ((uint64_t)(local_98)));
                            v48 = __clobbered_rdx;
                            a3 = __clobbered_r8;
                        }
                        v64 = v64 + 1;
                        if (v63 == v64) {
                            v34 = ((struct s_14002cd70_36 *)(((char *)((void *)v27)) + 144));
                            sub_140465670(v34);
                            return;
                        }
                    }
                } else {
                    v65 = v60;
                    v66 = v27->f0x90_32;
                    v67 = v60 == v66;
                    v27->f0x90_32 = v67 ? v60 + 0x10000 : v66;
                    if (v60 != v66) {
                        v60 = v67 ? v65 : (uint64_t)v66;
                        continue;
                    }
                    v68 = ((uint32_t)v27->f0xa0_64 >> 7) & 0xffffff;
                    if (v68 == 0) {
                        v69 = v68;
                    } else {
                        v70 = v27->f0xa0_64;
                        v48 = v68;
                        for (;;) {
                            if (v70 < 4294967296) {
                                pause();
                                v70 = v27->f0xa0_64;
                            } else {
                                a3 = v70 + -4294967296;
                                v71 = v27->f0xa0_64;
                                v72 = v70 == v71;
                                v27->f0xa0_64 = v72 ? a3 : (uint64_t)v71;
                                v73 = v72 ? v70 : v71;
                                if (v70 == v73) {
                                    v60 = v65;
                                    goto continue_b66;
                                }
                                v70 = v73;
                            }
                            v69 = (uint32_t)v48 - 1;
                            if ((uint32_t)v48 != 1) {
                                v48 = v69;
                            } else {
                                break;
                            }
                        }
                    }
                    v74 = v27->f0xa0_64;
                    do {
                        *(uint64_u *)local_98 = v74;
                        for (; v74 <= 4294967295; v74 = *(uint64_u *)local_98, v69 = __clobbered_rdx, a3 = __clobbered_r8) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v27)) + 160, 1, local_98) != 0) {
                                v48 = __clobbered_rdx;
                                a3 = __clobbered_r8;
                                v60 = v65;
                                goto continue_b66;
                            }
                        }
                        v75 = v27->f0xa0_64;
                        v76 = v74 == v75;
                        v27->f0xa0_64 = v76 ? v74 + -4294967296 : v75;
                        v74 = v76 ? v74 : v75;
                    } while (*(uint64_u *)local_98 != (uint64_t)v74);
                    v48 = v69;
                    v60 = v65;
                }
            }
        }
        sub_140465670(v34);
        break;
    case 10:
        if ((uint8_t)a3 != 3) {
            return;
        }
        v77 = this->f0x24_32;
        if (v77 == 0) {
            return;
        }
        v78 = (void *)this->f0x28_64;
        v79 = 0;
        do {
            v80 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v78)) + v79)));
            if (v80 == NULL) goto continue_b89;
            v81 = v80->f0x30_32;
            v80->f0x30_32 = v81 - 1;
            if (v81 == 1) {
                sub_144e3f350(((struct s_140034e90_1 *)(v80)));
                sub_144d9c130(((uint64_t)(v80)));
            }
        continue_b89:
            v79 = v79 + 8;
        } while ((uint64_t)v77 << 3 != v79);
        this->f0x24_32 = 0;
        break;
    case 11:
        sub_1453d6030(((struct s_1453d6030_0 *)(this->f0x18_64)));
        this->f0x98_64 = *(uint64_u *)(this->f0x18_64 + 184);
        break;
    case 14:
        v82 = (struct s_140052c00_32 *)this->f0x18_64;
        v83 = *(uint8_t *)(((char *)((void *)v82)) + *(uint8_t *)&g_149e4eb88 + 192);
        if (v83 != 255) {
            v84 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)((void *)v82)) + ((uint64_t)v83 << 3) + 16)));
            if (v84 != NULL) {
                sub_1455b4db0(((void *)(this->f0x8_64)), &local_99);
                sub_1447b14c0(v84->f0x24_32, ((void *)(v84->f0x28_64)), local_99); return;
            }
        }
        break;
    case 16:
        v85 = (struct s_140052c00_32 *)this->f0x18_64;
        v86 = *(uint8_t *)(((char *)((void *)v85)) + *(uint8_t *)&g_149e4eb88 + 192);
        if (v86 != 255) {
            v87 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)((void *)v85)) + ((uint64_t)v86 << 3) + 16)));
            if (v87 != NULL) {
                sub_1447b0c60(v87->f0x24_32, ((void *)(v87->f0x28_64)));
                v85 = (struct s_140052c00_32 *)this->f0x18_64;
            }
        }
        v88 = *(uint8_t *)(((char *)((void *)v85)) + *(uint8_t *)&g_149fee6b8 + 192);
        if (v88 == 255) {
            return;
        }
        v89 = ((struct s_140019090_34 *)(*(ptr_u *)(((char *)((void *)v85)) + ((uint64_t)v88 << 3) + 16)));
        if (v89 == NULL) {
            return;
        }
        v90 = v85->f0x90_32;
        for (;;) {
        continue_b10:
            if ((v90 & 0x1ff0000) == 0) {
                v91 = v85->f0x90_32;
                v92 = v90 == v91;
                v85->f0x90_32 = v92 ? v90 + 1 : v91;
                if (v90 == v91) {
                    sub_1420a27a0(v89->f0x20_32, ((void *)(v89->f0x28_64)));
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v85)) + 144))); return;
                }
                v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
            } else {
                v93 = v90;
                v94 = v85->f0x90_32;
                v95 = v90 == v94;
                v85->f0x90_32 = v95 ? v90 + 256 : v94;
                if (v90 != v94) {
                    v90 = v95 ? v93 : (uint64_t)v94;
                    continue;
                }
                v96 = ((uint32_t)v85->f0x98_64 >> 7) & 0xffffff;
                v97 = v85->f0x98_64;
                v98 = v96;
                while (v98 != 0) {
                    if (v97 < 4294967296) {
                        pause();
                        v97 = v85->f0x98_64;
                    } else {
                        v99 = v85->f0x98_64;
                        v100 = v97 == v99;
                        v85->f0x98_64 = v100 ? v97 + -4294967296 : v99;
                        v101 = v100 ? v97 : v99;
                        if (v97 == v101) {
                            v90 = v93;
                            goto continue_b10;
                        }
                        v97 = v101;
                    }
                    v98 = v98 - 1;
                }
                v102 = v85->f0x98_64;
                do {
                    *(uint64_u *)local_98 = v102;
                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_98) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v85)) + 152, 1, local_98) != 0) {
                            v90 = v93;
                            goto continue_b10;
                        }
                    }
                    v103 = v85->f0x98_64;
                    v104 = v102 == v103;
                    v85->f0x98_64 = v104 ? v102 + -4294967296 : v103;
                    v102 = v104 ? v102 : v103;
                } while (*(uint64_u *)local_98 != (uint64_t)v102);
                v90 = v93;
            }
        }
        break;
    case 17:
        v105 = ((struct s_140052c00_36 *)(*(ptr_u *)a4));
        if (v105 != NULL) {
            v106 = *(uint128_t *)v105;
            v107 = *(uint128_t *)&v105->f0x10_8;
            v108 = *(uint128_t *)(((char *)((void *)v105)) + 32);
            v109 = *(uint128_t *)(((char *)((void *)v105)) + 48);
            v110 = v_shuffle32x4(v108, v_shuffle32x4(v106, v107, 0, 5, 2, 3), 4, 5, 2, 3);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
            v112 = v_fadd32x4(v111, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
            v113 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v110, v111), v112, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v114 = rsqrtps(v113);
            v115 = v_shuffle32x4(v_shuffle32x4(v107, v108, 4, 5, 2, 3), v106, 2, 0, 5, 4);
            v116 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v108, 0, 5, 2, 3);
            v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 4);
            v118 = v_fadd32x4(v115, v117);
            v119 = v_fsub32x4(v115, v117);
            v120 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114));
            v121 = v105->f0x28_32;
            v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
            v123 = v_shuffle32x4(v118, v119, 4, 1, 2, 3);
            v124 = v_shuffle32x4(v118, v119, 0, 5, 2, 3);
            v125 = (uint32_t)v120;
            v126 = v105->f0x0_32;
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = v105->f0x14_32;
            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
            v130 = (uint32_t)v_fcmp_olt32x4(0, v112);
            *(uint128_t *)local_98 = v_select32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 3, 3, 7, 7), v_shuffle32x4(v119, v113, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v127, v122) & v_fcmp_olt32x4(v129, v122), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v118, v119, 1, 0, 6, 6), v113, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v127, v129), v_fmul32x4(v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v124, v124, 1, 2), v113, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v123, v123, 0, 2, 5, 4), v113, 4, 1, 2, 3)))));
            *(uint128_t *)&local_98[16] = v109;
            sub_141a3f920(((void *)(this->f0x18_64)), ((struct s_140006c10_32 *)(local_98)));
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b100:
    sub_144e9af80(this, v21);
    this->f0x12_8 = this->f0x12_8 & 0xf7;
    return;
}
