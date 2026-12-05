#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bab600.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002e380.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140069300.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140e76e50.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

int8_t class_146535930::vf100(struct s_140014c20_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_140bab6d0(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, ((struct s_140e76e50_1 *)(a2))) != 0), 0)) {
        return 1;
    }
    return sub_140bab650(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, a2->f0x8_32);
}

int8_t sub_140bab650(struct s_140bab650_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140bab650_0 *v1;
    uint64_t v2;
    struct s_140bab650_34 *v3;
    struct s_140bab650_33 *v4;
    struct s_140bab650_35 *v5;

    v1 = (a2 & 1) == 0 ? NULL : a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140bab650_33 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x154_8 & 1) == 0), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140bab650_34 *)v4->f0x48_64;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v3 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    if ((uint8_t)(v3->f0x30_8 - 1) < 2) {
        return 1;
    }
    v5 = (struct s_140bab650_35 *)v3->f0x20_64;
    if (v5 != NULL) {
        return v5->f0xa0_8 == 2;
    }
    return 0;
}

int32_t sub_140bab6d0(struct s_140bab6d0_0 *a1, uint8_t a2, struct s_140e76e50_1 *a3)
{
    struct s_140bab6d0_0 *v1;
    int8_t v2, v12, v38, v62, v63, v68, v70;
    struct s_140bab6d0_35 *v3;
    bool v4, v11, v17, v21, v25, v33, v47, v53, v57, v58, v61, v67, v72, v80, v83, v88, v92;
    uint16_t v5, v7, v10, v13, v24, v27, v66, v71, v73, v74;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v36, v37, v39, v41, v42, v43, v55, v69,
        v75, v76, v77, v78, v79, v81;
    uint32_t v9, v22, v23, v31, v32, v40, v44, v45, v46, v48, v49, v56, v64, v65, v82, v84, v86;
    void *v30, *v50, *v54;
    struct s_140e76e50_1 *v34;
    struct s_140bab6d0_34 *v35;
    uint64_t v51, v52, v59, v60, v85, v87, v89, v90, v91;
    uint8_t local_50[16];

    v1 = (a2 & 1) != 0 ? a1 : NULL;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140bab6d0_35 *)sub_1450bb780(v1->f0x9c_32);
    v4 = v3 == NULL;
    if (v4 || v2 == 0) {
        if (v4) {
            return 0;
        }
    } else {
        v5 = v3->f0x214_16;
        v6 = (uint64_t)v5 & 0xff;
        if (__builtin_expect(!!(v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1), 1)) {
            return sub_140e76e50(((struct s_140007210_32 *)(v3)), a3);
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = v3->f0x214_16;
            v11 = (uint16_t)v8 == v10;
            v3->f0x214_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_50[8] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v3->f0x214_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140bab7df:
                v14 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = *(uint64_u *)&g_14a9b3da8;
                v17 = v14 == v16;
                *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
                if (v17) {
                    v12 = v14 >> 32;
                } else {
                    v18 = v17 ? v14 : v16;
                    for (;;) {
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_140bab7df;
                        v19 = v18 >> 48;
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v18 == v20;
                        *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            v12 = v18 >> 32;
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v22 = v12;
            v23 = v9 | 0x100;
            v24 = v3->f0x214_16;
            v25 = (uint16_t)v23 == v24;
            v3->f0x214_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v3->f0x214_16;
                v25 = (uint16_t)v26 == v27;
                v3->f0x214_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = ((char *)((void *)g_14a9b3710)) + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 != v32) {
                    v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((struct s_140e76e50_1 *)(*(ptr_u *)&local_50[8]));
                v35 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v36 = (uint64_t)v35 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << (v12 & 0x3f));
                v37 = sub_140e76e50(((struct s_140007210_32 *)(v3)), v34);
                v38 = v3->f0x214_16;
                v39 = (uint64_t)v35 + ((uint64_t)((uint32_t)v38 >> 6) << 3) + 5016;
                *(uint64_u *)v39 = *(uint64_u *)v39 & rol64(0xfffffffffffffffe, v38 & 0x3f);
                v40 = v37;
                v41 = (uint8_t)v3->f0x214_16;
                v42 = v41 * 24;
                v43 = v42 + (uint64_t)g_14a9b3708;
                v44 = *(uint32_u *)v43 - 1;
                *(uint32_u *)v43 = v44;
                if (__builtin_expect(!!((uint8_t)v44 == 0), 0)) {
                    if ((v44 & 0xff0000) == 0) {
                        if ((v44 & 0xff00) != 0) {
                            v45 = *(uint32_u *)v43;
                            for (;;) {
                                v46 = *(uint32_u *)v43;
                                v47 = v45 == v46;
                                *(uint32_u *)v43 = v47 ? v45 & 0xffff00ff : v46;
                                v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                                if (v45 != v46) {
                                    v45 = v48;
                                } else {
                                    break;
                                }
                            }
                            v49 = (v48 >> 8) & 0xff;
                            if (v49 != 0) {
                                v50 = ((char *)((void *)g_14a9b3710)) + v42;
                                v51 = *(uint64_u *)v50;
                                *(uint64_u *)local_50 = v51;
                                for (;;) {
                                    if (v51 < 0) {
                                        if ((uint8_t)sub_1400062d0(v50, v49, local_50) != 0) break;
                                        v51 = *(uint64_u *)local_50;
                                    } else {
                                        v52 = *(uint64_u *)v50;
                                        v53 = v51 == v52;
                                        *(uint64_u *)v50 = v53 ? v51 + ((uint64_t)v49 << 32) : (uint64_t)v52;
                                        v51 = v53 ? v51 : v52;
                                        if (*(uint64_u *)local_50 == (uint64_t)v51) break;
                                        *(uint64_u *)local_50 = v51;
                                    }
                                }
                            }
                        }
                    } else {
                        v54 = ((char *)((void *)g_14a9b3718)) + v42;
                        v55 = v44;
                        for (;;) {
                            if (((uint32_t)v55 & 0xff0000) == 0) break;
                            v56 = *(uint32_u *)v43;
                            v57 = (uint32_t)v55 == v56;
                            *(uint32_u *)v43 = v57 ? (uint32_t)(v55 - 0x10000) : v56;
                            v58 = (uint32_t)v55 != v56;
                            if (__builtin_expect(!!(v58), 1)) {
                                v55 = v57 ? (uint64_t)(uint32_t)v55 : (uint64_t)v56;
                            } else {
                                v59 = *(uint64_u *)v54;
                                for (;;) {
                                    *(uint64_u *)local_50 = v59;
                                    for (;;) {
                                        if (v59 > -1) {
                                            v60 = *(uint64_u *)v54;
                                            v61 = v59 == v60;
                                            *(uint64_u *)v54 = v61 ? v59 + 4294967296 : v60;
                                            v59 = v61 ? v59 : v60;
                                            if (*(uint64_u *)local_50 == (uint64_t)v59) goto break_b61;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v54, 1, local_50) != 0) goto break_b61;
                                        v59 = *(uint64_u *)local_50;
                                    }
                                }
                            }
                        break_b61:
                            if (!v58) break;
                        }
                    }
                }
                v62 = v3->f0x215_8;
                v63 = v3->f0x214_8;
                v64 = (uint64_t)v62 - 1;
                v65 = ((uint32_t)v62 << 8) | v63;
                v66 = v3->f0x214_16;
                v67 = (uint16_t)v65 == v66;
                v3->f0x214_16 = v67 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v64 == 0) | v63) | ((uint32_t)(uint8_t)v64 << 8)) : v66;
                if (v67) {
                    v68 = v64;
                } else {
                    v69 = v67 ? (uint64_t)v65 : ((uint64_t)v65 & 0xffffffffffff0000) | v66;
                    for (;;) {
                        v70 = (uint8_t)(v69 >> 8) - 1;
                        v71 = v3->f0x214_16;
                        v72 = (uint16_t)v69 == v71;
                        v3->f0x214_16 = v72 ? (uint16_t)(((uint8_t)(v69 >> 8) == 1 ? 255 : (uint32_t)v69 & 0xff) | ((uint32_t)v70 << 8)) : v71;
                        if ((uint16_t)v69 != v71) {
                            v69 = v72 ? v69 : (v69 & 0xffffffffffff0000) | v71;
                        } else {
                            v68 = v70;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v68 != 0), 0)) {
                    return v40;
                }
                v73 = *(uint16_u *)&g_14a9b3dac;
                v74 = *(uint16_u *)&g_14a9b3dae;
                v75 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v76 = v73;
                    *(uint16_u *)(g_14a9b3d20 + (v41 << 1)) = v73;
                    v77 = (uint32_t)v75;
                    v78 = (v76 << 32) | ((uint64_t)v74 << 48) | v77;
                    v79 = *(uint64_u *)&g_14a9b3da8;
                    v80 = v78 == v79;
                    *(uint64_u *)&g_14a9b3da8 = v80 ? (v76 << 48) | (v41 << 32) | v77 : v79;
                    v75 = v80 ? v78 : v79;
                    if (v78 == v79) {
                        return v40;
                    }
                    v73 = v75 >> 32;
                    v74 = v75 >> 48;
                }
            } else {
                v81 = v31;
                v82 = *(uint32_u *)v29;
                v83 = v31 == v82;
                *(uint32_u *)v29 = v83 ? v31 + 256 : v82;
                if (__builtin_expect(!!(v31 != v82), 1)) {
                    v31 = v83 ? v81 : (uint64_t)v82;
                    continue;
                }
                v84 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v85 = *(uint64_u *)v30;
                v86 = v84;
                while (v86 != 0) {
                    if (v85 < 4294967296) {
                        pause();
                        v85 = *(uint64_u *)v30;
                    } else {
                        v87 = *(uint64_u *)v30;
                        v88 = v85 == v87;
                        *(uint64_u *)v30 = v88 ? v85 + -4294967296 : v87;
                        v89 = v88 ? v85 : v87;
                        if (v85 == v89) goto L_b41;
                        v85 = v89;
                    }
                    v86 = v86 - 1;
                }
                v90 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_50 = v90;
                    for (; v90 <= 4294967295; v90 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v30, 1, local_50) != 0) goto L_b41;
                    }
                    v91 = *(uint64_u *)v30;
                    v92 = v90 == v91;
                    *(uint64_u *)v30 = v92 ? v90 + -4294967296 : v91;
                    v90 = v92 ? v90 : v91;
                } while (*(uint64_u *)local_50 != (uint64_t)v90);
            L_b41:
                v31 = v81;
            }
        }
    }
    return sub_140e76e50(((struct s_140007210_32 *)(v3)), a3);
}
