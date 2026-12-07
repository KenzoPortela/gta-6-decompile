#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189c650.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14667af70::sub_14189c650()
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = ((char *)((void *)this)) + 112;
    v2 = ((char *)((void *)this)) + 144;
    v3 = ((char *)((void *)this)) + 176;
    v4 = ((char *)((void *)this)) + 208;
    v5 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 128), *(uint128_u *)v1), *(uint128_u *)v2), *(uint128_u *)(((char *)((void *)this)) + 160)), *(uint128_u *)v3), *(uint128_u *)(((char *)((void *)this)) + 192)), *(uint128_u *)v4), *(uint128_u *)(((char *)((void *)this)) + 224)), u128(0x3e0000003e000000, 0x3e0000003e000000)), *(uint128_u *)v5, 0, 1, 2, 7);
    sub_14189c760(this);
    this->vt->vf24(this);
    while (0.0f >= this->f0x6c_f32) {
        *(v256_u *)v4 = *(v256_u *)&g_14667ba80;
        *(v256_u *)v3 = *(v256_u *)&g_14667ba60;
        *(v256_u *)v2 = *(v256_u *)&g_14667ba40;
        *(v256_u *)v1 = *(v256_u *)&g_14667ba20;
        this->f0x2c_32 = 0x3d23d70a;
        *(uint128_t *)v5 = v_shuffle32x4(0, *(uint128_u *)v5, 0, 1, 2, 7);
        sub_14189c760(this);
        this->vt->vf24(this);
    }
    return;
}

