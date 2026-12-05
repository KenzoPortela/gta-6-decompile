#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6a070.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ea540.h"
#include "unsorted/1400ea570.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401337d0.h"
#include "unsorted/14013ff80.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140263e80.h"
#include "unsorted/140421850.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1406092a0.h"
#include "unsorted/140787600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886720.h"
#include "unsorted/140c28fd0.h"
#include "unsorted/140c34a60.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d34500.h"
#include "unsorted/140fe3170.h"
#include "unsorted/14113f620.h"
#include "unsorted/14155a4e0.h"
#include "unsorted/141c02cf0.h"
#include "unsorted/141c02d40.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/141fc4100.h"
#include "unsorted/141fc42f0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e58980.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f98320.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/145125430.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451ad320.h"
#include "unsorted/1451e9e00.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571b8e0.h"
#include "unsorted/14571b900.h"
#include "unsorted/14571bb20.h"

int8_t sub_140e6a070(struct s_140e6a070_0 *a1)
{
    uint64_t v1;

    v1 = sub_140e6a0b0(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 136)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    a1->f0x145_8 = (a1->f0x145_8 & 0xfb) | (uint8_t)(v1 << 2);
    return v1;
}

int8_t sub_140e6a0b0(struct s_140e6a0b0_0 *a1, struct s_140e6ad30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    void *v2, *v13, *v16, *v17;
    uint64_t v6, v14, v27;
    struct s_140e6a0b0_32 *v7;
    struct s_140e6a0b0_33 *v10;
    struct s_140e6a0b0_34 *v15;
    uint64_t local_50;
    uint64_t local_48;

    sub_140e6a410(a1, a2);
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return a1->f0x4_32 != 0;
    }
    v7 = ((struct s_140e6a0b0_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    for (;;) {
        v9 = v7->f0x10_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        if (v7->f0x1c_32 != 0) {
                            v14 = v11 * v10->f0x8_32;
                            v15 = (struct s_140e6a0b0_34 *)v7->f0x20_64;
                            v16 = ((char *)((void *)v7)) + 24;
                            local_48 = (uint64_t)v16;
                            v17 = ((char *)(v13)) + v14;
                            do {
                                if ((uint8_t)sub_140e6ad30(a1, a2, v15, ((struct s_1400016d0_33 *)(v17))) != 0) {
                                    sub_14571bb20(((struct s_1400095e0_32 *)(v16)), ((struct s_140014c60_34 *)(v15)));
                                } else {
                                    v18 = a1->f0x10_32;
                                    local_50 = (uint64_t)v17;
                                    sub_140e6ace0(v15, v18, v17);
                                    if ((uint8_t)sub_145125490(a2, ((void *)(sub_140263e80(((struct s_14011c6a0_32 *)(v15->f0x0_64))))), 0) != 0) {
                                        if (v15->f0x1d_8 == 1) {
                                            if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x1f_8) != 0) {
                                                sub_140e6c220(v15, a1->f0x10_32, v17);
                                            }
                                        }
                                        if (v15->f0x1c_8 == 1) {
                                            if ((uint8_t)sub_14571b8e0(v15->f0x10_32) != 0) {
                                                sub_140e6c360(v15, a1->f0x10_32, v17);
                                            }
                                        }
                                    }
                                    v15 = ((struct s_140e6a0b0_34 *)(((char *)((void *)v15)) + 32));
                                }
                                v19 = v7->f0x1c_32;
                            } while ((uint64_t)v15 != ((uint64_t)v19 << 5) + v7->f0x20_64);
                            if (v19 != 0) {
                                if (v4 == v8) {
                                    v8 = v4;
                                    goto L_b31;
                                }
                                for (;;) {
                                    v20 = v4 + 1;
                                    if (v20 >= v8) {
                                        if (v20 == v8) break;
                                        v4 = v20;
                                    } else {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                            v4 = v20;
                                            goto L_b31;
                                        }
                                        v4 = v20;
                                    }
                                }
                                v4 = v8;
                                goto L_b31;
                            }
                        }
                        if (v4 != v8) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                                v21 = v4 + 1;
                                if (v8 == v21) {
                                    v4 = v8;
                                    break;
                                }
                                v4 = v21;
                            }
                        }
                        sub_14571b900(a1, v4);
                        v2 = (void *)a1->f0x8_64;
                        v22 = a1->f0x0_32 << 4;
                        if (v4 == v22) {
                            v8 = v4;
                            goto L_b31;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                                v8 = v22;
                                goto L_b31;
                            }
                            v23 = v4 + 1;
                            if (v22 == v23) {
                                v8 = v22;
                                v4 = v8;
                                goto L_b31;
                            }
                            v4 = v23;
                        }
                    }
                }
            }
        }
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
                v24 = v4 + 1;
                if (v8 == v24) {
                    v4 = v8;
                    break;
                }
                v4 = v24;
            }
        }
        sub_14571b900(a1, v4);
        v2 = (void *)a1->f0x8_64;
        v25 = a1->f0x0_32 << 4;
        if (v4 != v25) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) {
                    v8 = v25;
                    break;
                }
                v26 = v4 + 1;
                if (v25 == v26) {
                    v8 = v25;
                    v4 = v8;
                    break;
                }
                v4 = v26;
            }
        } else {
            v8 = v4;
        }
    L_b31:
        v27 = (uint64_t)(v4 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 40;
        if (v27 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 656 + a1->f0x8_64) break;
        v7 = (struct s_140e6a0b0_32 *)(v27 + 16);
    }
    return a1->f0x4_32 != 0;
}

