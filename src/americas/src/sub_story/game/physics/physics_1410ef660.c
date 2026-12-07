#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1410ef660.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1420efb50.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/scene/scene_14544a3e0.h"
#include "americas/src/sub_story/game/system/system_1454f58d0.h"

void sub_1410ef660(struct s_1410ef660_0 *a1)
{
    uint32_t v1, v7;
    uint8_t v2, v8, v11, v14;
    struct s_144440c60_0 *v3, *v9, *v15;
    uint64_t v4, v5, v10, v12, v13, v16;
    void *v6;

    v1 = a1->f0xd0_32 - 2;
    if (v1 > 9) {
        if (a1->f0xb0_32 != -1) {
            return;
        }
        sub_1410ef7c0(a1, (void *)a1 + 48); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0xe8_8;
        if (v2 == 0) {
            if (a1->f0xb0_32 != -1) {
                return;
            }
            sub_1410ef7c0(a1, (void *)a1 + 48); return;
        }
        v3 = (struct s_144440c60_0 *)a1->f0xc0_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v5 = 0;
        do {
            v6 = (void *)v3 + v5;
            if ((*(uint8_t *)(v6 + 31) & 0x20) == 0) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(v6 + 64) ^ 0x80000000;
            }
            *(uint32_u *)(v6 + 68) = v7;
            v5 = v5 + 80;
        } while (v4 != v5);
        break;
    case 1:
        v8 = a1->f0xe8_8;
        if (v8 != 0) {
            v9 = (struct s_144440c60_0 *)a1->f0xc0_64;
            v10 = (uint64_t)v8 * 368;
            do {
                sub_14544a3e0(v9);
                v9 = (void *)v9 + 368;
                v10 = v10 - 368;
            } while (v10 != 0);
        }
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        break;
    case 3:
        v11 = a1->f0xe8_8;
        if (v11 != 0) {
            v12 = a1->f0xc0_64;
            v13 = (uint64_t)v11 * 240;
            do {
                sub_1410ef660(v12);
                v12 = v12 + 240;
                v13 = v13 - 240;
            } while (v13 != 0);
        }
        break;
    case 9:
        v14 = a1->f0xe8_8;
        if (v14 != 0) {
            v15 = (struct s_144440c60_0 *)a1->f0xc0_64;
            v16 = (uint64_t)v14 * 272;
            do {
                sub_144440c60(v15);
                v15 = (void *)v15 + 272;
                v16 = v16 - 272;
            } while (v16 != 0);
        }
        break;
    default:
        __unreachable();
    }
    if (a1->f0xb0_32 != -1) {
        return;
    }
    sub_1410ef7c0(a1, (void *)a1 + 48); return;
}

