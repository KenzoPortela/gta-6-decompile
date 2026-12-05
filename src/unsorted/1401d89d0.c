#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/144fc2bb0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1455db8cc.h"

void *sub_1401d89d0(struct s_144fc2bb0_2 *a1, struct s_1401d89d0_1 *a2)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v53, v76, v77, v82, v84;
    struct s_1401d89d0_35 *v2;
    uint32_t v4, v9, v22, v23, v31, v32, v35, v37, v39, v49, v51, v52, v58, v59, v60, v62, v63, v70, v78,
        v79;
    uint16_t v5, v7, v10, v13, v24, v27, v80, v85, v87, v88;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v46, v54, v55, v56, v57, v69, v83,
        v89, v90, v91, v92, v93;
    bool v11, v17, v21, v25, v33, v36, v41, v45, v61, v67, v71, v72, v75, v81, v86, v94;
    void *v30, *v48, *v64, *v68;
    int64_t v38, v40, v42, v43, v44, v65, v66, v73, v74;
    struct s_1401d89d0_36 *v47;
    struct s_1401d89d0_37 *v50;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401d89d0_35 *)sub_1450e1520(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x1ca_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
            v4 = 0;
            goto L_b39;
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = v2->f0x1ca_16;
            v11 = (uint16_t)v8 == v10;
            v2->f0x1ca_16 = v11 ? v7 : v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(uint32_u *)&local_58[12] = v4;
        *(ptr_u *)&local_58[16] = a1;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x1ca_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_1401d8ac2:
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
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_1401d8ac2;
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
            v24 = v2->f0x1ca_16;
            v25 = (uint16_t)v23 == v24;
            v2->f0x1ca_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
            v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
            while (!v25) {
                v27 = v2->f0x1ca_16;
                v25 = (uint16_t)v26 == v27;
                v2->f0x1ca_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
            }
        }
        v28 = (uint64_t)v12 * 24;
        v29 = v28 + (uint64_t)g_14a9b3708;
        v30 = (void *)g_14a9b3710 + v28;
        v31 = *(uint32_u *)v29;
        for (;;) {
        continue_b22:
            if ((v31 & 0x1ff0000) == 0) {
                v32 = *(uint32_u *)v29;
                v33 = v31 == v32;
                *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
                if (v31 == v32) break;
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            } else {
                v34 = v31;
                v35 = *(uint32_u *)v29;
                v36 = v31 == v35;
                *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                if (v31 != v35) {
                    v31 = v36 ? v34 : (uint64_t)v35;
                    continue;
                }
                v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                v38 = *(uint64_u *)v30;
                v39 = v37;
                while (v39 != 0) {
                    if (v38 < 4294967296) {
                        pause();
                        v38 = *(uint64_u *)v30;
                    } else {
                        v40 = *(uint64_u *)v30;
                        v41 = v38 == v40;
                        *(uint64_u *)v30 = v41 ? v38 + -4294967296 : v40;
                        v42 = v41 ? v38 : v40;
                        if (v38 == v42) {
                            v31 = v34;
                            goto continue_b22;
                        }
                        v38 = v42;
                    }
                    v39 = v39 - 1;
                }
                v43 = *(uint64_u *)v30;
                do {
                    *(uint64_u *)local_58 = v43;
                    for (; v43 <= 4294967295; v43 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v30, 1, local_58) != 0) {
                            v31 = v34;
                            goto continue_b22;
                        }
                    }
                    v44 = *(uint64_u *)v30;
                    v45 = v43 == v44;
                    *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                    v43 = v45 ? v43 : v44;
                } while (*(uint64_u *)local_58 != (uint64_t)v43);
                v31 = v34;
            }
        }
        v4 = *(uint32_u *)&local_58[12];
        a1 = *(ptr_u *)&local_58[16];
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        return NULL;
    }
