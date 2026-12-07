#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529faa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_142d755f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14529faa0(struct s_14529faa0_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t v1, v3, v5, v6, v10, v13, v14, v20, v26, v42, v47, v48, v59, v67, v78;
    uint32_t v2, v7, v11, v15, v16, v17, v24, v28, v29, v34, v35, v39, v40, v41, v43, v46, v54, v57, v61,
        v66, v71, v77;
    int32_t v4, v12, v22, v25, v32, v51, v55, v58, v64, v74;
    void *v8, *v23, *v27, *v30, *v31, *v33, *v37, *v44, *v49, *v50, *v52, *v56, *v60, *v62, *v63, *v65,
        *v68, *v69, *v72, *v73, *v75;
    struct s_14529faa0_0 *v9;
    uint8_t v18, v19;
    uint16_t v21;
    struct s_1450caf90_0 *v36;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v45;
    struct s_1450cb0e0_0 *v53;
    struct s_1452e2b10_0 *v70;
    struct s_1452e2b10_0 *v76;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a1->f0x70_64;
    if (!((v1 >> (a2 & 0x3f)) & 1)) {
        return;
    }
    v2 = (uint32_t)a2 & 0x3f;
    v3 = shl64(1, (uint8_t)v2);
    v4 = a1->f0x68_32;
    if (v4 < 1) {
        v5 = ~v3 & v1;
        a1->f0x70_64 = v5;
        return;
    }
    v6 = (int64_t)v4 << 2;
    v7 = ((uint32_t)a4 << 8) | ((a3 << 12) | ((uint32_t)a2 << 16));
    v8 = (void *)a1 + v6;
    v9 = a1;
    do {
        if ((v9->f0x0_32 ^ v7) >= 256) goto continue_14529fb13;
        if (v9 == v8) break;
        v10 = (uint64_t)v9 - (uint64_t)a1;
        if ((uint32_t)(~v10 >> 2) == 0) break;
        v11 = v4 - 1;
        a1->f0x68_32 = v11;
        *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)(uint32_t)(v10 >> 2) << 2)) = *(uint32_u *)((void *)a1 + ((uint64_t)v11 << 2));
        v12 = a1->f0x68_32;
        v13 = (uint64_t)a1 + a3 + 120;
        if (*(uint8_t *)v13 == (uint8_t)a4) {
            if (v12 < 1) {
                a4 = (a4 & 0xffffffffffffff00) | 255;
            } else {
                v14 = 0;
                v15 = 255;
                for (;;) {
                    v16 = *(uint32_u *)((void *)a1 + (v14 << 2));
                    if (((v16 >> 12) & 0xf) != (uint32_t)a3) {
                        r15 = v16;
                        goto continue_b11;
                    }
                    v17 = (v16 >> 8) & 0xf;
                    if (v17 == (uint32_t)a4) {
                        r15 = v17;
                        break;
                    }
                    v15 = v15 >= v17 ? v17 : v15;
                    r15 = v17;
                continue_b11:
                    v14 = v14 + 1;
                    if ((uint32_t)v12 == v14) {
                        a4 = v15;
                        break;
                    }
                }
            }
            *(uint8_t *)v13 = a4;
        }
        if (v12 < 1) {
            v18 = 0;
            v19 = 0;
        } else {
            v20 = 1;
            v19 = 0;
            v18 = 1;
            for (;;) {
                v21 = *(uint16_u *)((void *)a1 + (v20 << 2) - 2);
                if ((v19 & 1) == 0) {
                    if (((uint32_t)v21 & 0x3f) != v2) goto continue_b20;
                    v19 = 1;
                }
                if (v21 == (uint32_t)a2) goto L_b31;
            continue_b20:
                v18 = v20 < (uint32_t)v12;
                if (v20 != (uint32_t)v12) {
                    v20 = v20 + 1;
                } else {
                    break;
                }
            }
        }
    L_b31:
        v22 = a1->f0x84_32;
        if (v22 >= 1) {
            v23 = (void *)a1 + 136;
            v24 = 0;
            v25 = v22;
            do {
                v26 = v24;
                v27 = v23 + (v26 << 4);
                v28 = *(uint32_u *)v27 ^ v7;
                if ((v18 & 1) != 0) {
                    if (v28 > 255) {
                        v24 = v24 + 1;
                        continue;
                    }
                } else if (v28 >= 0x10000) {
                    v24 = v24 + 1;
                    continue;
                }
                v29 = a1->f0x84_32 - 1;
                if (v29 != v24) {
                    v30 = v23 + ((uint64_t)v29 << 4);
                    *(uint32_u *)v27 = *(uint32_u *)v30;
                    v31 = v27 + 4;
                    v32 = *(uint32_u *)v31;
                    v33 = v30 + 4;
                    v34 = *(uint32_u *)v33 & 0x7fffffff;
                    v35 = ((uint32_t)v32 & 0x80000000) | v34;
                    *(uint32_u *)v31 = v35;
                    if (*(int32_u *)v33 < 0) {
                        v36 = *(ptr_u *)(v30 + 8);
                        v37 = v27 + 8;
                        v38 = *(ptr_u *)v37;
                        if (v32 > -1 || (void *)v38 != v36) {
                            if (v32 < 0) {
                                local_50 = (uint64_t)v36;
                                local_58 = (uint64_t)v37;
                                if (v38 == NULL) {
                                    v39 = v35;
                                } else {
                                    sub_1450cb0e0(v38, v37);
                                    v39 = *(uint32_u *)v31;
                                }
                                v40 = v39 & 0x7fffffff;
                                *(uint32_u *)v31 = v40;
                                v41 = v40;
                            } else {
                                v41 = v35;
                            }
                            *(ptr_u *)v37 = v36;
                            if (v36 == NULL) {
                                *(uint32_u *)v31 = v41 | 0x80000000;
                                v26 = a1->f0x84_32 - 1;
                                v42 = v26;
                            } else {
                                sub_1450caf90(v36, v37);
                                v43 = *(uint32_u *)v31;
                                *(uint32_u *)v31 = v43 | 0x80000000;
                                v26 = a1->f0x84_32 - 1;
                                v42 = v26;
                            }
                        } else {
                            v26 = a1->f0x84_32 - 1;
                            v42 = v26;
                        }
                    } else {
                        v44 = v27 + 8;
                        if (v32 < 0) {
                            local_58 = (uint64_t)a1;
                            v45 = *(ptr_u *)v44;
                            local_50 = (uint64_t)v44;
                            if (v45 != NULL) {
                                sub_1450cb0e0(v45, v44);
                                v46 = *(uint32_u *)v31 & 0x7fffffff;
                            } else {
                                v46 = v34;
                            }
                            *(uint64_u *)v44 = 0;
                            *(uint32_u *)v31 = v46;
                            v47 = *(uint64_u *)(v30 + 8);
                            *(uint64_u *)v44 = v47;
                            v26 = a1->f0x84_32 - 1;
                            v42 = v26;
                        } else {
                            v48 = *(uint64_u *)(v30 + 8);
                            if (*(uint64_u *)v44 != v48) {
                                *(uint64_u *)v44 = v48;
                                v26 = a1->f0x84_32 - 1;
                                v42 = v26;
                            } else {
                                v26 = a1->f0x84_32 - 1;
                                v42 = v26;
                            }
                        }
                    }
                } else {
                    v42 = v29;
                }
                a1->f0x84_32 = v26;
                v49 = v23 + (v42 << 4);
                v50 = v49 + 4;
                v51 = *(uint32_u *)v50;
                if (v51 < 0) {
                    v52 = v49 + 8;
                    v53 = *(ptr_u *)v52;
                    if (v53 == NULL) {
                        v54 = v51;
                    } else {
                        sub_1450cb0e0(v53, v52);
                        v54 = *(uint32_u *)v50;
                    }
                    *(uint64_u *)v52 = 0;
                    *(uint32_u *)v50 = v54 & 0x7fffffff;
                }
                v25 = v25 - 1;
            } while ((int32_t)v24 < v25);
        }
        v55 = a1->f0x16c_32;
        if (v55 > 0) {
            v56 = (void *)a1 + 368;
            v57 = 0;
            v58 = v55;
            for (;;) {
                v59 = v57;
                v60 = v56 + v59 * 24;
                if ((*(uint32_u *)v60 ^ v7) < 256) {
                    v61 = a1->f0x16c_32 - 1;
                    if (v61 != v57) {
                        v62 = v56 + (uint64_t)v61 * 24;
                        *(uint32_u *)v60 = *(uint32_u *)v62;
                        v63 = v60 + 4;
                        v64 = *(uint32_u *)v63;
                        v65 = v62 + 4;
                        v66 = *(uint32_u *)v65 & 0x7fffffff;
                        *(uint32_u *)v63 = ((uint32_t)v64 & 0x80000000) | v66;
                        if (*(int32_u *)v65 < 0) {
                            sub_142d755f0(v60, *(uint64_u *)(v62 + 16));
                            v59 = a1->f0x16c_32 - 1;
                            v67 = v59;
                        } else {
                            v68 = v62 + 8;
                            if (v64 < 0) {
                                local_58 = (uint64_t)a1;
                                v69 = v60 + 16;
                                v70 = *(ptr_u *)v69;
                                if (v70 == NULL) {
                                    v71 = v66;
                                } else {
                                    sub_1452e2b10(v70, *(uint16_u *)(v60 + 8));
                                    v71 = *(uint32_u *)v63 & 0x7fffffff;
                                }
                                *(uint64_u *)v69 = 0;
                                *(uint32_u *)v63 = v71;
                                *(uint128_u *)(v60 + 8) = *(uint128_u *)v68;
                                v59 = a1->f0x16c_32 - 1;
                                v67 = v59;
                            } else if (*(uint128_u *)(v60 + 8) != *(uint128_u *)v68) {
                                *(uint128_u *)(v60 + 8) = *(uint128_u *)v68;
                                v59 = a1->f0x16c_32 - 1;
                                v67 = v59;
                            } else {
                                v59 = a1->f0x16c_32 - 1;
                                v67 = v59;
                            }
                        }
                    } else {
                        v67 = v61;
                    }
                    a1->f0x16c_32 = v59;
                    v72 = v56 + v67 * 24;
                    v73 = v72 + 4;
                    v74 = *(uint32_u *)v73;
                    if (v74 < 0) {
                        v75 = v72 + 16;
                        v76 = *(ptr_u *)v75;
                        if (v76 == NULL) {
                            v77 = v74;
                        } else {
                            sub_1452e2b10(v76, *(uint16_u *)(v72 + 8));
                            v77 = *(uint32_u *)v73;
                        }
                        *(uint64_u *)v75 = 0;
                        *(uint32_u *)v73 = v77 & 0x7fffffff;
                    }
                    v58 = v58 - 1;
                } else {
                    v57 = v57 + 1;
                }
                if ((int32_t)v57 >= v58) break;
            }
        }
        if ((v19 & 1) != 0) {
            return;
        }
        v5 = ~v3 & a1->f0x70_64;
        a1->f0x70_64 = v5;
        return;
    continue_14529fb13:
        v9 = (void *)v9 + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v78 = 0;
    do {
        if (((uint32_t)*(uint16_u *)((void *)a1 + (v78 << 2) + 2) & 0x3f) == v2) {
            return;
        }
        v78 = v78 + 1;
    } while ((uint64_t)v4 != v78);
    v5 = ~v3 & v1;
    a1->f0x70_64 = v5;
    return;
}
