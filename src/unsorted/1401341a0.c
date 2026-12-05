#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401341a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1455db8cc.h"

void sub_1401341a0(void *a1, struct s_1401341a0_1 *a2)
{
    uint8_t v1, v4, v12, v48, v49, v72, v73, v78, v80;
    struct s_1401341a0_35 *v2;
    bool v3, v11, v17, v21, v25, v33, v36, v41, v45, v57, v63, v67, v68, v71, v77, v82, v90;
    uint16_t v5, v7, v10, v13, v24, v27, v76, v81, v83, v84;
    uint64_t v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v47, v50, v51, v52, v53, v65, v79,
        v85, v86, v87, v88, v89;
    uint32_t v9, v22, v23, v31, v32, v35, v37, v39, v54, v55, v56, v58, v59, v66, v74, v75;
    void *v30, *v60, *v64;
    int64_t v38, v40, v42, v43, v44, v61, v62, v69, v70;
    struct s_1401341a0_34 *v46;
    uint8_t local_50[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1401341a0_35 *)sub_1450ed6c0(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v4 = 0;
    } else {
        v5 = v2->f0x158_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1)) {
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = v2->f0x158_16;
                v11 = (uint16_t)v8 == v10;
                v2->f0x158_16 = v11 ? v7 : v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_50[8] = a1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v2->f0x158_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140134292:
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
                            if ((uint16_t)(v18 >> 32) == 64) goto continue_140134292;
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
                v24 = v2->f0x158_16;
                v25 = (uint16_t)v23 == v24;
                v2->f0x158_16 = v25 ? (uint16_t)(v22 | 0x100) : v24;
                v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                while (!v25) {
                    v27 = v2->f0x158_16;
                    v25 = (uint16_t)v26 == v27;
                    v2->f0x158_16 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
                    v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                }
            }
            v28 = (uint64_t)v12 * 24;
            v29 = v28 + (uint64_t)g_14a9b3708;
            v30 = (void *)g_14a9b3710 + v28;
            v31 = *(uint32_u *)v29;
            for (;;) {
            continue_b25:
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
                                goto continue_b25;
                            }
                            v38 = v42;
                        }
                        v39 = v39 - 1;
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        *(uint64_u *)local_50 = v43;
                        for (; v43 <= 4294967295; v43 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(v30, 1, local_50) != 0) {
                                v31 = v34;
                                goto continue_b25;
                            }
                        }
                        v44 = *(uint64_u *)v30;
                        v45 = v43 == v44;
                        *(uint64_u *)v30 = v45 ? v43 + -4294967296 : v44;
                        v43 = v45 ? v43 : v44;
                    } while (*(uint64_u *)local_50 != (uint64_t)v43);
                    v31 = v34;
                }
            }
            a1 = *(ptr_u *)&local_50[8];
            v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v47 = (uint64_t)v46 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << (v12 & 0x3f));
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    v48 = v2->f0x14c_8;
    if (v48 == 1) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 128);
    }
    if (v4 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v49 = v2->f0x158_16;
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
        v51 = (uint8_t)v2->f0x158_16;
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
                        *(uint64_u *)local_50 = v61;
                        for (;;) {
                            if (v61 < 0) {
                                if ((uint8_t)sub_1400062d0(v60, v59, local_50) != 0) break;
                                v61 = *(uint64_u *)local_50;
                            } else {
                                v62 = *(uint64_u *)v60;
                                v63 = v61 == v62;
                                *(uint64_u *)v60 = v63 ? v61 + ((uint64_t)v59 << 32) : (uint64_t)v62;
                                v61 = v63 ? v61 : v62;
                                if (*(uint64_u *)local_50 == (uint64_t)v61) break;
                                *(uint64_u *)local_50 = v61;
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
                            *(uint64_u *)local_50 = v69;
                            for (;;) {
                                if (v69 > -1) {
                                    v70 = *(uint64_u *)v64;
                                    v71 = v69 == v70;
                                    *(uint64_u *)v64 = v71 ? v69 + 4294967296 : v70;
                                    v69 = v71 ? v69 : v70;
                                    if (*(uint64_u *)local_50 == (uint64_t)v69) goto break_b66;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v64, 1, local_50) != 0) goto break_b66;
                                v69 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b66:
                    if (!v68) break;
                }
            }
        }
        v72 = v2->f0x159_8;
        v73 = v2->f0x158_8;
        v74 = (uint64_t)v72 - 1;
        v75 = ((uint32_t)v72 << 8) | v73;
        v76 = v2->f0x158_16;
        v77 = (uint16_t)v75 == v76;
        v2->f0x158_16 = v77 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v74 == 0) | v73) | ((uint32_t)(uint8_t)v74 << 8)) : v76;
        if (v77) {
            v78 = v74;
        } else {
            v79 = v77 ? (uint64_t)v75 : ((uint64_t)v75 & 0xffffffffffff0000) | v76;
            for (;;) {
                v80 = (uint8_t)(v79 >> 8) - 1;
                v81 = v2->f0x158_16;
                v82 = (uint16_t)v79 == v81;
                v2->f0x158_16 = v82 ? (uint16_t)(((uint8_t)(v79 >> 8) == 1 ? 255 : (uint32_t)v79 & 0xff) | ((uint32_t)v80 << 8)) : v81;
                if ((uint16_t)v79 != v81) {
                    v79 = v82 ? v79 : (v79 & 0xffffffffffff0000) | v81;
                } else {
                    v78 = v80;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_50[8];
        if (v78 == 0) {
            v83 = *(uint16_u *)&g_14a9b3dac;
            v84 = *(uint16_u *)&g_14a9b3dae;
            v85 = *(uint32_u *)&g_14a9b3da8;
            do {
                v86 = v83;
                *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v83;
                v87 = (uint32_t)v85;
                v88 = (v86 << 32) | ((uint64_t)v84 << 48) | v87;
                v89 = *(uint64_u *)&g_14a9b3da8;
                v90 = v88 == v89;
                *(uint64_u *)&g_14a9b3da8 = v90 ? (v86 << 48) | (v51 << 32) | v87 : v89;
                v85 = v90 ? v88 : v89;
                v83 = v85 >> 32;
                v84 = v85 >> 48;
            } while (v88 != v89);
        }
    }
    if (v48 == 1) {
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
