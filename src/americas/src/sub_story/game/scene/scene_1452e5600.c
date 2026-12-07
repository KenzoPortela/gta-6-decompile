#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452e5600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/system/system_1452e6ac0.h"

int8_t sub_1452e5600(struct s_1452e5600_0 *a1, uint32_t a2, uint32_t a3, struct s_1452e5600_3 *a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v9, v11, v17, v21, v25, v26, v30, v32, v34, v36, v39, v72, v79, v81, v87, v91, v95, v96,
        v100, v102, v104, v106, v109, v142;
    float v2, v3, v4, v19, v20, v28, v29, v42, v89, v90, v98, v99, v112, v150, v154;
    uint8_t v5;
    uint128_t v6, v10, v12, v13, v14, v15, v16, v18, v22, v23, v24, v27, v31, v33, v35, v37, v38, v40,
        v41, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v76, v77, v80, v82, v83, v84, v85, v86, v88, v92, v93,
        v94, v97, v101, v103, v105, v107, v108, v110, v111, v113, v114, v115, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v146, v147, v149, v151, v152, v153, v155, v156;
    uint64_t v7, v74, v75, v144, v145;
    void *v8, *v46, *v70, *v71, *v73, *v78, *v116, *v140, *v141, *v143, *v148;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a1->f0x5c_32;
    if (v1 <= a2) {
        return v1 > a2;
    }
    v2 = as_f32(a6);
    v3 = as_f32(a8);
    v4 = as_f32(a7);
    v5 = a5;
    v6 = v_shuffle32x4((uint128_t)as_u32(v2), 0x3f80000000000000, 0, 5, 6, 7);
    v7 = a1->f0x60_64 + (uint64_t)a2 * 208;
    v8 = (void *)(v7 + 128);
    *(uint32_u *)(v7 + 192) = a3;
    if ((v_fcmp_olt32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 5), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), -1, -1, -1, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (!(v2 > 1.0f) && v5 == 0) {
            if (a3 != 4) {
                v9 = a3 - 1;
                if (v9 > 18) {
                    return v1 > a2;
                }
                switch ((uint64_t)v9) {
                case 0:
                    v10 = *(uint128_t *)a4;
                    v11 = ((uint32_t)(uint8_t)f32_to_i32_trunc(v2 * 255.0f) << 8) | 0x46;
                    goto L_b17;
                case 1:
                    *(uint32_u *)v8 = a4->f0x0_32;
                    *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8);
                    v12 = a4->f0x0_32;
                    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    break;
                case 2:
                    v15 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v15;
                    *(uint32_u *)(v7 + 136) = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 1;
                    v16 = *(uint128_t *)a4;
                    v13 = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), (uint64_t)v16, 64, 64), v16, 2, 0, 4, 4);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    break;
                case 3:
                    return v1 > a2;
                case 4:
                    v17 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 3;
                    goto L_b15;
                case 5:
                    v17 = ((uint32_t)(uint8_t)f32_to_i32_trunc(v2 * 255.0f) << 8) | 0x44;
                    goto L_b15;
                case 6:
                    v18 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v18;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v18 >> 64);
                    *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 5;
                    v19 = a4->f0x4_f32;
                    v20 = f32_max_x86(v19, a4->f0x0_f32);
                    v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20 + v19), 0, 4, 2, 3), (uint128_t)as_u32(v20), 0, 1, 4, 4);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    break;
                case 7:
                    v10 = *(uint128_t *)a4;
                    v11 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 13;
                    goto L_b17;
                case 8:
                    *(uint32_u *)v8 = a4->f0x0_32;
                    v21 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 7;
                    goto L_b39;
                case 9:
                    v22 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v22;
                    *(uint32_u *)(v7 + 136) = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 8;
                    v23 = *(uint128_t *)a4;
                    v13 = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), (uint64_t)v23, 64, 64), v23, 2, 0, 4, 4);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)(v7 + 64) = v14;
                    break;
                case 10:
                    v24 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v24;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v24 >> 64);
                    v25 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 9;
                    goto L_b42;
                case 11:
                    v26 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 10;
                    goto L_b36;
                case 12:
                    v26 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 11;
                    goto L_b36;
                case 13:
                    v27 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v27;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v27 >> 64);
                    *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) << 8) + 12;
                    v28 = a4->f0x4_f32;
                    v29 = f32_max_x86(v28, a4->f0x0_f32);
                    v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29 + v28), 0, 4, 2, 3), (uint128_t)as_u32(v29), 0, 1, 4, 4);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)(v7 + 64) = v14;
                    break;
                case 14:
                    *(uint32_u *)v8 = a4->f0x0_32;
                    v30 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 15;
                    v21 = v30;
                    goto L_b39;
                case 15:
                    v31 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v31;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v31 >> 64);
                    v32 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 16;
                    *(uint32_u *)(v7 + 140) = v32;
                    v13 = *(uint128_t *)a4;
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint128_t *)(v7 + 64) = v14;
                    break;
                case 16:
                    v33 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v33;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v33 >> 64);
                    v34 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 17;
                    v25 = v34;
                    goto L_b42;
                case 17:
                    v35 = *(uint128_t *)a4;
                    *(uint32_u *)v8 = v35;
                    *(uint64_u *)(v7 + 132) = v_shuffle32x4(v35, v35, 0, 2, 6, 7);
                    v36 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 18;
                    *(uint32_u *)(v7 + 140) = v36;
                    v37 = *(uint128_u *)a4;
                    v13 = v_shuffle32x4(v37, v37, 0, 2, 0, 0);
                    goto L_b46;
                case 18:
                    v38 = *(uint128_t *)a4;
                    *(uint64_u *)v8 = v38;
                    *(uint32_u *)(v7 + 136) = (uint32_t)(v38 >> 64);
                    v39 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(v2 * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 19;
                    *(uint32_u *)(v7 + 140) = v39;
                    v40 = (uint128_t)as_u32(f32_max_x86(a4->f0x4_f32, a4->f0x0_f32));
                    v13 = v_shuffle32x4(v_shuffle32x4(v40, (uint128_t)a4->f0x8_32, 0, 4, 2, 3), v40, 0, 1, 4, 4);
                    goto L_b46;
                default:
                    __unreachable();
                }
            } else {
                v41 = *(uint128_t *)a4;
                *(uint64_u *)v8 = v41;
                *(uint32_u *)(v7 + 136) = (uint32_t)(v41 >> 64);
                *(uint32_u *)(v7 + 140) = ((uint32_t)(uint8_t)f32_to_i32_trunc(v2 * 255.0f) << 8) | 2;
                v42 = f32_max_x86(a4->f0x4_f32, a4->f0x0_f32);
                v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42 + a4->f0x8_f32), 0, 4, 2, 3), (uint128_t)as_u32(v42), 0, 1, 4, 4);
                v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        L_b7:
            v43 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
            v44 = v_fsub32x4(v14, v43);
            v45 = v_fadd32x4(v13, v43);
            *(uint128_t *)(v7 + 64) = v44;
            *(uint128_t *)(v7 + 80) = v45;
            v46 = (void *)(v7 + 176);
            local_88 = *(uint128_t *)v46;
            local_98 = *(uint128_t *)v8;
            sub_1452e6ac0(local_78, &local_98, &local_88);
            *(uint32_u *)(v7 + 152) = *(uint32_u *)&local_78[8];
            *(uint64_u *)(v7 + 144) = *(uint64_u *)local_78;
            *(uint32_u *)(v7 + 156) = *(uint32_u *)&local_78[12];
            v47 = *(uint128_t *)(v7 + 48);
            v48 = *(uint32_u *)(v7 + 60);
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = v_fadd32x4(v47, v47);
            v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
            v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
            v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
            v55 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v49));
            v56 = v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v51, v50));
            v57 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v58 = *(uint32_u *)v46;
            v59 = v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v55, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
            v60 = *(uint32_u *)(v7 + 180);
            v61 = v_fmul32x4(v_shuffle32x4(v55, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v60, v60, 0, 0, 0, 0));
            v62 = *(uint32_u *)(v7 + 184);
            v63 = v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v55, v56, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v62, v62, 0, 0, 0, 0));
            v64 = v_fmul32x4(v_fadd32x4(v45, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v65 = (uint32_t)v64;
            v66 = v_fmuladd32x4(v63, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)(v7 + 32))));
            v67 = v_fmul32x4(v_fsub32x4(v45, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v68 = (uint32_t)v67;
            v69 = v_fmuladd32x4(v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
            *(uint128_t *)(v7 + 96) = v_fsub32x4(v66, v69);
            *(uint128_t *)(v7 + 112) = v_fadd32x4(v69, v66);
            v70 = (void *)a1 + 48;
            *(uint64_u *)v70 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v70 + 8) = 0x7f7fffff7f7fffff;
            v71 = (void *)a1 + 64;
            *(uint64_u *)v71 = 0xff7fffffff7fffff;
            *(uint64_u *)(v71 + 8) = 0xff7fffffff7fffff;
            v72 = a1->f0x5c_32;
            if (v72 == 0) {
                a1->f0x6b_8 = a1->f0x6b_8 | 1;
                return v1 > a2;
            }
            v73 = (void *)a1->f0x60_64;
            v74 = (uint64_t)v72 * 208;
            v75 = 0;
            v76 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v77 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            for (;;) {
                v78 = v73 + v75;
                v76 = v_fmin_x86_32x4(*(uint128_t *)(v78 + 96), v76);
                *(uint128_t *)v70 = v76;
                v75 = v75 + 208;
                v77 = v_fmax_x86_32x4(*(uint128_t *)(v78 + 112), v77);
                *(uint128_t *)v71 = v77;
                if (v74 == v75) {
                    a1->f0x6b_8 = a1->f0x6b_8 | 1;
                    return v1 > a2;
                }
            }
        }
    }
    if (a3 != 4) {
        v79 = a3 - 1;
        if (v79 > 18) {
            return v1 > a2;
        }
        switch ((uint64_t)v79) {
        case 0:
            v80 = *(uint128_t *)a4;
            v81 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 70;
            goto L_b51;
        case 1:
            *(uint32_u *)v8 = a4->f0x0_32;
            *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) | ((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8);
            v82 = a4->f0x0_32;
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 2:
            v85 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v85;
            *(uint32_u *)(v7 + 136) = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 1;
            v86 = *(uint128_t *)a4;
            v83 = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), (uint64_t)v86, 64, 64), v86, 2, 0, 4, 4);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 3:
            return v1 > a2;
        case 4:
            v87 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 3;
            goto L_b28;
        case 5:
            v87 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 68;
            goto L_b28;
        case 6:
            v88 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v88;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v88 >> 64);
            *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 5;
            v89 = a4->f0x4_f32;
            v90 = f32_max_x86(v89, a4->f0x0_f32);
            v83 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90 + v89), 0, 4, 2, 3), (uint128_t)as_u32(v90), 0, 1, 4, 4);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 7:
            v80 = *(uint128_t *)a4;
            v81 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 13;
            goto L_b51;
        case 8:
            *(uint32_u *)v8 = a4->f0x0_32;
            v91 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 7;
            goto L_b65;
        case 9:
            v92 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v92;
            *(uint32_u *)(v7 + 136) = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 8;
            v93 = *(uint128_t *)a4;
            v83 = v_shuffle32x4(insert128(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), (uint64_t)v93, 64, 64), v93, 2, 0, 4, 4);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(v7 + 64) = v84;
            break;
        case 10:
            v94 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v94;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v94 >> 64);
            v95 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 9;
            goto L_b68;
        case 11:
            v96 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 10;
            goto L_b62;
        case 12:
            v96 = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 11;
            goto L_b62;
        case 13:
            v97 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v97;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v97 >> 64);
            *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 12;
            v98 = a4->f0x4_f32;
            v99 = f32_max_x86(v98, a4->f0x0_f32);
            v83 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99 + v98), 0, 4, 2, 3), (uint128_t)as_u32(v99), 0, 1, 4, 4);
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(v7 + 64) = v84;
            break;
        case 14:
            *(uint32_u *)v8 = a4->f0x0_32;
            v100 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 15;
            v91 = v100;
            goto L_b65;
        case 15:
            v101 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v101;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v101 >> 64);
            v102 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 16;
            *(uint32_u *)(v7 + 140) = v102;
            v83 = *(uint128_t *)a4;
            v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(v7 + 64) = v84;
            break;
        case 16:
            v103 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v103;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v103 >> 64);
            v104 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 17;
            v95 = v104;
            goto L_b68;
        case 17:
            v105 = *(uint128_t *)a4;
            *(uint32_u *)v8 = v105;
            *(uint64_u *)(v7 + 132) = v_shuffle32x4(v105, v105, 0, 2, 6, 7);
            v106 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 18;
            *(uint32_u *)(v7 + 140) = v106;
            v107 = *(uint128_u *)a4;
            v83 = v_shuffle32x4(v107, v107, 0, 2, 0, 0);
            goto L_b72;
        case 18:
            v108 = *(uint128_t *)a4;
            *(uint64_u *)v8 = v108;
            *(uint32_u *)(v7 + 136) = (uint32_t)(v108 >> 64);
            v109 = ((uint32_t)v5 << 7) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) & 0xff) << 8) | (((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4) * 255.0f))) & 0xff) << 16) | (f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3) * 255.0f))) << 24))) + 19;
            *(uint32_u *)(v7 + 140) = v109;
            v110 = (uint128_t)as_u32(f32_max_x86(a4->f0x4_f32, a4->f0x0_f32));
            v83 = v_shuffle32x4(v_shuffle32x4(v110, (uint128_t)a4->f0x8_32, 0, 4, 2, 3), v110, 0, 1, 4, 4);
            goto L_b72;
        default:
            __unreachable();
        }
    } else {
        v111 = *(uint128_t *)a4;
        *(uint64_u *)v8 = v111;
        *(uint32_u *)(v7 + 136) = (uint32_t)(v111 >> 64);
        *(uint32_u *)(v7 + 140) = ((uint32_t)v5 << 7) + (uint64_t)((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2) * 255.0f))) << 8) + 2;
        v112 = f32_max_x86(a4->f0x4_f32, a4->f0x0_f32);
        v83 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v112), (uint128_t)as_u32(v112 + a4->f0x8_f32), 0, 4, 2, 3), (uint128_t)as_u32(v112), 0, 1, 4, 4);
        v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
