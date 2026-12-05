#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140878170.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d130.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140877700.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

int8_t class_14651c380::vf97(uint64_t a2)
{
    uint64_t rax;
    struct s_140878170_33 *v1;
    uint8_t v2, v6, v16, v44, v67, v68, v73, v74;
    uint64_t v3, v5, v10, v12, v18, v19, v20, v22, v23, v24, v30, v32, v33, v36, v39, v40, v42, v43, v45,
        v46, v47, v48, v60, v77, v80, v81, v82, v83;
    void *v4, *v34, *v55, *v59;
    struct s_140878170_36 *v7;
    bool v8, v15, v21, v25, v29, v38, v52, v58, v62, v63, v66, v72, v76, v84, v86, v91, v95;
    uint16_t v9, v11, v14, v17, v28, v31, v71, v75, v78, v79;
    uint32_t v13, v26, v27, v35, v37, v49, v50, v51, v53, v54, v61, v69, v70, v85, v87, v89;
    struct s_140878170_35 *v41;
    int64_t v56, v57, v64, v65, v88, v90, v92, v93, v94;
    uint8_t local_58[24];

    v1 = (struct s_140878170_33 *)this->f0x48_64;
    v2 = (this->f0x154_8 & 1) == 0;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
        return 1;
    }
    *(ptr_u *)&local_58[8] = this;
    v4 = (void *)v1->f0x20_64;
    *(uint64_u *)&local_58[16] = a2;
    if (v4 != NULL) {
        v5 = sub_144e8f430(((char *)(v4)) + 16, *(uint32_u *)&g_14999ec04);
        if (v5 != 0) {
            return 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v7 = (struct s_140878170_36 *)sub_1450bb780(v1->f0x9c_32);
    v8 = v7 == NULL;
    if (v8 || v6 == 0) {
        if (v8) {
            return 0;
        }
    } else {
        v9 = v7->f0x214_16;
        v10 = (uint64_t)v9 & 0xff;
        if (v10 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1)) {
            v11 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
            v12 = v9;
            v13 = v9;
            for (;;) {
                v14 = v7->f0x214_16;
                v15 = (uint16_t)v12 == v14;
                v7->f0x214_16 = v15 ? v11 : v14;
                v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
                if (v15) break;
                v11 = (uint32_t)v12 + 256;
                v13 = v12;
            }
            if ((uint16_t)v13 > 255) {
                if ((uint8_t)v13 != 255) {
                    v16 = v13;
                } else {
                    do {
                        v17 = v7->f0x214_16;
                    } while ((uint8_t)v17 == 255);
                    v16 = v17;
                }
            } else {
                for (;;) {
                continue_1408782bb:
                    v18 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v18 >> 32) == 64) continue;
                    v19 = v18 >> 48;
                    v20 = *(uint64_u *)&g_14a9b3da8;
                    v21 = v18 == v20;
                    *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                    if (v21) {
                        v16 = v18 >> 32;
                    } else {
                        v22 = v21 ? v18 : v20;
                        for (;;) {
                            if ((uint16_t)(v22 >> 32) == 64) goto continue_1408782bb;
                            v23 = v22 >> 48;
                            v24 = *(uint64_u *)&g_14a9b3da8;
                            v25 = v22 == v24;
                            *(uint64_u *)&g_14a9b3da8 = v25 ? (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48)) : v24;
                            if (v22 != v24) {
                                v22 = v25 ? v22 : v24;
                            } else {
                                v16 = v22 >> 32;
                                break;
                            }
                        }
                    }
                    if (v16 <= 63) break;
                }
                v26 = v16;
                v27 = v13 | 0x100;
                v28 = v7->f0x214_16;
                v29 = (uint16_t)v27 == v28;
                v7->f0x214_16 = v29 ? (uint16_t)(v26 | 0x100) : v28;
                v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
                while (!v29) {
                    v31 = v7->f0x214_16;
                    v29 = (uint16_t)v30 == v31;
                    v7->f0x214_16 = v29 ? (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26) : v31;
                    v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
                }
            }
            v32 = (uint64_t)v16 * 24;
            v33 = v32 + (uint64_t)g_14a9b3708;
            v34 = ((char *)((void *)g_14a9b3710)) + v32;
            v35 = *(uint32_u *)v33;
            for (;;) {
                v36 = v35;
                if ((v35 & 0x1ff0000) == 0) {
                    v37 = *(uint32_u *)v33;
                    v38 = v35 == v37;
                    *(uint32_u *)v33 = v38 ? v35 + 1 : v37;
                    if (v35 != v37) {
                        v35 = v38 ? v36 : (uint64_t)v37;
                        continue;
                    }
                    v39 = *(uint64_u *)&local_58[8];
                    v40 = *(uint64_u *)&local_58[16];
                    v41 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v42 = (uint64_t)v41 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 5016;
                    *(uint64_u *)v42 = *(uint64_u *)v42 | ((uint64_t)1 << (v16 & 0x3f));
                    v43 = VCALL(v7, 49)(v7, v39, v40);
                    v44 = v7->f0x214_16;
                    v45 = (uint64_t)v41 + ((uint64_t)((uint32_t)v44 >> 6) << 3) + 5016;
                    *(uint64_u *)v45 = *(uint64_u *)v45 & rol64(0xfffffffffffffffe, v44 & 0x3f);
                    v46 = (uint8_t)v7->f0x214_16;
                    v47 = v46 * 24;
                    v48 = v47 + (uint64_t)g_14a9b3708;
                    v49 = *(uint32_u *)v48 - 1;
                    *(uint32_u *)v48 = v49;
                    if ((uint8_t)v49 == 0) {
                        if ((v49 & 0xff0000) == 0) {
                            if ((v49 & 0xff00) != 0) {
                                v50 = *(uint32_u *)v48;
                                for (;;) {
                                    v51 = *(uint32_u *)v48;
                                    v52 = v50 == v51;
                                    *(uint32_u *)v48 = v52 ? v50 & 0xffff00ff : v51;
                                    v53 = v52 ? (uint64_t)v50 : (uint64_t)v51;
                                    if (v50 != v51) {
                                        v50 = v53;
                                    } else {
                                        break;
                                    }
                                }
                                v54 = (v53 >> 8) & 0xff;
                                if (v54 != 0) {
                                    v55 = ((char *)((void *)g_14a9b3710)) + v47;
                                    v56 = *(uint64_u *)v55;
                                    *(uint64_u *)local_58 = v56;
                                    for (;;) {
                                        if (v56 < 0) {
                                            if ((uint8_t)sub_1400062d0(v55, v54, local_58) != 0) break;
                                            v56 = *(uint64_u *)local_58;
                                        } else {
                                            v57 = *(uint64_u *)v55;
                                            v58 = v56 == v57;
                                            *(uint64_u *)v55 = v58 ? v56 + ((uint64_t)v54 << 32) : (uint64_t)v57;
                                            v56 = v58 ? v56 : v57;
                                            if (*(uint64_u *)local_58 == (uint64_t)v56) break;
                                            *(uint64_u *)local_58 = v56;
                                        }
                                    }
                                }
                            }
                        } else {
                            v59 = ((char *)((void *)g_14a9b3718)) + v47;
                            v60 = v49;
                            for (;;) {
                                if (((uint32_t)v60 & 0xff0000) == 0) break;
                                v61 = *(uint32_u *)v48;
                                v62 = (uint32_t)v60 == v61;
                                *(uint32_u *)v48 = v62 ? (uint32_t)(v60 - 0x10000) : v61;
                                v63 = (uint32_t)v60 != v61;
                                if (v63) {
                                    v60 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
                                } else {
                                    v64 = *(uint64_u *)v59;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v64;
                                        for (;;) {
                                            if (v64 > -1) {
                                                v65 = *(uint64_u *)v59;
                                                v66 = v64 == v65;
                                                *(uint64_u *)v59 = v66 ? v64 + 4294967296 : v65;
                                                v64 = v66 ? v64 : v65;
                                                if (*(uint64_u *)local_58 == (uint64_t)v64) goto break_b66;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v59, 1, local_58) != 0) goto break_b66;
                                            v64 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b66:
                                if (!v63) break;
                            }
                        }
                    }
                    v67 = v7->f0x215_8;
                    v68 = v7->f0x214_8;
                    v69 = (uint64_t)v67 - 1;
                    v70 = ((uint32_t)v67 << 8) | v68;
                    v71 = v7->f0x214_16;
                    v72 = (uint16_t)v70 == v71;
                    v7->f0x214_16 = v72 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v69 == 0) | v68) | ((uint32_t)(uint8_t)v69 << 8)) : v71;
                    v3 = v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71;
                    if (v72) {
                        v73 = v69;
                    } else {
                        for (;;) {
                            v74 = (uint8_t)(v3 >> 8) - 1;
                            v75 = v7->f0x214_16;
                            v76 = (uint16_t)v3 == v75;
                            v7->f0x214_16 = v76 ? (uint16_t)(((uint8_t)(v3 >> 8) == 1 ? 255 : (uint32_t)v3 & 0xff) | ((uint32_t)v74 << 8)) : v75;
                            v77 = v76 ? v3 : (v3 & 0xffffffffffff0000) | v75;
                            if ((uint16_t)v3 != v75) {
                                v3 = v77;
                            } else {
                                v73 = v74;
                                v3 = v77;
                                break;
                            }
                        }
                    }
                    if (v73 == 0) {
                        v78 = *(uint16_u *)&g_14a9b3dac;
                        v79 = *(uint16_u *)&g_14a9b3dae;
                        v3 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v80 = v78;
                            *(uint16_u *)(g_14a9b3d20 + (v46 << 1)) = v78;
                            v81 = (uint32_t)v3;
                            v82 = (v80 << 32) | ((uint64_t)v79 << 48) | v81;
                            v83 = *(uint64_u *)&g_14a9b3da8;
                            v84 = v82 == v83;
                            *(uint64_u *)&g_14a9b3da8 = v84 ? (v80 << 48) | (v46 << 32) | v81 : v83;
                            v3 = v84 ? v82 : v83;
                            v78 = v3 >> 32;
                            v79 = v3 >> 48;
                        } while (v82 != v83);
                    }
                    if ((uint8_t)v43 != 0) {
                        return 1;
                    }
                    return 0;
                }
                v85 = *(uint32_u *)v33;
                v86 = v35 == v85;
                *(uint32_u *)v33 = v86 ? v35 + 256 : v85;
                if (v35 != v85) {
                    v35 = v86 ? v36 : (uint64_t)v85;
                    continue;
                }
                v87 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                v88 = *(uint64_u *)v34;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v34;
                    } else {
                        v90 = *(uint64_u *)v34;
                        v91 = v88 == v90;
                        *(uint64_u *)v34 = v91 ? v88 + -4294967296 : v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) goto L_b44;
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v34;
                do {
                    *(uint64_u *)local_58 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v34, 1, local_58) != 0) goto L_b44;
                    }
                    v94 = *(uint64_u *)v34;
                    v95 = v93 == v94;
                    *(uint64_u *)v34 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_58 != (uint64_t)v93);
            L_b44:
                v35 = v36;
            }
        }
    }
    v3 = VCALL(v7, 49)(v7, *(uint64_u *)&local_58[8], *(uint64_u *)&local_58[16]);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}