void sub_140e6a410(void *a1, void *a2)
{
    uint32_t v1, v9, v11, v14, v15, v26, v41, v42, v51, v52, v55, v57, v59, v68, v70, v71, v72, v77, v79,
        v80, v86, v93, v94, v95, v97, v98, v106, v116, v117, v133, v134;
    void *v2, *v4, *v5, *v8, *v10, *v16, *v18, *v50, *v69, *v76, *v81, *v82, *v84, *v99, *v104;
    uint64_t v3, v6, v7, v12, v17, v23, v27, v33, v34, v35, v37, v38, v39, v45, v48, v49, v54, v66, v73,
        v74, v75, v89, v90, v91, v92, v101, v105, v112, v121, v126, v128, v129, v130, v131;
    struct s_140e6a410_34 *v13;
    uint8_t v19, v21, v30, v88, v114, v115, v120, v122;
    struct s_140e6a410_36 *v20;
    uint16_t v22, v24, v28, v32, v43, v46, v118, v123, v125, v127;
    bool v25, v29, v36, v40, v44, v47, v53, v56, v61, v65, v96, v103, v107, v108, v111, v119, v124, v132;
    int64_t v31, v58, v60, v62, v63, v64, v100, v102, v109, v110;
    struct s_140e6a410_37 *v67;
    struct s_140e6a410_38 *v78;
    struct s_140e6a410_39 *v83;
    struct s_140e6a410_40 *v85;
    struct s_140e6a410_41 *v87;
    struct s_140e6a410_42 *v113;
    uint8_t local_98[88];

    *(ptr_u *)&local_98[40] = a2;
    *(ptr_u *)&local_98[24] = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdbf88)));
    v1 = *(uint32_u *)&g_14a9e8b10;
    v2 = *(ptr_u *)&g_14a9e8b18;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
            }
            v4 = ((char *)(v4)) + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_98[56] = v1;
    v6 = *(uint64_u *)v5;
    *(uint64_u *)&local_98[72] = v6 + 5003;
    *(uint64_u *)&local_98[32] = v6 + 5016;
    *(ptr_u *)&local_98[64] = v2;
    v7 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24);
    for (;;) {
        if ((uint8_t)sub_1401337d0(v7, *(uint32_u *)(*(uint64_u *)&local_98[24] + 16)) != 0) {
            v8 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24;
            v9 = *(uint32_u *)(((char *)(v8)) + 12);
            if (v9 != 0) {
                v10 = *(ptr_u *)(((char *)(v8)) + 16);
                *(ptr_u *)&local_98[80] = ((char *)(v10)) + ((uint64_t)v9 << 2);
                do {
                    v11 = *(uint32_u *)v10;
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 == 0x1ffff) goto continue_b85;
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) goto continue_b85;
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b85;
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) != v15) goto continue_b85;
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) goto continue_b85;
                    v17 = (uint32_t)v12 * v13->f0x8_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v18 = ((char *)(v16)) + v17;
                    v19 = *(uint8_t *)*(uint64_u *)&local_98[72];
                    v20 = (struct s_140e6a410_36 *)sub_144fc04a0(*(uint32_u *)(((char *)(v18)) + 156));
                    v21 = (v20 != NULL) & v19;
                    *(uint32_u *)&local_98[8] = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
                    *(ptr_u *)&local_98[48] = v20;
                    *(ptr_u *)&local_98[16] = v18;
                    if (v21 == 1) {
                        v22 = v20->f0x102_16;
                        v23 = (uint64_t)v22 & 0xff;
                        if (v23 != 255 && (*(uint64_u *)(*(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v23 >> 6) << 3)) >> ((uint64_t)v22 & 0x3f)) & 1) {
                            *(uint32_u *)&local_98[8] = 0;
                            goto L_b53;
                        }
                        v24 = v20->f0x102_16;
                        v25 = v22 == v24;
                        v20->f0x102_16 = v25 ? (uint16_t)(((uint32_t)v22 & 0xffffff00) + v23 + 256) : v24;
                        if (v25) {
                            v26 = v22;
                        } else {
                            v27 = v25 ? (uint64_t)v22 : (uint64_t)v24;
                            for (;;) {
                                v28 = v20->f0x102_16;
                                v29 = (uint16_t)v27 == v28;
                                v20->f0x102_16 = v29 ? (uint16_t)((uint32_t)v27 + 256) : v28;
                                if ((uint16_t)v27 != v28) {
                                    v27 = v29 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                                } else {
                                    v26 = v27;
                                    break;
                                }
                            }
                        }
                        if ((uint16_t)v26 > 255) {
                            if ((uint8_t)v26 != 255) {
                                v30 = v26;
                                v31 = 0x100000000;
                            } else {
                                do {
                                    v32 = v20->f0x102_16;
                                } while ((uint8_t)v32 == 255);
                                v30 = v32;
                                v31 = 0x100000000;
                            }
                        } else {
                            for (;;) {
                            continue_140e6a64b:
                                v33 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v33 >> 32) == 64) continue;
                                v34 = v33 >> 48;
                                v35 = *(uint64_u *)&g_14a9b3da8;
                                v36 = v33 == v35;
                                *(uint64_u *)&g_14a9b3da8 = v36 ? (uint32_t)(v33 + 1) | ((v34 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v34 << 1)) << 48)) : v35;
                                if (v36) {
                                    v30 = v33 >> 32;
                                } else {
                                    v37 = v36 ? v33 : v35;
                                    for (;;) {
                                        if ((uint16_t)(v37 >> 32) == 64) goto continue_140e6a64b;
                                        v38 = v37 >> 48;
                                        v39 = *(uint64_u *)&g_14a9b3da8;
                                        v40 = v37 == v39;
                                        *(uint64_u *)&g_14a9b3da8 = v40 ? (uint32_t)(v37 + 1) | ((v38 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v38 << 1)) << 48)) : v39;
                                        if (v37 != v39) {
                                            v37 = v40 ? v37 : v39;
                                        } else {
                                            v30 = v37 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v30 <= 63) break;
                            }
                            v41 = v30;
                            v42 = v26 | 0x100;
                            v43 = v20->f0x102_16;
                            v44 = (uint16_t)v42 == v43;
                            v20->f0x102_16 = v44 ? (uint16_t)(v41 | 0x100) : v43;
                            if (v44) {
                                v31 = 0x100000000;
                            } else {
                                v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                                for (;;) {
                                    v46 = v20->f0x102_16;
                                    v47 = (uint16_t)v45 == v46;
                                    v20->f0x102_16 = v47 ? (uint16_t)(((uint32_t)v45 & 0xffffff00) | v41) : v46;
                                    if ((uint16_t)v45 != v46) {
                                        v45 = v47 ? v45 : (v45 & 0xffffffffffff0000) | v46;
                                    } else {
                                        break;
                                    }
                                }
                                v31 = 0x100000000;
                            }
                        }
                        v48 = (uint64_t)v30 * 24;
                        v49 = v48 + (uint64_t)g_14a9b3708;
                        v50 = ((char *)((void *)g_14a9b3710)) + v48;
                        v51 = *(uint32_u *)v49;
                        for (;;) {
                            if ((v51 & 0x1ff0000) == 0) {
                                v52 = *(uint32_u *)v49;
                                v53 = v51 == v52;
                                *(uint32_u *)v49 = v53 ? v51 + 1 : v52;
                                if (v51 == v52) break;
                                v51 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                            } else {
                                v54 = v51;
                                v55 = *(uint32_u *)v49;
                                v56 = v51 == v55;
                                *(uint32_u *)v49 = v56 ? v51 + 256 : v55;
                                if (v51 != v55) {
                                    v51 = v56 ? v54 : (uint64_t)v55;
                                    continue;
                                }
                                v57 = ((uint32_t)*(uint64_u *)v50 >> 7) & 0xffffff;
                                v58 = *(uint64_u *)v50;
                                v59 = v57;
                                while (v59 != 0) {
                                    if (v58 < v31) {
                                        pause();
                                        v58 = *(uint64_u *)v50;
                                    } else {
                                        v60 = *(uint64_u *)v50;
                                        v61 = v58 == v60;
                                        *(uint64_u *)v50 = v61 ? v58 + -4294967296 : v60;
                                        v62 = v61 ? v58 : v60;
                                        if (v58 == v62) goto L_b51;
                                        v58 = v62;
                                    }
                                    v59 = v59 - 1;
                                }
                                v63 = *(uint64_u *)v50;
                                do {
                                    *(uint64_u *)local_98 = v63;
                                    for (; v63 < v31; v63 = *(uint64_u *)local_98, v31 = 0x100000000) {
                                        if ((uint8_t)sub_140006180(v50, 1, local_98) != 0) {
                                            v31 = 0x100000000;
                                            goto L_b51;
                                        }
                                    }
                                    v64 = *(uint64_u *)v50;
                                    v65 = v63 == v64;
                                    *(uint64_u *)v50 = v65 ? v63 + -4294967296 : v64;
                                    v63 = v65 ? v63 : v64;
                                } while (*(uint64_u *)local_98 != (uint64_t)v63);
                            L_b51:
                                v51 = v54;
                            }
                        }
                        v20 = ((struct s_140e6a410_36 *)(*(ptr_u *)&local_98[48]));
                        v66 = *(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v30 >> 6) << 3);
                        *(uint64_u *)v66 = *(uint64_u *)v66 | ((uint64_t)1 << (v30 & 0x3f));
                    }
                    if (v20 == NULL) goto continue_b85;
                L_b53:
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v67 = (struct s_140e6a410_37 *)sub_144e28f80(v20);
                    v68 = v67->f0x0_32;
                    v69 = (void *)v67->f0x8_64;
                    v70 = v68 << 4;
                    if (v70 == 0) {
                        v71 = 0;
                    } else {
                        v71 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) break;
                            v72 = v71 + 1;
                            if (v70 == v72) {
                                v71 = v70;
                                break;
                            }
                            v71 = v72;
                        }
                    }
                    v73 = (uint64_t)(v68 & 0xfffffff) * 272;
                    v74 = (uint64_t)(v71 >> 4) * 272 + (uint8_t)(v71 << 4);
                    if (v74 != v73) {
                        v75 = v74 + 16;
                        do {
                            v76 = ((char *)(v69)) + v75;
                            v77 = *(uint32_u *)v76;
                            if (v77 != 0x1ffff) {
                                v78 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v79 = v77 & 0x1ffff;
                                v80 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2));
                                if ((~v80 & v78->f0x30_32) == 0 && (v80 & 0x7fe0000) == (v77 & 0xfffe0000)) {
                                    v81 = (void *)v78->f0x0_64;
                                    if (v81 != NULL) {
                                        v82 = ((char *)(v81)) + v79 * v78->f0x8_32;
                                        v83 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_98[24]));
                                        if ((uint8_t)sub_141fc42f0(v83->f0x0_32, ((void *)(v83->f0x8_64)), *(uint64_u *)&local_98[16], v82) == 0) {
                                            if ((uint8_t)sub_140e6b090(((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[40])), ((struct s_1400016d0_33 *)(v82))) != 0) {
                                                v84 = ((char *)(v76)) + 8;
                                                if ((uint8_t)sub_140d34500(((struct s_1400f9e50_32 *)(*(uint64_u *)&local_98[24])), ((struct s_1400262f0_0 *)(*(uint64_u *)v84)), ((struct s_1400016d0_33 *)(v82)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[40]))) != 0) {
                                                    v85 = ((struct s_140003340_34 *)(*(ptr_u *)&local_98[24]));
                                                    sub_142af1a70(((struct s_140003fc0_0 *)(v85)), v85->f0x10_32, ((struct s_1400262f0_0 *)(*(uint64_u *)v84)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_98[16])), ((uint64_t)(v82)), *(uint64_u *)&local_98[40]);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (v71 == v70) {
                                v86 = v70;
                                goto continue_b77;
                            }
                            v86 = v71 + 1;
                            for (;;) {
                                if (v86 >= v70) {
                                    if (v86 == v70) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) goto continue_b77;
                                v86 = v86 + 1;
                            }
                            v86 = v70;
                        continue_b77:
                            v75 = (uint64_t)(v86 >> 4) * 272 + (uint8_t)(v86 << 4) + 16;
                            v71 = v86;
                        } while (v75 != v73 + 16);
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v2 = *(ptr_u *)&local_98[64];
                    v87 = ((struct s_140e6a410_36 *)(*(ptr_u *)&local_98[48]));
                    if (*(uint8_t *)&local_98[8] == 0) goto continue_b85;
                    v88 = v87->f0x102_16;
                    v89 = *(uint64_u *)&local_98[32] + ((uint64_t)((uint32_t)v88 >> 6) << 3);
                    *(uint64_u *)v89 = *(uint64_u *)v89 & rol64(0xfffffffffffffffe, v88 & 0x3f);
                    v90 = (uint8_t)v87->f0x102_16;
                    v91 = v90 * 24;
                    v92 = v91 + (uint64_t)g_14a9b3708;
                    v93 = *(uint32_u *)v92 - 1;
                    *(uint32_u *)v92 = v93;
                    if ((uint8_t)v93 == 0) {
                        if ((v93 & 0xff0000) == 0) {
                            if ((v93 & 0xff00) != 0) {
                                v94 = *(uint32_u *)v92;
                                for (;;) {
                                    v95 = *(uint32_u *)v92;
                                    v96 = v94 == v95;
                                    *(uint32_u *)v92 = v96 ? v94 & 0xffff00ff : v95;
                                    v97 = v96 ? (uint64_t)v94 : (uint64_t)v95;
                                    if (v94 != v95) {
                                        v94 = v97;
                                    } else {
                                        break;
                                    }
                                }
                                v98 = (v97 >> 8) & 0xff;
                                if (v98 != 0) {
                                    v99 = ((char *)((void *)g_14a9b3710)) + v91;
                                    v100 = *(uint64_u *)v99;
                                    *(uint64_u *)local_98 = v100;
                                    for (;;) {
                                        if (v100 < 0) {
                                            *(ptr_u *)&local_98[8] = v99;
                                            v101 = sub_1400062d0(v99, v98, local_98);
                                            v99 = *(ptr_u *)&local_98[8];
                                            if ((uint8_t)v101 != 0) break;
                                            v100 = *(uint64_u *)local_98;
                                        } else {
                                            v102 = *(uint64_u *)v99;
                                            v103 = v100 == v102;
                                            *(uint64_u *)v99 = v103 ? v100 + ((uint64_t)v98 << 32) : (uint64_t)v102;
                                            v100 = v103 ? v100 : v102;
                                            if (*(uint64_u *)local_98 == (uint64_t)v100) break;
                                            *(uint64_u *)local_98 = v100;
                                        }
                                    }
                                }
                            }
                        } else {
                            v104 = ((char *)((void *)g_14a9b3718)) + v91;
                            *(uint64_u *)&local_98[16] = v90;
                            v105 = v93;
                            for (;;) {
                                if (((uint32_t)v105 & 0xff0000) == 0) break;
                                v106 = *(uint32_u *)v92;
                                v107 = (uint32_t)v105 == v106;
                                *(uint32_u *)v92 = v107 ? (uint32_t)(v105 - 0x10000) : v106;
                                v108 = (uint32_t)v105 != v106;
                                if (v108) {
                                    v105 = v107 ? (uint64_t)(uint32_t)v105 : (uint64_t)v106;
                                } else {
                                    v109 = *(uint64_u *)v104;
                                    for (;;) {
                                        *(uint64_u *)local_98 = v109;
                                        for (;;) {
                                            if (v109 > -1) {
                                                v110 = *(uint64_u *)v104;
                                                v111 = v109 == v110;
                                                *(uint64_u *)v104 = v111 ? v109 + 4294967296 : v110;
                                                v109 = v111 ? v109 : v110;
                                                if (*(uint64_u *)local_98 == (uint64_t)v109) goto break_b99;
                                                break;
                                            }
                                            v112 = sub_1400062d0(v104, 1, local_98);
                                            v90 = *(uint64_u *)&local_98[16];
                                            if ((uint8_t)v112 != 0) goto break_b99;
                                            v109 = *(uint64_u *)local_98;
                                        }
                                    }
                                }
                            break_b99:
                                if (!v108) break;
                            }
                        }
                    }
                    v113 = ((struct s_140e6a410_42 *)(*(ptr_u *)&local_98[48]));
                    v114 = v113->f0x103_8;
                    v115 = v113->f0x102_8;
                    v116 = (uint64_t)v114 - 1;
                    v117 = ((uint32_t)v114 << 8) | v115;
                    v118 = v113->f0x102_16;
                    v119 = (uint16_t)v117 == v118;
                    v113->f0x102_16 = v119 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v116 == 0) | v115) | ((uint32_t)(uint8_t)v116 << 8)) : v118;
                    if (v119) {
                        v120 = v116;
                    } else {
                        v121 = v119 ? (uint64_t)v117 : ((uint64_t)v117 & 0xffffffffffff0000) | v118;
                        for (;;) {
                            v122 = (uint8_t)(v121 >> 8) - 1;
                            v123 = v113->f0x102_16;
                            v124 = (uint16_t)v121 == v123;
                            v113->f0x102_16 = v124 ? (uint16_t)(((uint8_t)(v121 >> 8) == 1 ? 255 : (uint32_t)v121 & 0xff) | ((uint32_t)v122 << 8)) : v123;
                            if ((uint16_t)v121 != v123) {
                                v121 = v124 ? v121 : (v121 & 0xffffffffffff0000) | v123;
                            } else {
                                v120 = v122;
                                break;
                            }
                        }
                    }
                    if (v120 != 0) goto continue_b85;
                    v125 = *(uint16_u *)&g_14a9b3dae;
                    v126 = *(uint32_u *)&g_14a9b3da8;
                    v127 = *(uint16_u *)&g_14a9b3dac;
                    do {
                        v128 = (uint32_t)v126;
                        *(uint16_u *)(g_14a9b3d20 + (v90 << 1)) = v127;
                        v129 = v127;
                        v130 = (v129 << 32) | ((uint64_t)v125 << 48) | v128;
                        v131 = *(uint64_u *)&g_14a9b3da8;
                        v132 = v130 == v131;
                        *(uint64_u *)&g_14a9b3da8 = v132 ? (v129 << 48) | (v90 << 32) | v128 : v131;
                        v126 = v132 ? v130 : v131;
                        v125 = v126 >> 48;
                        v127 = v126 >> 32;
                    } while (v130 != v131);
                continue_b85:
                    v10 = ((char *)(v10)) + 4;
                } while ((uint64_t)v10 != *(uint64_u *)&local_98[80]);
            }
        }
        v133 = *(uint64_u *)&local_98[56];
        v3 = (uint32_t)v3 + 1;
        for (;;) {
            if ((uint32_t)v3 >= v133) {
                if (v133 == (uint32_t)v3) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88))); return;
                }
            } else {
                v134 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 24);
                if (v134 != 0) break;
            }
            v3 = (uint32_t)v3 + 1;
        }
        v7 = v134;
    }
}

