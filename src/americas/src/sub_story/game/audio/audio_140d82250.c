#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"

int32_t sub_140d82250(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v5, v6, v7;
    struct s_140d82250_32 *v2;
    struct s_140d82250_33 *v3;
    uint64_t v4, v10;
    uint128_t v8, v9, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a9;
    v2 = (struct s_140d82250_32 *)a7;
    v3 = (struct s_140d82250_33 *)a6;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v4 = 0;
            } else {
                v5 = v3->f0x4_32;
                v6 = v2->f0x4_32;
                local_68 = *(uint128_t *)a2;
                v4 = sub_140d825a0(a1, &local_68, a3, a4, v5, v6);
            }
        } else {
            v7 = a5;
            v8 = v2->f0x0_64;
            v9 = v2->f0x8_64;
            v10 = a8;
            local_38 = v9;
            local_18 = *(uint128_t *)a2;
            local_28 = v8;
            v4 = sub_140d826a0(a1, &local_18, a3, a4, v7, v3, &local_28, &local_38, v10);
        }
    } else {
        local_48 = *(uint128_t *)a2;
        v11 = *(uint128_u *)v2;
        local_58 = v11;
        v4 = sub_140d82350(a1, &local_48, a3, a4, v3, &local_58);
    }
    return v4;
}

int32_t sub_140d82350(void *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    struct s_140d82350_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v27, v28, v29, v31;
    float v24, v25, v30;

    v1 = (struct s_140d82350_32 *)a5;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1 + 48));
    v3 = *(uint128_t *)a6;
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a1 + 16)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a1 + 32)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(0, v5, 0, 2, 4, 6), v_shuffle32x4(0, v5, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)), 0x3f800000);
    v17 = atan2f(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    if (!(as_f32((uint32_t)v17) >= v1->f0x0_f32) || !(v1->f0x4_f32 >= as_f32((uint32_t)v17))) {
        return 0;
    }
    v18 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v10);
    v23 = v_fmul32x4(v22, v22);
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = atan2f(v_shuffle32x4(v22, v22, 2, 3, 4, 5), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32));
    if (!(as_f32((uint32_t)v26) >= v1->f0x8_f32) || !(v1->f0xc_f32 >= as_f32((uint32_t)v26))) {
        return 0;
    }
    v27 = v_shuffle32x4(v17, v26, 0, 0, 4, 4);
    v28 = v_fcmp_olt32x4(v27, v3);
    if (__builtin_expect(!!((~v_shuffle32x4(v_fcmp_olt32x4(v3, v27), v28, 0, 5, 2, 7) & v_eq32x4(v28, v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v29 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v30 = a3 * a3;
    } else {
        if (!(a4 >= 0.0f)) {
            return 1;
        }
        v29 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v30 = a4 * a4;
    }
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    return (uint32_t)(v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))));
}

int8_t sub_140d825a0(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17;
    float v14, v16;
    uint8_t v18;

    v1 = a5;
    v2 = a6;
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1 + 48));
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a1 + 16)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a1 + 32)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(a4 >= 0.0f) || !(as_f32((uint32_t)v12) > a4 * a4)), 1)) {
        v13 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v12));
        v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) <= a3 * a3), 0, 32), (uint128_t)v2, (uint128_t)v1);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * (v14 * -0.5f) * f32_fma(v14, as_f32((uint32_t)v12) * v14, -3.0f);
        if (!(v16 > -1.0f)) {
            v17 = 0x40490fdb;
        } else if (!(1.0f > v16)) {
            v17 = 0;
        } else {
            v17 = acosf(v16);
            rax = __clobbered_rax;
        }
        v18 = as_f32((uint32_t)v15) >= as_f32((uint32_t)v17);
    } else {
        v18 = 0;
    }
    return v18;
}