L_b39:
    v47 = (struct s_1401d89d0_36 *)sub_144fc2bb0(v2->f0x17c_32, v2->f0x180_64, a1);
    if (v47 == NULL) {
        v48 = NULL;
    } else {
        v49 = v47->f0x18_32;
        if (v49 == 0x1ffff) {
            v48 = NULL;
        } else {
            v50 = *(ptr_u *)&g_14abbe2e8;
            v51 = v49 & 0x1ffff;
            v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
            if ((~v52 & v50->f0x30_32) != 0) {
                v48 = NULL;
            } else if ((v52 & 0x7fe0000) != (v49 & 0xfffe0000)) {
                v48 = NULL;
            } else {
                v48 = (void *)(v51 * v50->f0x8_32 + v50->f0x0_64);
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        return v48;
    }
    v53 = v2->f0x1ca_16;
    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
    *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
    v55 = (uint8_t)v2->f0x1ca_16;
    v56 = v55 * 24;
    v57 = v56 + (uint64_t)g_14a9b3708;
    v58 = *(uint32_u *)v57 - 1;
    *(uint32_u *)v57 = v58;
    if ((uint8_t)v58 == 0) {
        if ((v58 & 0xff0000) == 0) {
            if ((v58 & 0xff00) != 0) {
                v59 = *(uint32_u *)v57;
                for (;;) {
                    v60 = *(uint32_u *)v57;
                    v61 = v59 == v60;
                    *(uint32_u *)v57 = v61 ? v59 & 0xffff00ff : v60;
                    v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                    if (v59 != v60) {
                        v59 = v62;
                    } else {
                        break;
                    }
                }
                v63 = (v62 >> 8) & 0xff;
                if (v63 != 0) {
                    v64 = (void *)g_14a9b3710 + v56;
                    v65 = *(uint64_u *)v64;
                    *(uint64_u *)local_58 = v65;
                    for (;;) {
                        if (v65 < 0) {
                            if ((uint8_t)sub_1400062d0(v64, v63, local_58) != 0) break;
                            v65 = *(uint64_u *)local_58;
                        } else {
                            v66 = *(uint64_u *)v64;
                            v67 = v65 == v66;
                            *(uint64_u *)v64 = v67 ? v65 + ((uint64_t)v63 << 32) : (uint64_t)v66;
                            v65 = v67 ? v65 : v66;
                            if (*(uint64_u *)local_58 == (uint64_t)v65) break;
                            *(uint64_u *)local_58 = v65;
                        }
                    }
                }
            }
        } else {
            v68 = (void *)g_14a9b3718 + v56;
            v69 = v58;
            for (;;) {
                if (((uint32_t)v69 & 0xff0000) == 0) break;
                v70 = *(uint32_u *)v57;
                v71 = (uint32_t)v69 == v70;
                *(uint32_u *)v57 = v71 ? (uint32_t)(v69 - 0x10000) : v70;
                v72 = (uint32_t)v69 != v70;
                if (v72) {
                    v69 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                } else {
                    v73 = *(uint64_u *)v68;
                    for (;;) {
                        *(uint64_u *)local_58 = v73;
                        for (;;) {
                            if (v73 > -1) {
                                v74 = *(uint64_u *)v68;
                                v75 = v73 == v74;
                                *(uint64_u *)v68 = v75 ? v73 + 4294967296 : v74;
                                v73 = v75 ? v73 : v74;
                                if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v68, 1, local_58) != 0) goto break_b68;
                            v73 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b68:
                if (!v72) break;
            }
        }
    }
    v76 = v2->f0x1cb_8;
    v77 = v2->f0x1ca_8;
    v78 = (uint64_t)v76 - 1;
    v79 = ((uint32_t)v76 << 8) | v77;
    v80 = v2->f0x1ca_16;
    v81 = (uint16_t)v79 == v80;
    v2->f0x1ca_16 = v81 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)) : v80;
    if (v81) {
        v82 = v78;
    } else {
        v83 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
        for (;;) {
            v84 = (uint8_t)(v83 >> 8) - 1;
            v85 = v2->f0x1ca_16;
            v86 = (uint16_t)v83 == v85;
            v2->f0x1ca_16 = v86 ? (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v84 << 8)) : v85;
            if ((uint16_t)v83 != v85) {
                v83 = v86 ? v83 : (v83 & 0xffffffffffff0000) | v85;
            } else {
                v82 = v84;
                break;
            }
        }
    }
    if (v82 != 0) {
        return v48;
    }
    v87 = *(uint16_u *)&g_14a9b3dac;
    v88 = *(uint16_u *)&g_14a9b3dae;
    v89 = *(uint32_u *)&g_14a9b3da8;
    do {
        v90 = v87;
        *(uint16_u *)(g_14a9b3d20 + (v55 << 1)) = v87;
        v91 = (uint32_t)v89;
        v92 = (v90 << 32) | ((uint64_t)v88 << 48) | v91;
        v93 = *(uint64_u *)&g_14a9b3da8;
        v94 = v92 == v93;
        *(uint64_u *)&g_14a9b3da8 = v94 ? (v90 << 48) | (v55 << 32) | v91 : v93;
        v89 = v94 ? v92 : v93;
        v87 = v89 >> 32;
        v88 = v89 >> 48;
    } while (v92 != v93);
    return v48;
}