void sub_140e6ace0(struct s_140e6ace0_0 *a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_142af1140(((struct s_14011c6a0_32 *)(a1->f0x0_64))) != 0) {
        sub_142af11b0(a1, a2, ((uint64_t)(a3)));
    }
    sub_141fc4100(a1);
    if (a1->f0x1d_8 == 0) {
        a1->f0x1f_8 = 0;
    }
    return;
}

int8_t sub_140e6ad30(struct s_140e6ad30_0 *a1, struct s_140e6ad30_1 *a2, struct s_140e6ad30_2 *a3, struct s_140493a30_0 *a4)
{
    struct s_140c28fd0_1 *v1, *v2, *v3, *v4, *v5, *v12, *v27;
    struct s_140e6ad30_32 *v6;
    struct s_140e6ad30_33 *v7;
    struct s_140e6ad30_34 *v8;
    uint32_t v9, v10, v22, v23, v25;
    uint128_t v11, v13, v14, v15, v24, v28, v29, v30;
    struct s_140e6ad30_35 *v16;
    uint16_t v17;
    void *v18, *v19;
    uint64_t v20;
    struct s_140e6ad30_36 *v21;
    uint8_t v26;
    uint32_t local_cc;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140c28fd0_1 *)sub_140263e80(((struct s_14011c6a0_32 *)(a3->f0x0_64)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140c28fd0_1 *)sub_140e6b090(a2, a4);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v1 = v2;
        return 1;
    }
    v3 = (struct s_140c28fd0_1 *)sub_140e6b340(a1, v1, a4, a2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v1 = v3;
        return 1;
    }
    if (a3->f0x1e_8 != 0) {
        return 0;
    }
    if (!(0.0f >= a3->f0x18_f32)) {
        return 0;
    }
    v4 = (struct s_140c28fd0_1 *)sub_140e6b900(a1, v1);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v1 = v4;
        return 1;
    }
    v5 = (struct s_140c28fd0_1 *)sub_140c28fd0(a1->f0x10_32, v1, 0x1ffff);
    if ((uint8_t)(uint64_t)v5 == 0 && a3->f0x8_32 == 0) {
        v1 = v5;
        return 1;
    }
    v6 = (struct s_140e6ad30_32 *)a3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140e6ad30_33 *)sub_144ed0b20(v6->f0xc_32);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x214_8 & 1) != 0) {
        return 0;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    sub_14155a4e0(&local_ac, a1->f0x10_32, v1, (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9, 1);
    v10 = local_ac;
    if (v10 != 0) {
        sub_140e6b1e0(((struct s_1402150f0_33 *)(local_b8)), v10, a2, v1);
        v11 = sub_1451e9e50(a2->f0xf8_16, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], 0x3750155f);
        v12 = ((struct s_1400016d0_33 *)(((char *)((void *)v7)) + 16));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v12)) & 7) == 0) {
            ((void * (*)(FD_ANYARGS))sub_140422040)(v7, &local_c8,   &v12);
        } else {
            local_c8 = *(uint128_t *)v12;
        }
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v13 = v_fsub32x4(local_c8, local_78);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v11) * as_f32((uint32_t)v11)) {
            v1 = v12;
            return 1;
        }
    }
    v16 = (struct s_140e6ad30_35 *)sub_140c5f790(a1->f0x10_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x48_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v16->f0x40_64;
    v19 = ((char *)((void *)v7)) + 16;
    v20 = 0;
    for (;;) {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = (uint32_t)(((uint64_t)a4 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        sub_14155a4e0(&local_cc, *(uint32_u *)(((char *)(v18)) + v20), v1, (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22, 1);
        v23 = local_cc;
        if (v23 != 0) {
            sub_140e6b1e0(((struct s_1402150f0_33 *)(local_b8)), v23, a2, v1);
            v24 = sub_1451e9e50(a2->f0xf8_16, *(uint32_u *)&local_b8[4], *(uint32_u *)&local_b8[8], 0x3750155f);
            v25 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v19));
            v26 = ~(uint8_t)v25;
            if ((v26 & 7) != 0) {
                local_c8 = *(uint128_t *)v19;
                v27 = (struct s_140c28fd0_1 *)(((uint64_t)v25 & 0xffffffffffffff00) | v26);
            } else {
                ((void * (*)(FD_ANYARGS))sub_140422040)(v7, &local_c8,   &v27);
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v28 = v_fsub32x4(local_c8, local_98);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v24) * as_f32((uint32_t)v24)) {
                v1 = v27;
                return 1;
            }
        }
        v20 = v20 + 4;
        if ((uint32_t)v17 << 2 == v20) break;
    }
    return 0;
}

