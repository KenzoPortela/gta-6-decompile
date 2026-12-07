#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141171fe0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

uint64_t sub_141171fe0(void)
{
    void *v1, *v5, *v7, *v15;
    uint64_t v2, v6, v9, v11, v14;
    struct s_1411721a0_0 *v3;
    struct s_141172120_0 *v4;
    uint32_t v8, v10, v12, v13;

    *(uint32_u *)&g_14aaf6b48 = 0;
    *(uint32_u *)&g_14aaf6b54 = 0;
    if (*(uint8_t *)&g_14ab3cbac != 1) {
        return 0;
    }
    v1 = (void *)sub_145220e10();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14ab03024;
    v3 = *(ptr_u *)&g_14ab03028;
    sub_1411721a0(v3, (void *)v3 + v2 * 24, v2);
    v4 = *(ptr_u *)&g_14ab03028;
    v5 = (void *)v4 + (uint64_t)*(uint32_u *)&g_14ab03024 * 24;
    v1 = (void *)sub_141172120(v4, v5);
    v6 = *(uint32_u *)&g_14ab03024;
    if (v1 != v5) {
        v7 = (void *)memmove(v1, v5, v6 * 24 + *(uint64_u *)&g_14ab03028 - (uint64_t)v5);
        v8 = (uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 3) * 0x55555555 + *(uint32_u *)&g_14ab03024;
        *(uint32_u *)&g_14ab03024 = v8;
        v6 = v8;
        v1 = v7;
    }
    if ((uint32_t)v6 == 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14ab03028;
    v9 = 8;
    v10 = 0x1ffff;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(v1 + v9);
        if (v10 != v12) {
            v13 = *(uint32_u *)&g_14aaf6b54;
            if (__builtin_expect(!!(v13 == *(uint32_u *)&g_14aaf6b50), 0)) {
                sub_140054850(&g_14aaf6b50, (v13 > 1 ? v13 >> 1 : 1) + v13);
                v14 = *(uint32_u *)&g_14aaf6b54;
            } else {
                v14 = v13;
            }
            v15 = *(ptr_u *)&g_14aaf6b58;
            *(uint32_u *)&g_14aaf6b54 = v14 + 1;
            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v11;
            v6 = *(uint32_u *)&g_14ab03024;
            v1 = *(ptr_u *)&g_14ab03028;
            v10 = v12;
        }
        v11 = v11 + 1;
        v9 = v9 + 24;
        if (v11 >= (uint32_t)v6) break;
    }
    return (uint64_t)v1;
}

void *sub_141172120(struct s_141172120_0 *a1, void *a2)
{
    struct s_141172120_32 *v1;
    void *v2, *v4;
    uint32_t v3, v5;
    struct s_141172120_0 *v6;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return a2;
    }
    v1 = (void *)a1 + 24;
    if (v1 != a2) {
        do {
            v2 = (void *)a1->f0x0_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)v2;
            }
            v4 = (void *)v1->f0x0_64;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)v4;
            }
            if (__builtin_expect(!!(a1->f0x8_32 != v1->f0x8_32 || v3 != v5), 0)) {
                v6 = (void *)a1 + 24;
                if ((uint64_t)v1 - 24 != (uint64_t)a1) {
                    a1->f0x28_64 = v1->f0x10_64;
                    *(uint128_u *)v6 = *(uint128_u *)v1;
                    a1 = v6;
                } else {
                    a1 = v6;
                }
            }
            v1 = (void *)v1 + 24;
        } while (v1 != a2);
    }
    a2 = (void *)a1 + 24;
    return a2;
}

