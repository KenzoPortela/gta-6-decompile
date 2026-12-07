#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

void sub_1417b7200(struct class_146721410 *a1)
{
    struct s_1417b72d0_16 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint128_t v5;

    v1 = (struct s_1417b72d0_16 *)sub_1417b72d0(a1);
    sub_140b25930(a1);
    sub_140b25960(a1);
    *(v256_u *)((void *)a1 + 928) = v256(0, 0, 0, 0);
    a1->f0x2d0_64 = 0x3f8000003f800000;
    if ((a1->f0x482_8 & 0x10) != 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v_eq8x16(insert128((uint128_t)(uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x47a_8), a1->f0x47b_8, 8, 8), 0);
        if (a1->f0x47c_8 == 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        if (a1->f0x47d_8 == 0) {
            v4 = 0x3f800000;
        } else {
            v4 = 0;
        }
        v2 = (uint64_t)v_sext8to32x4((uint32_t)v5) & 0x3f8000003f800000;
    }
    a1->f0x2c0_64 = v2;
    a1->f0x2c8_32 = v3;
    a1->f0x2cc_32 = v4;
    return;
}

struct s_1417b72d0_16 *sub_1417b72d0(struct class_146721410 *a1)
{
    struct s_1417b72d0_16 *v1, *v18, *v24, *v29, *v41, *v46, *v51, *v60, *v65, *v70;
    uint8_t v2, v7, v11, v13;
    struct s_1417b72d0_32 *v3;
    void *v4, *v5, *v6, *v77, *v79, *v80;
    uint64_t v8, v9, v10, v12, v15, v19, v20, v21, v25, v26, v30, v31, v32, v33, v34, v35, v36, v38, v42,
        v43, v47, v48, v52, v53, v54, v55, v57, v61, v62, v66, v67, v71, v72, v73, v74;
    bool v14;
    int32_t v16, v17, v23, v28, v39, v40, v45, v50, v58, v59, v64, v69;
    uint128_t v22, v27, v37, v44, v49, v56, v63, v68, v75, v76, v78;

    v1 = (struct s_1417b72d0_16 *)sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)));
    v2 = a1->f0x469_8;
    v3 = *(ptr_u *)&g_14abbef18;
    v4 = (void *)a1 + 368;
    v5 = (void *)a1 + 400;
    v6 = (void *)a1 + 432;
    v7 = a1->f0x46b_8;
    v8 = (uint32_t)a1->f0x468_8 << 5;
    v9 = (uint32_t)a1->f0x46a_8 << 5;
    v10 = (uint32_t)a1->f0x46c_8 << 5;
    v11 = a1->f0x46d_8;
    v12 = 0;
    v13 = 1;
    for (;;) {
        v14 = (void *)v3 != v1;
        if (v14) {
            v15 = v1->f0x20_64;
            if (v15 == 0) {
                v16 = v1->f0x88_32;
                v17 = 0;
                v18 = v1;
                do {
                    if (v17 < v16) {
                        v18 = (struct s_1417b72d0_16 *)v18->f0x80_64;
                        if (v18 != NULL) goto continue_1417b7631;
                    }
                    v19 = v3->f0x20_64;
                    v20 = v19 == 0 ? (uint64_t)&g_14abbe230 : v19;
                    break;
                continue_1417b7631:
                    v20 = v18->f0x20_64;
                    v17 = v17 + 1;
                } while (v20 == 0);
                v21 = v12 << 4;
                v22 = *(uint32_u *)(v21 + (((uint32_t)v2 << 5) + v20) + 8);
                v23 = 0;
                v24 = v1;
                do {
                    if (v23 < v16) {
                        v24 = (struct s_1417b72d0_16 *)v24->f0x80_64;
                        if (v24 != NULL) goto continue_1417b767c;
                    }
                    v25 = v3->f0x20_64;
                    v26 = v25 == 0 ? (uint64_t)&g_14abbe230 : v25;
                    break;
                continue_1417b767c:
                    v26 = v24->f0x20_64;
                    v23 = v23 + 1;
                } while (v26 == 0);
                v27 = *(uint32_u *)(v21 + (v8 + v26) + 4);
                v28 = 0;
                v29 = v1;
                for (;;) {
                    if (v28 < v16) {
                        v29 = (struct s_1417b72d0_16 *)v29->f0x80_64;
                        if (v29 != NULL) {
                            v15 = v29->f0x20_64;
                            v28 = v28 + 1;
                            if (v15 != 0) break;
                            continue;
                        }
                    }
                    v30 = v3->f0x20_64;
                    v15 = v30 == 0 ? (uint64_t)&g_14abbe230 : v30;
                    break;
                }
            } else {
                v31 = v12 << 4;
                v32 = v8 + v15;
                v22 = *(uint32_u *)(v31 + (((uint32_t)v2 << 5) + v15) + 8);
                v27 = *(uint32_u *)(v31 + v32 + 4);
            }
        } else {
            v33 = v1->f0x20_64;
            v15 = v33 == 0 ? (uint64_t)&g_14abbe230 : v33;
            v34 = v12 << 4;
            v35 = v8 + v15;
            v22 = *(uint32_u *)(v34 + (((uint32_t)v2 << 5) + v15) + 8);
            v27 = *(uint32_u *)(v34 + v35 + 4);
        }
        v36 = v12 << 4;
        v37 = *(uint32_u *)(v36 + (v15 + v8));
        *(uint128_t *)(v4 + v36) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v37, v27, 0, 4, 2, 3), v22, 0, 1, 4, 3), v37, 0, 1, 2, 4);
        if (v14) {
            v38 = v1->f0x28_64;
            if (v38 == 0) {
                v39 = v1->f0x88_32;
                v40 = 0;
                v41 = v1;
                do {
                    if (v40 < v39) {
                        v41 = (struct s_1417b72d0_16 *)v41->f0x80_64;
                        if (v41 != NULL) goto continue_1417b77c9;
                    }
                    v42 = v3->f0x28_64;
                    v43 = v42 == 0 ? (uint64_t)&g_14abbe230 : v42;
                    break;
                continue_1417b77c9:
                    v43 = v41->f0x28_64;
                    v40 = v40 + 1;
                } while (v43 == 0);
                v44 = *(uint32_u *)(v36 + (((uint32_t)v7 << 5) + v43) + 8);
                v45 = 0;
                v46 = v1;
                do {
                    if (v45 < v39) {
                        v46 = (struct s_1417b72d0_16 *)v46->f0x80_64;
                        if (v46 != NULL) goto continue_1417b7809;
                    }
                    v47 = v3->f0x28_64;
                    v48 = v47 == 0 ? (uint64_t)&g_14abbe230 : v47;
                    break;
                continue_1417b7809:
                    v48 = v46->f0x28_64;
                    v45 = v45 + 1;
                } while (v48 == 0);
                v49 = *(uint32_u *)(v36 + (v9 + v48) + 4);
                v50 = 0;
                v51 = v1;
                for (;;) {
                    if (v50 < v39) {
                        v51 = (struct s_1417b72d0_16 *)v51->f0x80_64;
                        if (v51 != NULL) {
                            v38 = v51->f0x28_64;
                            v50 = v50 + 1;
                            if (v38 != 0) break;
                            continue;
                        }
                    }
                    v52 = v3->f0x28_64;
                    v38 = v52 == 0 ? (uint64_t)&g_14abbe230 : v52;
                    break;
                }
            } else {
                v53 = v9 + v38;
                v44 = *(uint32_u *)(v36 + (((uint32_t)v7 << 5) + v38) + 8);
                v49 = *(uint32_u *)(v36 + v53 + 4);
            }
        } else {
            v54 = v1->f0x28_64;
            v38 = v54 == 0 ? (uint64_t)&g_14abbe230 : v54;
            v55 = v9 + v38;
            v44 = *(uint32_u *)(v36 + (((uint32_t)v7 << 5) + v38) + 8);
            v49 = *(uint32_u *)(v36 + v55 + 4);
        }
        v56 = *(uint32_u *)(v36 + (v38 + v9));
        *(uint128_t *)(v5 + v36) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v56, v49, 0, 4, 2, 3), v44, 0, 1, 4, 3), v56, 0, 1, 2, 4);
        if (v14) {
            v57 = v1->f0x30_64;
            if (v57 == 0) {
                v58 = v1->f0x88_32;
                v59 = 0;
                v60 = v1;
                do {
                    if (v59 < v58) {
                        v60 = (struct s_1417b72d0_16 *)v60->f0x80_64;
                        if (v60 != NULL) goto continue_1417b7707;
                    }
                    v61 = v3->f0x30_64;
                    v62 = v61 == 0 ? (uint64_t)&g_14abbe230 : v61;
                    break;
                continue_1417b7707:
                    v62 = v60->f0x30_64;
                    v59 = v59 + 1;
                } while (v62 == 0);
                v63 = *(uint32_u *)(v36 + (((uint32_t)v11 << 5) + v62) + 8);
                v64 = 0;
                v65 = v1;
                do {
                    if (v64 < v58) {
                        v65 = (struct s_1417b72d0_16 *)v65->f0x80_64;
                        if (v65 != NULL) goto continue_1417b7747;
                    }
                    v66 = v3->f0x30_64;
                    v67 = v66 == 0 ? (uint64_t)&g_14abbe230 : v66;
                    break;
                continue_1417b7747:
                    v67 = v65->f0x30_64;
                    v64 = v64 + 1;
                } while (v67 == 0);
                v68 = *(uint32_u *)(v36 + (v10 + v67) + 4);
                v69 = 0;
                v70 = v1;
                for (;;) {
                    if (v69 < v58) {
                        v70 = (struct s_1417b72d0_16 *)v70->f0x80_64;
                        if (v70 != NULL) {
                            v57 = v70->f0x30_64;
                            v69 = v69 + 1;
                            if (v57 != 0) break;
                            continue;
                        }
                    }
                    v71 = v3->f0x30_64;
                    v57 = v71 == 0 ? (uint64_t)&g_14abbe230 : v71;
                    break;
                }
            } else {
                v72 = v10 + v57;
                v63 = *(uint32_u *)(v36 + (((uint32_t)v11 << 5) + v57) + 8);
                v68 = *(uint32_u *)(v36 + v72 + 4);
            }
        } else {
            v73 = v1->f0x30_64;
            v57 = v73 == 0 ? (uint64_t)&g_14abbe230 : v73;
            v74 = v10 + v57;
            v63 = *(uint32_u *)(v36 + (((uint32_t)v11 << 5) + v57) + 8);
            v68 = *(uint32_u *)(v36 + v74 + 4);
        }
        v75 = *(uint32_u *)(v36 + (v57 + v10));
        *(uint128_t *)(v6 + v36) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v75, v68, 0, 4, 2, 3), v63, 0, 1, 4, 3), v75, 0, 1, 2, 4);
        if ((v13 & 1) != 0) {
            v12 = 1;
            v13 = 0;
        } else {
            break;
        }
    }
    *(uint128_t *)((void *)a1 + 560) = *(uint128_t *)v4;
    *(uint128_t *)((void *)a1 + 464) = *(uint128_t *)v4;
    v76 = *(uint128_t *)((void *)a1 + 384);
    v77 = (void *)a1 + 416;
    v78 = *(uint128_t *)v77;
    *(uint128_t *)((void *)a1 + 576) = v76;
    *(uint128_t *)((void *)a1 + 480) = v76;
    *(uint128_t *)((void *)a1 + 592) = *(uint128_t *)v5;
    *(uint128_t *)((void *)a1 + 496) = *(uint128_t *)v5;
    *(uint128_t *)((void *)a1 + 608) = v78;
    *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)v77;
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)v6;
    *(uint128_t *)((void *)a1 + 528) = *(uint128_t *)v6;
    v79 = (void *)a1 + 448;
    *(uint128_t *)((void *)a1 + 640) = *(uint128_t *)v79;
    *(uint128_t *)((void *)a1 + 544) = *(uint128_t *)v79;
    v80 = (void *)a1 + 672;
    *(uint128_t *)v80 = 0;
    *(uint128_t *)((void *)a1 + 656) = *(uint128_t *)v80;
    return v1;
}
