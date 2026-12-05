#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14119d610.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006170.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014b7c0.h"
#include "unsorted/140283d30.h"
#include "unsorted/14031ef90.h"
#include "unsorted/1407a39b0.h"
#include "unsorted/1407a3da0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/1408de4b0.h"
#include "unsorted/140a54c40.h"
#include "unsorted/14123ecb0.h"
#include "unsorted/14123ece0.h"
#include "unsorted/14123ed60.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/144201b70.h"
#include "unsorted/144a26060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145073c10.h"
#include "unsorted/145747270.h"
#include "unsorted/1457472d0.h"

void class_1465c0ba0::sub_14119d610(uint8_t a2)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v13;
    struct s_14119d610_32 *v12;
    uint32_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)this->f0x50_64;
    v2 = (void *)this->f0x58_64;
    v3 = ((char *)((void *)this)) + 112;
    v4 = this->f0x60_64 + 16;
    v5 = ((char *)(v1)) + 16;
    sub_14119d800(((struct class_1465b66c0 *)(v3)));
    this->sub_14119d780();
    v6 = *(uint32_u *)this->f0x38_64;
    local_58 = *(uint128_t *)v4;
    sub_14119d8a0(((struct class_1465b66c0 *)(v3)), v5, &local_58, v6);
    if (this->f0x160_8 == 1) {
        v7 = *(uint128_t *)(((char *)(v1)) + 32);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        local_68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        sub_1442023d0(((struct class_1465b66c0 *)(v3)), &local_68);
    }
    v12 = (struct s_14119d610_32 *)this->f0x48_64;
    v13 = sub_140a54c40(((void *)(v12->f0x20_64)), v12->f0x1c94_32);
    v14 = *(uint32_u *)this->f0x38_64;
    local_78 = *(uint128_t *)v4;
    local_88 = *(uint128_t *)(((char *)(v2)) + 16);
    local_98 = *(uint128_t *)this->f0x40_64;
    sub_14119ddf0(((struct class_1465b66c0 *)(v3)), a2, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(v5)), v14, (uint32_t)v13, ((uint64_t)(((char *)((void *)v12)) + 2672)));
    sub_1407a39d0(((struct class_1465b66c0 *)(v3)));
    this->f0x160_8 = 0;
    return;
}

void class_1465c0ba0::sub_14119d780()
{
    uint32_t v1, v4, v8;
    int32_t v2;
    int64_t v3;
    uint64_t v5;
    void *v6, *v7;

    v1 = this->f0xc_32;
    v2 = v1 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    v5 = ~(uint64_t)(uint32_t)v2 << 3;
    for (;;) {
        v6 = (void *)(this->f0x10_64 + (v3 << 3));
        v7 = ((char *)(v6)) - 8;
        if ((uint8_t)sub_1441fd780(this->f0xa4_32, ((void *)(this->f0xa8_64)), ((void *)(*(uint64_u *)v7))) == 0) {
            memmove(v7, v6, v5 + ((uint64_t)v4 << 3));
            v8 = this->f0xc_32 - 1;
            this->f0xc_32 = v8;
            v4 = v8;
        }
        if (v3 < 2) break;
        v3 = v3 - 1;
        v5 = v5 + 8;
    }
    return;
}

void sub_14119d800(struct s_14119d800_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    int64_t v3;
    void *v5;

    v1 = a1->f0x64_32 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 << 8;
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = a1->f0x68_64 + v2;
        v5 = *(ptr_u *)(v4 + 240);
        if ((uint8_t)sub_1441fd780(a1->f0x34_32, ((void *)(a1->f0x38_64)), v5) == 0) {
            VCALL(v5, 0)(v5, 1);
            v6 = *(uint64_u *)(v4 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            sub_144203960(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), ((void *)(a1->f0x68_64 + v2)));
        }
        if (v3 < 2) break;
        v2 = v2 - 256;
        v3 = v3 - 1;
    }
    return;
}

