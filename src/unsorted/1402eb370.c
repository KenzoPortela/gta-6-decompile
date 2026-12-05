#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/1455db8cc.h"

void *sub_1402eb370(struct s_1402eb370_0 *a1, uint8_t a2)
{
    uint8_t v1, v11, v33, v37, v60, v61, v66, v68;
    struct s_1402eb370_35 *v2;
    bool v3, v10, v16, v20, v24, v32, v45, v51, v55, v56, v59, v65, v70, v78, v81, v86, v90;
    uint16_t v4, v6, v9, v12, v23, v26, v64, v69, v71, v72;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v35, v38, v39, v40, v41, v53, v67, v73,
        v74, v75, v76, v77, v79;
    uint32_t v8, v21, v22, v30, v31, v42, v43, v44, v46, v47, v54, v62, v63, v80, v82, v84;
    void *v29, *v36, *v48, *v52;
    struct s_1402eb370_34 *v34;
    int64_t v49, v50, v57, v58, v83, v85, v87, v88, v89;
    uint8_t local_49;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1402eb370_35 *)sub_144f68b80(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || v1 == 0) {
        if (v3) {
            return NULL;
        }
    } else {
        v4 = v2->f0xccd0_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
            return sub_1452fb8a0(v2->f0x56f0_32, a2);
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = v2->f0xccd0_16;
            v10 = (uint16_t)v7 == v9;
            v2->f0xccd0_16 = v10 ? v6 : v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        local_49 = a2;
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0xccd0_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_1402eb471:
                v13 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = *(uint64_u *)&g_14a9b3da8;
                v16 = v13 == v15;
                *(uint64_u *)&g_14a9b3da8 = v16 ? (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48)) : v15;
                if (v16) {
                    v11 = v13 >> 32;
                } else {
                    v17 = v16 ? v13 : v15;
                    for (;;) {
                        if ((uint16_t)(v17 >> 32) == 64) goto continue_1402eb471;
                        v18 = v17 >> 48;
                        v19 = *(uint64_u *)&g_14a9b3da8;
                        v20 = v17 == v19;
                        *(uint64_u *)&g_14a9b3da8 = v20 ? (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48)) : v19;
                        if (v17 != v19) {
                            v17 = v20 ? v17 : v19;
                        } else {
                            v11 = v17 >> 32;
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v21 = v11;
            v22 = v8 | 0x100;
            v23 = v2->f0xccd0_16;
            v24 = (uint16_t)v22 == v23;
            v2->f0xccd0_16 = v24 ? (uint16_t)(v21 | 0x100) : v23;
            v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
            while (!v24) {
                v26 = v2->f0xccd0_16;
                v24 = (uint16_t)v25 == v26;
                v2->f0xccd0_16 = v24 ? (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21) : v26;
                v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
            }
        }
        v27 = (uint64_t)v11 * 24;
        v28 = v27 + (uint64_t)g_14a9b3708;
        v29 = (void *)g_14a9b3710 + v27;
        v30 = *(uint32_u *)v28;
        for (;;) {
            if ((v30 & 0x1ff0000) == 0) {
                v31 = *(uint32_u *)v28;
                v32 = v30 == v31;
                *(uint32_u *)v28 = v32 ? v30 + 1 : v31;
                if (v30 != v31) {
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                    continue;
                }
                v33 = local_49;
                v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v35 = (uint64_t)v34 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                *(uint64_u *)v35 = *(uint64_u *)v35 | ((uint64_t)1 << (v11 & 0x3f));
                v36 = (void *)sub_1452fb8a0(v2->f0x56f0_32, v33);
                v37 = v2->f0xccd0_16;
                v38 = (uint64_t)v34 + ((uint64_t)((uint32_t)v37 >> 6) << 3) + 5016;
                *(uint64_u *)v38 = *(uint64_u *)v38 & rol64(0xfffffffffffffffe, v37 & 0x3f);
                v39 = (uint8_t)v2->f0xccd0_16;
                v40 = v39 * 24;
                v41 = v40 + (uint64_t)g_14a9b3708;
                v42 = *(uint32_u *)v41 - 1;
                *(uint32_u *)v41 = v42;
                if ((uint8_t)v42 == 0) {
                    if ((v42 & 0xff0000) == 0) {
                        if ((v42 & 0xff00) != 0) {
                            v43 = *(uint32_u *)v41;
                            for (;;) {
                                v44 = *(uint32_u *)v41;
                                v45 = v43 == v44;
                                *(uint32_u *)v41 = v45 ? v43 & 0xffff00ff : v44;
                                v46 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                                if (v43 != v44) {
                                    v43 = v46;
                                } else {
                                    break;
                                }
                            }
                            v47 = (v46 >> 8) & 0xff;
                            if (v47 != 0) {
                                v48 = (void *)g_14a9b3710 + v40;
                                v49 = *(uint64_u *)v48;
                                local_48 = v49;
                                for (;;) {
                                    if (v49 < 0) {
                                        if ((uint8_t)sub_1400062d0(v48, v47, &local_48) != 0) break;
                                        v49 = local_48;
                                    } else {
                                        v50 = *(uint64_u *)v48;
                                        v51 = v49 == v50;
                                        *(uint64_u *)v48 = v51 ? v49 + ((uint64_t)v47 << 32) : (uint64_t)v50;
                                        v49 = v51 ? v49 : v50;
                                        if (local_48 == (uint64_t)v49) break;
                                        local_48 = v49;
                                    }
                                }
                            }
                        }
                    } else {
                        v52 = (void *)g_14a9b3718 + v40;
                        v53 = v42;
                        for (;;) {
                            if (((uint32_t)v53 & 0xff0000) == 0) break;
                            v54 = *(uint32_u *)v41;
                            v55 = (uint32_t)v53 == v54;
                            *(uint32_u *)v41 = v55 ? (uint32_t)(v53 - 0x10000) : v54;
                            v56 = (uint32_t)v53 != v54;
                            if (v56) {
                                v53 = v55 ? (uint64_t)(uint32_t)v53 : (uint64_t)v54;
                            } else {
                                v57 = *(uint64_u *)v52;
                                for (;;) {
                                    local_48 = v57;
                                    for (;;) {
                                        if (v57 > -1) {
                                            v58 = *(uint64_u *)v52;
                                            v59 = v57 == v58;
                                            *(uint64_u *)v52 = v59 ? v57 + 4294967296 : v58;
                                            v57 = v59 ? v57 : v58;
                                            if (local_48 == (uint64_t)v57) goto break_b61;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v52, 1, &local_48) != 0) goto break_b61;
                                        v57 = local_48;
                                    }
                                }
                            }
                        break_b61:
                            if (!v56) break;
                        }
                    }
                }
                v60 = v2->f0xccd1_8;
                v61 = v2->f0xccd0_8;
                v62 = (uint64_t)v60 - 1;
                v63 = ((uint32_t)v60 << 8) | v61;
                v64 = v2->f0xccd0_16;
                v65 = (uint16_t)v63 == v64;
                v2->f0xccd0_16 = v65 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v62 == 0) | v61) | ((uint32_t)(uint8_t)v62 << 8)) : v64;
                if (v65) {
                    v66 = v62;
                } else {
                    v67 = v65 ? (uint64_t)v63 : ((uint64_t)v63 & 0xffffffffffff0000) | v64;
                    for (;;) {
                        v68 = (uint8_t)(v67 >> 8) - 1;
                        v69 = v2->f0xccd0_16;
                        v70 = (uint16_t)v67 == v69;
                        v2->f0xccd0_16 = v70 ? (uint16_t)(((uint8_t)(v67 >> 8) == 1 ? 255 : (uint32_t)v67 & 0xff) | ((uint32_t)v68 << 8)) : v69;
                        if ((uint16_t)v67 != v69) {
                            v67 = v70 ? v67 : (v67 & 0xffffffffffff0000) | v69;
                        } else {
                            v66 = v68;
                            break;
                        }
                    }
                }
                if (v66 != 0) {
                    return v36;
                }
                v71 = *(uint16_u *)&g_14a9b3dac;
                v72 = *(uint16_u *)&g_14a9b3dae;
                v73 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v74 = v71;
                    *(uint16_u *)(g_14a9b3d20 + (v39 << 1)) = v71;
                    v75 = (uint32_t)v73;
                    v76 = (v74 << 32) | ((uint64_t)v72 << 48) | v75;
                    v77 = *(uint64_u *)&g_14a9b3da8;
                    v78 = v76 == v77;
                    *(uint64_u *)&g_14a9b3da8 = v78 ? (v74 << 48) | (v39 << 32) | v75 : v77;
                    v73 = v78 ? v76 : v77;
                    if (v76 == v77) {
                        return v36;
                    }
                    v71 = v73 >> 32;
                    v72 = v73 >> 48;
                }
            } else {
                v79 = v30;
                v80 = *(uint32_u *)v28;
                v81 = v30 == v80;
                *(uint32_u *)v28 = v81 ? v30 + 256 : v80;
                if (v30 != v80) {
                    v30 = v81 ? v79 : (uint64_t)v80;
                    continue;
                }
                v82 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                if (v82 != 0) {
                    v83 = *(uint64_u *)v29;
                    v84 = v82;
                    for (;;) {
                        if (v83 < 4294967296) {
                            pause();
                            v83 = *(uint64_u *)v29;
                        } else {
                            v85 = *(uint64_u *)v29;
                            v86 = v83 == v85;
                            *(uint64_u *)v29 = v86 ? v83 + -4294967296 : v85;
                            v87 = v86 ? v83 : v85;
                            if (v83 == v87) goto L_b41;
                            v83 = v87;
                        }
                        if (v84 == 1) break;
                        v84 = v84 - 1;
                    }
                }
                v88 = *(uint64_u *)v29;
                do {
                    local_48 = v88;
                    for (; v88 <= 4294967295; v88 = local_48) {
                        if ((uint8_t)sub_140006180(v29, 1, &local_48) != 0) goto L_b41;
                    }
                    v89 = *(uint64_u *)v29;
                    v90 = v88 == v89;
                    *(uint64_u *)v29 = v90 ? v88 + -4294967296 : v89;
                    v88 = v90 ? v88 : v89;
                } while (local_48 != (uint64_t)v88);
            L_b41:
                v30 = v79;
            }
        }
    }
    return sub_1452fb8a0(v2->f0x56f0_32, a2);
}
