#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145588970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_145588970(struct s_145588970_0 *a1, struct s_145588970_1 *a2)
{
    void *v1, *v2, *v3, *v9, *v11, *v18, *v19, *v20, *v22, *v26, *v30, *v31, *v33, *v38, *v39, *v40, *v42,
        *v45, *v46, *v52, *v54, *v61, *v62, *v63, *v65, *v69, *v73, *v74, *v76, *v81, *v82, *v83, *v85,
        *v88, *v89;
    bool v4;
    int32_t v5, v12, v32, v48, v55, v75;
    uint64_t v6, v7, v10, v16, v17, v25, v28, v29, v37, v49, v50, v53, v59, v60, v68, v71, v72, v80;
    uint32_t v8, v14, v15, v21, v24, v27, v35, v36, v41, v44, v47, v51, v57, v58, v64, v67, v70, v78,
        v79, v84, v87;
    struct s_1450cb0e0_0 *v13;
    struct s_1450caf90_0 *v23;
    struct s_1452e2b10_0 *v34;
    struct s_1450caf90_0 *v43;
    struct s_1450cb0e0_0 *v56;
    struct s_1450caf90_0 *v66;
    struct s_1452e2b10_0 *v77;
    struct s_1450caf90_0 *v86;

    v1 = (void *)a2 + 976;
    a1->f0x0_32 = a2->f0x60_32;
    a1->f0x4_32 = a2->f0x64_32;
    v2 = (void *)a2 + 848;
    v3 = (void *)a1 + 8;
    v4 = v3 == v2;
    if (!v4 && (void *)v1 != &a1->f0x88_32) {
        v5 = a2->f0x3b8_32;
        a1->f0x70_32 = v5;
        if (v5 != 0) {
            v6 = (int64_t)v5 << 2;
            v7 = 0;
            do {
                *(uint32_u *)(v3 + v7) = *(uint32_u *)(v2 + v7);
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        a1->f0x78_64 = a2->f0x3c0_64;
        a1->f0x80_32 = a2->f0x3c8_32;
        v8 = a1->f0x8c_32;
        if (v8 != 0) {
            v9 = (void *)a1 + 152;
            v10 = (uint64_t)v8 << 4;
            do {
                v11 = v9 - 4;
                v12 = *(uint32_u *)v11;
                if (v12 >= 0) goto continue_b8;
                v13 = *(ptr_u *)v9;
                if (v13 == NULL) {
                    v14 = v12;
                } else {
                    sub_1450cb0e0(v13, v9);
                    v14 = *(uint32_u *)v11;
                }
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v11 = v14 & 0x7fffffff;
            continue_b8:
                v9 = v9 + 16;
                v10 = v10 - 16;
            } while (v10 != 0);
        }
        a1->f0x8c_32 = 0;
        v15 = a2->f0x3d4_32;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 4;
            if (a1->f0x88_32 < v15) {
                a1->f0x88_32 = v15;
            }
            v17 = (uint64_t)v1 + v16 + 8;
            v18 = (void *)a2 + 992;
            v19 = (void *)a1 + 152;
            for (;;) {
                *(uint32_u *)(v19 - 8) = *(uint32_u *)(v18 - 8);
                v20 = v18 - 4;
                v21 = *(uint32_u *)v20 & 0x7fffffff;
                v22 = v19 - 4;
                *(uint32_u *)v22 = v21;
                if (*(int32_u *)v20 < 0) {
                    v23 = *(ptr_u *)v18;
                    *(ptr_u *)v19 = v23;
                    if (v23 == NULL) {
                        v24 = v21;
                    } else {
                        sub_1450caf90(v23, v19);
                        v24 = *(uint32_u *)v22;
                    }
                    *(uint32_u *)v22 = v24 | 0x80000000;
                } else {
                    v25 = *(uint64_u *)v18;
                    if (*(uint64_u *)v19 != v25) {
                        *(uint64_u *)v19 = v25;
                    }
                }
                if ((uint64_t)v18 + 8 != v17) {
                    v18 = v18 + 16;
                    v19 = v19 + 16;
                } else {
                    break;
                }
            }
            a1->f0x8c_32 = v15;
        }
        v26 = (void *)a2 + 1208;
        if ((void *)v26 == &a1->f0x170_32) {
            return;
        }
        v27 = a1->f0x174_32;
        if (v27 != 0) {
            v28 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
            v29 = 0;
            do {
                v30 = (void *)a1 + v29;
                v31 = v30 + 380;
                v32 = *(uint32_u *)v31;
                if (v32 > -1) goto continue_b20;
                v33 = v30 + 392;
                v34 = *(ptr_u *)v33;
                if (v34 == NULL) {
                    v35 = v32;
                } else {
                    sub_1452e2b10(v34, *(uint16_u *)(v30 + 384));
                    v35 = *(uint32_u *)v31;
                }
                *(uint64_u *)v33 = 0;
                *(uint32_u *)v31 = v35 & 0x7fffffff;
            continue_b20:
                v29 = v29 + 24;
            } while (v28 != v29);
        }
        a1->f0x174_32 = 0;
        v36 = a2->f0x4bc_32;
        if (v36 == 0) {
            return;
        }
        if (a1->f0x170_32 < v36) {
            a1->f0x170_32 = v36;
        }
        v37 = (uint64_t)v26 + (uint64_t)v36 * 24 + 8;
        v38 = (void *)a2 + 1232;
        v39 = (void *)a1 + 392;
        for (;;) {
            *(uint32_u *)(v39 - 16) = *(uint32_u *)(v38 - 16);
            v40 = v38 - 12;
            v41 = *(uint32_u *)v40 & 0x7fffffff;
            v42 = v39 - 12;
            *(uint32_u *)v42 = v41;
            if (*(int32_u *)v40 < 0) {
                v43 = *(ptr_u *)v38;
                *(ptr_u *)v39 = v43;
                if (v43 == NULL) {
                    v44 = v41;
                } else {
                    *(uint16_u *)(v39 - 8) = (uint16_t)sub_1450caf90(v43, v39);
                    v44 = *(uint32_u *)v42;
                }
                *(uint32_u *)v42 = v44 | 0x80000000;
            } else {
                v45 = v39 - 8;
                v46 = v38 - 8;
                if (*(uint128_u *)v45 != *(uint128_u *)v46) {
                    *(uint128_u *)v45 = *(uint128_u *)v46;
                }
            }
            if ((uint64_t)v38 + 8 == v37) {
                v47 = v36;
                a1->f0x174_32 = v47;
                return;
            }
            v38 = v38 + 24;
            v39 = v39 + 24;
        }
    }
    if (!v4) {
        v48 = a2->f0x3b8_32;
        a1->f0x70_32 = v48;
        if (v48 != 0) {
            v49 = (int64_t)v48 << 2;
            v50 = 0;
            do {
                *(uint32_u *)(v3 + v50) = *(uint32_u *)(v2 + v50);
                v50 = v50 + 4;
            } while (v49 != v50);
        }
    }
    a1->f0x78_64 = a2->f0x3c0_64;
    a1->f0x80_32 = a2->f0x3c8_32;
    if ((void *)v1 != &a1->f0x88_32) {
        v51 = a1->f0x8c_32;
        if (v51 != 0) {
            v52 = (void *)a1 + 152;
            v53 = (uint64_t)v51 << 4;
            do {
                v54 = v52 - 4;
                v55 = *(uint32_u *)v54;
                if (v55 >= 0) goto continue_b43;
                v56 = *(ptr_u *)v52;
                if (v56 == NULL) {
                    v57 = v55;
                } else {
                    sub_1450cb0e0(v56, v52);
                    v57 = *(uint32_u *)v54;
                }
                *(uint64_u *)v52 = 0;
                *(uint32_u *)v54 = v57 & 0x7fffffff;
            continue_b43:
                v52 = v52 + 16;
                v53 = v53 - 16;
            } while (v53 != 0);
        }
        a1->f0x8c_32 = 0;
        v58 = a2->f0x3d4_32;
        if (v58 != 0) {
            v59 = (uint64_t)v58 << 4;
            if (a1->f0x88_32 < v58) {
                a1->f0x88_32 = v58;
            }
            v60 = (uint64_t)v1 + v59 + 8;
            v61 = (void *)a2 + 992;
            v62 = (void *)a1 + 152;
            for (;;) {
                *(uint32_u *)(v62 - 8) = *(uint32_u *)(v61 - 8);
                v63 = v61 - 4;
                v64 = *(uint32_u *)v63 & 0x7fffffff;
                v65 = v62 - 4;
                *(uint32_u *)v65 = v64;
                if (*(int32_u *)v63 < 0) {
                    v66 = *(ptr_u *)v61;
                    *(ptr_u *)v62 = v66;
                    if (v66 == NULL) {
                        v67 = v64;
                    } else {
                        sub_1450caf90(v66, v62);
                        v67 = *(uint32_u *)v65;
                    }
                    *(uint32_u *)v65 = v67 | 0x80000000;
                } else {
                    v68 = *(uint64_u *)v61;
                    if (*(uint64_u *)v62 != v68) {
                        *(uint64_u *)v62 = v68;
                    }
                }
                if ((uint64_t)v61 + 8 != v60) {
                    v61 = v61 + 16;
                    v62 = v62 + 16;
                } else {
                    break;
                }
            }
            a1->f0x8c_32 = v58;
        }
    }
    v69 = (void *)a2 + 1208;
    if ((void *)v69 == &a1->f0x170_32) {
        return;
    }
    v70 = a1->f0x174_32;
    if (v70 != 0) {
        v71 = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4);
        v72 = 0;
        do {
            v73 = (void *)a1 + v72;
            v74 = v73 + 380;
            v75 = *(uint32_u *)v74;
            if (v75 >= 0) goto continue_b55;
            v76 = v73 + 392;
            v77 = *(ptr_u *)v76;
            if (v77 == NULL) {
                v78 = v75;
            } else {
                sub_1452e2b10(v77, *(uint16_u *)(v73 + 384));
                v78 = *(uint32_u *)v74;
            }
            *(uint64_u *)v76 = 0;
            *(uint32_u *)v74 = v78 & 0x7fffffff;
        continue_b55:
            v72 = v72 + 24;
        } while (v71 != v72);
    }
    a1->f0x174_32 = 0;
    v79 = a2->f0x4bc_32;
    if (v79 == 0) {
        return;
    }
    if (a1->f0x170_32 < v79) {
        a1->f0x170_32 = v79;
    }
    v80 = (uint64_t)v69 + (uint64_t)v79 * 24 + 8;
    v81 = (void *)a2 + 1232;
    v82 = (void *)a1 + 392;
    for (;;) {
        *(uint32_u *)(v82 - 16) = *(uint32_u *)(v81 - 16);
        v83 = v81 - 12;
        v84 = *(uint32_u *)v83 & 0x7fffffff;
        v85 = v82 - 12;
        *(uint32_u *)v85 = v84;
        if (*(int32_u *)v83 < 0) {
            v86 = *(ptr_u *)v81;
            *(ptr_u *)v82 = v86;
            if (v86 == NULL) {
                v87 = v84;
            } else {
                *(uint16_u *)(v82 - 8) = (uint16_t)sub_1450caf90(v86, v82);
                v87 = *(uint32_u *)v85;
            }
            *(uint32_u *)v85 = v87 | 0x80000000;
        } else {
            v88 = v82 - 8;
            v89 = v81 - 8;
            if (*(uint128_u *)v88 != *(uint128_u *)v89) {
                *(uint128_u *)v88 = *(uint128_u *)v89;
            }
        }
        if ((uint64_t)v81 + 8 != v80) {
            v81 = v81 + 24;
            v82 = v82 + 24;
        } else {
            break;
        }
    }
    v47 = v79;
    a1->f0x174_32 = v47;
    return;
}