uint64_t sub_14119d8a0(struct s_14119d8a0_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1;
    struct s_14119d8a0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_14123ed60_0 *v18;
    void *v19;
    uint64_t v32, v54;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x34_32;
    v2 = (struct s_14119d8a0_32 *)sub_140006170(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_144202440)(a1->f0x38_64, a1->f0x68_64, v1 - 1,   &v2);
    if (!(0.999999f >= as_f32((uint32_t)v3))) {
        return (uint64_t)v2;
    }
    if (a1->f0xe0_8 == 0) {
        v2 = ((struct s_140283d30_33 *)(*(ptr_u *)(a1->f0x68_64 + ((uint64_t)(a1->f0x64_32 - 1) << 8) + 248)));
        if ((v2->f0xe4_8 & 0x10) == 0) {
            return (uint64_t)v2;
        }
    }
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 48);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint128_t)as_u32(a4);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v12 = *(uint128_t *)a3;
    local_108 = v12;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v11), v_fmul32x4(v4, v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v12), local_108, 0, 1, 2, 7);
    v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v16 = v_fround_rtz32x4(v_fmul32x4(v15, v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    local_a8 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    v18 = (struct s_14123ed60_0 *)sub_145073c10();
    *(uint128_t *)local_f8 = v_fmul32x4(v11, v4);
    sub_14123ed60(v18, ((struct s_1400044d0_32 *)(local_f8)), &local_a8, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    sub_145747490(((struct class_1465b6020 *)(sub_145073c10())), &local_b8);
    v19 = ((char *)((void *)a1)) + 112;
    sub_145747270(v19);
    v20 = local_b8;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v21 = *(uint128_t *)&local_f8[48];
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v20), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v21)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v24, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v31 = v_fround_rtz32x4(v_fmul32x4(v15, v30));
    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v33 = *(uint128_t *)v19;
    v34 = *(uint128_t *)&local_f8[48];
    v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v33);
    v37 = (uint32_t)v36;
    v38 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_f8, v34)));
    v39 = v_shuffle32x4(v38, v34, 0, 1, 2, 7);
    v40 = v_fround_rtz32x4(v_fmul32x4(v15, v39));
    v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v34), 0, 1, 2, 7);
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v5;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v43 = *(uint128_t *)&local_f8[48];
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v46 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v42), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v45, v45, 1, 3), v_fneg32x4(v43)));
    v47 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    v53 = v_fround_rtz32x4(v_fmul32x4(v15, v52));
    v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
    *(uint128_t *)v19 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
    a1->f0xe0_8 = 0;
    sub_14123ecb0(((struct s_140001550_32 *)(v19)), local_f8);
    v55 = *(uint128_t *)v19;
    v56 = *(uint128_t *)&local_f8[48];
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v55);
    v59 = (uint32_t)v58;
    v60 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)local_f8, v56)));
    v61 = v_shuffle32x4(v60, v56, 0, 1, 2, 7);
    v62 = v_fround_rtz32x4(v_fmul32x4(v15, v61));
    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v56), 0, 1, 2, 7);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_f8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v64);
    v2 = (struct s_14119d8a0_32 *)sub_14123ece0(local_f8);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v66 = *(uint128_t *)a3;
        local_118 = v_sub16x8(v64, v66);
        v67 = v_shuffle32x4(v_fsub32x4(v64, v66), local_118, 0, 1, 2, 7);
        v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
    }
    return (uint64_t)v2;
}