int32_t sub_140e6b090(struct s_144fe0120_0 *a1, struct s_140e6b0e0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140e6b0e0(a2, 0) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144fe0120(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}

int8_t sub_140e6b0e0(struct s_140e6b0e0_0 *a1, struct s_140e6b0e0_1 *a2)
{
    struct s_140e6b0e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_24;

    if ((uint8_t)sub_140e6b190() == 0) {
        return 0;
    }
    v1 = (struct s_140e6b0e0_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        sub_141c89ea0(&local_24, a2->f0xb8_32, a2->f0x100_32);
        v2 = sub_140e6b1c0(local_24);
        if (a2->f0x15c_8 != 2) {
            v3 = sub_140e6b180(v1->f0xcc8d_8, (uint32_t)v2);
        } else {
            v3 = sub_1400ea540(((struct s_1400ea540_0 *)(v1)), (uint32_t)v2);
        }
    } else {
        v4 = sub_140e6b1c0(0);
        v3 = sub_140e6b180(v1->f0xcc8d_8, (uint32_t)v4);
    }
    if ((uint8_t)v3 == 0) {
        v5 = sub_1400ea570(a1);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}

int8_t sub_140e6b180(uint8_t a1, uint32_t a2)
{
    return (a2 == 0) & a1;
}

int8_t sub_140e6b190(void)
{
    bool v1;

    v1 = (int32_t)sub_140e6b1b0() > 0;
    return v1;
}

int32_t sub_140e6b1b0(void)
{
    return *(uint32_u *)&g_14a0206cc;
}

int32_t sub_140e6b1c0(uint32_t a1)
{
    struct s_140e6b1c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140e6b1c0_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x74_32;
    }
    return v2;
}

void sub_140e6b1e0(struct s_140e6b1e0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140e6b1e0_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v11, v12;
    uint16_t v4;
    void *v5, *v8;
    uint128_t v7, v10;
    struct class_146600350 *v9;
    uint8_t local_160[258];

    v1 = (struct s_140e6b1e0_32 *)sub_141140040(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_64;
    v3 = v1->f0x48_32;
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a3);
    sub_144ed0120(local_160, 1, a4);
    v4 = v1->f0x40_16;
    if (v4 != 0) {
        v5 = (void *)v1->f0x38_64;
        v6 = 0;
        v7 = v2;
        do {
            v8 = ((char *)(v5)) + v6;
            v9 = ((struct class_146600350 *)(*(ptr_u *)v8));
            if (v9 == NULL) goto continue_b8;
            if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(local_160))) == 0) goto continue_b8;
            v10 = *(uint64_u *)(((char *)(v8)) + 16);
            v11 = *(uint32_u *)(((char *)(v8)) + 12);
            v7 = v_select32x4(v_fcmp_une32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v7);
            if (v3 <= v11) {
                v12 = *(uint32_u *)(((char *)(v8)) + 8);
                v3 = v3 <= v12 ? v12 : v3;
            } else {
                v3 = v11;
            }
        continue_b8:
            v6 = v6 + 24;
        } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
        v2 = v7;
    }
    a1->f0x4_64 = v2;
    a1->f0x0_32 = v3;
    return;
}