void sub_1410ef7c0(struct s_1410ef7c0_0 *a1, struct s_1410ef7c0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4, v17, v18, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v75, v77,
        v78, v79, v80, v81, v82, v83, v88, v89, v91, v92, v93, v94, v95, v96, v97, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v125, v126;
    struct s_1420efb50_0 *v5, *v9, *v13, *v26, *v40, *v42, *v56, *v70, *v84, *v98, *v112;
    uint64_t v6, v7, v10, v11, v14, v15, v19, v20, v21, v27, v28, v41, v43, v44, v57, v58, v71, v72, v85,
        v86, v99, v100, v113, v120, v121, v122;
    v256_t v8, v12, v23, v24, v25, v114, v115, v116, v117, v118, v119, v124;
    void *v16, *v22, *v29, *v45, *v59, *v73, *v87, *v101, *v123;
    float v76, v90;
    uint8_t local_2b8[128];
    uint128_t local_238;
    uint8_t local_228[256];
    uint8_t local_128[132];

    v1 = a1->f0xe8_8;
    if (v1 == 0) {
        a2->f0x80_32 = 5;
        *(uint128_t *)a2 = 0;
    } else {
        v2 = a1->f0xd0_32;
        if (v2 != 12) {
            if (v2 > 11) {
                v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                switch ((uint64_t)v2) {
                case 0:
                    v5 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v6 = (uint64_t)((uint32_t)v1 << 4) * 5;
                    v7 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v8 = *(v256_u *)((void *)v5 + v7 + 48);
                        *(uint32_u *)&local_228[128] = 1;
                        *(v256_u *)local_228 = v8;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v7 = v7 + 80;
                    } while (v6 != v7);
                    break;
                case 1:
                    v9 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v10 = (uint64_t)((uint32_t)v1 << 4) * 5;
                    v11 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v12 = *(v256_u *)((void *)v9 + v11 + 48);
                        *(uint32_u *)&local_228[128] = 1;
                        *(v256_u *)local_228 = v12;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v11 = v11 + 80;
                    } while (v10 != v11);
                    break;
                case 2:
                    v13 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v14 = (uint64_t)((uint32_t)v1 << 4) * 5;
                    v15 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v16 = (void *)v13 + v15;
                        v17 = *(uint128_t *)(v16 + 48);
                        v18 = *(uint32_u *)(v16 + 64);
                        *(uint32_u *)&local_228[128] = 0;
                        *(uint128_t *)local_228 = v17;
                        *(uint128_t *)&local_228[16] = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v15 = v15 + 80;
                    } while (v14 != v15);
                    break;
                case 3:
                    v19 = a1->f0xc0_64 + 308;
                    v20 = (uint64_t)v1 * 368;
                    v21 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v22 = (void *)(v19 + v21);
                        v23 = *(v256_u *)(v22 - 132);
                        v24 = *(v256_u *)(v22 - 100);
                        v25 = *(v256_u *)(v22 - 68);
                        *(v256_u *)&local_228[96] = *(v256_u *)(v22 - 36);
                        *(v256_u *)&local_228[64] = v25;
                        *(v256_u *)&local_228[32] = v24;
                        *(v256_u *)local_228 = v23;
                        *(uint32_u *)&local_228[128] = *(uint32_u *)(v22 - 4);
                        *(uint32_u *)&local_228[140] = *(uint32_u *)(v22 + 8);
                        *(uint64_u *)&local_228[132] = *(uint64_u *)v22;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v21 = v21 + 368;
                    } while (v20 != v21);
                    break;
                case 4:
                    v26 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v27 = (uint64_t)((uint32_t)v1 << 5) * 3;
                    v28 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v29 = (void *)v26 + v28;
                        v30 = *(uint128_t *)(v29 + 48);
                        v31 = *(uint128_t *)(v29 + 64);
                        v32 = *(uint128_t *)(v29 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v33 = v_fsub32x4(v31, v30);
                        *(uint128_t *)local_228 = v30;
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = rsqrtps(v36);
                        v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
                        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v38, v36);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v39) & v_fmul32x4(v38, v33);
                        *(uint128_t *)&local_228[32] = v39;
                        *(uint128_t *)&local_228[48] = v32;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v28 = v28 + 96;
                    } while (v27 != v28);
                    break;
                case 5:
                    v40 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v41 = (uint64_t)v1 * 240;
                    do {
                        *(uint32_u *)&local_228[128] = 0xffffffff;
                        sub_1420efb50(v40, local_228);
                        memcpy(local_128, local_228, 144);
                        sub_1454f58d0(local_128, local_2b8, &local_238);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_2b8);
                        v4 = v_fmax_x86_32x4(v4, local_238);
                        v40 = (void *)v40 + 240;
                        v41 = v41 - 240;
                    } while (v41 != 0);
                    break;
                case 6:
                    v42 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v43 = (uint64_t)v1 * 112;
                    v44 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v45 = (void *)v42 + v44;
                        v46 = *(uint128_t *)(v45 + 48);
                        v47 = *(uint128_t *)(v45 + 64);
                        v48 = *(uint128_t *)(v45 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v49 = v_fsub32x4(v47, v46);
                        *(uint128_t *)local_228 = v46;
                        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v53 = rsqrtps(v52);
                        v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53);
                        v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v54, v52);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v55) & v_fmul32x4(v54, v49);
                        *(uint128_t *)&local_228[32] = v55;
                        *(uint128_t *)&local_228[48] = v48;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v44 = v44 + 112;
                    } while (v43 != v44);
                    break;
                case 7:
                    v56 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v57 = (uint64_t)v1 * 112;
                    v58 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v59 = (void *)v56 + v58;
                        v60 = *(uint128_t *)(v59 + 48);
                        v61 = *(uint128_t *)(v59 + 64);
                        v62 = *(uint128_t *)(v59 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v63 = v_fsub32x4(v61, v60);
                        *(uint128_t *)local_228 = v60;
                        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = rsqrtps(v66);
                        v68 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67);
                        v69 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v68, v66);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v69) & v_fmul32x4(v68, v63);
                        *(uint128_t *)&local_228[32] = v69;
                        *(uint128_t *)&local_228[48] = v62;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v58 = v58 + 112;
                    } while (v57 != v58);
                    break;
                case 8:
                    v70 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v71 = (uint64_t)((uint32_t)v1 << 5) * 3;
                    v72 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v73 = (void *)v70 + v72;
                        v74 = *(uint128_t *)(v73 + 48);
                        v75 = *(uint128_t *)(v73 + 64);
                        v76 = f32_max_x86(*(float_u *)(v73 + 80), *(float_u *)(v73 + 84));
                        *(uint32_u *)&local_228[128] = 3;
                        v77 = v_fsub32x4(v75, v74);
                        *(uint128_t *)local_228 = v74;
                        v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = rsqrtps(v80);
                        v82 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
                        v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v82, v80);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v83) & v_fmul32x4(v82, v77);
                        *(uint128_t *)&local_228[32] = v83;
                        *(uint128_t *)&local_228[48] = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v72 = v72 + 96;
                    } while (v71 != v72);
                    break;
                case 9:
                    v84 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v85 = (uint64_t)((uint32_t)v1 << 5) * 3;
                    v86 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v87 = (void *)v84 + v86;
                        v88 = *(uint128_t *)(v87 + 48);
                        v89 = *(uint128_t *)(v87 + 64);
                        v90 = f32_max_x86(*(float_u *)(v87 + 80), *(float_u *)(v87 + 84));
                        *(uint32_u *)&local_228[128] = 3;
                        v91 = v_fsub32x4(v89, v88);
                        *(uint128_t *)local_228 = v88;
                        v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = rsqrtps(v94);
                        v96 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95);
                        v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v96, v94);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v97) & v_fmul32x4(v96, v91);
                        *(uint128_t *)&local_228[32] = v97;
                        *(uint128_t *)&local_228[48] = v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v86 = v86 + 96;
                    } while (v85 != v86);
                    break;
                case 10:
                    v98 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v99 = (uint64_t)((uint32_t)v1 << 6) * 3;
                    v100 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v101 = (void *)v98 + v100;
                        v102 = *(uint128_t *)(v101 + 96);
                        v103 = *(uint128_t *)(v101 + 112);
                        v104 = *(uint128_t *)(v101 + 160);
                        *(uint32_u *)&local_228[128] = 3;
                        v105 = v_fsub32x4(v103, v102);
                        *(uint128_t *)local_228 = v102;
                        v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = rsqrtps(v108);
                        v110 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109);
                        v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v110, v108);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v111) & v_fmul32x4(v110, v105);
                        *(uint128_t *)&local_228[32] = v111;
                        *(uint128_t *)&local_228[48] = v104;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v100 = v100 + 192;
                    } while (v99 != v100);
                    break;
                case 11:
                    v112 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v113 = (uint64_t)v1 * 272;
                    do {
                        sub_144440ad0(v112, local_228);
                        v114 = *(v256_u *)&local_228[128];
                        v115 = *(v256_u *)&local_228[160];
                        *(uint32_u *)&local_128[128] = 8;
                        *(v256_u *)&local_2b8[32] = v115;
                        *(v256_u *)local_2b8 = v114;
                        v116 = *(v256_u *)&local_228[192];
                        *(v256_u *)&local_2b8[96] = *(v256_u *)&local_228[224];
                        *(v256_u *)&local_2b8[64] = v116;
                        v117 = *(v256_u *)local_2b8;
                        v118 = *(v256_u *)&local_2b8[64];
                        *(v256_u *)&local_128[32] = *(v256_u *)&local_2b8[32];
                        v119 = *(v256_u *)&local_2b8[96];
                        *(v256_u *)local_128 = v117;
                        *(v256_u *)&local_128[64] = v118;
                        *(v256_u *)&local_128[96] = v119;
                        sub_1454f58d0(local_128, local_2b8, &local_238);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_2b8);
                        v4 = v_fmax_x86_32x4(v4, local_238);
                        v112 = (void *)v112 + 272;
                        v113 = v113 - 272;
                    } while (v113 != 0);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v120 = (uint32_t)v1 << 7;
            v121 = a1->f0xc0_64 + 112;
            v122 = 0;
            v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v123 = (void *)(v121 + v122);
                v124 = *(v256_u *)(v123 - 64);
                *(v256_u *)&local_228[32] = *(v256_u *)(v123 - 32);
                *(v256_u *)local_228 = v124;
                v125 = *(uint128_t *)v123;
                *(uint32_u *)&local_228[128] = 4;
                *(uint128_t *)&local_228[64] = v125;
                sub_1454f58d0(local_228, local_128, local_2b8);
                v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                v122 = v122 + 128;
            } while (v120 != v122);
        }
        a2->f0x80_32 = 6;
        v126 = v_fmul32x4(v_fadd32x4(v3, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v126;
        *(uint128_t *)((void *)a2 + 16) = v_fsub32x4(v4, v126);
    }
    return;
}