void sub_14119ddf0(struct s_14119ddf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14119ddf0_32 *v1;
    void *v2, *v10, *v18, *v22, *v25, *v29, *v34, *v55, *v61, *v62, *v63, *v68, *v70, *v82, *v95, *v112,
        *v120, *v214, *v217, *v225, *v240;
    uint128_t v3, v7, v8, v19, v20, v26, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v58, v59, v64, v65, v71, v74, v75, v77, v78, v79, v80, v81, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v121, v122, v126, v129, v130,
        v131, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v202, v203, v204, v205, v206, v207, v208, v210, v219, v220, v224, v232, v233, v234, v235, v236,
        v237, v238;
    uint32_t v4, v5, v66, v72, v226, v227, v228;
    uint64_t v6, v9, v12, v14, v16, v23, v30, v54, v57, v60, v93, v94, v96, v125, v127, v177;
    uint8_t v11, v24, v27, v32, v56, v67, v69, v73, v132, v213, v215, v216, v218, v221, v223, v229;
    struct s_14119ddf0_33 *v13;
    struct s_14119ddf0_34 *v15;
    struct s_14119ddf0_35 *v17;
    struct s_14119ddf0_37 *v21;
    struct s_14119ddf0_41 *v28;
    int8_t v31, v201;
    struct s_14119ddf0_43 *v33;
    struct s_14119ddf0_44 *v35;
    float v76, v123, v124, v128, v133, v134, v161, v209, v211, v212, v231;
    v256_t v97;
    struct s_14119ddf0_46 *v178;
    struct s_144a261f0_0 *v222;
    struct s_1442025e0_0 *v230;
    struct s_14119ddf0_45 *v239;
    uint8_t local_303;
    uint8_t local_302;
    uint8_t local_301;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[4];
    uint32_t local_2ec;
    uint8_t local_2e8[64];
    uint8_t local_2a8[32];
    uint8_t local_288[144];
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_14119ddf0_32 *)a6;
    v2 = ((char *)((void *)v1)) + 48;
    v3 = *(uint128_t *)v2;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v3;
    v4 = a1->f0x64_32;
    if (v4 == 0) {
        a1->f0xe2_8 = 0;
        return;
    }
    v5 = a7;
    v6 = a1->f0x68_64;
    local_2ec = 0;
    *(ptr_u *)&local_2a8[24] = ((char *)((void *)a1)) + 112;
    local_300 = v6 + 248;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_288[80] = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    v8 = v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_288[96] = v7;
    *(uint128_t *)&local_288[64] = v8;
    *(uint128_t *)&local_288[128] = v_fmuladd32x4(v8, v7, v7);
    v9 = 0;
    for (;;) {
        v10 = (void *)local_300;
        v11 = a1->f0xe2_8;
        local_302 = a2;
        v12 = v6 + 32 + v9;
        *(uint64_u *)&local_2e8[24] = a4;
        *(uint64_u *)&local_2e8[56] = a3;
        local_2f8 = (uint64_t)a1;
        *(uint64_u *)&local_2e8[48] = v12;
        *(uint64_u *)&local_2e8[16] = *(uint64_u *)(((char *)(v10)) + v9 - 8);
        if (v11 != 1) {
            v13 = (struct s_14119ddf0_33 *)local_2f8;
            v14 = local_2ec;
            v15 = ((struct s_14119ddf0_34 *)(*(ptr_u *)(local_300 + v9)));
            v16 = v14 << 3;
            v17 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v13->f0x38_64 + v16)));
            v18 = *(ptr_u *)(*(uint64_u *)(v17->f0x10_64 + ((uint64_t)(v17->f0xc_32 - 1) << 3)) + 8);
            v19 = VCALL(v18, 7)(v18, v12);
            v20 = sub_144202440(((void *)(v13->f0x38_64)), ((void *)(v13->f0x68_64)), v14);
            local_303 = v15->f0xe4_8;
            v21 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v13->f0x38_64 + v16)));
            v22 = *(ptr_u *)(*(uint64_u *)(v21->f0x10_64 + ((uint64_t)(v21->f0xc_32 - 1) << 3)) + 8);
            v23 = VCALL(v22, 11)(v22);
            if ((uint8_t)v23 != 0) {
                v24 = 1;
            } else {
                v25 = *(ptr_u *)(*(uint64_u *)(v21->f0x10_64 + ((uint64_t)(v21->f0xc_32 - 1) << 3)) + 8);
                v26 = VCALL(v25, 7)(v25,   &v23);
                v24 = as_f32((uint32_t)v26) > 1e-6f;
            }
            *(uint32_u *)local_2f0 = 0;
            if (0.999999f >= as_f32((uint32_t)v20) && v24 != 0) {
                v27 = (local_303 & 0x10) >> 4;
                v28 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(local_2f8 + 56) + v16)));
                v29 = *(ptr_u *)(*(uint64_u *)(v28->f0x10_64 + ((uint64_t)(v28->f0xc_32 - 1) << 3)) + 8);
                v30 = VCALL(v29, 15)(v29);
                v23 = (v30 & 0xffffffffffffff00) | (((uint8_t)v30 ^ 1) | v27);
                *(uint32_u *)local_2f0 = v23;
                v14 = (v14 & 0xffffffffffffff00) | v27;
            }
            if (!(1e-6f > as_f32((uint32_t)v19))) {
                v31 = v15->f0xe4_8;
                if ((((uint8_t)*(uint32_u *)local_2f0 ^ 1) | (v31 > -1)) != 0) {
                    v32 = v31;
                    goto L_b16;
                }
            }
            v33 = (struct s_14119ddf0_43 *)local_2f8;
            v34 = (void *)a5;
            v35 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_2e8[16]));
            *(uint128_t *)(((char *)((void *)v35)) + 32) = *(uint128_t *)v33->f0x10_64;
            v35->f0x30_8 = 1;
            v36 = *(uint128_t *)v34;
            v37 = v_fadd32x4(v36, *(uint128_u *)v33->f0x10_64);
            *(uint128_t *)&local_168[16] = v36;
            v38 = v_shuffle32x4(v37, *(uint128_u *)&local_168[16], 0, 1, 2, 7);
            v39 = *(uint128_t *)&local_288[128];
            v40 = v_fround_rtz32x4(v_fmul32x4(v39, v38));
            v41 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            v42 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v38), 0, 1, 2, 7);
            sub_14123ecb0(((struct s_140001550_32 *)(*(uint64_u *)&local_2a8[24])), local_288);
            v43 = *(uint128_t *)&local_288[48];
            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v42), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v45, v45, 1, 3), v_fneg32x4(v43)));
            v47 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)local_288), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_288[16]), 0, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v_fmul32x4(v46, *(uint128_u *)&local_288[32]), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
            v53 = v_fround_rtz32x4(v_fmul32x4(v39, v52));
            v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            *(uint128_t *)(((char *)((void *)v33)) + 112) = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
            v55 = (void *)v33->f0x10_64;
            *(uint128_t *)(((char *)((void *)v33)) + 80) = *(uint128_t *)v55;
            v56 = v15->f0xe4_8;
            v32 = v56;
            if (1e-6f > as_f32((uint32_t)v19) && (v56 & 0x10) == 0) {
                v57 = (uint64_t)local_288;
                goto L_b5;
            }
        L_b16:
            local_301 = 1;
            if ((*(uint8_t *)local_2f0 & ((v32 & 4) >> 2)) == 0) {
                local_301 = *(uint32_u *)(local_300 + v9 - 24) < v15->f0xa0_32;
            }
            v58 = *(uint128_t *)(((char *)((void *)v15)) + 48);
            v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)v15)) + 64));
            v60 = local_300 + v9;
            v61 = (void *)(v60 - 248);
            v62 = (void *)(v60 - 200);
            *(uint128_t *)v62 = v_fsub32x4(v58, v59);
            v63 = (void *)(v60 - 184);
            *(uint128_t *)v63 = v_fadd32x4(v58, v59);
            v64 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)v15)) + 96));
            v65 = *(uint128_t *)(((char *)((void *)v15)) + 80);
            *(uint128_t *)(v60 - 168) = v_fsub32x4(v65, v64);
            *(uint128_t *)(v60 - 152) = v_fadd32x4(v65, v64);
            v66 = v15->f0xb4_32;
            *(uint128_u *)(v60 - 52) = *(uint128_u *)(((char *)((void *)v15)) + 164);
            *(uint32_u *)(v60 - 36) = v66;
            v67 = (v15->f0xe4_8 >> 1) & 1;
            *(uint64_u *)(v60 - 32) = v15->f0xb8_64;
            v68 = (void *)(v60 - 20);
            v69 = (*(uint8_t *)v68 & 0xfe) | v67;
            *(uint8_t *)v68 = v69;
            *(uint8_t *)v68 = ((v15->f0xe4_8 >> 1) & 0x30) | (v69 & 0xcf);
            v70 = *(ptr_u *)&local_2e8[24];
            *(uint128_t *)local_2a8 = *(uint128_t *)(((char *)((void *)v15)) + 32);
            v71 = *(uint128_t *)v70;
            v72 = v15->f0xc0_32;
            v73 = v15->f0xe4_8;
            v74 = v_fmul32x4(v71, v71);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = as_f32(rsqrtss((uint32_t)v75));
            *(uint128_t *)local_168 = *(uint128_t *)v2;
            sub_144202490(local_168, ((struct s_140014c20_0 *)(local_2a8)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v75)), 0, 32) & insert128(v75, as_u32(f32_fma(f32_fma(v76 * v76 * as_f32((uint32_t)v75), -0.5f, 0.5f), v76, v76) * as_f32((uint32_t)v75)), 0, 32), v72, v73 & 1);
            v77 = *(uint128_t *)local_2a8;
            v78 = *(uint128_t *)a5;
            *(uint128_t *)&local_188[16] = v_sub16x8(v77, v78);
            v79 = v_shuffle32x4(v_fsub32x4(v77, v78), *(uint128_u *)&local_188[16], 0, 1, 2, 7);
            v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
            v82 = ((char *)((void *)v1)) + 16;
            v83 = *(uint128_t *)v82;
            v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = rsqrtps(v86);
            v88 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            *(uint128_t *)local_2e8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v81), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83));
            v92 = *(uint128_t *)v62;
            local_198 = *(uint128_t *)v63;
            *(uint128_t *)local_188 = v92;
            if ((uint8_t)sub_144a260a0(local_188, &local_198) != 0) {
                if ((local_303 & 0x10) == 0) {
                    v93 = ((uint64_t)v21 & 0xffffffffffffff00) | v73;
                } else {
                    v94 = local_300 + v9;
                    v95 = (void *)(v94 - 20);
                    *(uint8_t *)v95 = *(uint8_t *)v95 | 8;
                    *(uint32_u *)(v94 - 44) = 0;
                    v96 = v15->f0xb0_64;
                    *(uint64_u *)(v94 - 52) = 0;
                    *(uint64_u *)(v94 - 40) = v96;
                    v93 = ((uint64_t)v21 & 0xffffffffffffff00) | v15->f0xe4_8;
                }
                v97 = *(v256_u *)v1;
                *(v256_u *)&local_288[32] = *(v256_u *)(((char *)((void *)v1)) + 32);
                *(v256_u *)local_288 = v97;
                if ((int8_t)v93 < 0) {
                    v98 = *(uint128_t *)v82;
                    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v101);
                    v103 = *(uint128_t *)&local_288[80];
                    v104 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
                    v105 = *(uint128_t *)a5;
                    *(uint128_t *)&local_1e8[64] = v105;
                    v106 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v104), v103, v105), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
                    v107 = *(uint128_t *)&local_288[96];
                    v108 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v107, *(uint128_u *)&local_288[64], v107), v106));
                    v109 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
                    v110 = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v106), 0, 1, 2, 7);
                    *(uint128_t *)&local_2e8[32] = v110;
                    *(uint128_t *)&local_1e8[48] = v_sub16x8(v77, v110);
                    v111 = v_shuffle32x4(v_fsub32x4(v77, v110), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
                    v112 = (void *)local_300;
                    v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v114 = v_fmuladd32x4(v_shuffle64x2(v113, v113, 1, 3), 0x4200000042000000, v111);
                    v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = rsqrtps(v117);
                    v119 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v117), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114), v104);
                    *(uint128_t *)local_2e8 = v119;
                    v120 = ((char *)(v112)) + v9;
                    v121 = *(uint32_u *)(((char *)(v120)) - 248);
                    v122 = *(uint32_u *)(((char *)(v120)) - 244);
                    v123 = *(float_u *)(((char *)(v120)) - 240);
                    v124 = as_f32((uint32_t)v_shuffle64x2(v119, v119, 1, 2));
                } else {
                    v125 = *(uint64_u *)atan2f;
                    v126 = ((fn_t)v125)((uint128_t)v1->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000), &local_198);
                    v127 = local_300 + v9;
                    v128 = *(float_u *)(v127 - 240);
                    v129 = v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)v1->f0x18_32, 0, 4, 2, 3);
                    v130 = ((fn_t)v125)((uint128_t)*(uint32_u *)(v127 - 248) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v127 - 244));
                    v131 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v129 ^ u128(0x8000000080000000, 0x8000000080000000), v129), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                    *(uint128_t *)&local_2e8[32] = 0;
                    v132 = movemask64x2(v_shuffle32x4(v131, v131, 0, 0, 5, 5));
                    if ((v132 & 2) == 0) {
                        *(uint128_t *)&local_2e8[32] = v126;
                    }
                    if ((v132 & 1) != 0) {
                        v133 = 0.0f;
                    } else {
                        v133 = as_f32((uint32_t)v130);
                    }
                    if (!(v128 > -1.0f)) {
                        v134 = -1.5707964f;
                    } else if (!(1.0f > v128)) {
                        v134 = 1.5707964f;
                    } else {
                        v134 = as_f32((uint32_t)as_u128(asinf(v128)));
                    }
                    v14 = (v14 & 0xffffffffffffff00) | 1;
                    v135 = (uint128_t)as_u32(v133 * 0.63661975f);
                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                    v137 = v_fadd32x4(v136, (v136 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v138 = v_ftosi_rtz32x4(v137);
                    v139 = v_sitof32x4(v138);
                    v140 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v139, v_fmuladd32x4(v139, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v133), 0, 0, 0, 0)));
                    v141 = v_fmul32x4(v140, v140);
                    v142 = v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v140);
                    v143 = v138 & u128(0x100000001, 0x100000001);
                    v144 = v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v145 = v_select32x4(v_sub32x4(0, v143), v142, v144);
                    v146 = v_select32x4(v_eq32x4(v143, 0), v142, v144);
                    v147 = v_select32x4(v_eq32x4(v_sub32x4(v138, v_eq32x4(v137, v137)) & u128(0x200000002, 0x200000002), 0), v145, v145 ^ u128(0x8000000080000000, 0x8000000080000000));
                    *(uint128_t *)&local_288[112] = v_select32x4(v_eq32x4(v138 & u128(0x200000002, 0x200000002), 0), v146, v146 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v148 = (uint128_t)as_u32(v134 * 0.63661975f);
                    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                    v150 = v_ftosi_rtz32x4(v_fadd32x4(v149, (v149 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v151 = v_sitof32x4(v150);
                    v152 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v151, v_fmuladd32x4(v151, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v134), (uint128_t)as_u32(v134), 0, 0, 0, 0)));
                    v153 = v_fmul32x4(v152, v152);
                    v154 = v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v155 = v_fmuladd32x4(v_fmul32x4(v153, v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v152);
                    v156 = v150 & u128(0x100000001, 0x100000001);
                    v157 = v_select32x4(v_eq32x4(v156, 0), v155, v154);
                    v158 = v_select32x4(v_sub32x4(0, v156), v155, v154);
                    v159 = v_select32x4(v_eq32x4(v150 & u128(0x200000002, 0x200000002), 0), v157, v157 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v160 = v_select32x4(v_eq32x4(v_sub32x4(v150, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v161 = as_f32((uint32_t)*(uint128_t *)&local_2e8[32]);
                    v162 = (uint128_t)as_u32(v161 * 0.63661975f);
                    v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
                    v164 = v_ftosi_rtz32x4(v_fadd32x4(v163, (v163 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v165 = v_sitof32x4(v164);
                    v166 = v164 & u128(0x100000001, 0x100000001);
                    v167 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v165, v_fmuladd32x4(v165, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v161), (uint128_t)as_u32(v161), 0, 0, 0, 0)));
                    v168 = v_fmul32x4(v167, v167);
                    v169 = *(uint128_t *)&local_288[112];
                    v170 = v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v167);
                    v171 = v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v172 = v_select32x4(v_eq32x4(v166, 0), v170, v171);
                    v173 = v_select32x4(v_sub32x4(0, v166), v170, v171);
                    v174 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v169, v_fmul32x4(0x3f80000000000000, v147));
                    v175 = v_fmuladd32x4(v169, 0x3f80000000000000, v_fmul32x4(0x3f800000, v147));
                    v176 = v_fmuladd32x4(v_fneg32x4(v159), v174, v_fmul32x4(u128(0x3f800000, 0x0), v160));
                    v177 = *(uint64_u *)&local_2e8[56];
                    v178 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_2e8[24]));
                    v179 = v_select32x4(v_eq32x4(v164 & u128(0x200000002, 0x200000002), 0), v172, v172 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v180 = v_select32x4(v_eq32x4(v_sub32x4(v164, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v173, v173 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v181 = v_fmuladd32x4(v_fneg32x4(v176), v179, v_fmul32x4(v175, v180));
                    *(uint128_t *)local_288 = v181;
                    v182 = v_shuffle32x4(v_fmuladd32x4(v159, u128(0x3f800000, 0x0), v_fmul32x4(v174, v160)), *(uint128_u *)&local_288[16], 0, 1, 2, 7);
                    *(uint128_t *)&local_288[16] = v182;
                    v183 = v_shuffle32x4(v_fmuladd32x4(v179, v175, v_fmul32x4(v176, v180)), *(uint128_u *)&local_288[32], 0, 1, 2, 7);
                    *(uint128_t *)&local_288[32] = v183;
                    v184 = *(uint128_t *)v177;
                    v185 = v178->f0x0_32;
                    v186 = v178->f0x4_32;
                    v187 = v178->f0x8_32;
                    v123 = *(float_u *)(v60 - 240);
                    v188 = *(uint128_t *)&local_288[96];
                    v189 = v_fmuladd32x4(v188, *(uint128_u *)&local_288[64], v188);
                    v190 = v_fmuladd32x4(v183, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v182, v_shuffle32x4(v186, v186, 0, 0, 0, 0), v_fmuladd32x4(v181, v_shuffle32x4(v185, v185, 0, 0, 0, 0), v184)));
                    v191 = v_shuffle32x4(v190, v184, 0, 1, 2, 7);
                    v192 = v_fround_rtz32x4(v_fmul32x4(v191, v189));
                    v193 = *(uint128_t *)&local_288[80];
                    v194 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
                    v195 = v_shuffle32x4(v_shuffle32x4(v190, v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), v191), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v184), 0, 1, 2, 7);
                    v121 = *(uint128_t *)v61;
                    v122 = *(uint32_u *)(v60 - 244);
                    *(uint128_t *)&local_1e8[32] = v195;
                    v196 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v121), v193, v195), *(uint128_u *)&local_1e8[32], 0, 1, 2, 7);
                    v77 = *(uint128_t *)local_2a8;
                    v197 = v_fround_rtz32x4(v_fmul32x4(v196, v189));
                    v198 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v197));
                    v199 = v_shuffle32x4(v_shuffle32x4(v196, v_fmuladd32x4(v_fneg32x4(v197), u128(0x4200000042000000, 0x4200000042000000), v196), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v196), 0, 1, 2, 7);
                    *(uint128_t *)&local_2e8[32] = v199;
                    *(uint128_t *)&local_1e8[16] = v_sub16x8(v77, v199);
                    v200 = v_shuffle32x4(v_fsub32x4(v77, v199), *(uint128_u *)&local_1e8[16], 0, 1, 2, 7);
                    v201 = v15->f0xe4_8;
                    v93 = (v125 & 0xffffffffffffff00) | (uint8_t)v201;
                    v202 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v200, v200, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v203 = v_fmuladd32x4(v_shuffle64x2(v202, v202, 1, 3), 0x4200000042000000, v200);
                    v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                    v207 = rsqrtps(v206);
                    v119 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v206), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v203), v121);
                    *(uint128_t *)local_2e8 = v119;
                    if (v201 > -1) goto L_b50;
                    v124 = as_f32((uint32_t)v_shuffle64x2(v119, v119, 1, 2));
                }
                v208 = atan2f(v121 ^ u128(0x8000000080000000, 0x8000000080000000), v122);
                v209 = v15->f0xc8_f32;
                if (*(uint8_t *)(local_2f8 + 227) == 0) {
                    v209 = as_f32(as_u32(v209) ^ 0x80000000);
                }
                v210 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v124) ^ 0x80000000), v124) + -1.0f) & as_u128(atan2f(v119 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v119, v119, 1, 1, 3, 3)));
                v211 = as_f32((uint32_t)v210) - as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v123) ^ 0x80000000), v123) + -1.0f) & v208));
                v212 = as_f32((uint32_t)v_select32x4(insert128(v210, (uint32_t)-(int32_t)(v211 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v211 + 3.1415927f), insert128(v210, as_u32(v211), 0, 32), insert128(v210, as_u32(v211 + 6.2831855f), 0, 32)), insert128(v210, as_u32(v211 + -6.2831855f), 0, 32)));
                v177 = __clobbered_rax;
                v14 = (v14 & 0xffffffffffffff00) | (uint8_t)(v209 + 1.5707964f >= f32_max_x86(as_f32(as_u32(v212) ^ 0x80000000), v212));
            L_b50:
                if ((local_303 & 0x10) != 0) {
                    v213 = 1;
                } else {
                    v213 = ((uint8_t)v93 >> 2) & local_302;
                }
                v214 = (void *)local_2f8;
                v215 = *(uint32_u *)local_2f0;
                *(uint128_t *)&local_288[48] = *(uint128_t *)&local_2e8[32];
                v216 = v215 & (*(uint8_t *)(((char *)(v214)) + 225) ^ 1);
                v217 = (void *)a5;
                v218 = (v15->f0xe5_8 & 4) >> 2;
                local_108 = *(uint128_t *)(((char *)((void *)v15)) + 144);
                v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v219, v219, 1, 3), v77);
                v220 = *(uint128_t *)v217;
                v221 = local_301;
                v222 = ((struct s_144a26060_0 *)(*(ptr_u *)&local_2e8[48]));
                v223 = local_302;
                v224 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v220, v220, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v224, v224, 1, 3), v220);
                sub_144a261f0(v222, v223, &local_128, &local_118, ((uint64_t)(local_288)), ((uint64_t)(&local_108)), v216, v221, v213, v218, (uint8_t)v14, ((uint64_t)(v15)), ((uint64_t)(local_2e8)));
                *(uint8_t *)(((char *)(v214)) + 227) = v14;
            }
            v225 = (void *)local_300;
            *(uint128_t *)v61 = *(uint128_t *)local_2e8;
            v57 = *(uint64_u *)(((char *)(v225)) + v9 - 232);
            if (v57 == 0) {
                v57 = sub_144f97130(16);
                if (v57 != 0) {
                    *(uint64_u *)v57 = 0;
                    *(uint64_u *)(((char *)((void *)v57)) + 8) = 0x3f80000000000000;
                }
                *(uint64_u *)(local_300 + v9 - 232) = v57;
            } else if ((local_303 & 0x10) != 0) {
                *(uint64_u *)v57 = 0;
                *(uint64_u *)(((char *)((void *)v57)) + 8) = 0x3f80000000000000;
            }
            if ((v15->f0xe4_8 & 8) != 0) {
                v226 = v15->f0xe0_32;
                v227 = v15->f0xdc_32;
                v228 = v15->f0xd8_32;
                v229 = (v15->f0xe5_8 & 8) >> 3;
                local_138 = *(uint128_t *)(((char *)((void *)v15)) + 128);
                v230 = (struct s_1442025e0_0 *)a9;
                local_148 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                sub_1442025e0(v230, ((struct s_140006c10_32 *)(v57)), local_2e8, ((struct s_140001550_33 *)(&local_148)), ((uint64_t)(&local_138)), v228, v229, v227, v226);
                v57 = __clobbered_rdx;
            }
            if ((local_303 & 0x10) == 0) {
                *(uint128_t *)(local_2f8 + 208) = 0;
            } else {
                v231 = v15->f0xc4_f32;
                if (!(1e-6f >= v231)) {
                    v232 = *(uint128_t *)(local_2f8 + 208);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v232, 0)) & 7) != 0) goto L_b40;
                }
                v233 = *(uint128_t *)v82;
                v234 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
                v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                v237 = rsqrtps(v236);
                v232 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v237, v237), v236), u128(0x3f0000003f000000, 0x3f0000003f000000)), v237, v237), v233);
                *(uint128_t *)(local_2f8 + 208) = v232;
            L_b40:
                local_1f8 = *(uint128_t *)local_2e8;
                *(uint128_t *)local_1e8 = v232;
                sub_1407a3da0(local_2e8, v231, local_1e8, &local_1f8, 0, 0);
                v57 = __clobbered_rdx;
            }
            v238 = *(uint128_t *)local_2e8;
            v239 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_2e8[16]));
            local_2ec = local_2ec + 1;
            *(uint128_t *)(((char *)((void *)v239)) + 32) = v238;
            v239->f0x30_8 = 1;
        } else {
            v240 = *(ptr_u *)&local_2e8[16];
            VCALL(v240, 3)(v240, local_f8);
            sub_144a26110(((void *)(*(uint64_u *)&local_2e8[48])), ((struct s_1401a1ca0_37 *)(local_f8)));
            v57 = __clobbered_rdx;
        }
    L_b5:
        a4 = *(uint64_u *)&local_2e8[24];
        a3 = *(uint64_u *)&local_2e8[56];
        a1 = (struct s_14119ddf0_0 *)local_2f8;
        a2 = (v57 & 0xffffffffffffff00) | local_302;
        v9 = v9 + 256;
        if ((uint64_t)v4 << 8 == v9) break;
    }
    a1->f0xe2_8 = 0;
    return;
}