int8_t sub_140e6b340(struct s_140d34500_0 *a1, struct s_140e6b340_1 *a2, struct s_140493a30_0 *a3, struct s_140d34500_3 *a4)
{
    void *r15;
    uint64_t rbp;
    uint8_t v1, v3, v4, v13, v51, v74, v75, v80, v82;
    struct s_140e6b340_34 *v2, *v81, *v87, *v90, *v91;
    uint32_t v5, v10, v23, v24, v31, v32, v35, v37, v39, v49, v56, v57, v58, v60, v61, v68, v76, v77;
    uint16_t v6, v8, v11, v14, v25, v28, v78, v83, v85, v86;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v34, v46, v52, v53, v54, v55, v67, v88,
        v89;
    bool v12, v18, v22, v26, v33, v36, v41, v45, v59, v65, v69, v70, v73, v79, v84, v92;
    int64_t v38, v40, v42, v43, v44, v63, v64, v71, v72;
    struct s_140e6b340_35 *v47;
    struct s_140e6b340_36 *v48;
    struct s_140d34500_1 *v50;
    void *v62, *v66;
    uint8_t local_68[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140e6b340_34 *)sub_144fc04a0(a2->f0x9c_32);
    v3 = v2 != NULL;
    v4 = v3 & v1;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v2->f0x102_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v5 = 0;
            goto L_b39;
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = v2->f0x102_16;
            v12 = (uint16_t)v9 == v11;
            v2->f0x102_16 = v12 ? v8 : v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(ptr_u *)&local_68[32] = a4;
        *(ptr_u *)&local_68[24] = a3;
        *(ptr_u *)&local_68[16] = a1;
        *(uint32_u *)&local_68[12] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x102_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_140e6b442:
                v15 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = *(uint64_u *)&g_14a9b3da8;
                v18 = v15 == v17;
                *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
                if (v18) {
                    v13 = v15 >> 32;
                } else {
                    v19 = v18 ? v15 : v17;
                    for (;;) {
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140e6b442;
                        v20 = v19 >> 48;
                        v21 = *(uint64_u *)&g_14a9b3da8;
                        v22 = v19 == v21;
                        *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            v13 = v19 >> 32;
                            break;
                        }
                    }
                }
                if (v13 <= 63) break;
            }
            v23 = v13;
            v24 = v10 | 0x100;
            v25 = v2->f0x102_16;
            v26 = (uint16_t)v24 == v25;
            v2->f0x102_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = v2->f0x102_16;
                v26 = (uint16_t)v27 == v28;
                v2->f0x102_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v13 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        r15 = ((char *)((void *)g_14a9b3710)) + v29;
        v31 = *(uint32_u *)v30;
        for (;;) {
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v30;
                v33 = v31 == v32;
                *(uint32_u *)v30 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = *(uint32_u *)v30;
                v36 = v31 == v35;
                *(uint32_u *)v30 = v36 ? v31 + 256 : v35;
                if (v31 != v35) {
                    v31 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)r15 >> 7) & 0xffffff;
                v38 = *(uint64_u *)r15;
                v39 = v37;
                while (v39 != 0) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = *(uint64_u *)r15;
                    } else {
                        v40 = *(uint64_u *)r15;
                        v41 = v38 == v40;
                        *(uint64_u *)r15 = v41 ? v38 + -4294967296 : v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) goto L_b37;
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)r15;
                do {
                    *(uint64_u *)local_68 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(r15, 1, local_68) != 0) goto L_b37;
                    }
                    v44 = *(uint64_u *)r15;
                    v45 = v43 == v44;
                    *(uint64_u *)r15 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_68 != (uint64_t)v43);
            L_b37:
                v31 = v34;
            }
        }
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[24]));
        a1 = ((struct s_1400f9e50_32 *)(*(ptr_u *)&local_68[16]));
        v5 = *(uint32_u *)&local_68[12];
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v13 & 0x3f));
        a4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[32]));
    }
    if (v2 == NULL) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
