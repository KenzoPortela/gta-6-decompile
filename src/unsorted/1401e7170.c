#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e7170.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145269690.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1401e7170(struct s_1401e7170_0 *a1, void *a2)
{
    uint8_t v1, v12, v49, v72, v73, v79;
    struct s_1401e7170_35 *v2;
    bool v3, v11, v17, v21, v25, v34, v36, v41, v45, v57, v63, v67, v68, v71, v77, v81, v88;
    uint64_t v4, v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v32, v47, v48, v50, v51, v52, v53,
        v65, v78, v82, v84, v85, v86, v87, v89, v91, v92;
    uint16_t v5, v7, v10, v13, v24, v27, v76, v80, v83;
    uint32_t v9, v22, v23, v31, v33, v35, v37, v39, v54, v55, v56, v58, v59, v66, v74, v75;
    void *v30, *v60, *v64;
    int64_t v38, v40, v42, v43, v44, v61, v62, v69, v70;
    struct s_1401e7170_34 *v46;
    struct s_1401e7170_37 *v90;
    uint8_t local_58[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401e7170_35 *)sub_144fa1860(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            v4 = __clobbered_rcx;
            goto L_b49;
        }
    } else {
        v5 = v2->f0x20_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = v2->f0x20_16;
                v11 = (uint16_t)v8 == v10;
                v2->f0x20_16 = v11 ? v7 : v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_58[16] = a2;
            *(ptr_u *)&local_58[8] = a1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v2->f0x20_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_1401e7272:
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
                            if ((uint16_t)(v18 >> 32) == 64) goto continue_1401e7272;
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
                v24 = v2->f0x20_16;
                v25 = (uint16_t)v23 == v24;
                v2->f0x20_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
                v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                while (!v25) {
                    v27 = v2->f0x20_16;
                    v25 = (uint16_t)v26 == v27;
                    v2->f0x20_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                    v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                }
            }
            v28 = (uint64_t)v12 * 24;
            v29 = v28 + (uint64_t)g_14a9b3708;
            v30 = (void *)g_14a9b3710 + v28;
            v31 = *(uint32_u *)v29;
            for (;;) {
                v32 = v31;
                if ((v31 & 0x1ff0000) == 0) {
                    v33 = *(uint32_u *)v29;
                    v34 = v31 == v33;
                    *(uint32_u *)v29 = v34 ? v31 + 1 : v33;
                    if (v31 == v33) break;
                    v31 = v34 ? v32 : (uint64_t)v33;
                } else {
                    v35 = *(uint32_u *)v29;
                    v36 = v31 == v35;
                    *(uint32_u *)v29 = v36 ? v31 + 256 : v35;
                    if (v31 != v35) {
                        v31 = v36 ? v32 : (uint64_t)v35;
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
                            if (v38 == v42) goto L_b41;
                            v38 = v42;
                        }
                        v39 = v39 - 1;
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        *(uint64_u *)local_58 = v43;
                        for (; v43 <= 4294967295; v43 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v30, 1, local_58) != 0) goto L_b41;
                        }
                        v44 = *(uint64_u *)v30;
                        v45 = v43 == v44;
                        *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                        v43 = v45 ? v43 : v44;
                    } while (*(uint64_u *)local_58 != (uint64_t)v43);
                L_b41:
                    v31 = v32;
                }
            }
            v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
            v48 = sub_144edb730(v2, 99);
            v49 = v2->f0x20_16;
            v50 = (uint64_t)v46 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
            *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
            v51 = (uint8_t)v2->f0x20_16;
            v52 = v51 * 24;
            v53 = v52 + (uint64_t)g_14a9b3708;
            v54 = *(uint32_u *)v53 - 1;
            *(uint32_u *)v53 = v54;
            if ((uint8_t)v54 == 0) {
                if ((v54 & 0xff0000) == 0) {
                    if ((v54 & 0xff00) != 0) {
                        v55 = *(uint32_u *)v53;
                        for (;;) {
                            v56 = *(uint32_u *)v53;
                            v57 = v55 == v56;
                            *(uint32_u *)v53 = v57 ? v55 & 0xffff00ff : v56;
                            v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                            if (v55 != v56) {
                                v55 = v58;
                            } else {
                                break;
                            }
                        }
                        v59 = (v58 >> 8) & 0xff;
                        if (v59 != 0) {
                            v60 = (void *)g_14a9b3710 + v52;
                            v61 = *(uint64_u *)v60;
                            *(uint64_u *)local_58 = v61;
                            for (;;) {
                                if (v61 < 0) {
                                    if ((uint8_t)sub_1400062d0(v60, v59, local_58) != 0) break;
                                    v61 = *(uint64_u *)local_58;
                                } else {
                                    v62 = *(uint64_u *)v60;
                                    v63 = v61 == v62;
                                    *(uint64_u *)v60 = v63 ? v61 + ((uint64_t)v59 << 32) : (uint64_t)v62;
                                    v61 = v63 ? v61 : v62;
                                    if (*(uint64_u *)local_58 == (uint64_t)v61) break;
                                    *(uint64_u *)local_58 = v61;
                                }
                            }
                        }
                    }
                } else {
                    v64 = (void *)g_14a9b3718 + v52;
                    v65 = v54;
                    for (;;) {
                        if (((uint32_t)v65 & 0xff0000) == 0) break;
                        v66 = *(uint32_u *)v53;
                        v67 = (uint32_t)v65 == v66;
                        *(uint32_u *)v53 = v67 ? (uint32_t)(v65 - 0x10000) : v66;
                        v68 = (uint32_t)v65 != v66;
                        if (v68) {
                            v65 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                        } else {
                            v69 = *(uint64_u *)v64;
                            for (;;) {
                                *(uint64_u *)local_58 = v69;
                                for (;;) {
                                    if (v69 > -1) {
                                        v70 = *(uint64_u *)v64;
                                        v71 = v69 == v70;
                                        *(uint64_u *)v64 = v71 ? v69 + 4294967296 : v70;
                                        v69 = v71 ? v69 : v70;
                                        if (*(uint64_u *)local_58 == (uint64_t)v69) goto break_b67;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v64, 1, local_58) != 0) goto break_b67;
                                    v69 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b67:
                        if (!v68) break;
                    }
                }
            }
            v72 = v2->f0x21_8;
            v73 = v2->f0x20_8;
            v74 = (uint64_t)v72 - 1;
            v75 = ((uint32_t)v72 << 8) | v73;
            v76 = v2->f0x20_16;
            v77 = (uint16_t)v75 == v76;
            v2->f0x20_16 = v77 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v74 == 0) | v73) | ((uint32_t)(uint8_t)v74 << 8)) : v76;
            v78 = v77 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v76;
            if (v77) {
                v4 = v74;
            } else {
                for (;;) {
                    v79 = (uint8_t)(v78 >> 8) - 1;
                    v80 = v2->f0x20_16;
                    v81 = (uint16_t)v78 == v80;
                    v2->f0x20_16 = v81 ? (uint16_t)(((uint8_t)(v78 >> 8) == 1 ? 255 : (uint32_t)v78 & 0xff) | ((uint32_t)v79 << 8)) : v80;
                    v82 = v81 ? v78 : (v78 & 0xffffffffffff0000) | v80;
                    if ((uint16_t)v78 != v80) {
                        v78 = v82;
                    } else {
                        v4 = ((uint64_t)((uint32_t)v78 >> 8) & 0xffffffffffffff00) | v79;
                        v78 = v82;
                        break;
                    }
                }
            }
            a2 = *(ptr_u *)&local_58[16];
            a1 = *(ptr_u *)&local_58[8];
            if ((uint8_t)v4 == 0) {
                v4 = *(uint16_u *)&g_14a9b3dac;
                v83 = *(uint16_u *)&g_14a9b3dae;
                v78 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v84 = (uint16_t)v4;
                    *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v4;
                    v85 = (uint32_t)v78;
                    v86 = (v84 << 32) | ((uint64_t)v83 << 48) | v85;
                    v87 = *(uint64_u *)&g_14a9b3da8;
                    v88 = v86 == v87;
                    *(uint64_u *)&g_14a9b3da8 = v88 ? (v84 << 48) | (v51 << 32) | v85 : v87;
                    v78 = v88 ? v86 : v87;
                    v4 = v78 >> 32;
                    v83 = v78 >> 48;
                } while (v86 != v87);
            }
            if ((uint8_t)v48 == 0) goto L_b49;
            return 1;
        }
    }
    v89 = sub_144edb730(v2, 99);
    if ((uint8_t)v89 != 0) {
        return 1;
    }
    v4 = (uint32_t)v89;
L_b49:
    v90 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v90 != NULL) {
        if ((uint8_t)sub_144da4370((v4 & 0xffffffffffffff00) | v90->f0x415_8) != 0) {
            v91 = sub_144da28f0(a1->f0x9c_32);
            if ((uint8_t)v91 != 0) {
                return 1;
            }
        }
        v92 = sub_145269690(a1, a2);
        if ((uint8_t)v92 != 0) {
            return 1;
        }
    }
    return 0;
}
