#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420efb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f30.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f50.h"

void sub_1420efb50(struct s_1420efb50_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2, v8, v14, v20, v28, v36, v39, v47, v55, v66, v77, v84, v87;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v29, v30,
        v31, v32, v38, v40, v41, v42, v43, v48, v49, v50, v51, v56, v57, v58, v59, v67, v68, v69, v70,
        v78, v79, v80, v81, v86, v88, v89, v90, v91;
    struct s_1420efb50_32 *v15, *v37, *v85;
    void *v24, *v25, *v33, *v35, *v44, *v46, *v52, *v54, *v60, *v65, *v71, *v76, *v82, *v92;
    v256_t v26, v27, v83, v93;
    uint128_t v34, v45, v53, v61, v62, v63, v64, v72, v73, v74, v75;
    uint64_t local_30;

    memcpy(a2, (void *)a1 + 48, 144);
    local_30 = sub_1453c1f50(a2);
    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (v1 > 11) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xe8_8;
            if (v2 != 0) {
                v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
                v4 = a1->f0xc0_64 + 48;
                v5 = 0;
                do {
                    v6 = sub_1407815b0(&local_30);
                    v7 = v5 + 80;
                    *(v256_u *)v6 = *(v256_u *)(v4 + v5);
                    v5 = v7;
                } while (v3 != v5);
            }
            break;
        case 1:
            v8 = a1->f0xe8_8;
            if (v8 != 0) {
                v9 = (uint64_t)((uint32_t)v8 << 4) * 5;
                v10 = a1->f0xc0_64 + 48;
                v11 = 0;
                do {
                    v12 = sub_1407815b0(&local_30);
                    v13 = v11 + 80;
                    *(v256_u *)v12 = *(v256_u *)(v10 + v11);
                    v11 = v13;
                } while (v9 != v11);
            }
            break;
        case 2:
            v14 = a1->f0xe8_8;
            if (v14 != 0) {
                v15 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v16 = (uint64_t)((uint32_t)v14 << 4) * 5;
                v17 = 0;
                do {
                    v18 = sub_1444408d0(&local_30);
                    v19 = v17 + 80;
                    *(uint128_t *)v18 = *(uint128_t *)((void *)v15 + v17 + 48);
                    v17 = v19;
                } while (v16 != v17);
            }
            break;
        case 3:
            v20 = a1->f0xe8_8;
            if (v20 != 0) {
                v21 = (uint64_t)v20 * 368;
                v22 = a1->f0xc0_64 + 176;
                v23 = 0;
                do {
                    v24 = (void *)sub_1444408f0(&local_30);
                    v25 = (void *)(v22 + v23);
                    memcpy(v24, v25, 144);
                    v26 = *(v256_u *)(v25 - 96);
                    *(v256_u *)(v24 + 144) = *(v256_u *)(v25 - 128);
                    *(v256_u *)(v24 + 176) = v26;
                    v27 = *(v256_u *)(v25 - 32);
                    v23 = v23 + 368;
                    *(v256_u *)(v24 + 208) = *(v256_u *)(v25 - 64);
                    *(v256_u *)(v24 + 240) = v27;
                } while (v21 != v23);
            }
            break;
        case 4:
            v28 = a1->f0xe8_8;
            if (v28 != 0) {
                v29 = (uint64_t)((uint32_t)v28 << 5) * 3;
                v30 = a1->f0xc0_64 + 48;
                v31 = 0;
                do {
                    v32 = sub_1407815d0(&local_30);
                    v33 = (void *)(v30 + v31);
                    v34 = *(uint128_t *)(v33 + 32);
                    *(v256_u *)v32 = *(v256_u *)v33;
                    v35 = v33 + 16;
                    *(uint128_t *)(v32 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v33, *(uint128_u *)v35), v34);
                    v31 = v31 + 96;
                    *(uint128_t *)(v32 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v33, *(uint128_u *)v35), v34);
                } while (v29 != v31);
            }
            break;
        case 5:
            v36 = a1->f0xe8_8;
            if (v36 != 0) {
                v37 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v38 = (uint64_t)v36 * 240;
                do {
                    sub_1420efb50(v37, sub_144440910(v37->f0xcc_32, &local_30));
                    v37 = (void *)v37 + 240;
                    v38 = v38 - 240;
                } while (v38 != 0);
            }
            break;
        case 6:
            v39 = a1->f0xe8_8;
            if (v39 != 0) {
                v40 = (uint64_t)v39 * 112;
                v41 = a1->f0xc0_64 + 48;
                v42 = 0;
                do {
                    v43 = sub_1407815d0(&local_30);
                    v44 = (void *)(v41 + v42);
                    v45 = *(uint128_t *)(v44 + 32);
                    *(v256_u *)v43 = *(v256_u *)v44;
                    v46 = v44 + 16;
                    *(uint128_t *)(v43 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v44, *(uint128_u *)v46), v45);
                    v42 = v42 + 112;
                    *(uint128_t *)(v43 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v44, *(uint128_u *)v46), v45);
                } while (v40 != v42);
            }
            break;
        case 7:
            v47 = a1->f0xe8_8;
            if (v47 != 0) {
                v49 = a1->f0xc0_64 + 48;
                v48 = (uint64_t)v47 * 112;
                v50 = 0;
                do {
                    v51 = sub_1407815d0(&local_30);
                    v52 = (void *)(v49 + v50);
                    v53 = *(uint128_t *)(v52 + 32);
                    *(v256_u *)v51 = *(v256_u *)v52;
                    v54 = v52 + 16;
                    *(uint128_t *)(v51 + 32) = v_fsub32x4(v_fmin_x86_32x4(*(uint128_t *)v52, *(uint128_u *)v54), v53);
                    v50 = v50 + 112;
                    *(uint128_t *)(v51 + 48) = v_fadd32x4(v_fmax_x86_32x4(*(uint128_t *)v52, *(uint128_u *)v54), v53);
                } while (v48 != v50);
            }
            break;
        case 8:
            v55 = a1->f0xe8_8;
            if (v55 != 0) {
                v56 = (uint64_t)((uint32_t)v55 << 5) * 3;
                v57 = a1->f0xc0_64 + 48;
                v58 = 0;
                do {
                    v59 = sub_1407815d0(&local_30);
                    v60 = (void *)(v57 + v58);
                    v61 = *(uint32_u *)(v60 + 36);
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = *(uint32_u *)(v60 + 32);
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    *(v256_u *)v59 = *(v256_u *)v60;
                    v65 = v60 + 16;
                    *(uint128_t *)(v59 + 32) = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)v60, v64), v_fsub32x4(*(uint128_t *)v65, v62));
                    v58 = v58 + 96;
                    *(uint128_t *)(v59 + 48) = v_fmax_x86_32x4(v_fadd32x4(v64, *(uint128_u *)v60), v_fadd32x4(v62, *(uint128_u *)v65));
                } while (v56 != v58);
            }
            break;
        case 9:
            v66 = a1->f0xe8_8;
            if (v66 != 0) {
                v67 = (uint64_t)((uint32_t)v66 << 5) * 3;
                v68 = a1->f0xc0_64 + 48;
                v69 = 0;
                do {
                    v70 = sub_1407815d0(&local_30);
                    v71 = (void *)(v68 + v69);
                    v72 = *(uint32_u *)(v71 + 36);
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = *(uint32_u *)(v71 + 32);
                    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                    *(v256_u *)v70 = *(v256_u *)v71;
                    v76 = v71 + 16;
                    *(uint128_t *)(v70 + 32) = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)v71, v75), v_fsub32x4(*(uint128_t *)v76, v73));
                    v69 = v69 + 96;
                    *(uint128_t *)(v70 + 48) = v_fmax_x86_32x4(v_fadd32x4(v75, *(uint128_u *)v71), v_fadd32x4(v73, *(uint128_u *)v76));
                } while (v67 != v69);
            }
            break;
        case 10:
            v77 = a1->f0xe8_8;
            if (v77 != 0) {
                v78 = (uint64_t)((uint32_t)v77 << 6) * 3;
                v79 = a1->f0xc0_64 + 48;
                v80 = 0;
                do {
                    v81 = sub_144440930(&local_30);
                    v82 = (void *)(v79 + v80);
                    v83 = *(v256_u *)(v82 + 16);
                    *(v256_u *)v81 = *(v256_u *)v82;
                    *(v256_u *)(v81 + 16) = v83;
                    v80 = v80 + 192;
                    *(v256_u *)(v81 + 48) = *(v256_u *)(v82 + 48);
                } while (v78 != v80);
            }
            break;
        case 11:
            v84 = a1->f0xe8_8;
            if (v84 != 0) {
                v85 = (struct s_1420efb50_32 *)a1->f0xc0_64;
                v86 = (uint64_t)v84 * 272;
                do {
                    sub_144440ad0(v85, sub_144440ab0(&local_30));
                    v85 = (void *)v85 + 272;
                    v86 = v86 - 272;
                } while (v86 != 0);
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v87 = a1->f0xe8_8;
        if (v87 != 0) {
            v88 = (uint32_t)v87 << 7;
            v89 = a1->f0xc0_64 + 48;
            v90 = 0;
            do {
                v91 = sub_1453c1f30(&local_30);
                v92 = (void *)(v89 + v90);
                v93 = *(v256_u *)(v92 + 32);
                v90 = v90 + 128;
                *(v256_u *)v91 = *(v256_u *)v92;
                *(v256_u *)(v91 + 32) = v93;
            } while (v88 != v90);
        }
    }
    return;
}