L_b39:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v47 = (struct s_140e6b340_35 *)sub_144e28f80(v2);
    v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v49 = (uint32_t)(((uint64_t)a3 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
    v50 = (struct s_140d34500_1 *)sub_1451ad320(v47->f0x0_32, ((void *)(v47->f0x8_64)), (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49);
    if (v50 == NULL) {
        r15 = NULL;
    } else {
        r15 = (void *)(uint64_t)(uint32_t)sub_140d34500(a1, v50, a3, a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    if ((uint8_t)v5 == 0) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
    v51 = v2->f0x102_16;
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
    *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
    v53 = (uint8_t)v2->f0x102_16;
    v54 = v53 * 24;
    v55 = v54 + (uint64_t)g_14a9b3708;
    v56 = *(uint32_u *)v55 - 1;
    *(uint32_u *)v55 = v56;
    if ((uint8_t)v56 == 0) {
        if ((v56 & 0xff0000) == 0) {
            if ((v56 & 0xff00) != 0) {
                v57 = *(uint32_u *)v55;
                for (;;) {
                    v58 = *(uint32_u *)v55;
                    v59 = v57 == v58;
                    *(uint32_u *)v55 = v59 ? v57 & 0xffff00ff : v58;
                    v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                    if (v57 != v58) {
                        v57 = v60;
                    } else {
                        break;
                    }
                }
                v61 = (v60 >> 8) & 0xff;
                if (v61 != 0) {
                    v62 = ((char *)((void *)g_14a9b3710)) + v54;
                    v63 = *(uint64_u *)v62;
                    *(uint64_u *)local_68 = v63;
                    for (;;) {
                        if (v63 < 0) {
                            if ((uint8_t)sub_1400062d0(v62, v61, local_68) != 0) break;
                            v63 = *(uint64_u *)local_68;
                        } else {
                            v64 = *(uint64_u *)v62;
                            v65 = v63 == v64;
                            *(uint64_u *)v62 = v65 ? v63 + ((uint64_t)v61 << 32) : (uint64_t)v64;
                            v63 = v65 ? v63 : v64;
                            if (*(uint64_u *)local_68 == (uint64_t)v63) break;
                            *(uint64_u *)local_68 = v63;
                        }
                    }
                }
            }
        } else {
            v66 = ((char *)((void *)g_14a9b3718)) + v54;
            v67 = v56;
            for (;;) {
                if (((uint32_t)v67 & 0xff0000) == 0) break;
                v68 = *(uint32_u *)v55;
                v69 = (uint32_t)v67 == v68;
                *(uint32_u *)v55 = v69 ? (uint32_t)(v67 - 0x10000) : v68;
                v70 = (uint32_t)v67 != v68;
                if (v70) {
                    v67 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                } else {
                    v71 = *(uint64_u *)v66;
                    for (;;) {
                        *(uint64_u *)local_68 = v71;
                        for (;;) {
                            if (v71 > -1) {
                                v72 = *(uint64_u *)v66;
                                v73 = v71 == v72;
                                *(uint64_u *)v66 = v73 ? v71 + 4294967296 : v72;
                                v71 = v73 ? v71 : v72;
                                if (*(uint64_u *)local_68 == (uint64_t)v71) goto break_b63;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v66, 1, local_68) != 0) goto break_b63;
                            v71 = *(uint64_u *)local_68;
                        }
                    }
                }
            break_b63:
                if (!v70) break;
            }
        }
    }
    v74 = v2->f0x103_8;
    v75 = v2->f0x102_8;
    v76 = (uint64_t)v74 - 1;
    v77 = ((uint32_t)v74 << 8) | v75;
    v78 = v2->f0x102_16;
    v79 = (uint16_t)v77 == v78;
    v2->f0x102_16 = v79 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)) : v78;
    if (v79) {
        v80 = v76;
    } else {
        v81 = (struct s_140e6b340_34 *)(v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78);
        for (;;) {
            v82 = (uint8_t)((uint64_t)v81 >> 8) - 1;
            v83 = v2->f0x102_16;
            v84 = (uint16_t)(uint64_t)v81 == v83;
            v2->f0x102_16 = v84 ? (uint16_t)(((uint8_t)((uint64_t)v81 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v81 & 0xff) | ((uint32_t)v82 << 8)) : v83;
            if ((uint16_t)(uint64_t)v81 != v83) {
                v81 = (struct s_140e6b340_34 *)(v84 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v83);
            } else {
                v80 = v82;
                break;
            }
        }
    }
    if (v80 != 0) {
        return v3 & (uint8_t)(uint64_t)r15;
    }
    v85 = *(uint16_u *)&g_14a9b3dac;
    v86 = *(uint16_u *)&g_14a9b3dae;
    v87 = (struct s_140e6b340_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
    do {
        v88 = v85;
        *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v85;
        v89 = (uint32_t)(uint64_t)v87;
        v90 = (struct s_140e6b340_34 *)((v88 << 32) | ((uint64_t)v86 << 48) | v89);
        v91 = ((struct s_140e6b340_34 *)(*(ptr_u *)&g_14a9b3da8));
        v92 = v90 == v91;
        *(uint64_u *)&g_14a9b3da8 = v92 ? (v88 << 48) | (v53 << 32) | v89 : (uint64_t)v91;
        v87 = v92 ? v90 : v91;
        v85 = (uint64_t)v87 >> 32;
        v86 = (uint64_t)v87 >> 48;
    } while (v90 != v91);
    return v3 & (uint8_t)(uint64_t)r15;
}

int8_t sub_140e6b900(struct s_140e6b900_0 *a1, struct s_140e6b900_1 *a2)
{
    uint64_t rdi;
    uint8_t v1, v3, v13, v59, v70, v83, v106, v107, v112, v113;
    struct s_140e6b900_34 *v2, *v5, *v116, *v121, *v122;
    uint32_t v4, v10, v23, v24, v32, v33, v36, v38, v40, v49, v50, v52, v54, v57, v61, v63, v64, v65,
        v69, v71, v72, v88, v89, v90, v92, v93, v100, v108, v109;
    uint16_t v6, v8, v11, v14, v25, v28, v78, v110, v114, v117, v118;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v47, v53, v55, v56, v58, v66, v67,
        v68, v73, v75, v76, v81, v82, v84, v85, v86, v87, v99, v119, v120;
    bool v12, v18, v22, v26, v34, v37, v42, v46, v91, v97, v101, v102, v105, v111, v115, v123;
    void *v31, *v51, *v62, *v80, *v94, *v98;
    int64_t v39, v41, v43, v44, v45, v95, v96, v103, v104;
    struct s_140e6b900_35 *v48;
    struct s_140e6b900_36 *v60;
    struct s_140e6b900_37 *v74;
    struct s_140e6b900_39 *v77;
    struct s_140e6b900_40 *v79;
    uint8_t local_c0[72];
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_140e6b900_34 *)sub_144fc04a0(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rdi & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = v2;
    } else {
        v6 = v2->f0x102_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b39;
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = v2->f0x102_16;
            v12 = (uint16_t)v9 == v11;
            v2->f0x102_16 = v12 ? v8 : v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(uint32_u *)&local_c0[12] = v4;
        *(ptr_u *)&local_c0[24] = a1;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v2->f0x102_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_140e6b9fb:
                v15 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = *(uint64_u *)&g_14a9b3da8;
                v18 = v15 == v17;
                *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
                if (v18) {
                    v13 = v15 >> 32;
                } else {
                    v19 = v18 ? v15 : v17;
                    for (;;) {
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140e6b9fb;
                        v20 = v19 >> 48;
                        v21 = *(uint64_u *)&g_14a9b3da8;
                        v22 = v19 == v21;
                        *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                        if (v19 != v21) {
                            v19 = v22 ? v19 : v21;
                        } else {
                            v13 = v19 >> 32;
                            break;
                        }
                    }
                }
                if (v13 <= 63) break;
            }
            v23 = v13;
            v24 = v10 | 0x100;
            v25 = v2->f0x102_16;
            v26 = (uint16_t)v24 == v25;
            v2->f0x102_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = v2->f0x102_16;
                v26 = (uint16_t)v27 == v28;
                v2->f0x102_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v13 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = ((char *)((void *)g_14a9b3710)) + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
        continue_b22:
            if ((v32 & 0x1ff0000) == 0) {
                v33 = *(uint32_u *)v30;
                v34 = v32 == v33;
                *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
                if (v32 == v33) break;
                v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
            } else {
                v35 = v32;
                v36 = *(uint32_u *)v30;
                v37 = v32 == v36;
                *(uint32_u *)v30 = v37 ? v32 + 256 : v36;
                if (v32 != v36) {
                    v32 = v37 ? v35 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                v39 = *(uint64_u *)v31;
                v40 = v38;
                while (v40 != 0) {
                    if (v39 < 4294967296) {
                        pause();
                        v39 = *(uint64_u *)v31;
                    } else {
                        v41 = *(uint64_u *)v31;
                        v42 = v39 == v41;
                        *(uint64_u *)v31 = v42 ? v39 + -4294967296 : v41;
                        v43 = v42 ? v39 : v41;
                        if (v39 == v43) {
                            v32 = v35;
                            goto continue_b22;
                        }
                        v39 = v43;
                    }
                    v40 = v40 - 1;
                }
                v44 = *(uint64_u *)v31;
                do {
                    *(uint64_u *)local_c0 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_c0) {
                        if ((uint8_t)sub_140006180(v31, 1, local_c0) != 0) {
                            v32 = v35;
                            goto continue_b22;
                        }
                    }
                    v45 = *(uint64_u *)v31;
                    v46 = v44 == v45;
                    *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_c0 != (uint64_t)v44);
                v32 = v35;
            }
        }
        v4 = *(uint32_u *)&local_c0[12];
        a1 = ((struct s_1400f9e50_32 *)(*(ptr_u *)&local_c0[24]));
        v5 = ((struct s_140e6b340_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v47 = (uint64_t)v5 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v2 == NULL) {
        return 1;
    }
L_b39:
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v48 = (struct s_140e6b900_35 *)sub_144e28f80(v2);
    if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v48->f0x24_8) == 0) {
        v49 = 0;
    } else {
        v50 = v48->f0x0_32;
        *(ptr_u *)&local_c0[40] = v48;
        v51 = (void *)v48->f0x8_64;
        *(uint64_u *)&local_c0[48] = v50;
        v52 = v50 << 4;
        if (v52 == 0) {
            v53 = 0;
        } else {
            v53 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)((uint32_t)v53 >> 4) * 272 + ((uint32_t)v53 & 0xf)))) break;
                v54 = (uint32_t)v53 + 1;
                if (v52 == v54) {
                    v53 = v52;
                    break;
                }
                v53 = v54;
            }
        }
        v55 = (uint64_t)((uint32_t)*(uint64_u *)&local_c0[48] & 0xfffffff) * 272;
        v56 = (uint64_t)((uint32_t)v53 >> 4) * 272 + (uint8_t)((uint32_t)v53 << 4);
        if (v56 != v55) {
            v57 = a1->f0x10_32;
            *(uint32_u *)&local_c0[12] = v4;
            *(ptr_u *)&local_c0[24] = a1;
            *(ptr_u *)&local_c0[16] = v2;
            *(ptr_u *)&local_c0[64] = v51;
            *(uint64_u *)&local_c0[56] = v55 + 16;
            v58 = v56 + 16;
            v59 = 0;
            do {
                v60 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v51)) + v58 + 8)));
                *(uint32_u *)&local_c0[36] = v53;
                if (v60 != NULL) {
                    v61 = v60->f0x0_32;
                    v62 = (void *)v60->f0x8_64;
                    v63 = v61 << 4;
                    if (v63 == 0) {
                        v64 = 0;
                    } else {
                        v64 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)(v64 >> 4) * 272 + (v64 & 0xf)))) break;
                            v65 = v64 + 1;
                            if (v63 == v65) {
                                v64 = v63;
                                break;
                            }
                            v64 = v65;
                        }
                    }
                    v66 = (uint64_t)(v61 & 0xfffffff) * 272;
                    v67 = (uint64_t)(v64 >> 4) * 272 + (uint8_t)(v64 << 4);
                    if (v67 != v66) {
                        v68 = v67 + 16;
                        for (;;) {
                            v69 = v57;
                            v70 = (uint8_t)sub_1401337d0(*(uint32_u *)(((char *)(v62)) + v68), v57);
                            if (v70 != 0) break;
                            if (v64 == v63) {
                                v71 = v63;
                                goto continue_b66;
                            }
                            v71 = v64 + 1;
                            for (;;) {
                                if (v71 >= v63) {
                                    if (v71 == v63) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)(v71 >> 4) * 272 + (v71 & 0xf)))) goto continue_b66;
                                v71 = v71 + 1;
                            }
                            v71 = v63;
                        continue_b66:
                            v59 = v59 | v70;
                            v68 = (uint64_t)(v71 >> 4) * 272 + (uint8_t)(v71 << 4) + 16;
                            if (v68 == v66 + 16) {
                                v57 = v69;
                                goto L_b69;
                            }
                            v57 = v69;
                            v64 = v71;
                        }
                        v57 = v69;
                        v59 = 1;
                    }
                }
            L_b69:
                v72 = *(uint32_u *)&local_c0[36];
                v51 = *(ptr_u *)&local_c0[64];
                v73 = *(uint64_u *)&local_c0[56];
                if (v72 == v52) {
                    v53 = v52;
                    goto continue_b77;
                }
                v53 = v72 + 1;
                for (;;) {
                    if ((uint32_t)v53 >= v52) {
                        if ((uint32_t)v53 == v52) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)((uint32_t)v53 >> 4) * 272 + ((uint32_t)v53 & 0xf)))) goto continue_b77;
                    v53 = (uint32_t)v53 + 1;
                }
                v53 = v52;
            continue_b77:
                v58 = (uint64_t)((uint32_t)v53 >> 4) * 272 + (uint8_t)((uint32_t)v53 << 4) + 16;
            } while (v58 != v73);
            if ((v59 & 1) == 0) {
                v49 = 0;
                v4 = *(uint32_u *)&local_c0[12];
                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
            } else {
                v74 = ((struct s_140026830_32 *)(*(ptr_u *)&local_c0[40]));
                v75 = sub_140fe3170(v74->f0x10_32, ((void *)(v74->f0x18_64)), v57);
                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
                v4 = *(uint32_u *)&local_c0[12];
                if ((uint8_t)v75 == 0) {
                    v49 = 0;
                } else {
                    v76 = *(uint64_u *)&local_c0[48];
                    local_68 = 0;
                    if ((uint8_t)sub_142af0b40(v76, v51, v57, &local_68) != 0) {
                        v49 = 0;
                    } else {
                        v77 = (struct s_140e6b900_39 *)sub_140c5f790(*(uint32_u *)(*(uint64_u *)&local_c0[24] + 16));
                        v49 = (v53 & 0xffffffffffffff00) | 1;
                        if (v77 != NULL) {
                            v78 = v77->f0x48_16;
                            v79 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_c0[40]));
                            if (v78 != 0) {
                                v80 = (void *)v77->f0x40_64;
                                v81 = 0;
                                for (;;) {
                                    local_78 = 0;
                                    v82 = sub_142af0b40(v79->f0x0_32, ((void *)(v79->f0x8_64)), *(uint32_u *)(((char *)(v80)) + v81), &local_78);
                                    if ((uint8_t)v82 != 0) break;
                                    if (((uint64_t)v78 << 2) - 4 != v81) {
                                        v81 = v81 + 4;
                                    } else {
                                        break;
                                    }
                                }
                                v49 = ((uint64_t)(uint32_t)v82 & 0xffffffffffffff00) | ((uint8_t)v82 ^ 1);
                                v4 = *(uint32_u *)&local_c0[12];
                                v2 = ((struct s_140e6b340_34 *)(*(ptr_u *)&local_c0[16]));
                            }
                        }
                    }
                }
            }
        } else {
            v49 = 0;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1492c73e8,   &v5);
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)v49 == 0) {
            return 0;
        }
        return 1;
    }
    v83 = v2->f0x102_16;
    v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v83 >> 6) << 3) + 5016;
    *(uint64_u *)v84 = *(uint64_u *)v84 & rol64(0xfffffffffffffffe, v83 & 0x3f);
    v85 = (uint8_t)v2->f0x102_16;
    v86 = v85 * 24;
    v87 = v86 + (uint64_t)g_14a9b3708;
    v88 = *(uint32_u *)v87 - 1;
    *(uint32_u *)v87 = v88;
    if ((uint8_t)v88 == 0) {
        if ((v88 & 0xff0000) == 0) {
            if ((v88 & 0xff00) != 0) {
                v89 = *(uint32_u *)v87;
                for (;;) {
                    v90 = *(uint32_u *)v87;
                    v91 = v89 == v90;
                    *(uint32_u *)v87 = v91 ? v89 & 0xffff00ff : v90;
                    v92 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                    if (v89 != v90) {
                        v89 = v92;
                    } else {
                        break;
                    }
                }
                v93 = (v92 >> 8) & 0xff;
                if (v93 != 0) {
                    v94 = ((char *)((void *)g_14a9b3710)) + v86;
                    v95 = *(uint64_u *)v94;
                    *(uint64_u *)local_c0 = v95;
                    for (;;) {
                        if (v95 < 0) {
                            if ((uint8_t)sub_1400062d0(v94, v93, local_c0) != 0) break;
                            v95 = *(uint64_u *)local_c0;
                        } else {
                            v96 = *(uint64_u *)v94;
                            v97 = v95 == v96;
                            *(uint64_u *)v94 = v97 ? v95 + ((uint64_t)v93 << 32) : (uint64_t)v96;
                            v95 = v97 ? v95 : v96;
                            if (*(uint64_u *)local_c0 == (uint64_t)v95) break;
                            *(uint64_u *)local_c0 = v95;
                        }
                    }
                }
            }
        } else {
            v98 = ((char *)((void *)g_14a9b3718)) + v86;
            v99 = v88;
            for (;;) {
                if (((uint32_t)v99 & 0xff0000) == 0) break;
                v100 = *(uint32_u *)v87;
                v101 = (uint32_t)v99 == v100;
                *(uint32_u *)v87 = v101 ? (uint32_t)(v99 - 0x10000) : v100;
                v102 = (uint32_t)v99 != v100;
                if (v102) {
                    v99 = v101 ? (uint64_t)(uint32_t)v99 : (uint64_t)v100;
                } else {
                    v103 = *(uint64_u *)v98;
                    for (;;) {
                        *(uint64_u *)local_c0 = v103;
                        for (;;) {
                            if (v103 > -1) {
                                v104 = *(uint64_u *)v98;
                                v105 = v103 == v104;
                                *(uint64_u *)v98 = v105 ? v103 + 4294967296 : v104;
                                v103 = v105 ? v103 : v104;
                                if (*(uint64_u *)local_c0 == (uint64_t)v103) goto break_b113;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v98, 1, local_c0) != 0) goto break_b113;
                            v103 = *(uint64_u *)local_c0;
                        }
                    }
                }
            break_b113:
                if (!v102) break;
            }
        }
    }
    v106 = v2->f0x103_8;
    v107 = v2->f0x102_8;
    v108 = (uint64_t)v106 - 1;
    v109 = ((uint32_t)v106 << 8) | v107;
    v110 = v2->f0x102_16;
    v111 = (uint16_t)v109 == v110;
    v2->f0x102_16 = v111 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v108 == 0) | v107) | ((uint32_t)(uint8_t)v108 << 8)) : v110;
    v5 = (struct s_140e6b900_34 *)(v111 ? (uint64_t)v109 : ((uint64_t)v109 & 0xffffffffffff0000) | v110);
    if (v111) {
        v112 = v108;
    } else {
        for (;;) {
            v113 = (uint8_t)((uint64_t)v5 >> 8) - 1;
            v114 = v2->f0x102_16;
            v115 = (uint16_t)(uint64_t)v5 == v114;
            v2->f0x102_16 = v115 ? (uint16_t)(((uint8_t)((uint64_t)v5 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v5 & 0xff) | ((uint32_t)v113 << 8)) : v114;
            v116 = (struct s_140e6b900_34 *)(v115 ? (uint64_t)v5 : ((uint64_t)v5 & 0xffffffffffff0000) | v114);
            if ((uint16_t)(uint64_t)v5 != v114) {
                v5 = v116;
            } else {
                v112 = v113;
                v5 = v116;
                break;
            }
        }
    }
    v49 = v49;
    if (v112 == 0) {
        v117 = *(uint16_u *)&g_14a9b3dac;
        v118 = *(uint16_u *)&g_14a9b3dae;
        v5 = (struct s_140e6b900_34 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
        do {
            v119 = v117;
            *(uint16_u *)(g_14a9b3d20 + (v85 << 1)) = v117;
            v120 = (uint32_t)(uint64_t)v5;
            v121 = (struct s_140e6b900_34 *)((v119 << 32) | ((uint64_t)v118 << 48) | v120);
            v122 = ((struct s_140e6b340_34 *)(*(ptr_u *)&g_14a9b3da8));
            v123 = v121 == v122;
            *(uint64_u *)&g_14a9b3da8 = v123 ? (v119 << 48) | (v85 << 32) | v120 : (uint64_t)v122;
            v5 = v123 ? v121 : v122;
            v117 = (uint64_t)v5 >> 32;
            v118 = (uint64_t)v5 >> 48;
        } while (v121 != v122);
    }
    if ((uint8_t)v49 == 0) {
        return 0;
    }
    return 1;
}

void sub_140e6c160(struct s_140e6c160_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_140e6c1c0(v1);
            v1 = ((char *)(v1)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_140e6c1c0(void *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_140e6c1c0_32 *v2;

    v1 = ((struct s_14011c6a0_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    *(uint64_u *)a1 = 0;
    sub_1452a2430(a1); return;
}

void sub_140e6c220(struct s_140e6c220_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f98d80_0 *v1;
    struct s_140e6c220_32 *v2, *v6;
    uint32_t v3, v5, v9, v10, v12, v15;
    struct s_145234970_0 *v4;
    struct class_146222830 *v7;
    struct s_140e6c220_33 *v8;
    struct s_140e6c220_34 *v11;
    uint8_t v13;
    struct s_140e6c220_35 *v14;
    struct class_1462b03e0 *v16;

    v1 = (struct s_144f98d80_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e6c220_32 *)sub_144f98d80(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145234970_0 *)sub_144e58980(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_140e6c220_32 *)sub_145234970(v4, 0, 0);
        v2 = v6 != NULL ? v6 : v2;
        v5 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        return;
    }
    v7 = (struct class_146222830 *)sub_140871a00();
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = (struct s_140e6c220_34 *)sub_140263e80(((struct s_14011c6a0_32 *)(a1->f0x0_64)));
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_146222830 *)(v7))->ctor(v12, v10, a2);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, v7, 0, a2);
    sub_140871790(v2->f0x9c_32, v7);
    a1->f0x1f_8 = 1;
    return;
}

void sub_140e6c360(struct s_140e6c360_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f98d80_0 *v1;
    struct s_140e6c360_32 *v2, *v6;
    uint32_t v3, v5, v9, v10, v12, v15;
    struct s_145234970_0 *v4;
    struct class_1462223b0 *v7;
    struct s_140e6c360_33 *v8;
    struct s_140e6c360_34 *v11;
    uint8_t v13;
    struct s_140e6c360_35 *v14;
    struct class_1462b03e0 *v16;

    v1 = (struct s_144f98d80_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = (struct s_140e6c360_32 *)sub_144f98d80(v1);
    if (v2 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145234970_0 *)sub_144e58980(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_140e6c360_32 *)sub_145234970(v4, 0, 0);
        v2 = v6 != NULL ? v6 : v2;
        v5 = v2->f0x9c_32;
    }
    if ((uint8_t)sub_14506d5a0(v5) == 0) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v7 = (struct class_1462223b0 *)sub_140871a00();
    if (v7 == NULL) {
        a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)a3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = (struct s_140e6c360_34 *)sub_140263e80(((struct s_14011c6a0_32 *)(a1->f0x0_64)));
    if (v11 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v11->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_1462223b0 *)(v7))->ctor(v12, v10, a2);
    v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v16->vt->vf1(v16, v7, 0, a2);
    sub_140871790(v2->f0x9c_32, v7);
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    return;
}
