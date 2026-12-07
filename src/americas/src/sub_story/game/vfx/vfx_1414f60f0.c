#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t sub_1414f60f0(struct s_1414f60f0_0 *a1, void *a2, struct s_140066b50_0 *a3)
{
    uint64_t rbp;
    struct s_1414f60f0_32 *v1;
    void *v2, *v9;
    int8_t v3, v4, v6;
    uint64_t v5, v7, v8, v89;
    uint32_t v10, v12, v15, v22, v51, v54, v61;
    struct s_1414f60f0_35 *v11;
    uint128_t v13, v16, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v46, v48, v49, v52, v55, v58, v60, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85, v87, v88;
    struct s_1414f60f0_36 *v14;
    float v17, v18, v20, v44, v45, v47, v56, v57, v59, v83, v84, v86;
    struct s_1414f60f0_33 *v50;
    struct s_1414f60f0_34 *v53;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1414f60f0_32 *)a1->f0x180_64;
    v2 = (void *)a1->f0x908_64;
    v3 = *(uint8_t *)(v2 + 2868);
    v4 = *(uint8_t *)(v2 + 2869);
    v5 = sub_14036d3f0(v1->f0x10c_32);
    v6 = (uint8_t)sub_14036d3f0(v1->f0x110_32);
    if ((((uint8_t)v5 ^ 1) | v6) != 1) {
        return 0;
    }
    if (((uint8_t)v5 | (v6 ^ 1)) != 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v7 = sub_140066b50(a3, 0x7e4a226);
    v8 = (uint32_t)v7;
    if ((uint8_t)sub_140066b50(a3, 0x71ad9932) != 0 || a1->f0xdc0_8 != 1) {
        return v8;
    }
    v9 = (void *)a1 + 2320;
    if ((uint8_t)v7 == 1) {
        v10 = (v8 & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            return (uint64_t)v10;
        }
        v11 = (struct s_1414f60f0_35 *)sub_144edcb10(a2);
        local_138 = *(uint128_t *)v11;
        v12 = v11->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v12, 1,   &v13);
        v14 = (struct s_1414f60f0_36 *)sub_144ecfea0(a2);
        local_148 = *(uint128_t *)v14;
        v15 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v15, 1,   &v16);
        v17 = as_f32((uint32_t)v13) - as_f32((uint32_t)v16);
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > 0.5235988f) {
            return (uint64_t)v10;
        }
        sub_1414f69c0(v9, &local_f8);
        v22 = a1->f0xbe8_32;
        v23 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_f8);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
        v26 = v_fmuladd32x4(v23, v25, v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 4, 4), v_shuffle32x4(v23, v23, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v27 = (uint32_t)v23;
        v28 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v26, v26)));
        v29 = rsqrtps(v28);
        v30 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v26, v26, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v31 = v_shuffle32x4(0, v30, 4, 1, 2, 3);
        v32 = v_select32x4(v31, v25, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v24, v_shuffle32x4(v24, v24, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28), 0, 5, 2, 3));
        v33 = v_select32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
        v34 = rcpps(v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
        v36 = rcpps(v35);
        v37 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
        v43 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v37, v32), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v37), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)), ~v30 & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = as_f32((uint32_t)v16) - as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v46 = fmodf(v45 + v44, 6.2831855f);
        v47 = as_f32((uint32_t)v46) - v45;
        v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
        if (__builtin_expect(!!(v22 == 3), 0)) {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), v48, insert128(v48, as_u32(as_f32((uint32_t)v48) + 6.2831855f), 0, 32));
        } else if (v22 == 2) {
            v48 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), insert128(v48, as_u32(as_f32((uint32_t)v48) + -6.2831855f), 0, 32), v48);
        } else if (v22 == 1) {
            v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v48 = insert128(v49, as_u32(as_f32((uint32_t)v49) + as_f32((uint32_t)v48)), 0, 32);
        }
        return (v8 & 0xffffffffffffff00) | (uint8_t)(0.34906584f > as_f32((uint32_t)(v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    }
    if (v4 != 0) {
        return 0;
    }
    v50 = (struct s_1414f60f0_33 *)sub_144edcb10(a2);
    local_118 = *(uint128_t *)v50;
    v51 = v50->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v51, 1,   &v52);
    v53 = (struct s_1414f60f0_34 *)sub_144ecfea0(a2);
    local_128 = *(uint128_t *)v53;
    v54 = v53->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v54, 1,   &v55);
    v56 = as_f32((uint32_t)v52) - as_f32((uint32_t)v55);
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = insert128(v58, as_u32(v59), 0, 32);
    if (!(-3.1415927f >= v59)) {
        if (0.5235988f > as_f32((uint32_t)(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    sub_1414f69c0(v9, &local_108);
    v61 = a1->f0xbe8_32;
    v62 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_108);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
    v65 = v_fmuladd32x4(v62, v64, v_fmul32x4(v_shuffle32x4(v62, v62, 1, 0, 4, 4), v_shuffle32x4(v62, v62, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v66 = (uint32_t)v62;
    v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v65, v65)));
    v68 = rsqrtps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v65, v65, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v70 = v_shuffle32x4(0, v69, 4, 1, 2, 3);
    v71 = v_select32x4(v70, v64, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v63, v_shuffle32x4(v63, v63, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67), 0, 5, 2, 3));
    v72 = v_select32x4(v70, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65);
    v73 = rcpps(v71);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v72);
    v75 = rcpps(v74);
    v76 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v78 = v_select32x4(v77, v_fmuladd32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v74);
    v79 = v_fmul32x4(v78, v78);
    v80 = v_fmul32x4(v79, v79);
    v81 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v77 & ((v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v78)));
    v82 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v71, v76), v_select32x4(v_fcmp_olt32x4(0, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v71, v76), v_fadd32x4(v81, v_select32x4(v_fcmp_olt32x4(v72, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v81)), ~v69 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v83 = as_f32((uint32_t)v55) - as_f32((uint32_t)v_shuffle64x2(v82, v82, 1, 2));
    v84 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v83), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v85 = fmodf(v84 + v83, 6.2831855f);
    v86 = as_f32((uint32_t)v85) - v84;
    v87 = v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v85, as_u32(v86), 0, 32));
    if (v61 == 3) {
        v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v87)), v87, insert128(v87, as_u32(as_f32((uint32_t)v87) + 6.2831855f), 0, 32));
    } else if (v61 == 2) {
        v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v87)), insert128(v87, as_u32(as_f32((uint32_t)v87) + -6.2831855f), 0, 32), v87);
    } else if (v61 == 1) {
        v88 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v87)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v87 = insert128(v88, as_u32(as_f32((uint32_t)v88) + as_f32((uint32_t)v87)), 0, 32);
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)(v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5235988f)), 1)) {
        v89 = sub_1414f6a70(a3, a1);
        return ((uint64_t)(uint32_t)v89 & 0xffffffffffffff00) | ((uint8_t)v89 ^ 1);
    }
    return 0;
}

void sub_1414f69c0(struct s_1414f69c0_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[64];
    uint8_t local_68[72];

    sub_145127700(local_a8);
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)((void *)a1 + 1232);
    v3 = *(v256_u *)((void *)a1 + 1288);
    *(v256_u *)local_68 = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_68[24] = v3;
    *(uint32_u *)&local_68[56] = a1->f0x528_32;
    *(uint64_u *)&local_68[64] = a1->f0x530_64;
    if (__builtin_expect(!!(a1->f0x4b0_8 != 1), 0)) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    } else {
        sub_145127250(local_68);
        *(uint128_t *)a2 = *(uint128_t *)local_68;
    }
    return;
}

int32_t sub_1414f6a70(struct s_140066b50_0 *a1, struct s_1414f6a70_1 *a2)
{
    struct s_1414f6a70_32 *v1;

    if (a2->f0x6a8_64 != 0 && a2->f0x6b0_64 != 0) {
        v1 = (struct s_1414f6a70_32 *)a2->f0x6b8_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x30_32 == 4096), 0)) {
            return sub_140066b50(a1, 0x6f2fa08);
        }
    }
    return 0;
}
