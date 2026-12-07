#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84d00.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"

void sub_141f84d00(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v10, v13, v14, v15, v16, v51, v66;
    void *v4, *v11, *v24, *v26, *v30, *v38, *v39, *v41, *v42, *v43, *v60, *v62, *v63, *v65, *v69, *v77,
        *v78, *v80, *v81, *v91, *v95, *v104;
    int64_t v9, v29, v46, v47, v48, v49, v50, v52, v68;
    uint128_t v12, v17, v18, v19, v20, v21, v22, v23, v28, v31, v32, v33, v34, v35, v36, v44, v53, v54,
        v55, v56, v57, v58, v59, v67, v70, v71, v72, v73, v74, v75, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102;
    v256_t v25, v27, v37, v40, v45, v61, v64, v76, v79, v103;
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        local_a0 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_a0;
            do {
                sub_142543570(local_98, a1, local_a0, a4);
                v3 = *(uint64_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141f84d00(v4, local_a0, a3, a4);
                    local_a0 = v3;
                    v2 = v3;
                } else {
                    sub_141f84d00(a1, v3, a3, a4);
                    v2 = local_a0;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 2048) {
                    a2 = (void *)local_a0;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 6) - 1;
        v6 = v5 >> 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v8 = (v6 << 6) + (uint64_t)a1;
        v9 = v1 >> 7;
        for (;;) {
            v10 = v9 - 1;
            v11 = a1 + (v10 << 6);
            v12 = *(uint128_t *)v11;
            *(v256_u *)&local_98[16] = *(v256_u *)(v11 + 32);
            *(v256_u *)local_98 = *(v256_u *)(v11 + 16);
            if (v9 > (int64_t)v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    v17 = *(uint128_t *)a4;
                    v18 = v_fsub32x4(*(uint128_t *)(a1 + (v13 << 6)), v17);
                    v19 = v_fsub32x4(*(uint128_t *)(a1 + (v16 << 6)), v17);
                    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) == 0) {
                        v13 = v16;
                    }
                    v24 = a1 + (v13 << 6);
                    v25 = *(v256_u *)v24;
                    v26 = a1 + (v14 << 6);
                    *(v256_u *)(v26 + 32) = *(v256_u *)(v24 + 32);
                    *(v256_u *)v26 = v25;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v13 == v6) {
                v27 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v27;
                v13 = v5;
            }
            if ((int64_t)v13 >= v9) {
                for (;;) {
                    v28 = *(uint128_t *)a4;
                    v29 = (int64_t)(v13 - 1) >> 1;
                    v30 = a1 + (v29 << 6);
                    v31 = v_fsub32x4(v12, v28);
                    v32 = v_fsub32x4(*(uint128_t *)v30, v28);
                    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) == 0) break;
                    v37 = *(v256_u *)v30;
                    v38 = a1 + (v13 << 6);
                    *(v256_u *)(v38 + 32) = *(v256_u *)(v30 + 32);
                    *(v256_u *)v38 = v37;
                    if (v29 < v9) {
                        v13 = v29;
                        goto continue_b29;
                    }
                    v13 = v29;
                }
            }
        continue_b29:
            v39 = a1 + (v13 << 6);
            *(uint128_t *)v39 = v12;
            v40 = *(v256_u *)&local_98[16];
            *(v256_u *)(v39 + 16) = *(v256_u *)local_98;
            *(v256_u *)(v39 + 32) = v40;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v41 = (void *)local_a0;
        if ((int64_t)((uint64_t)v41 - (uint64_t)a1) < 65) {
            return;
        }
        do {
            v42 = v41 - 32;
            v43 = v41 - 64;
            v44 = *(uint128_t *)v43;
            *(v256_u *)&local_98[16] = *(v256_u *)v42;
            *(v256_u *)local_98 = *(v256_u *)(v41 - 48);
            v45 = *(v256_u *)(a1 + 32);
            *(v256_u *)v43 = *(v256_u *)a1;
            *(v256_u *)v42 = v45;
            v46 = (uint64_t)v43 - (uint64_t)a1;
            v47 = (v46 >> 6) - 1;
            v48 = v47 >> 1;
            if (v48 < 1) {
                v49 = 0;
            } else {
                v50 = 0;
                do {
                    v51 = v50 << 1;
                    v52 = v51 + 2;
                    v49 = v51 + 1;
                    v53 = *(uint128_t *)a4;
                    v54 = v_fsub32x4(*(uint128_t *)(a1 + (v49 << 6)), v53);
                    v55 = v_fsub32x4(*(uint128_t *)(a1 + (v52 << 6)), v53);
                    v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) == 0) {
                        v49 = v52;
                    }
                    v60 = a1 + (v49 << 6);
                    v61 = *(v256_u *)v60;
                    v62 = a1 + (v50 << 6);
                    *(v256_u *)(v62 + 32) = *(v256_u *)(v60 + 32);
                    *(v256_u *)v62 = v61;
                    v50 = v49;
                } while (v50 < v48);
            }
            if (((uint8_t)v46 & 0x40) == 0 && v49 == v48) {
                v63 = a1 + (v47 << 6);
                v64 = *(v256_u *)v63;
                v65 = a1 + (v48 << 6);
                *(v256_u *)(v65 + 32) = *(v256_u *)(v63 + 32);
                *(v256_u *)v65 = v64;
                v49 = v47;
            }
            if (v49 < 1) goto continue_b47;
            for (;;) {
                v66 = v49 - 1;
                v67 = *(uint128_t *)a4;
                v68 = v66 >> 1;
                v69 = a1 + (v68 << 6);
                v70 = v_fsub32x4(v44, v67);
                v71 = v_fsub32x4(*(uint128_t *)v69, v67);
                v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) == 0) break;
                v76 = *(v256_u *)v69;
                v77 = a1 + (v49 << 6);
                *(v256_u *)(v77 + 32) = *(v256_u *)(v69 + 32);
                *(v256_u *)v77 = v76;
                if (v66 <= 1) {
                    v49 = 0;
                    break;
                }
                v49 = v68;
            }
        continue_b47:
            v78 = a1 + (v49 << 6);
            *(uint128_t *)v78 = v44;
            v79 = *(v256_u *)&local_98[16];
            *(v256_u *)(v78 + 16) = *(v256_u *)local_98;
            *(v256_u *)(v78 + 32) = v79;
            v41 = v43;
        } while (v46 > 64);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v80 = a1 + 64;
    if (v80 == a2) {
        return;
    }
    v81 = a1;
    for (;;) {
        v82 = *(uint128_t *)(v81 + 64);
        *(v256_u *)&local_98[16] = *(v256_u *)(v81 + 96);
        *(v256_u *)local_98 = *(v256_u *)(v81 + 80);
        v83 = *(uint128_t *)a4;
        v84 = v_fsub32x4(*(uint128_t *)a1, v83);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = v_fsub32x4(v82, v83);
        v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v90, v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))) != 0) {
            sub_140301860(a1, v80, v81 + 128);
            v91 = a1;
        } else {
            v92 = v_fsub32x4(*(uint128_t *)(v80 - 64), v83);
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v90, v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))) == 0) {
                v91 = v80;
            } else {
                v95 = v80;
                do {
                    v91 = v95 - 64;
                    *(v256_u *)(v95 + 32) = *(v256_u *)(v95 - 32);
                    *(v256_u *)v95 = *(v256_u *)v91;
                    v96 = *(uint128_t *)a4;
                    v97 = v_fsub32x4(*(uint128_t *)(v95 - 128), v96);
                    v98 = v_fsub32x4(v82, v96);
                    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v95 = v91;
                } while (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))) != 0);
            }
        }
        *(uint128_t *)v91 = v82;
        v103 = *(v256_u *)&local_98[16];
        *(v256_u *)(v91 + 16) = *(v256_u *)local_98;
        *(v256_u *)(v91 + 32) = v103;
        v104 = v80 + 64;
        if (v104 == a2) {
            return;
        }
        v81 = v80;
        v80 = v104;
    }
}
