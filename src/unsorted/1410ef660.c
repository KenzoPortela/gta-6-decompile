#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ef660.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1420efb50.h"
#include "unsorted/144438c00.h"
#include "unsorted/14544a3e0.h"
#include "unsorted/1454f58d0.h"

void sub_1410ef660(struct s_1410ef660_0 *a1)
{
    uint32_t v1, v6;
    uint8_t v2, v7, v10, v13;
    struct s_144440c60_0 *v3, *v8, *v14;
    uint64_t v4, v9, v11, v12, v15;
    void *v5;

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
        v4 = 0;
        do {
            v5 = (void *)v3 + v4;
            if ((*(uint8_t *)(v5 + 31) & 0x20) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)(v5 + 64) ^ 0x80000000;
            }
            *(uint32_u *)(v5 + 68) = v6;
            v4 = v4 + 80;
        } while ((uint64_t)((uint32_t)v2 << 4) * 5 != v4);
        break;
    case 1:
        v7 = a1->f0xe8_8;
        if (v7 != 0) {
            v8 = (struct s_144440c60_0 *)a1->f0xc0_64;
            v9 = (uint64_t)v7 * 368;
            do {
                sub_14544a3e0(v8);
                v8 = (void *)v8 + 368;
                v9 = v9 - 368;
            } while (v9 != 0);
        }
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        break;
    case 3:
        v10 = a1->f0xe8_8;
        if (v10 != 0) {
            v11 = a1->f0xc0_64;
            v12 = (uint64_t)v10 * 240;
            do {
                sub_1410ef660(v11);
                v11 = v11 + 240;
                v12 = v12 - 240;
            } while (v12 != 0);
        }
        break;
    case 9:
        v13 = a1->f0xe8_8;
        if (v13 != 0) {
            v14 = (struct s_144440c60_0 *)a1->f0xc0_64;
            v15 = (uint64_t)v13 * 272;
            do {
                sub_144440c60(v14);
                v14 = (void *)v14 + 272;
                v15 = v15 - 272;
            } while (v15 != 0);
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
    uint128_t v3, v4, v14, v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v66, v67, v69,
        v70, v71, v72, v73, v74, v75, v79, v80, v82, v83, v84, v85, v86, v87, v88, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v114, v115;
    struct s_1420efb50_0 *v5, *v8, *v11, *v22, *v35, *v37, *v50, *v63, *v76, *v89, *v102;
    uint64_t v6, v9, v12, v16, v17, v23, v36, v38, v51, v64, v77, v90, v103, v110, v111;
    v256_t v7, v10, v19, v20, v21, v104, v105, v106, v107, v108, v109, v113;
    void *v13, *v18, *v24, *v39, *v52, *v65, *v78, *v91, *v112;
    float v68, v81;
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
                    v6 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v7 = *(v256_u *)((void *)v5 + v6 + 48);
                        *(uint32_u *)&local_228[128] = 1;
                        *(v256_u *)local_228 = v7;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v6 = v6 + 80;
                    } while ((uint64_t)((uint32_t)v1 << 4) * 5 != v6);
                    break;
                case 1:
                    v8 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v9 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v10 = *(v256_u *)((void *)v8 + v9 + 48);
                        *(uint32_u *)&local_228[128] = 1;
                        *(v256_u *)local_228 = v10;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v9 = v9 + 80;
                    } while ((uint64_t)((uint32_t)v1 << 4) * 5 != v9);
                    break;
                case 2:
                    v11 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v12 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v13 = (void *)v11 + v12;
                        v14 = *(uint128_t *)(v13 + 48);
                        v15 = *(uint32_u *)(v13 + 64);
                        *(uint32_u *)&local_228[128] = 0;
                        *(uint128_t *)local_228 = v14;
                        *(uint128_t *)&local_228[16] = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v12 = v12 + 80;
                    } while ((uint64_t)((uint32_t)v1 << 4) * 5 != v12);
                    break;
                case 3:
                    v16 = a1->f0xc0_64 + 308;
                    v17 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v18 = (void *)(v16 + v17);
                        v19 = *(v256_u *)(v18 - 132);
                        v20 = *(v256_u *)(v18 - 100);
                        v21 = *(v256_u *)(v18 - 68);
                        *(v256_u *)&local_228[96] = *(v256_u *)(v18 - 36);
                        *(v256_u *)&local_228[64] = v21;
                        *(v256_u *)&local_228[32] = v20;
                        *(v256_u *)local_228 = v19;
                        *(uint32_u *)&local_228[128] = *(uint32_u *)(v18 - 4);
                        *(uint32_u *)&local_228[140] = *(uint32_u *)(v18 + 8);
                        *(uint64_u *)&local_228[132] = *(uint64_u *)v18;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v17 = v17 + 368;
                    } while ((uint64_t)v1 * 368 != v17);
                    break;
                case 4:
                    v22 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v23 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v24 = (void *)v22 + v23;
                        v25 = *(uint128_t *)(v24 + 48);
                        v26 = *(uint128_t *)(v24 + 64);
                        v27 = *(uint128_t *)(v24 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v28 = v_fsub32x4(v26, v25);
                        *(uint128_t *)local_228 = v25;
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = rsqrtps(v31);
                        v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
                        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v33, v31);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v34) & v_fmul32x4(v33, v28);
                        *(uint128_t *)&local_228[32] = v34;
                        *(uint128_t *)&local_228[48] = v27;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v23 = v23 + 96;
                    } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v23);
                    break;
                case 5:
                    v35 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v36 = (uint64_t)v1 * 240;
                    do {
                        *(uint32_u *)&local_228[128] = 0xffffffff;
                        sub_1420efb50(v35, local_228);
                        memcpy(local_128, local_228, 144);
                        sub_1454f58d0(local_128, local_2b8, &local_238);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_2b8);
                        v4 = v_fmax_x86_32x4(v4, local_238);
                        v35 = (void *)v35 + 240;
                        v36 = v36 - 240;
                    } while (v36 != 0);
                    break;
                case 6:
                    v37 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v38 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v39 = (void *)v37 + v38;
                        v40 = *(uint128_t *)(v39 + 48);
                        v41 = *(uint128_t *)(v39 + 64);
                        v42 = *(uint128_t *)(v39 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v43 = v_fsub32x4(v41, v40);
                        *(uint128_t *)local_228 = v40;
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = rsqrtps(v46);
                        v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
                        v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v48, v46);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v49) & v_fmul32x4(v48, v43);
                        *(uint128_t *)&local_228[32] = v49;
                        *(uint128_t *)&local_228[48] = v42;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v38 = v38 + 112;
                    } while ((uint64_t)v1 * 112 != v38);
                    break;
                case 7:
                    v50 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v51 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v52 = (void *)v50 + v51;
                        v53 = *(uint128_t *)(v52 + 48);
                        v54 = *(uint128_t *)(v52 + 64);
                        v55 = *(uint128_t *)(v52 + 80);
                        *(uint32_u *)&local_228[128] = 3;
                        v56 = v_fsub32x4(v54, v53);
                        *(uint128_t *)local_228 = v53;
                        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = rsqrtps(v59);
                        v61 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60);
                        v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v61, v59);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v62) & v_fmul32x4(v61, v56);
                        *(uint128_t *)&local_228[32] = v62;
                        *(uint128_t *)&local_228[48] = v55;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v51 = v51 + 112;
                    } while ((uint64_t)v1 * 112 != v51);
                    break;
                case 8:
                    v63 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v64 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v65 = (void *)v63 + v64;
                        v66 = *(uint128_t *)(v65 + 48);
                        v67 = *(uint128_t *)(v65 + 64);
                        v68 = f32_max_x86(*(float_u *)(v65 + 80), *(float_u *)(v65 + 84));
                        *(uint32_u *)&local_228[128] = 3;
                        v69 = v_fsub32x4(v67, v66);
                        *(uint128_t *)local_228 = v66;
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v73 = rsqrtps(v72);
                        v74 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73);
                        v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v74, v72);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v75) & v_fmul32x4(v74, v69);
                        *(uint128_t *)&local_228[32] = v75;
                        *(uint128_t *)&local_228[48] = v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v64 = v64 + 96;
                    } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v64);
                    break;
                case 9:
                    v76 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v77 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v78 = (void *)v76 + v77;
                        v79 = *(uint128_t *)(v78 + 48);
                        v80 = *(uint128_t *)(v78 + 64);
                        v81 = f32_max_x86(*(float_u *)(v78 + 80), *(float_u *)(v78 + 84));
                        *(uint32_u *)&local_228[128] = 3;
                        v82 = v_fsub32x4(v80, v79);
                        *(uint128_t *)local_228 = v79;
                        v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = rsqrtps(v85);
                        v87 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86);
                        v88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v87, v85);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v88) & v_fmul32x4(v87, v82);
                        *(uint128_t *)&local_228[32] = v88;
                        *(uint128_t *)&local_228[48] = v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0);
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v77 = v77 + 96;
                    } while ((uint64_t)((uint32_t)v1 << 5) * 3 != v77);
                    break;
                case 10:
                    v89 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v90 = 0;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        v91 = (void *)v89 + v90;
                        v92 = *(uint128_t *)(v91 + 96);
                        v93 = *(uint128_t *)(v91 + 112);
                        v94 = *(uint128_t *)(v91 + 160);
                        *(uint32_u *)&local_228[128] = 3;
                        v95 = v_fsub32x4(v93, v92);
                        *(uint128_t *)local_228 = v92;
                        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = rsqrtps(v98);
                        v100 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99);
                        v101 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v100, v98);
                        *(uint128_t *)&local_228[16] = v_fcmp_une32x4(0, v101) & v_fmul32x4(v100, v95);
                        *(uint128_t *)&local_228[32] = v101;
                        *(uint128_t *)&local_228[48] = v94;
                        sub_1454f58d0(local_228, local_128, local_2b8);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                        v90 = v90 + 192;
                    } while ((uint64_t)((uint32_t)v1 << 6) * 3 != v90);
                    break;
                case 11:
                    v102 = (struct s_1420efb50_0 *)a1->f0xc0_64;
                    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v103 = (uint64_t)v1 * 272;
                    do {
                        sub_144440ad0(v102, local_228);
                        v104 = *(v256_u *)&local_228[128];
                        v105 = *(v256_u *)&local_228[160];
                        *(uint32_u *)&local_128[128] = 8;
                        *(v256_u *)&local_2b8[32] = v105;
                        *(v256_u *)local_2b8 = v104;
                        v106 = *(v256_u *)&local_228[192];
                        *(v256_u *)&local_2b8[96] = *(v256_u *)&local_228[224];
                        *(v256_u *)&local_2b8[64] = v106;
                        v107 = *(v256_u *)local_2b8;
                        v108 = *(v256_u *)&local_2b8[64];
                        *(v256_u *)&local_128[32] = *(v256_u *)&local_2b8[32];
                        v109 = *(v256_u *)&local_2b8[96];
                        *(v256_u *)local_128 = v107;
                        *(v256_u *)&local_128[64] = v108;
                        *(v256_u *)&local_128[96] = v109;
                        sub_1454f58d0(local_128, local_2b8, &local_238);
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_2b8);
                        v4 = v_fmax_x86_32x4(v4, local_238);
                        v102 = (void *)v102 + 272;
                        v103 = v103 - 272;
                    } while (v103 != 0);
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v110 = a1->f0xc0_64 + 112;
            v111 = 0;
            v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v112 = (void *)(v110 + v111);
                v113 = *(v256_u *)(v112 - 64);
                *(v256_u *)&local_228[32] = *(v256_u *)(v112 - 32);
                *(v256_u *)local_228 = v113;
                v114 = *(uint128_t *)v112;
                *(uint32_u *)&local_228[128] = 4;
                *(uint128_t *)&local_228[64] = v114;
                sub_1454f58d0(local_228, local_128, local_2b8);
                v3 = v_fmin_x86_32x4(v3, *(uint128_u *)local_128);
                v4 = v_fmax_x86_32x4(v4, *(uint128_u *)local_2b8);
                v111 = v111 + 128;
            } while ((uint32_t)v1 << 7 != v111);
        }
        a2->f0x80_32 = 6;
        v115 = v_fmul32x4(v_fadd32x4(v3, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v115;
        *(uint128_t *)((void *)a2 + 16) = v_fsub32x4(v4, v115);
    }
    return;
}
