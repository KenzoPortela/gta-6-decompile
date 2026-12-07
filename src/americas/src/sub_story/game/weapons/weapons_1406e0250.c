#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1406e0250.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_145086050.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"

uint64_t sub_1406e0250(void *a1, struct s_1406e0250_1 *a2, struct s_1406e0250_2 *a3)
{
    struct s_1406e0250_34 *v1;
    struct s_1406e0250_33 *v2;
    uint64_t v3, v4, v5, v6, v10, v11, v12, v17, v18, v19, v20, v21, v22, v29, v31, v34, v35, v36, v38,
        v39, v45, v51, v55, v56, v57, v58, v60;
    uint32_t v7, v8, v13, v23, v24, v33, v40, v41, v42, v43, v44, v47, v48, v49, v50, v52, v53, v59, v61,
        v62;
    void *v9, *v14, *v16, *v25, *v27, *v28, *v32, *v37, *v46, *v54, *v63, *v65;
    bool v15, v26, v64;
    struct s_1406e0250_36 *v30;

    v1 = *(ptr_u *)&g_14abce178;
    v2 = *(ptr_u *)a1;
    if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v2) & ((uint64_t)v1 <= (uint64_t)v2)) != 1) {
        if ((uint64_t)v1 <= (uint64_t)v2) {
            v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
            if ((uint64_t)v1 > (uint64_t)v2) {
                v1 = (struct s_1406e0250_34 *)v2->f0x0_64;
                if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                    v1 = (struct s_1406e0250_34 *)((uint64_t)v1 & 0xfffffffffffffff8);
                    *(ptr_u *)a1 = v1;
                    return (uint64_t)v1;
                }
                v3 = (uint64_t)v2 - *(uint64_u *)&g_1498c41b0;
                if (v3 <= 0xffffff) {
                    if ((*(uint32_u *)(g_1498c41b8 + (v3 >> 21 << 2)) >> (((uint32_t)v3 >> 16) & 0x1f)) & 1) {
                        v4 = (uint64_t)v2 - *(uint64_u *)((void *)v2 - 8) + 8;
                        v5 = *(uint64_u *)v4;
                        if (((uint8_t)v5 & 1) != 0) {
                            return (uint64_t)v1;
                        }
                        *(uint64_u *)v4 = v5 | 1;
                        v6 = v1->f0x8_64;
                        v7 = (uint32_t)v6 & 7;
                        if (v7 != 5) {
                            v8 = v7;
                        } else {
                            if (((uint32_t)v6 & 0xff8) != 0 || (v2->f0x14_8 & 1) != 0) goto L_b60;
                            v8 = (uint32_t)v2->f0x18_64 & 7;
                        }
                        if (v7 != 6 && v8 != 1) goto L_b60;
                        return v7;
                    }
                }
                v9 = (void *)((uint64_t)v2 & 0xffffffffffffc000);
                if (*(uint8_t *)(v9 + 10) == 0) {
                    v1 = (struct s_1406e0250_34 *)(uint64_t)(((uint32_t)(uint64_t)v2 >> 9) & 0x1f);
                    v10 = (uint64_t)v9 + ((uint64_t)v1 << 3) + 48;
                    v11 = *(uint64_u *)v10;
                    if ((v11 >> ((uint64_t)((uint32_t)(uint64_t)v2 >> 3) & 0x3f)) & 1) {
                        return (uint64_t)v1;
                    }
                    *(uint64_u *)v10 = v11 | ((uint64_t)1 << ((uint8_t)((uint64_t)v2 >> 3) & 0x3f));
                    v12 = *(uint64_u *)(v2->f0x0_64 + 8);
                    v13 = (uint32_t)v12 & 7;
                    if (v13 != 5) {
                        v1 = (struct s_1406e0250_34 *)(uint64_t)v13;
                    } else {
                        if (((uint32_t)v12 & 0xff8) != 0 || (v2->f0x14_8 & 1) != 0) goto L_1406e0404;
                        v1 = (struct s_1406e0250_34 *)(uint64_t)((uint32_t)v2->f0x18_64 & 7);
                    }
                    if ((uint32_t)(uint64_t)v1 == 1) {
                        return (uint64_t)v1;
                    }
                L_1406e0404:
                    v14 = (void *)a2->f0x8_64;
                    v15 = v14 == NULL;
                    if (!v15) {
                        v16 = (void *)a2->f0x0_64;
                        if ((uint64_t)v16 != (uint64_t)v14 + 2048) goto L_b26;
                    }
                    if (!v15) {
                        *(uint64_u *)v14 = 127;
                    }
                    sub_145086330(a2);
                    v16 = (void *)a2->f0x0_64;
                L_b26:
                    v1 = v16 + 16;
                    a2->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v16 = v2;
                    *(uint64_u *)(v16 + 8) = v12;
                    return (uint64_t)v1;
                }
                v1 = (struct s_1406e0250_34 *)sub_145086050(a3, v2, a2);
                if ((void *)v1 != v2) {
                    *(ptr_u *)a1 = v1;
                    v17 = ((uint32_t)(uint64_t)v1 >> 9) & 0x1f;
                    v18 = ((uint64_t)v1 & 0xffffffffffffc000) + (v17 << 3) + 48;
                    *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << ((uint8_t)((uint64_t)v1 >> 3) & 0x3f));
                    return v17;
                }
                sub_143e11a40((void *)a3 + 256, v9);
                v19 = ((uint32_t)(uint64_t)v2 >> 9) & 0x1f;
                v20 = (uint64_t)v9 + (v19 << 3) + 48;
                v21 = *(uint64_u *)v20;
                if ((v21 >> ((uint64_t)((uint32_t)(uint64_t)v2 >> 3) & 0x3f)) & 1) {
                    return v19;
                }
                *(uint64_u *)v20 = v21 | ((uint64_t)1 << ((uint8_t)((uint64_t)v2 >> 3) & 0x3f));
                v22 = *(uint64_u *)(*(uint64_u *)v1 + 8);
                v23 = (uint32_t)v22 & 7;
                if (v23 != 5) {
                    v24 = v23;
                } else {
                    if (((uint32_t)v22 & 0xff8) != 0 || (*(uint8_t *)((void *)v1 + 20) & 1) != 0) goto L_1406e062a;
                    v24 = (uint32_t)*(uint64_u *)((void *)v1 + 24) & 7;
                }
                if (v24 == 1) {
                    return (uint64_t)a2;
                }
            L_1406e062a:
                v25 = (void *)a2->f0x8_64;
                v26 = v25 == NULL;
                if (!v26) {
                    v27 = (void *)a2->f0x0_64;
                    if ((uint64_t)v27 != (uint64_t)v25 + 2048) goto L_b52;
                }
                if (!v26) {
                    *(uint64_u *)v25 = 127;
                }
                sub_145086330(a2);
                v27 = (void *)a2->f0x0_64;
            L_b52:
                v28 = v27 + 16;
                a2->f0x0_64 = (uint64_t)v28;
                *(ptr_u *)v27 = v1;
                *(uint64_u *)(v27 + 8) = v22;
                return (uint64_t)v28;
            }
        }
        if (a3->f0x18d0_64 > (uint64_t)v2 || a3->f0x18d8_64 <= (uint64_t)v2) {
            return (uint64_t)v1;
        }
        v29 = (uint64_t)a3 + ((int64_t)*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084) << 3) + 6112;
        v30 = *(ptr_u *)v29;
        if (v30 != NULL) {
            v31 = v30->f0x0_64;
            if (v31 <= (uint64_t)v2 && v30->f0x8_64 > (uint64_t)v2) goto L_b83;
        }
        v32 = (void *)a3->f0x1838_64;
        v33 = a3->f0x1834_32;
        if (v33 == 0) {
            v34 = (uint64_t)v32;
        } else {
            v35 = v33;
            v34 = (uint64_t)v32;
            do {
                v36 = v35 >> 1;
                v37 = (void *)(v34 + (v36 << 4));
                v38 = *(uint64_u *)v37;
                v35 = v38 > (uint64_t)v2 ? v36 : ~v36 + v35;
                v34 = v38 <= (uint64_t)v2 ? (uint64_t)v37 + 16 : v34;
            } while ((int64_t)v35 > 0);
        }
        v39 = v34 == ((uint64_t)v33 << 4) + (uint64_t)v32 ? ((uint64_t)(v33 - 1) << 4) + (uint64_t)v32 : v34 - 16;
        for (;;) {
            v40 = a3->f0x1820_32;
            if (v40 == 0) goto continue_b43;
            v41 = *(uint32_u *)(v39 + 8);
            v42 = v40 - 1;
            v43 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
            v1 = (struct s_1406e0250_34 *)a3->f0x1828_64;
            v45 = ((v44 >> 16) ^ v44) & v42;
            v46 = (void *)v1 + v45 * 104;
            v47 = *(uint32_u *)v46;
            if (v47 != v41) {
                v48 = v47;
                for (;;) {
                    if (v48 == 0) {
                        if (a3->f0x1824_32 == v40 * 75 / 100) goto continue_b43;
                        *(uint32_u *)v46 = v41;
                        a3->f0x1824_32 = a3->f0x1824_32 + 1;
                        v1 = (struct s_1406e0250_34 *)a3->f0x1828_64;
                        v49 = a3->f0x1820_32;
                        v50 = (uint32_t)(((uint64_t)v46 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                        if (v49 == v50) {
                            v51 = v50;
                        } else {
                            v51 = v50;
                            for (;;) {
                                if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v51 * 104) != 0) break;
                                v52 = (uint32_t)v51 + 1;
                                if (v49 == v52) {
                                    v51 = v49;
                                    break;
                                }
                                v51 = v52;
                            }
                        }
                        *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v51 * 104 + 72) = v256(0, 0, 0, 0);
                        goto break_b81;
                    }
                    v45 = ((uint32_t)(((uint64_t)v46 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v42;
                    v46 = (void *)v1 + v45 * 104;
                    v53 = *(uint32_u *)v46;
                    if (v53 == v41) break;
                    v48 = v53;
                }
            }
            for (;;) {
                if (v40 == (uint32_t)v45) {
                    v51 = v40;
                    goto break_b81;
                }
                v51 = (uint32_t)v45;
                if (*(uint32_u *)((void *)v1 + v51 * 104) != 0) goto break_b81;
                v45 = (uint32_t)v45 + 1;
            }
        continue_b43:
            sub_141d83dd0((void *)a3 + 6176, v40 << 1);
        }
    break_b81:
        v54 = (void *)v1 + (uint64_t)(uint32_t)v51 * 104;
        v30 = v54 + 8;
        *(ptr_u *)v29 = v30;
        v31 = v30->f0x0_64;
        if (v31 > (uint64_t)v2 || *(uint64_u *)(v54 + 16) <= (uint64_t)v2) {
            return (uint64_t)v1;
        }
    L_b83:
        v55 = v30->f0x18_64;
        v1 = (struct s_1406e0250_34 *)(((uint64_t)v2 - v31) / v55);
        v56 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
        if (!((*(uint32_u *)(v30->f0x40_64 + v56) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1) || (v57 = v30->f0x26_8, v58 = v30->f0x24_16, (uint64_t)v2 != (-v57 & (v57 + (v31 + v58 + (uint32_t)(uint64_t)v1 * v55) - 1)) - v58)) {
            return (uint64_t)v1;
        }
        v59 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
        v60 = v30->f0x50_64 + v56;
        if ((*(uint32_u *)v60 & v59) != 0) {
            return v59;
        }
        v61 = atomic_or32(v60, v59);
        v6 = v30->f0x28_64;
        v62 = (uint32_t)v6 & 7;
        if (v62 == 1) {
            return v62;
        }
    L_b60:
        v63 = (void *)a2->f0x8_64;
        v64 = v63 == NULL;
        if (!v64) {
            v65 = (void *)a2->f0x0_64;
            if ((uint64_t)v65 != (uint64_t)v63 + 2048) goto L_b62;
        }
        if (!v64) {
            *(uint64_u *)v63 = 127;
        }
        sub_145086330(a2);
        v65 = (void *)a2->f0x0_64;
    L_b62:
        v1 = v65 + 16;
        a2->f0x0_64 = (uint64_t)v1;
        *(ptr_u *)v65 = v2;
        *(uint64_u *)(v65 + 8) = v6;
        return (uint64_t)v1;
    }
    if (a3->f0x50_64 <= (uint64_t)v2 || a3->f0x48_64 > (uint64_t)v2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1406e0250_34 *)v2->f0x0_64;
    if (((uint8_t)(uint64_t)v1 & 2) != 0) {
        return (uint64_t)v1;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (struct s_1406e0250_34 *)((uint64_t)v1 & 0xfffffffffffffff8);
        *(ptr_u *)a1 = v1;
        return (uint64_t)v1;
    }
    v1 = (struct s_1406e0250_34 *)sub_145086050(a3, v2, a2);
    if ((void *)v1 == v2) {
        return (uint64_t)v1;
    }
    *(ptr_u *)a1 = v1;
    v17 = ((uint32_t)(uint64_t)v1 >> 9) & 0x1f;
    v18 = ((uint64_t)v1 & 0xffffffffffffc000) + (v17 << 3) + 48;
    *(uint64_u *)v18 = *(uint64_u *)v18 | ((uint64_t)1 << ((uint8_t)((uint64_t)v1 >> 3) & 0x3f));
    return v17;
}