int32_t sub_140d826a0(void *a1, void *a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_140d826a0_33 *v1;
    float v2, v21, v22, v26, v28, v31, v46, v88, v96, v97, v117, v140;
    void *v3, *v5;
    struct s_140d826a0_32 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v27,
        v29, v30, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92,
        v93, v94, v95, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139;
    uint8_t v36, v37;
    bool v65, v116;
    uint64_t v66, v118;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_140d826a0_33 *)a9;
    v2 = as_f32(a5);
    v3 = (void *)a7;
    v4 = (struct s_140d826a0_32 *)a6;
    v5 = (void *)a8;
    local_128 = a4;
    v6 = *(uint128_t *)v5;
    local_118 = v6;
    v7 = *(uint128_t *)v3;
    v8 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1 + 48));
    v9 = v_fmul32x4(v8, *(uint128_u *)(a1 + 32));
    v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a1 + 16)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = atan2f(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v4->f0x0_f32 > as_f32((uint32_t)v14)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v14) > v4->f0x4_f32), 1)) {
        return 0;
    }
    v15 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v15, v11, 0, 2, 4, 6), v_shuffle32x4(v15, v11, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v18, 0, 2, 4, 6), v_shuffle32x4(v16, v18, 1, 3, 5, 7));
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = atan2f(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32));
    if (v4->f0x8_f32 > as_f32((uint32_t)v23)) {
        return 0;
    }
    if (as_f32((uint32_t)v23) > v4->f0xc_f32) {
        return 0;
    }
    if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v7))) {
        v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= a3 * a3);
    }
    v26 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    if (!(v26 > as_f32((uint32_t)v14))) {
        v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= a3 * a3);
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v23) > as_f32((uint32_t)v6))), 0)) {
        v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= a3 * a3);
    }
    v27 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v23))) {
        v24 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) >= a3 * a3);
    }
    v28 = f32_max_x86(v2, a3);
    v29 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v28 * v28 >= v31), 0)) {
        return 1;
    }
    if (v31 > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
        return 0;
    }
    v32 = v1->f0x0_32;
    v33 = v1->f0x4_32;
    v34 = v1->f0x8_32;
    v35 = v1->f0xc_32;
    v36 = v_fcmp_uge32x4(v34, v23) | v_fcmp_uge32x4(v23, v35);
    v37 = (uint8_t)((uint32_t)v_fcmp_uge32x4(v32, v14) | (uint32_t)v_fcmp_uge32x4(v14, v33)) & 1;
    if (__builtin_expect(!!(v37 == 0 && (v36 & 1) == 0), 0)) {
        return 1;
    }
    local_f8 = v35;
    local_e8 = v34;
    local_108 = v27;
    local_d8 = v23;
    local_138 = v19;
    if (v37 != 0) {
        v38 = (uint32_t)v14;
        v39 = v_fsub32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v7);
        v40 = v_select32x4(v_fcmp_ole32x4(0, v39), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v41 = v_fadd32x4(v40, v39);
        v42 = fmodf(v41, 6.2831855f);
        v43 = v_fsub32x4(v_shuffle32x4(v42, as_u128(fmodf(v_shuffle32x4(v41, v41, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v40);
        v44 = v_select32x4(v_fcmp_ole32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
        v46 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < as_f32((uint32_t)v45)), 0, 32), v32, v33));
        local_c8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v47 = (uint128_t)as_u32(v46 * 0.63661975f);
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_ftosi_rtz32x4(v_fadd32x4(v48, (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v50 = v_sitof32x4(v49);
        v51 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v50, v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)));
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
        v54 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v49 & u128(0x100000001, 0x100000001);
        v56 = v_select32x4(v_eq32x4(v55, 0), v53, v54);
        v57 = v_select32x4(v_sub32x4(0, v55), v53, v54);
        v58 = v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0);
        local_148 = v45;
        v59 = v_shuffle32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), (uint128_t)(uint32_t)a4, -1, 4, -1, -1);
        v60 = v_fmul32x4(v59, v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v61 = v_fmul32x4(v_select32x4(v58, v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v59);
        v62 = v_shuffle32x4(v60, v60, 1, 0, 7, 7);
        v63 = v_shuffle32x4(v_fadd32x4(v61, v62), v_fsub32x4(v62, v61), 0, 5, 2, 3);
        v64 = v_shuffle32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), (uint128_t)as_u32(v2), -1, 4, -1, -1);
        v65 = as_f32((uint32_t)v45) > as_f32((uint32_t)v44);
        if (__builtin_expect(!!(v65), 0)) {
            v26 = as_f32((uint32_t)v7);
        }
        v66 = *(uint64_u *)atan2f;
        v67 = (uint128_t)as_u32(v26 * 0.63661975f);
        v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
        v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v70 = v_sitof32x4(v69);
        v71 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)));
        v72 = v_fmul32x4(v71, v71);
        v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
        v75 = v69 & u128(0x100000001, 0x100000001);
        v76 = v_select32x4(v_eq32x4(v75, 0), v74, v73);
        v77 = v_select32x4(v_sub32x4(0, v75), v74, v73);
        v78 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v79 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
        v80 = v_fmul32x4(v64, v_select32x4(v_eq32x4(v_sub32x4(v69, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v77, v79));
        v81 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
        v82 = v_fsub32x4(v81, v78);
        v83 = v_fadd32x4(v78, v81);
        v84 = v_shuffle32x4(v_shuffle32x4(v83, v83, 0, 0, 6, 5), v82, 5, 1, -1, 3);
        v85 = v_fsub32x4(v_shuffle32x4(v63, v63, 1, 0, 6, 7), v84);
        v86 = ((fn_t)v66)(v85 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v85, v85, 1, 1, 3, 3), v82, v79);
        v87 = v_fsub32x4(v19, v84);
        v88 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v66))(v87 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v87, v87, 1, 1, 3, 3)));
        if (__builtin_expect(!!((uint8_t)(v65 ? (uint32_t)(v88 > as_f32((uint32_t)v86)) : (uint32_t)(as_f32((uint32_t)v86) > v88)) != 1), 0)) {
            return 0;
        }
    }
    if ((v36 & 1) == 0) {
        return 1;
    }
    v89 = (uint32_t)v23;
    v90 = v_fsub32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v6);
    v91 = v_select32x4(v_fcmp_ole32x4(0, v90), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v92 = v_fadd32x4(v91, v90);
    v93 = fmodf(v92, 6.2831855f);
    v94 = v_fsub32x4(v_shuffle32x4(v93, as_u128(fmodf(v_shuffle32x4(v92, v92, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v91);
    local_148 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v95 = v_select32x4(v_fcmp_ole32x4(v94, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v96 = as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3));
    v97 = as_f32((uint32_t)v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < v96), 0, 32), v34, v35));
    v98 = (uint128_t)as_u32(v97 * 0.63661975f);
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = v_ftosi_rtz32x4(v_fadd32x4(v99, (v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v101 = v_sitof32x4(v100);
    v102 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v101, v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0)));
    v103 = v_fmul32x4(v102, v102);
    v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
    v105 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v100 & u128(0x100000001, 0x100000001);
    v107 = v_select32x4(v_eq32x4(v106, 0), v104, v105);
    v108 = v_select32x4(v_sub32x4(0, v106), v104, v105);
    v109 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
    v110 = v_shuffle32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), (uint128_t)(uint32_t)a4, -1, 4, -1, -1);
    v111 = v_fmul32x4(v110, v_select32x4(v_eq32x4(v_sub32x4(v100, v_eq32x4(v109, v109)) & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v112 = v_fmul32x4(v110, v_select32x4(v_eq32x4(v100 & u128(0x200000002, 0x200000002), 0), v107, v109));
    v113 = v_shuffle32x4(v111, v111, 3, 2, 5, 7);
    v114 = (uint64_t)v_fadd32x4(v112, v113);
    v115 = v_shuffle32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), (uint128_t)as_u32(v2), -1, 4, -1, -1);
    v116 = v96 > as_f32((uint32_t)v95);
    if (v116) {
        v117 = as_f32((uint32_t)v6);
    } else {
        v117 = as_f32((uint32_t)v27);
    }
    v118 = *(uint64_u *)atan2f;
    v119 = (uint128_t)as_u32(v117 * 0.63661975f);
    v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
    v121 = v_ftosi_rtz32x4(v_fadd32x4(v120, (v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v122 = v_sitof32x4(v121);
    v123 = v_fmuladd32x4(v122, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v122, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v117), (uint128_t)as_u32(v117), 0, 0, 0, 0)));
    v124 = v_fmul32x4(v123, v123);
    v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v126 = v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v123);
    v127 = v121 & u128(0x100000001, 0x100000001);
    v128 = v_select32x4(v_eq32x4(v127, 0), v126, v125);
    v129 = v_select32x4(v_sub32x4(0, v127), v126, v125);
    v130 = v129 ^ u128(0x8000000080000000, 0x8000000080000000);
    v131 = v_fmul32x4(v115, v_select32x4(v_eq32x4(v121 & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v132 = v_fmul32x4(v115, v_select32x4(v_eq32x4(v_sub32x4(v121, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v129, v130));
    v133 = v_shuffle32x4(v132, v132, 3, 2, 5, 7);
    v134 = v_fsub32x4(v133, v131);
    v135 = v_shuffle32x4(insert128(v115, (uint64_t)v_fadd32x4(v131, v133), 64, 64), v134, 0, 1, 6, 3);
    v136 = v_shuffle32x4(v135, v135, 0, 2, 7, 7);
    v137 = v_fsub32x4(v_shuffle32x4(v_shuffle64x2(v114, v114, 0, 0), v_fsub32x4(v113, v112), 2, 6, 3, 7), v136);
    v138 = ((fn_t)v118)(v_shuffle64x2(v137, v137, 1, 2), v_shuffle32x4(v137, v137, 1, 1, 3, 3), v134, v130);
    v139 = v_fsub32x4(v19, v136);
    v140 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v118))(v_shuffle64x2(v139, v139, 1, 2), v_shuffle32x4(v139, v139, 1, 1, 3, 3)));
    if ((uint8_t)(v116 ? (uint32_t)(v140 > as_f32((uint32_t)v138)) : (uint32_t)(as_f32((uint32_t)v138) > v140)) == 1) {
        return 1;
    }
    return 0;
}