L_b21:
    v113 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v114 = v_fsub32x4(v84, v113);
    v115 = v_fadd32x4(v83, v113);
    *(uint128_t *)(v7 + 64) = v114;
    *(uint128_t *)(v7 + 80) = v115;
    v116 = (void *)(v7 + 176);
    local_88 = *(uint128_t *)v116;
    local_98 = *(uint128_t *)v8;
    sub_1452e6ac0(local_78, &local_98, &local_88);
    *(uint32_u *)(v7 + 152) = *(uint32_u *)&local_78[8];
    *(uint64_u *)(v7 + 144) = *(uint64_u *)local_78;
    *(uint32_u *)(v7 + 156) = *(uint32_u *)&local_78[12];
    v117 = *(uint128_t *)(v7 + 48);
    v118 = *(uint32_u *)(v7 + 60);
    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
    v120 = v_fadd32x4(v117, v117);
    v121 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
    v123 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
    v124 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
    v125 = v_fmuladd32x4(v122, v120, v_fmul32x4(v123, v119));
    v126 = v_fmuladd32x4(v_fneg32x4(v119), v124, v_fmul32x4(v121, v120));
    v127 = v_fmuladd32x4(v_fneg32x4(v124), v122, v_fneg32x4(v_fmuladd32x4(v121, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v128 = *(uint32_u *)v116;
    v129 = v_fmul32x4(v_shuffle32x4(v126, v_shuffle32x4(v127, v125, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v128, v128, 0, 0, 0, 0));
    v130 = *(uint32_u *)(v7 + 180);
    v131 = v_fmul32x4(v_shuffle32x4(v125, v_shuffle32x4(v126, v127, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v130, v130, 0, 0, 0, 0));
    v132 = *(uint32_u *)(v7 + 184);
    v133 = v_fmul32x4(v_shuffle32x4(v127, v_shuffle32x4(v125, v126, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v132, v132, 0, 0, 0, 0));
    v134 = v_fmul32x4(v_fadd32x4(v115, v114), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v135 = (uint32_t)v134;
    v136 = v_fmuladd32x4(v133, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmuladd32x4(v129, v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)(v7 + 32))));
    v137 = v_fmul32x4(v_fsub32x4(v115, v114), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v138 = (uint32_t)v137;
    v139 = v_fmuladd32x4(v133 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v131 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
    *(uint128_t *)(v7 + 96) = v_fsub32x4(v136, v139);
    *(uint128_t *)(v7 + 112) = v_fadd32x4(v139, v136);
    v140 = (void *)a1 + 48;
    *(uint64_u *)v140 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v140 + 8) = 0x7f7fffff7f7fffff;
    v141 = (void *)a1 + 64;
    *(uint64_u *)v141 = 0xff7fffffff7fffff;
    *(uint64_u *)(v141 + 8) = 0xff7fffffff7fffff;
    v142 = a1->f0x5c_32;
    if (v142 != 0) {
        v143 = (void *)a1->f0x60_64;
        v144 = (uint64_t)v142 * 208;
        v145 = 0;
        v146 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v147 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v148 = v143 + v145;
            v146 = v_fmin_x86_32x4(*(uint128_t *)(v148 + 96), v146);
            *(uint128_t *)v140 = v146;
            v145 = v145 + 208;
            v147 = v_fmax_x86_32x4(*(uint128_t *)(v148 + 112), v147);
            *(uint128_t *)v141 = v147;
            if (v144 == v145) break;
        }
    }
    a1->f0x6b_8 = a1->f0x6b_8 | 1;
    return v1 > a2;
L_b46:
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v14;
    *(uint128_t *)(v7 + 80) = v13;
    goto L_b7;
L_b36:
    *(uint64_u *)v8 = a4->f0x0_64;
    *(uint32_u *)(v7 + 140) = v26;
    v149 = *(uint128_u *)a4;
    v13 = v_shuffle32x4(v149, v149, 0, 1, 0, 0);
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v14;
    goto L_b7;
L_b42:
    *(uint32_u *)(v7 + 140) = v25;
    v150 = f32_max_x86(a4->f0x4_f32, a4->f0x0_f32);
    v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v150), (uint128_t)as_u32(v150 + a4->f0x8_f32), 0, 4, 2, 3), (uint128_t)as_u32(v150), 0, 1, 4, 4);
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v14;
    goto L_b7;
L_b39:
    *(uint32_u *)(v7 + 140) = v21;
    v151 = a4->f0x0_32;
    v13 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v14;
    goto L_b7;
L_b15:
    *(uint64_u *)v8 = a4->f0x0_64;
    *(uint32_u *)(v7 + 140) = v17;
    v152 = *(uint128_u *)a4;
    v13 = v_shuffle32x4(v152, v152, 0, 1, 0, 0);
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    goto L_b7;
L_b17:
    *(uint64_u *)v8 = v10;
    *(uint32_u *)(v7 + 136) = (uint32_t)(v10 >> 64);
    *(uint32_u *)(v7 + 140) = v11;
    v13 = *(uint128_t *)a4;
    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    goto L_b7;
L_b72:
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v84;
    *(uint128_t *)(v7 + 80) = v83;
    goto L_b21;
L_b62:
    *(uint64_u *)v8 = a4->f0x0_64;
    *(uint32_u *)(v7 + 140) = v96;
    v153 = *(uint128_u *)a4;
    v83 = v_shuffle32x4(v153, v153, 0, 1, 0, 0);
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v84;
    goto L_b21;
L_b68:
    *(uint32_u *)(v7 + 140) = v95;
    v154 = f32_max_x86(a4->f0x4_f32, a4->f0x0_f32);
    v83 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v154), (uint128_t)as_u32(v154 + a4->f0x8_f32), 0, 4, 2, 3), (uint128_t)as_u32(v154), 0, 1, 4, 4);
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v84;
    goto L_b21;
L_b65:
    *(uint32_u *)(v7 + 140) = v91;
    v155 = a4->f0x0_32;
    v83 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(v7 + 64) = v84;
    goto L_b21;
L_b28:
    *(uint64_u *)v8 = a4->f0x0_64;
    *(uint32_u *)(v7 + 140) = v87;
    v156 = *(uint128_u *)a4;
    v83 = v_shuffle32x4(v156, v156, 0, 1, 0, 0);
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    goto L_b21;
L_b51:
    *(uint64_u *)v8 = v80;
    *(uint32_u *)(v7 + 136) = (uint32_t)(v80 >> 64);
    *(uint32_u *)(v7 + 140) = v81;
    v83 = *(uint128_t *)a4;
    v84 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    goto L_b21;
}