void sub_1411721a0(struct s_1411721a0_0 *a1, struct s_1411721a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v11, v15, v23, v26, v31, v36, v43, v46, v49, v50, v51, v52, v58, v59, v61,
        v63, v65, v68, v73, v74, v77, v84, v87, v89, v92, v96, v97, v104, v110, v112, v113, v116, v119,
        v121, v125;
    struct s_1411721a0_1 *v2, *v22, *v42, *v47, *v101, *v105, *v108, *v114;
    int64_t v3, v6, v13, v14, v18, v25, v27, v28, v29, v30, v37;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v32, *v33, *v34, *v35, *v38, *v39, *v40, *v41,
        *v48, *v53, *v54, *v57, *v60, *v62, *v66, *v67, *v69, *v71, *v72, *v75, *v76, *v78, *v80, *v81,
        *v83, *v85, *v86, *v88, *v90, *v93, *v95, *v98, *v109, *v111, *v115, *v117, *v118, *v120, *v122;
    uint32_t v12, v24, v44, v45, v55, v56, v64, v70, v79, v82, v91, v94, v102, v103, v106, v107, v126;
    struct s_1411721a0_0 *v99, *v100, *v123, *v124, *v127, *v128;
    uint8_t local_68[16];
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 / 48;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = v1 / 24;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 24;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 24;
                    v11 = *(uint64_u *)v10;
                    v12 = *(uint32_u *)(v10 + 8);
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(v10 + 20);
                    *(uint64_u *)local_68 = *(uint64_u *)(v10 + 12);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (*(uint32_u *)((void *)a1 + v14 * 48 + 56) >= *(uint32_u *)((void *)a1 + v13 * 24 + 8)) {
                                v13 = v15 + 2;
                            }
                            v16 = (void *)a1 + v13 * 24;
                            v17 = (void *)a1 + v14 * 24;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(v16 + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint64_u *)(v8 + 16) = *(uint64_u *)(v7 + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = (void *)a1 + v18 * 24;
                            if (*(uint32_u *)(v19 + 8) >= v12) break;
                            v20 = (void *)a1 + v13 * 24;
                            *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (__builtin_expect(!!(v18 < v3), 0)) {
                                v13 = v18;
                                goto continue_b92;
                            }
                            v13 = v18;
                        }
                    }
                continue_b92:
                    v21 = (void *)a1 + v13 * 24;
                    *(uint64_u *)v21 = v11;
                    *(uint32_u *)(v21 + 8) = v12;
                    *(uint64_u *)(v21 + 12) = *(uint64_u *)local_68;
                    *(uint32_u *)(v21 + 20) = *(uint32_u *)&local_68[8];
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
                    return;
                }
                do {
                    v22 = (void *)a2 - 24;
                    v23 = *(uint64_u *)v22;
                    v24 = *(uint32_u *)((void *)a2 - 16);
                    *(uint32_u *)&local_68[8] = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)local_68 = *(uint64_u *)((void *)a2 - 12);
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    *(uint64_u *)((void *)a2 - 8) = a1->f0x10_64;
                    v25 = (uint64_t)v22 - (uint64_t)a1;
                    v26 = (v25 >> 3) * -6148914691236517205;
                    v27 = v26 - 1;
                    v28 = v27 >> 1;
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v30 = 0;
                        do {
                            v31 = v30 << 1;
                            v29 = v31 + 1;
                            if (*(uint32_u *)((void *)a1 + v30 * 48 + 56) >= *(uint32_u *)((void *)a1 + v29 * 24 + 8)) {
                                v29 = v31 + 2;
                            }
                            v32 = (void *)a1 + v29 * 24;
                            v33 = (void *)a1 + v30 * 24;
                            *(uint64_u *)(v33 + 16) = *(uint64_u *)(v32 + 16);
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            v30 = v29;
                        } while (v30 < v28);
                    }
                    if (((uint8_t)v26 & 1) == 0 && v29 == v28) {
                        v34 = (void *)a1 + v27 * 24;
                        v35 = (void *)a1 + v28 * 24;
                        *(uint64_u *)(v35 + 16) = *(uint64_u *)(v34 + 16);
                        *(uint128_u *)v35 = *(uint128_u *)v34;
                        v29 = v27;
                    }
                    if (v29 < 1) goto continue_b110;
                    for (;;) {
                        v36 = v29 - 1;
                        v37 = v36 >> 1;
                        v38 = (void *)a1 + ((v37 + (v36 & 0xfffffffffffffffe)) << 3);
                        if (*(uint32_u *)(v38 + 8) >= v24) break;
                        v39 = (void *)a1 + v29 * 24;
                        *(uint64_u *)(v39 + 16) = *(uint64_u *)(v38 + 16);
                        *(uint128_u *)v39 = *(uint128_u *)v38;
                        if (v36 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v37;
                    }
                continue_b110:
                    v40 = (void *)a1 + v29 * 24;
                    *(uint64_u *)v40 = v23;
                    *(uint32_u *)(v40 + 8) = v24;
                    *(uint64_u *)(v40 + 12) = *(uint64_u *)local_68;
                    *(uint32_u *)(v40 + 20) = *(uint32_u *)&local_68[8];
                    a2 = v22;
                } while (v25 > 24);
                return;
            }
            v41 = (void *)a2 - 24;
            v42 = (void *)a1 + v3 * 24;
            v43 = (uint64_t)v41 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v43 < 961), 1)) {
                v44 = v42->f0x8_32;
                if (__builtin_expect(!!(v44 >= a1->f0x8_32), 1)) {
                    v45 = v44;
                } else {
                    v46 = v42->f0x10_64;
                    local_58 = v46;
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    v42->f0x10_64 = a1->f0x10_64;
                    *(uint128_u *)v42 = *(uint128_u *)a1;
                    a1->f0x10_64 = v46;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v45 = v42->f0x8_32;
                }
                if (*(uint32_u *)((void *)a2 - 16) >= v45) {
                    v47 = v42;
                } else {
                    v48 = (void *)a2 - 8;
                    v49 = *(uint64_u *)v48;
                    local_58 = v49;
                    *(uint128_t *)local_68 = *(uint128_u *)v41;
                    *(uint64_u *)v48 = v42->f0x10_64;
                    *(uint128_u *)v41 = *(uint128_u *)v42;
                    v42->f0x10_64 = v49;
                    *(uint128_u *)v42 = *(uint128_t *)local_68;
                    if (v42->f0x8_32 >= a1->f0x8_32) {
                        v47 = v42;
                    } else {
                        v50 = v42->f0x10_64;
                        local_58 = v50;
                        *(uint128_t *)local_68 = *(uint128_u *)v42;
                        v42->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v42 = *(uint128_u *)a1;
                        a1->f0x10_64 = v50;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v47 = v42;
                    }
                }
            } else {
                v51 = ((v43 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v52 = v51 * 24;
                v53 = (void *)a1 + v52;
                v54 = v53 + 8;
                v55 = *(uint32_u *)v54;
                if (v55 >= a1->f0x8_32) {
                    v56 = v55;
                } else {
                    v57 = v53 + 16;
                    v58 = *(uint64_u *)v57;
                    local_58 = v58;
                    *(uint128_t *)local_68 = *(uint128_u *)v53;
                    *(uint64_u *)v57 = a1->f0x10_64;
                    *(uint128_u *)v53 = *(uint128_u *)a1;
                    a1->f0x10_64 = v58;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v56 = *(uint32_u *)v54;
                }
                v59 = v51 * 48 + (uint64_t)a1;
                if (*(uint32_u *)(v59 + 8) < v56) {
                    v60 = (void *)(v59 + 16);
                    v61 = *(uint64_u *)v60;
                    local_58 = v61;
                    *(uint128_t *)local_68 = *(uint128_u *)v59;
                    v62 = v53 + 16;
                    *(uint64_u *)v60 = *(uint64_u *)v62;
                    *(uint64_u *)v62 = v61;
                    *(uint128_u *)v59 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = *(uint128_t *)local_68;
                    if (*(uint32_u *)v54 < a1->f0x8_32) {
                        v63 = *(uint64_u *)v62;
                        local_58 = v63;
                        *(uint128_t *)local_68 = *(uint128_u *)v53;
                        *(uint64_u *)v62 = a1->f0x10_64;
                        *(uint128_u *)v53 = *(uint128_u *)a1;
                        a1->f0x10_64 = v63;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                    }
                }
                v64 = v42->f0x8_32;
                v65 = ((-v51 << 1) - v51) << 3;
                v66 = (void *)v42 + v65;
                v67 = v66 + 8;
                if (v64 < *(uint32_u *)v67) {
                    v68 = v42->f0x10_64;
                    local_58 = v68;
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    v69 = v66 + 16;
                    v42->f0x10_64 = *(uint64_u *)v69;
                    *(uint128_u *)v42 = *(uint128_u *)v66;
                    *(uint64_u *)v69 = v68;
                    *(uint128_u *)v66 = *(uint128_t *)local_68;
                    v70 = v42->f0x8_32;
                } else {
                    v70 = v64;
                }
                v71 = (void *)v42 + v52;
                if (*(uint32_u *)(v71 + 8) < v70) {
                    v72 = v71 + 16;
                    v73 = *(uint64_u *)v72;
                    local_58 = v73;
                    *(uint64_u *)v72 = v42->f0x10_64;
                    *(uint128_t *)local_68 = *(uint128_u *)v71;
                    *(uint128_u *)v71 = *(uint128_u *)v42;
                    v42->f0x10_64 = v73;
                    *(uint128_u *)v42 = *(uint128_t *)local_68;
                    if (v42->f0x8_32 < *(uint32_u *)v67) {
                        v74 = v42->f0x10_64;
                        local_58 = v74;
                        *(uint128_t *)local_68 = *(uint128_u *)v42;
                        v75 = v66 + 16;
                        v42->f0x10_64 = *(uint64_u *)v75;
                        *(uint128_u *)v42 = *(uint128_u *)v66;
                        *(uint64_u *)v75 = v74;
                        *(uint128_u *)v66 = *(uint128_t *)local_68;
                    }
                }
                v76 = v41 + v65;
                v77 = v51 << 1;
                v78 = v76 + 8;
                v79 = *(uint32_u *)v78;
                v80 = v41 + (((-v77 << 1) - v77) << 3);
                v81 = v80 + 8;
                if (v79 >= *(uint32_u *)v81) {
                    v82 = v79;
                } else {
                    v83 = v76 + 16;
                    v84 = *(uint64_u *)v83;
                    local_58 = v84;
                    *(uint128_t *)local_68 = *(uint128_u *)v76;
                    v85 = v80 + 16;
                    *(uint64_u *)v83 = *(uint64_u *)v85;
                    *(uint128_u *)v76 = *(uint128_u *)v80;
                    *(uint64_u *)v85 = v84;
                    *(uint128_u *)v80 = *(uint128_t *)local_68;
                    v82 = *(uint32_u *)v78;
                }
                if (*(uint32_u *)((void *)a2 - 16) < v82) {
                    v86 = (void *)a2 - 8;
                    v87 = *(uint64_u *)v86;
                    local_58 = v87;
                    *(uint128_t *)local_68 = *(uint128_u *)v41;
                    v88 = v76 + 16;
                    *(uint64_u *)v86 = *(uint64_u *)v88;
                    *(uint64_u *)v88 = v87;
                    *(uint128_u *)v41 = *(uint128_u *)v76;
                    *(uint128_u *)v76 = *(uint128_t *)local_68;
                    if (*(uint32_u *)v78 < *(uint32_u *)v81) {
                        v89 = *(uint64_u *)v88;
                        local_58 = v89;
                        *(uint128_t *)local_68 = *(uint128_u *)v76;
                        v90 = v80 + 16;
                        *(uint64_u *)v88 = *(uint64_u *)v90;
                        *(uint128_u *)v76 = *(uint128_u *)v80;
                        *(uint64_u *)v90 = v89;
                        *(uint128_u *)v80 = *(uint128_t *)local_68;
                    }
                }
                v91 = v42->f0x8_32;
                if (v91 < *(uint32_u *)v54) {
                    v92 = v42->f0x10_64;
                    local_58 = v92;
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    v93 = v53 + 16;
                    v42->f0x10_64 = *(uint64_u *)v93;
                    *(uint128_u *)v42 = *(uint128_u *)v53;
                    *(uint64_u *)v93 = v92;
                    *(uint128_u *)v53 = *(uint128_t *)local_68;
                    v94 = v42->f0x8_32;
                } else {
                    v94 = v91;
                }
                if (*(uint32_u *)v78 >= v94) {
                    v47 = v42;
                } else {
                    v95 = v76 + 16;
                    v96 = *(uint64_u *)v95;
                    local_58 = v96;
                    *(uint128_t *)local_68 = *(uint128_u *)v76;
                    *(uint64_u *)v95 = v42->f0x10_64;
                    v42->f0x10_64 = v96;
                    *(uint128_u *)v76 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_t *)local_68;
                    if (v42->f0x8_32 >= *(uint32_u *)v54) {
                        v47 = v42;
                    } else {
                        v97 = v42->f0x10_64;
                        local_58 = v97;
                        *(uint128_t *)local_68 = *(uint128_u *)v42;
                        v98 = v53 + 16;
                        v42->f0x10_64 = *(uint64_u *)v98;
                        *(uint128_u *)v42 = *(uint128_u *)v53;
                        *(uint64_u *)v98 = v97;
                        *(uint128_u *)v53 = *(uint128_t *)local_68;
                        v47 = v42;
                    }
                }
            }
            while ((uint64_t)v47 > (uint64_t)a1) {
                if (v47->f0x8_32 != *(uint32_u *)((void *)v47 - 16)) break;
                v47 = (void *)v47 - 24;
            }
            v99 = (void *)v42 + 24;
            while ((uint64_t)v99 < (uint64_t)a2) {
                if (v47->f0x8_32 != v99->f0x8_32) break;
                v99 = (void *)v99 + 24;
            }
            v100 = v99;
            v101 = v47;
            for (;;) {
                if ((uint64_t)v99 < (uint64_t)a2) {
                    v102 = v47->f0x8_32;
                    v103 = v99->f0x8_32;
                    if (v102 >= v103) {
                        if (v102 > v103) goto L_141172608;
                        if (v99 != v100) {
                            v104 = v100->f0x10_64;
                            local_58 = v104;
                            *(uint128_t *)local_68 = *(uint128_u *)v100;
                            v100->f0x10_64 = v99->f0x10_64;
                            *(uint128_u *)v100 = *(uint128_u *)v99;
                            v99->f0x10_64 = v104;
                            *(uint128_u *)v99 = *(uint128_t *)local_68;
                        }
                        v100 = (void *)v100 + 24;
                    }
                    v99 = (void *)v99 + 24;
                    continue;
                }
            L_141172608:
                if (__builtin_expect(!!((uint64_t)v101 <= (uint64_t)a1), 1)) {
                    v105 = v101;
                } else {
                    do {
                        v106 = v47->f0x8_32;
                        v105 = (void *)v101 - 24;
                        v107 = *(uint32_u *)((void *)v101 - 16);
                        if (v107 >= v106) {
                            if (v107 > v106) {
                                v105 = v101;
                                goto L_b49;
                            }
                            v108 = (void *)v47 - 24;
                            if (v101 != v47) {
                                v109 = (void *)v47 - 8;
                                v110 = *(uint64_u *)v109;
                                local_58 = v110;
                                *(uint128_t *)local_68 = *(uint128_u *)v108;
                                v111 = (void *)v101 - 8;
                                *(uint64_u *)v109 = *(uint64_u *)v111;
                                *(uint128_u *)v108 = *(uint128_u *)v105;
                                *(uint64_u *)v111 = v110;
                                *(uint128_u *)v105 = *(uint128_t *)local_68;
                            }
                            v47 = v108;
                        }
                        v101 = v105;
                    } while ((uint64_t)v101 > (uint64_t)a1);
                }
            L_b49:
                if ((void *)v99 == a2 && (void *)v105 == a1) break;
                if ((void *)v105 == a1) {
                    if (__builtin_expect(!!(v100 != v99), 0)) {
                        v112 = v47->f0x10_64;
                        *(uint128_t *)local_68 = *(uint128_u *)v47;
                        v47->f0x10_64 = v100->f0x10_64;
                        *(uint128_u *)v47 = *(uint128_u *)v100;
                        v100->f0x10_64 = v112;
                        *(uint128_u *)v100 = *(uint128_t *)local_68;
                    }
                    v113 = v47->f0x10_64;
                    local_58 = v113;
                    *(uint128_t *)local_68 = *(uint128_u *)v47;
                    v47->f0x10_64 = v99->f0x10_64;
                    *(uint128_u *)v47 = *(uint128_u *)v99;
                    v99->f0x10_64 = v113;
                    *(uint128_u *)v99 = *(uint128_t *)local_68;
                    v99 = (void *)v99 + 24;
                    v47 = (void *)v47 + 24;
                    v100 = (void *)v100 + 24;
                    v101 = v105;
                } else {
                    v101 = (void *)v105 - 24;
                    if ((void *)v99 == a2) {
                        v114 = (void *)v47 - 24;
                        if (v105 != v47) {
                            v115 = (void *)v105 - 8;
                            v116 = *(uint64_u *)v115;
                            *(uint128_t *)local_68 = *(uint128_u *)v101;
                            v117 = (void *)v47 - 8;
                            *(uint64_u *)v115 = *(uint64_u *)v117;
                            *(uint128_u *)v101 = *(uint128_u *)v114;
                            *(uint64_u *)v117 = v116;
                            *(uint128_u *)v114 = *(uint128_t *)local_68;
                        }
                        v118 = (void *)v47 - 8;
                        v119 = *(uint64_u *)v118;
                        local_58 = v119;
                        *(uint128_t *)local_68 = *(uint128_u *)v114;
                        v120 = (void *)v100 - 8;
                        *(uint64_u *)v118 = *(uint64_u *)v120;
                        v100 = (void *)v100 - 24;
                        *(uint128_u *)v114 = *(uint128_u *)v100;
                        *(uint64_u *)v120 = v119;
                        *(uint128_u *)v100 = *(uint128_t *)local_68;
                        v47 = v114;
                    } else {
                        v121 = v99->f0x10_64;
                        local_58 = v121;
                        *(uint128_t *)local_68 = *(uint128_u *)v99;
                        v122 = (void *)v105 - 8;
                        v99->f0x10_64 = *(uint64_u *)v122;
                        *(uint128_u *)v99 = *(uint128_u *)v101;
                        *(uint64_u *)v122 = v121;
                        *(uint128_u *)v101 = *(uint128_t *)local_68;
                        v99 = (void *)v99 + 24;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v47 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v100)) {
                sub_1411721a0(a1, v47, a3);
                v2 = a2;
                a1 = v100;
            } else {
                sub_1411721a0(v100, a2, a3);
                v2 = v47;
                a2 = v47;
                v100 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 792) {
                a1 = v100;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v123 = a1;
    v124 = (void *)a1 + 24;
    for (;;) {
        v125 = v123->f0x18_64;
        v126 = v123->f0x20_32;
        *(uint32_u *)&local_68[8] = v123->f0x2c_32;
        *(uint64_u *)local_68 = v123->f0x24_64;
        if (v126 < a1->f0x8_32) {
            sub_140301860(a1, v124, (void *)v123 + 48);
            a1->f0x0_64 = v125;
            v127 = a1;
        } else {
            if (v126 >= *(uint32_u *)((void *)v124 - 16)) {
                v127 = v124;
            } else {
                v128 = v124;
                for (;;) {
                    v128->f0x10_64 = *(uint64_u *)((void *)v128 - 8);
                    v127 = (void *)v128 - 24;
                    *(uint128_u *)v128 = *(uint128_u *)v127;
                    if (v126 < *(uint32_u *)((void *)v128 - 40)) {
                        v128 = v127;
                    } else {
                        break;
                    }
                }
            }
            v127->f0x0_64 = v125;
        }
        v127->f0x8_32 = v126;
        v127->f0xc_64 = *(uint64_u *)local_68;
        v127->f0x14_32 = *(uint32_u *)&local_68[8];
        if ((void *)&v124->f0x18_64 == a2) {
            return;
        }
        v123 = v124;
        v124 = (void *)v124 + 24;
    }
}
