#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454a3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14045f550.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_140c5d6a0.h"
#include "americas/src/sub_story/game/physics/physics_14205b2d0.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"

void *sub_1454a3470(struct s_1454a3470_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v14, v20, v21, v22, v25, v26, v29, v33, v34, v39, v42, v43, v46,
        v47, v48, v56, v57, v58, v59, v61, v62, v63, v66, v67, v73, v75, v78, v81, v82, v87, v88, v89,
        v90, v98, v99, v100, v101, v103, v104, v105, v106, v109, v110, v111, v117, v121;
    uint32_t v2, v9, v18, v27, v35, v49, v55, v60, v68, v74, v80, v91, v97, v102, v112, v118;
    void *v10, *v11, *v23, *v28, *v36, *v45, *v50, *v53, *v69, *v72, *v79, *v86, *v92, *v95, *v113, *v116,
        *v122;
    v256_t v12, v13, v15, v16, v30, v31, v37, v38, v51, v52, v64, v65, v70, v71, v76, v77, v93, v94, v107,
        v108, v114, v115, v119, v120;
    bool v17, v19;
    uint16_t v24, v44, v85;
    struct s_1454a3470_32 *v32, *v40;
    struct s_1454a3470_33 *v41;
    struct s_1454a3470_34 *v54;
    struct s_1454a3470_35 *v83;
    uint8_t v84;
    struct s_1454a3470_36 *v96;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[104];

    if (a1->f0x30_8 == 3) {
        v1 = a2 + 4;
        v2 = *(uint32_u *)v1;
        if (v2 == 0) {
            v3 = a4;
        } else {
            v4 = a2 + 8;
            v5 = *(uint64_u *)v4;
            v6 = v2;
            v7 = v5;
            do {
                if ((*(uint64_u *)(v5 + 8) & 0x1000000000) == 0) {
                    v5 = v5 + 104;
                } else {
                    if (a4 != 0) {
                        v8 = a4 + 4;
                        v9 = *(uint32_u *)v8;
                        v10 = *(ptr_u *)(a4 + 8);
                        *(uint32_u *)v8 = v9 + 1;
                        v11 = v10 + (uint64_t)v9 * 104;
                        *(uint64_u *)(v11 + 96) = *(uint64_u *)(v5 + 96);
                        v12 = *(v256_u *)v5;
                        v13 = *(v256_u *)(v5 + 32);
                        *(v256_u *)(v11 + 64) = *(v256_u *)(v5 + 64);
                        *(v256_u *)(v11 + 32) = v13;
                        *(v256_u *)v11 = v12;
                        v6 = *(uint32_u *)v1;
                        v7 = *(uint64_u *)v4;
                    }
                    v6 = (uint32_t)v6 - 1;
                    v14 = v6 * 104 + v7;
                    if (v14 != v5) {
                        *(uint64_u *)(v5 + 96) = *(uint64_u *)(v14 + 96);
                        v15 = *(v256_u *)v14;
                        v16 = *(v256_u *)(v14 + 32);
                        *(v256_u *)(v5 + 64) = *(v256_u *)(v14 + 64);
                        *(v256_u *)(v5 + 32) = v16;
                        *(v256_u *)v5 = v15;
                        v6 = *(uint32_u *)v1 - 1;
                        v7 = *(uint64_u *)v4;
                    }
                    *(uint32_u *)v1 = v6;
                }
                v3 = (uint64_t)(uint32_t)v6 * 104 + v7;
            } while (v5 != v3);
        }
    } else {
        v3 = a4;
    }
    v17 = a4 == 0;
    if (!v17) {
        v18 = *(uint32_u *)(a2 + 4);
        v19 = v18 == 0;
        if ((v19 & (a1->f0x30_8 == 4)) != 1) {
            if (!v19) {
                v20 = *(uint64_u *)(a2 + 8);
                v21 = (uint64_t)v18 * 104 + v20;
                for (;;) {
                    if (*(uint64_u *)(v20 + 48) == 0 && *(uint64_u *)(v20 + 56) == 0) {
                        v22 = *(uint64_u *)(v20 + 8);
                        if (v22 != 0) {
                            if ((v22 & 0x1000000000) == 0) goto L_b47;
                        } else {
                            v3 = *(uint64_u *)(v20 + 72);
                            if (*(uint8_t *)(v3 + 16) != 6) goto L_b47;
                            v23 = *(ptr_u *)(v3 + 136);
                            if (v23 == NULL) goto L_b47;
                            v24 = *(uint16_u *)(v3 + 154);
                            if (v24 == 0) {
                                v3 = v24;
                                goto L_b47;
                            }
                            v3 = (uint32_t)v24 << 4;
                            v25 = 0;
                            while ((*(uint64_u *)(v23 + v25) & 0x1000000000) == 0) {
                                v25 = v25 + 16;
                                if (v3 == v25) goto L_b47;
                            }
                        }
                        v26 = a4 + 4;
                        v27 = *(uint32_u *)v26;
                        v28 = *(ptr_u *)(a4 + 8);
                        v3 = (uint64_t)v27 * 104;
                        *(uint32_u *)v26 = v27 + 1;
                        v29 = (uint64_t)v28 + v3;
                        *(uint64_u *)(v29 + 96) = *(uint64_u *)(v20 + 96);
                        v30 = *(v256_u *)v20;
                        v31 = *(v256_u *)(v20 + 32);
                        *(v256_u *)(v29 + 64) = *(v256_u *)(v20 + 64);
                        *(v256_u *)(v29 + 32) = v31;
                        *(v256_u *)v29 = v30;
                    }
                L_b47:
                    v20 = v20 + 104;
                    if (v20 == v21) break;
                }
            }
        } else {
            v32 = (struct s_1454a3470_32 *)a1->f0x20_64;
            if ((v32->f0x84_8 & 7) == 2) {
                v33 = v32->f0x8_64;
                if (v33 != 0) {
                    sub_140c5d6a0(local_a8, v33, 0, v32->f0x60_64, 0);
                    v34 = a4 + 4;
                    v35 = *(uint32_u *)v34;
                    v36 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v34 = v35 + 1;
                    v37 = *(v256_u *)&local_a8[32];
                    v38 = *(v256_u *)&local_a8[64];
                    v39 = (uint64_t)v36 + (uint64_t)v35 * 104;
                    *(v256_u *)v39 = *(v256_u *)local_a8;
                    *(v256_u *)(v39 + 32) = v37;
                    *(v256_u *)(v39 + 64) = v38;
                    *(uint64_u *)(v39 + 96) = *(uint64_u *)&local_a8[96];
                    v3 = __clobbered_r9;
                }
            }
        }
    }
    v40 = (struct s_1454a3470_32 *)a1->f0x20_64;
    if (v40 == NULL) {
        v41 = NULL;
        v42 = a2;
    } else {
        v41 = (struct s_1454a3470_33 *)sub_144e4c850(v40->f0x58_32, v40->f0x84_8);
        if (v41 == NULL) {
            v3 = __clobbered_r9;
            v41 = NULL;
            v42 = a2;
        } else {
            v43 = v40->f0x60_64;
            if (!v17) {
                v44 = v41->f0x36_16;
                if (v44 != 0) {
                    v45 = (void *)v41->f0x28_64;
                    v46 = (uint64_t)((uint32_t)v44 << 4) * 5;
                    v47 = 0;
                    while ((*(uint64_u *)(v45 + v47 + 56) & 0x1000000000) == 0) {
                        v47 = v47 + 80;
                        if (v46 == v47) goto L_b13;
                    }
                    sub_140c531b0(local_a8, v41, v43, 0);
                    v48 = a4 + 4;
                    v49 = *(uint32_u *)v48;
                    v50 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v48 = v49 + 1;
                    v51 = *(v256_u *)&local_a8[32];
                    v52 = *(v256_u *)&local_a8[64];
                    v53 = v50 + (uint64_t)v49 * 104;
                    *(v256_u *)v53 = *(v256_u *)local_a8;
                    *(v256_u *)(v53 + 32) = v51;
                    *(v256_u *)(v53 + 64) = v52;
                    *(uint64_u *)(v53 + 96) = *(uint64_u *)&local_a8[96];
                }
            }
        L_b13:
            v54 = (struct s_1454a3470_34 *)v41->f0x38_64;
            if (v54 == NULL) {
                v3 = __clobbered_r9;
                v42 = a2;
            } else {
                v55 = *(uint32_u *)(a2 + 4);
                if (v55 == 0) {
                    v3 = __clobbered_r9;
                } else {
                    v56 = *(uint64_u *)(a2 + 8);
                    v57 = (uint64_t)v55 * 104;
                    v58 = 0;
                    do {
                        v59 = a3 + 4;
                        v60 = *(uint32_u *)v59;
                        v61 = *(uint64_u *)(a3 + 8);
                        v3 = (uint64_t)v60 * 104;
                        *(uint32_u *)v59 = v60 + 1;
                        v62 = v56 + v58;
                        v63 = v61 + v3;
                        *(uint64_u *)(v63 + 96) = *(uint64_u *)(v62 + 96);
                        v64 = *(v256_u *)v62;
                        v65 = *(v256_u *)(v62 + 32);
                        v58 = v58 + 104;
                        *(v256_u *)(v63 + 64) = *(v256_u *)(v62 + 64);
                        *(v256_u *)(v63 + 32) = v65;
                        *(v256_u *)v63 = v64;
                    } while (v57 != v58);
                }
                v66 = v54->f0x8_64;
                if (!v17 && (v66 & 0x1000000000) != 0) {
                    sub_140c52bd0(local_a8, v54, v43, 0);
                    v67 = a4 + 4;
                    v68 = *(uint32_u *)v67;
                    v69 = *(ptr_u *)(a4 + 8);
                    *(uint32_u *)v67 = v68 + 1;
                    v70 = *(v256_u *)&local_a8[32];
                    v71 = *(v256_u *)&local_a8[64];
                    v72 = v69 + (uint64_t)v68 * 104;
                    *(v256_u *)v72 = *(v256_u *)local_a8;
                    *(v256_u *)(v72 + 32) = v70;
                    *(v256_u *)(v72 + 64) = v71;
                    *(uint64_u *)(v72 + 96) = *(uint64_u *)&local_a8[96];
                    v3 = __clobbered_r9;
                }
                if ((v66 & 0xffffffefffffffff) != 0) {
                    sub_140c52bd0(local_a8, v54, v43, 0);
                    v73 = a3 + 4;
                    v74 = *(uint32_u *)v73;
                    v75 = *(uint64_u *)(a3 + 8);
                    *(uint32_u *)v73 = v74 + 1;
                    v76 = *(v256_u *)&local_a8[32];
                    v77 = *(v256_u *)&local_a8[64];
                    v78 = v75 + (uint64_t)v74 * 104;
                    *(v256_u *)v78 = *(v256_u *)local_a8;
                    v79 = (void *)(v78 + 32);
                    *(v256_u *)v79 = v76;
                    *(v256_u *)(v78 + 64) = v77;
                    *(uint64_u *)(v78 + 96) = *(uint64_u *)&local_a8[96];
                    *(ptr_u *)(v78 + 40) = (void *)sub_14205b2d0;
                    *(uint8_t *)v79 = 0;
                    v3 = __clobbered_r9;
                }
                v42 = a3;
            }
        }
    }
    v80 = *(uint32_u *)(a2 + 4);
    if (v80 == 0) {
        return (void *)v42;
    }
    v81 = *(uint64_u *)(a2 + 8);
    v82 = (uint64_t)v80 * 104 + v81;
    for (;;) {
        v83 = *(ptr_u *)(v81 + 48);
        if ((void *)v83 != v41 && v83 != NULL) {
            v84 = *(uint8_t *)(v81 + 99);
            v3 = (v3 & 0xffffffffffffff00) | v84;
            local_c0 = *(uint64_u *)(v81 + 88);
            if (!v17) {
                v85 = v83->f0x36_16;
                if (v85 != 0) {
                    v86 = (void *)v83->f0x28_64;
                    v87 = (uint64_t)((uint32_t)v85 << 4) * 5;
                    v88 = 0;
                    do {
                        if ((*(uint64_u *)(v86 + v88 + 56) & 0x1000000000) != 0) {
                            v89 = local_c0;
                            local_c8 = v42;
                            local_c9 = v84;
                            sub_140c531b0(local_a8, v83, v89, v84);
                            v90 = a4 + 4;
                            v91 = *(uint32_u *)v90;
                            v92 = *(ptr_u *)(a4 + 8);
                            v3 = (__clobbered_r9 & 0xffffffffffffff00) | local_c9;
                            v42 = local_c8;
                            *(uint32_u *)v90 = v91 + 1;
                            v93 = *(v256_u *)&local_a8[32];
                            v94 = *(v256_u *)&local_a8[64];
                            v95 = v92 + (uint64_t)v91 * 104;
                            *(v256_u *)v95 = *(v256_u *)local_a8;
                            *(v256_u *)(v95 + 32) = v93;
                            *(v256_u *)(v95 + 64) = v94;
                            *(uint64_u *)(v95 + 96) = *(uint64_u *)&local_a8[96];
                            break;
                        }
                        v88 = v88 + 80;
                    } while (v87 != v88);
                }
            }
            v96 = (struct s_1454a3470_36 *)v83->f0x38_64;
            if (v96 != NULL) {
                if (v42 == a2) {
                    v97 = *(uint32_u *)(a2 + 4);
                    if (v97 == 0) {
                        v42 = a3;
                    } else {
                        v98 = (uint64_t)v97 * 104;
                        v99 = *(uint64_u *)(a2 + 8);
                        local_c9 = v3;
                        v100 = 0;
                        do {
                            v101 = a3 + 4;
                            v102 = *(uint32_u *)v101;
                            v103 = *(uint64_u *)(a3 + 8);
                            v104 = (uint64_t)v102 * 104;
                            *(uint32_u *)v101 = v102 + 1;
                            v105 = v99 + v100;
                            v106 = v103 + v104;
                            *(uint64_u *)(v106 + 96) = *(uint64_u *)(v105 + 96);
                            v107 = *(v256_u *)v105;
                            v108 = *(v256_u *)(v105 + 32);
                            v100 = v100 + 104;
                            *(v256_u *)(v106 + 64) = *(v256_u *)(v105 + 64);
                            *(v256_u *)(v106 + 32) = v108;
                            *(v256_u *)v106 = v107;
                        } while (v98 != v100);
                        v42 = a3;
                        v3 = (v104 & 0xffffffffffffff00) | local_c9;
                    }
                }
                v109 = v96->f0x8_64;
                local_c8 = v42;
                if (!v17 && (v109 & 0x1000000000) != 0) {
                    local_b8 = v109;
                    v110 = local_c0;
                    local_b0 = a2;
                    local_c9 = v3;
                    sub_140c52bd0(local_a8, v96, v110, v3);
                    v111 = a4 + 4;
                    v112 = *(uint32_u *)v111;
                    v113 = *(ptr_u *)(a4 + 8);
                    v3 = (__clobbered_r9 & 0xffffffffffffff00) | local_c9;
                    v42 = local_c8;
                    a2 = local_b0;
                    *(uint32_u *)v111 = v112 + 1;
                    v114 = *(v256_u *)&local_a8[32];
                    v115 = *(v256_u *)&local_a8[64];
                    v116 = v113 + (uint64_t)v112 * 104;
                    *(v256_u *)v116 = *(v256_u *)local_a8;
                    *(v256_u *)(v116 + 32) = v114;
                    *(v256_u *)(v116 + 64) = v115;
                    *(uint64_u *)(v116 + 96) = *(uint64_u *)&local_a8[96];
                    v109 = local_b8;
                }
                if ((v109 & 0xffffffefffffffff) != 0) {
                    sub_140c52bd0(local_a8, v96, local_c0, v3);
                    v117 = a3 + 4;
                    v118 = *(uint32_u *)v117;
                    v3 = *(uint64_u *)(a3 + 8);
                    v42 = local_c8;
                    *(uint32_u *)v117 = v118 + 1;
                    v119 = *(v256_u *)&local_a8[32];
                    v120 = *(v256_u *)&local_a8[64];
                    v121 = v3 + (uint64_t)v118 * 104;
                    *(v256_u *)v121 = *(v256_u *)local_a8;
                    v122 = (void *)(v121 + 32);
                    *(v256_u *)v122 = v119;
                    *(v256_u *)(v121 + 64) = v120;
                    *(uint64_u *)(v121 + 96) = *(uint64_u *)&local_a8[96];
                    *(ptr_u *)(v121 + 40) = (void *)sub_14205b2d0;
                    *(uint8_t *)v122 = 0;
                }
            }
        }
        v81 = v81 + 104;
        if (v81 == v82) break;
    }
    return (void *)v42;
}