void sub_14189c760(struct class_14667af70 *a1)
{
    void *v1, *v3, *v5, *v13, *v21, *v23, *v28, *v33, *v60;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25,
        v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61;
    uint64_t v62;
    uint8_t local_128[128];
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = ((char *)((void *)a1)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)a1)) + 128;
    v4 = *(uint128_t *)v3;
    v5 = ((char *)((void *)a1)) + 144;
    v6 = *(uint128_t *)v5;
    v7 = v_fsub32x4(v2, v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fsub32x4(v4, v6);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = ((char *)((void *)a1)) + 160;
    v14 = *(uint128_t *)v13;
    v15 = v_fsub32x4(v6, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fsub32x4(v14, v2);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = ((char *)((void *)a1)) + 208;
    v22 = *(uint128_t *)v21;
    v23 = ((char *)((void *)a1)) + 224;
    v24 = *(uint128_t *)v23;
    v25 = v_fsub32x4(v24, v22);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = ((char *)((void *)a1)) + 192;
    v29 = *(uint128_t *)v28;
    v30 = v_fsub32x4(v22, v29);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = ((char *)((void *)a1)) + 176;
    v34 = *(uint128_t *)v33;
    v35 = v_fsub32x4(v29, v34);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fsub32x4(v34, v24);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fsub32x4(v2, v34);
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fsub32x4(v4, v29);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fsub32x4(v6, v22);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))))))))));
    v51 = v_fsub32x4(v14, v24);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v50);
    v55 = rsqrtps(v54);
    v56 = v_fmax_x86_32x4(v24, v_fmax_x86_32x4(v22, v_fmax_x86_32x4(v29, v_fmax_x86_32x4(v34, v_fmax_x86_32x4(v14, v_fmax_x86_32x4(v6, v_fmax_x86_32x4(v4, v_fmax_x86_32x4(v2, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    v57 = (uint32_t)v56;
    v58 = a1->f0x2c_32;
    v59 = v_fmin_x86_32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmul32x4(v54, u128(0x3e0000003e000000, 0x3e0000003e000000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55)), v_fmul32x4(u128(0x3e0000003e000000, 0x3e0000003e000000), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 1, 5, 5)), v_shuffle32x4(v56, v56, 2, 2, 6, 6)))));
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v59) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v60 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v60 = v_shuffle32x4(v59, *(uint128_u *)v60, 4, 5, 6, 3);
    }
    __chkstk();
    v61 = v_fcmp_uge32x4(0, v59);
    *(ptr_u *)local_98 = local_128;
    *(uint32_u *)&local_98[8] = 8;
    if ((v61 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_a8 = v59;
        v62 = ((uint64_t (*)(FD_ANYARGS))sub_14189cb20)(a1, &local_a8, local_98,   &v61);
        if ((uint8_t)v62 != 0) {
            *(uint128_t *)v1 = *(uint128_t *)local_128;
            *(uint128_t *)v3 = *(uint128_t *)&local_128[16];
            *(uint128_t *)v5 = *(uint128_t *)&local_128[32];
            *(uint128_t *)v13 = *(uint128_t *)&local_128[48];
            *(uint128_t *)v33 = *(uint128_t *)&local_128[64];
            *(uint128_t *)v28 = *(uint128_t *)&local_128[80];
            *(uint128_t *)v21 = *(uint128_t *)&local_128[96];
            *(uint128_t *)v23 = *(uint128_t *)&local_128[112];
            return;
        }
    }
    if (v_eq32x4(v61, v61) == 0) {
        a1->f0x2c_32 = 0x3d23d70a;
        return;
    }
    a1->f0x2c_32 = 0x3a83126f;
    return;
}

uint64_t sub_14189cb20(struct class_14667af70 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72, v74, v75, v77, v78, v79, v80, v81, v82,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    void *v69, *v83;
    uint64_t v70, v71, v73, v76;
    uint32_t v133;
    uint8_t local_148[192];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(v3, v1);
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint128_t *)local_148 = v12;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v12)) & 7) == 0) {
        return 0;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v12, v1), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)&local_148[16] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v4);
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    v17 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v18 = v_fsub32x4(v15, v16);
    v19 = v_fsub32x4(v17, v16);
    v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    *(uint128_t *)&local_148[32] = v25;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) {
        return 0;
    }
    v26 = v_shuffle32x4(v_fmul32x4(v25, v16), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    *(uint128_t *)&local_148[48] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v4);
    v28 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v29 = v_fsub32x4(v17, v28);
    v30 = v_fsub32x4(v3, v28);
    v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 4, 7)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    *(uint128_t *)&local_148[64] = v36;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) == 0) {
        return 0;
    }
    v37 = v_fsub32x4(v1, v2);
    v38 = v_shuffle32x4(v_fmul32x4(v36, v28), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    *(uint128_t *)&local_148[80] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v4);
    v40 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), v2);
    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
    *(uint128_t *)&local_148[96] = v46;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) == 0) {
        return 0;
    }
    v47 = v_fsub32x4(v15, v3);
    v48 = v_fsub32x4(v2, v3);
    v49 = v_shuffle32x4(v_fmul32x4(v46, v2), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)&local_148[112] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v4);
    v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7)), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7)));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    *(uint128_t *)&local_148[128] = v56;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v56)) & 7) == 0) {
        return 0;
    }
    v57 = v_fsub32x4(v28, v1);
    v58 = v_shuffle32x4(v_fmul32x4(v56, v3), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    *(uint128_t *)&local_148[144] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v4);
    v60 = v_fsub32x4(v16, v1);
    v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_shuffle32x4(v57, v57, 1, 2, 4, 7)));
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
    *(uint128_t *)&local_148[160] = v66;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v66)) & 7) == 0) {
        return 0;
    }
    v67 = v_shuffle32x4(v_fmul32x4(v66, v1), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    *(uint128_t *)&local_148[176] = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)), v4);
    v69 = (void *)&g_14667bb74;
    v70 = 0;
    do {
        v71 = (uint64_t)local_148 + ((uint32_t)*(uint16_u *)(((char *)(v69)) - 2) << 5);
        v73 = (uint64_t)local_148 + ((uint32_t)*(uint16_u *)v69 << 5);
        v72 = *(uint128_t *)v71;
        v74 = *(uint128_t *)v73;
        v75 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7)), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v_shuffle32x4(v72, v72, 1, 2, 4, 7)));
        v76 = (uint64_t)local_148 + ((uint32_t)*(uint16_u *)(((char *)(v69)) - 4) << 5);
        v77 = *(uint128_t *)v76;
        v78 = v_shuffle32x4(v_fmul32x4(v77, v75), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3400000034000000, 0x3400000034000000)) != 0) {
            return 0;
        }
        v81 = v_fmuladd32x4(v72, *(uint128_u *)(v73 + 16), v_fneg32x4(v_fmul32x4(v74, *(uint128_u *)(v71 + 16))));
        v82 = rcpps(v80);
        *(uint128_t *)(*(uint64_u *)a3 + v70) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v_fmuladd32x4(v75, *(uint128_u *)(v76 + 16), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v_shuffle32x4(v77, v77, 1, 2, 4, 7)))))));
        v69 = ((char *)(v69)) + 6;
        v70 = v70 + 16;
    } while (v70 != 128);
    v83 = *(ptr_u *)a3;
    v84 = *(uint128_t *)v83;
    v85 = *(uint128_t *)(((char *)(v83)) + 16);
    v86 = *(uint128_t *)(((char *)(v83)) + 32);
    v87 = v_fsub32x4(v86, v84);
    v88 = v_fsub32x4(v85, v84);
    v89 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_shuffle32x4(v88, v88, 1, 2, 4, 7)));
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89), 0) | v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v92)) & 7) == 0) {
        return 0;
    }
    v94 = *(uint128_t *)(((char *)(v83)) + 80);
    v95 = *(uint128_t *)(((char *)(v83)) + 112);
    v96 = *(uint128_t *)(((char *)(v83)) + 96);
    v97 = v_fsub32x4(v94, v95);
    v98 = v_fsub32x4(v96, v95);
    v99 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7)), v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7)));
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    if ((~(uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v102) | v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v99), 0)) & 7) != 0) {
        v104 = *(uint128_t *)(((char *)(v83)) + 48);
        v105 = v_fsub32x4(v96, v104);
        v106 = v_fsub32x4(v86, v104);
        v107 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7)), v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_shuffle32x4(v106, v106, 1, 2, 4, 7)));
        v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
        v111 = rsqrtps(v110);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v107), 0) | v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v110)) & 7) != 0 && (v112 = v_fsub32x4(v84, v85), v113 = v_fsub32x4(*(uint128_t *)(((char *)(v83)) + 64), v85), v114 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7)), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_shuffle32x4(v112, v112, 1, 2, 4, 7))), v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7), v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v118 = rsqrtps(v117), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114), 0) | v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v117)) & 7) != 0) && (v119 = v_fsub32x4(v94, v86), v120 = v_fsub32x4(v85, v86), v121 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7)), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_shuffle32x4(v120, v120, 1, 2, 4, 7))), v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7), v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)), v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)), v125 = rsqrtps(v124), (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121), 0) | v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v124)) & 7) != 0)) {
            v126 = v_fsub32x4(v95, v84);
            v127 = v_fsub32x4(v104, v84);
            v128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7)), v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_shuffle32x4(v127, v127, 1, 2, 4, 7)));
            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v133 = movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v128), 0) | v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v131));
            return ((uint64_t)v133 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v133 & 7) != 0);
        }
    }
    return 0;
}
