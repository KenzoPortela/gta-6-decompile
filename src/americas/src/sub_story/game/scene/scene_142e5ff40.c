#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5ff40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/vfx/vfx_141343bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e5ff40(void *a1, void *a2)
{
    int64_t v1, v2, v5, v7, v9, v11, v12, v13, v66, v129;
    uint64_t v3, v10, v20, v23, v32, v33, v35, v44, v45, v49, v50, v51, v52, v54, v58, v59, v62, v71,
        v74, v75, v76, v77, v78, v84, v87, v88, v89, v90, v93, v97, v98, v99, v100, v101, v103, v105,
        v106, v107, v108, v109, v116, v117, v120, v124, v125, v128;
    void *v4, *v6, *v8, *v14, *v15, *v16, *v17, *v18, *v21, *v22, *v24, *v25, *v27, *v29, *v34, *v36,
        *v39, *v40, *v41, *v42, *v43, *v46, *v47, *v48, *v53, *v56, *v60, *v61, *v67, *v69, *v70, *v72,
        *v79, *v80, *v82, *v94, *v96, *v102, *v104, *v110, *v111, *v112, *v113, *v114, *v118, *v119, *v121,
        *v122, *v126, *v127;
    uint32_t v19, v26, v28, v30, v31, v37, v38, v57, v65, v68, v73, v81, v83, v85, v86, v91, v92, v95,
        v115, v123;
    struct s_142e5ff40_32 *v55;
    struct s_141344d90_0 *v63;
    struct s_141344d90_1 *v64;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[56];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    *(uint64_u *)local_a8 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_a8 - 1;
    local_b0 = v3;
    v4 = a1 + v3 * 24;
    v5 = v3 >> 1;
    *(ptr_u *)&local_90[40] = v4 + 8;
    *(ptr_u *)&local_90[48] = v4;
    v6 = a1 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
    *(ptr_u *)&local_90[32] = v6;
    *(ptr_u *)&local_90[24] = v6 + 8;
    do {
        v7 = v2 - 1;
        local_d8 = v2;
        v8 = a1 + v7 * 24;
        local_98 = *(uint32_u *)v8;
        *(uint128_u *)local_90 = 0;
        sub_141344d90(local_90, v8 + 8);
        v9 = local_d8;
        local_a0 = v7;
        if (v9 <= v5) {
            do {
                v10 = v7 << 1;
                v11 = v10 + 2;
                v12 = v10 + 1;
                v13 = *(uint32_u *)(a1 + v11 * 24) < *(uint32_u *)(a1 + v12 * 24) ? v12 : v11;
                v14 = a1 + v13 * 24;
                v15 = a1 + v7 * 24;
                *(uint32_u *)v15 = *(uint32_u *)v14;
                if (v13 == v7) goto continue_b61;
                v16 = v15 + 16;
                v17 = *(ptr_u *)v16;
                v18 = v15 + 12;
                v19 = *(uint32_u *)v18;
                if (v19 != 0) {
                    local_e0 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
                    v20 = 0;
                    do {
                        v21 = v17 + v20;
                        *(uint32_u *)(v21 + 28) = 0;
                        v22 = v21 + 32;
                        v23 = *(uint64_u *)v22;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                        v9 = local_d8;
                        *(uint32_u *)(v21 + 24) = 0;
                        *(uint64_u *)v22 = 0;
                        v20 = v20 + 40;
                    } while (local_e0 != v20);
                    v17 = *(ptr_u *)v16;
                }
                *(uint32_u *)v18 = 0;
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                    v9 = local_d8;
                }
                v24 = v15 + 8;
                *(uint32_u *)v24 = 0;
                v25 = v14 + 12;
                v26 = *(uint32_u *)v25;
                v27 = v14 + 8;
                v28 = *(uint32_u *)v27;
                if (((v28 != 0) | (v26 == 0)) != 1) {
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)v24 = 0;
                    v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5));
                    *(ptr_u *)v16 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v26;
                    v30 = *(uint32_u *)v25;
                    if (v30 == 0) {
                        v31 = 0;
                    } else {
                        v32 = *(uint64_u *)(v14 + 16);
                        local_c0 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 5);
                        local_e0 = v32;
                        local_c8 = v32 + 32;
                        v33 = 0;
                        do {
                            v34 = v29 + v33;
                            if (v34 == NULL) goto continue_b77;
                            v35 = local_c8 + v33;
                            *(uint64_u *)(v34 + 14) = *(uint64_u *)(v35 - 18);
                            *(uint128_u *)v34 = *(uint128_u *)(v35 - 32);
                            v36 = v34 + 24;
                            *(uint128_u *)v36 = 0;
                            v37 = *(uint32_u *)(v35 - 8);
                            v38 = *(uint32_u *)(v35 - 4);
                            local_d0 = v38;
                            if (v38 == 0 || v37 != 0) {
                                *(uint32_u *)v36 = v37;
                                v39 = (void *)local_c8;
                                *(uint32_u *)(v34 + 28) = local_d0;
                                *(uint32_u *)(v39 + v33 - 4) = 0;
                            } else {
                                v40 = (void *)sub_144d9c140(1, local_d0);
                                v41 = v34 + 32;
                                *(ptr_u *)v41 = v40;
                                if (v40 == NULL) {
                                    __trap("bp");
                                }
                                v42 = (void *)local_c8;
                                *(uint32_u *)v36 = local_d0;
                                v43 = v42 + v33;
                                memcpy(v40, *(uint64_u *)v43, *(uint32_u *)(v43 - 4));
                                v44 = *(uint64_u *)v41;
                                v45 = local_c8 + v33 - 8;
                                *(uint64_u *)v36 = *(uint64_u *)v45;
                                *(uint64_u *)v45 = 0;
                                if (v44 != 0) {
                                    sub_144d9c130(v44);
                                }
                            }
                            v46 = (void *)local_c8;
                            v47 = v34 + 32;
                            *(uint64_u *)v47 = 0;
                            v48 = v46 + v33;
                            *(uint64_u *)v47 = *(uint64_u *)v48;
                            *(uint64_u *)v48 = 0;
                            *(uint32_u *)(v48 - 8) = 0;
                        continue_b77:
                            v33 = v33 + 40;
                        } while (local_c0 != v33);
                        v49 = 0;
                        do {
                            v50 = local_e0 + v49;
                            *(uint32_u *)(v50 + 28) = 0;
                            v51 = *(uint64_u *)(v50 + 32);
                            if (v51 != 0) {
                                sub_144d9c130(v51);
                            }
                            v52 = local_e0 + v49;
                            *(uint32_u *)(v52 + 24) = 0;
                            *(uint64_u *)(v52 + 32) = 0;
                            v49 = v49 + 40;
                        } while (local_c0 != v49);
                        v31 = *(uint32_u *)v25;
                        v29 = *(ptr_u *)v16;
                    }
                    v9 = local_d8;
                    *(uint32_u *)v24 = *(uint32_u *)v27;
                    *(uint32_u *)v27 = 0;
                    *(uint32_u *)v18 = v31;
                    *(uint32_u *)v25 = 0;
                    if (v29 != NULL) {
                        sub_144d9c130(v29);
                        v9 = local_d8;
                    }
                } else {
                    *(uint32_u *)v24 = v28;
                    *(uint32_u *)v18 = v26;
                    *(uint32_u *)v25 = 0;
                }
                *(uint64_u *)v16 = 0;
                v53 = v14 + 16;
                *(uint64_u *)v16 = *(uint64_u *)v53;
                *(uint64_u *)v53 = 0;
                *(uint32_u *)v27 = 0;
            continue_b61:
                v7 = v13;
            } while (v7 < v5);
            v7 = v13;
        }
        if ((*(uint8_t *)local_a8 & 1) == 0 && v7 == v5) {
            v54 = local_b0;
            v55 = *(ptr_u *)&local_90[32];
            v55->f0x0_32 = *(uint32_u *)*(uint64_u *)&local_90[48];
            if (v54 == 0) {
                v7 = 0;
            } else {
                v56 = (void *)v55->f0x10_64;
                v57 = v55->f0xc_32;
                if (v57 != 0) {
                    v58 = ((uint64_t)v57 << 3) + ((uint64_t)v57 << 5);
                    v59 = 0;
                    do {
                        v60 = v56 + v59;
                        *(uint32_u *)(v60 + 28) = 0;
                        v61 = v60 + 32;
                        v62 = *(uint64_u *)v61;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                        *(uint32_u *)(v60 + 24) = 0;
                        *(uint64_u *)v61 = 0;
                        v59 = v59 + 40;
                    } while (v58 != v59);
                    v56 = (void *)v55->f0x10_64;
                }
                v55->f0xc_32 = 0;
                if (v56 != NULL) {
                    sub_144d9c130(v56);
                }
                v63 = *(ptr_u *)&local_90[24];
                v64 = *(ptr_u *)&local_90[40];
                v55->f0x10_64 = 0;
                v55->f0x8_32 = 0;
                sub_141344d90(v63, v64);
                v7 = local_b0;
                v9 = local_d8;
            }
        }
        v65 = local_98;
        if (v7 >= v9) {
            for (;;) {
                v66 = (v7 - 1) >> 1;
                v67 = a1 + v66 * 24;
                v68 = *(uint32_u *)v67;
                if (v68 >= v65) break;
                v69 = a1 + v7 * 24;
                *(uint32_u *)v69 = v68;
                if (v66 == v7) goto continue_b24;
                v70 = v69 + 16;
                v71 = *(uint64_u *)v70;
                v72 = v69 + 12;
                v73 = *(uint32_u *)v72;
                if (v73 != 0) {
                    local_e0 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 5);
                    v74 = 0;
                    do {
                        v75 = v71 + v74;
                        *(uint32_u *)(v75 + 28) = 0;
                        local_c0 = v74;
                        v76 = *(uint64_u *)(v75 + 32);
                        if (v76 != 0) {
                            sub_144d9c130(v76);
                        }
                        v77 = local_c0;
                        v9 = local_d8;
                        v78 = v71 + v77;
                        *(uint32_u *)(v78 + 24) = 0;
                        *(uint64_u *)(v78 + 32) = 0;
                        v74 = v77 + 40;
                    } while (local_e0 != v74);
                    v71 = *(uint64_u *)v70;
                }
                *(uint32_u *)v72 = 0;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                    v9 = local_d8;
                }
                v79 = v69 + 8;
                *(uint32_u *)v79 = 0;
                v80 = v67 + 12;
                v81 = *(uint32_u *)v80;
                v82 = v67 + 8;
                v83 = *(uint32_u *)v82;
                if (((v83 != 0) | (v81 == 0)) != 1) {
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)v79 = 0;
                    v84 = sub_144d9c140(8, ((uint64_t)v81 << 3) + ((uint64_t)v81 << 5));
                    *(uint64_u *)v70 = v84;
                    local_e0 = v84;
                    if (v84 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v79 = v81;
                    v85 = *(uint32_u *)v80;
                    if (v85 == 0) {
                        v86 = 0;
                    } else {
                        v87 = *(uint64_u *)(v67 + 16);
                        local_c8 = ((uint64_t)v85 << 3) + ((uint64_t)v85 << 5);
                        local_c0 = v87;
                        local_d0 = v87 + 32;
                        v88 = 0;
                        do {
                            v89 = local_e0 + v88;
                            if (v89 == 0) goto continue_b40;
                            v90 = local_d0 + v88;
                            *(uint64_u *)(v89 + 14) = *(uint64_u *)(v90 - 18);
                            *(uint128_u *)v89 = *(uint128_u *)(v90 - 32);
                            *(uint128_u *)(local_e0 + v88 + 24) = 0;
                            v91 = *(uint32_u *)(v90 - 8);
                            v92 = *(uint32_u *)(v90 - 4);
                            local_b8 = v92;
                            if (v92 == 0 || v91 != 0) {
                                v93 = local_e0 + v88;
                                *(uint32_u *)(v93 + 24) = v91;
                                *(uint32_u *)(v93 + 28) = local_b8;
                                *(uint32_u *)(local_d0 + v88 - 4) = 0;
                            } else {
                                v94 = (void *)sub_144d9c140(1, local_b8);
                                *(ptr_u *)(local_e0 + v88 + 32) = v94;
                                if (v94 == NULL) {
                                    __trap("bp");
                                }
                                v95 = local_b8;
                                v96 = (void *)local_e0;
                                *(uint64_u *)&local_90[16] = v88;
                                *(uint32_u *)(v96 + v88 + 24) = v95;
                                v97 = local_d0 + v88;
                                memcpy(v94, *(uint64_u *)v97, *(uint32_u *)(v97 - 4));
                                v98 = *(uint64_u *)&local_90[16];
                                v99 = local_e0 + v98;
                                v100 = *(uint64_u *)(v99 + 32);
                                v101 = local_d0 + v98 - 8;
                                *(uint64_u *)(v99 + 24) = *(uint64_u *)v101;
                                *(uint64_u *)v101 = 0;
                                if (v100 != 0) {
                                    sub_144d9c130(v100);
                                }
                            }
                            v102 = (void *)local_d0;
                            v103 = local_e0 + v88 + 32;
                            *(uint64_u *)v103 = 0;
                            v104 = v102 + v88;
                            *(uint64_u *)v103 = *(uint64_u *)v104;
                            *(uint64_u *)v104 = 0;
                            *(uint32_u *)(v104 - 8) = 0;
                        continue_b40:
                            v88 = v88 + 40;
                        } while (local_c8 != v88);
                        v105 = 0;
                        do {
                            v106 = local_c0 + v105;
                            *(uint32_u *)(v106 + 28) = 0;
                            v107 = *(uint64_u *)(v106 + 32);
                            if (v107 != 0) {
                                sub_144d9c130(v107);
                            }
                            v108 = local_c0 + v105;
                            *(uint32_u *)(v108 + 24) = 0;
                            *(uint64_u *)(v108 + 32) = 0;
                            v105 = v105 + 40;
                        } while (local_c8 != v105);
                        v86 = *(uint32_u *)v80;
                        local_e0 = *(uint64_u *)v70;
                    }
                    v109 = local_e0;
                    v9 = local_d8;
                    *(uint32_u *)v79 = *(uint32_u *)v82;
                    *(uint32_u *)v82 = 0;
                    *(uint32_u *)v72 = v86;
                    *(uint32_u *)v80 = 0;
                    if (v109 != 0) {
                        sub_144d9c130(local_e0);
                        v9 = local_d8;
                    }
                } else {
                    *(uint32_u *)v79 = v83;
                    *(uint32_u *)v72 = v81;
                    *(uint32_u *)v80 = 0;
                }
                *(uint64_u *)v70 = 0;
                v110 = v67 + 16;
                *(uint64_u *)v70 = *(uint64_u *)v110;
                *(uint64_u *)v110 = 0;
                *(uint32_u *)v82 = 0;
            continue_b24:
                if (v66 < v9) {
                    v7 = v66;
                    goto L_b11;
                }
                v7 = v66;
            }
        }
    L_b11:
        v111 = a1 + v7 * 24;
        *(uint32_u *)v111 = v65;
        v112 = v111 + 16;
        v113 = *(ptr_u *)v112;
        v114 = v111 + 12;
        v115 = *(uint32_u *)v114;
        if (v115 != 0) {
            v116 = ((uint64_t)v115 << 3) + ((uint64_t)v115 << 5);
            v117 = 0;
            do {
                v118 = v113 + v117;
                *(uint32_u *)(v118 + 28) = 0;
                v119 = v118 + 32;
                v120 = *(uint64_u *)v119;
                if (v120 != 0) {
                    sub_144d9c130(v120);
                }
                *(uint32_u *)(v118 + 24) = 0;
                *(uint64_u *)v119 = 0;
                v117 = v117 + 40;
            } while (v116 != v117);
            v113 = *(ptr_u *)v112;
        }
        v2 = local_a0;
        *(uint32_u *)v114 = 0;
        if (v113 != NULL) {
            sub_144d9c130(v113);
        }
        v121 = v111 + 8;
        *(uint64_u *)v112 = 0;
        *(uint32_u *)v121 = 0;
        sub_141344d90(v121, local_90);
        v122 = *(ptr_u *)&local_90[8];
        v123 = *(uint32_u *)&local_90[4];
        if (v123 != 0) {
            v124 = ((uint64_t)v123 << 3) + ((uint64_t)v123 << 5);
            v125 = 0;
            for (;;) {
                v126 = v122 + v125;
                *(uint32_u *)(v126 + 28) = 0;
                v127 = v126 + 32;
                v128 = *(uint64_u *)v127;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                v2 = local_a0;
                *(uint32_u *)(v126 + 24) = 0;
                *(uint64_u *)v127 = 0;
                v125 = v125 + 40;
                if (v124 == v125) break;
            }
        }
        if (v122 != NULL) {
            sub_144d9c130(v122);
            v129 = local_d8;
        } else {
            v129 = local_d8;
        }
    } while (v129 > 1);
    return;
}
