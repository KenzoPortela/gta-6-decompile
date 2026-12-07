#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457764b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/renderer/renderer_141abb770.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_1457764b0(struct class_146697800 *a1, uint64_t a2, struct class_146696f80 *a3, void *a4)
{
    struct s_1457764b0_32 *v1;
    bool v2, v7, v10;
    struct s_1457764b0_33 *v3;
    uint64_t v4, v56;
    struct s_1457764b0_34 *v5;
    uint8_t v6, v12;
    uint32_t v8, v9, v29;
    int32_t v11;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77,
        v78, v79, v80, v81, v82;
    struct s_1457764b0_36 *v14;
    void *v24, *v28;
    struct s_1457764b0_37 *v27;
    float v46, v66, v73;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[48];
    uint64_t local_d8;

    v1 = (struct s_1457764b0_32 *)a1->f0x20_64;
    v2 = (a1->f0xf78_32 >> 16) & 1;
    v3 = (struct s_1457764b0_33 *)a3->f0x3b30_64;
    local_1f8 = (uint64_t)a4;
    local_1f0 = a2;
    v4 = v2 ? (uint64_t)v1 + 544 : (uint64_t)v1 + 468;
    v5 = (struct s_1457764b0_34 *)sub_144f62e80(((struct class_146696f80 *)(v3->f0x8_64)));
    v6 = a1->f0x60_8;
    v7 = v6 == 0;
    if (v6 < 2) {
        v8 = v7;
    } else {
        v8 = a1->f0x1060_32;
    }
    v9 = v5->f0x38_32;
    v10 = v8 == 1;
    v11 = -(v8 - 1);
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v8) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_d8))->ctor_2(a3, v12, (uint32_t)v11);
    local_d8 = (uint64_t)&g_14669b0e0;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 3104);
    a3->vt->vf22(a3, local_118);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        local_1c8 = *(uint128_t *)local_118;
    } else {
        v14 = (struct s_1457764b0_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v15 = v14->f0x40_32;
        v16 = v14->f0x44_32;
        v17 = v14->f0x48_32;
        a3->vt->vf17(a3, local_1a8);
        v18 = *(uint128_t *)local_1a8;
        v19 = *(uint128_t *)&local_1a8[32];
        v20 = *(uint128_t *)&local_1a8[16];
        v21 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        local_1c8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))))), *(uint128_u *)local_118);
    }
    v23 = (uint32_t)-(int32_t)v10;
    sub_1415d4110(a3, &local_1b8, &local_1c8);
    v24 = (void *)(v4 + ((uint64_t)(a1->f0x60_8 == 2) << 3));
    v25 = *(uint32_u *)(((char *)(v24)) + 56);
    v26 = *(uint32_u *)(((char *)(v24)) + 60);
    v27 = (struct s_1457764b0_37 *)a1->f0xf40_64;
    v28 = (void *)v27->f0xf0_64;
    if (v28 != NULL) {
        v29 = ((uint32_t (*)(FD_ANYARGS))VCALL(v28, 1))(v28);
    } else {
        v29 = v27->f0xf8_32;
    }
    v30 = *(uint128_t *)(((char *)((void *)v27)) + 208);
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)v27)) + 224), v30), v30), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v13));
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    sub_1418cd1b0(((struct s_14036ec40_0 *)(a1)), local_118);
    v32 = v_fmuladd32x4(0, *(uint128_u *)&local_118[16], v_fmuladd32x4(0, *(uint128_t *)local_118, *(uint128_u *)&local_118[32]));
    a3->vt->vf17(a3, local_1a8);
    v33 = *(uint128_t *)&local_1a8[16];
    v34 = *(uint128_t *)local_1a8;
    v35 = *(uint128_t *)&local_1a8[32];
    v36 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
    v38 = (uint32_t)v32;
    v39 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v37, 0, 4, 1, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43);
    sub_1403a2a40(((struct s_1403a2a40_0 *)(((char *)((void *)a1)) + (int64_t)v11 * 560 + 176)), local_138, a3, 0);
    sub_1451e9330(a3, v9, ((struct s_14031f560_33 *)(local_1e8)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_1e8)), *(uint64_u *)&local_1e8[8], local_1a8);
    v45 = *(uint32_u *)local_1a8;
    v46 = *(float_u *)local_1a8;
    v47 = (uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1)));
    v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v_fround_rdn32x4(v_fadd32x4(v48, v48));
    v50 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v49), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v48, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = (uint128_t)as_u32(v46 * -0.75f);
    v54 = v_fmul32x4(v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v44, v39), v_fmuladd32x4(v_fneg32x4(v39), v44, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v49) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v50), v52, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v52, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
        v55 = 0;
    } else {
        v56 = a3->vt->vf30(a3, v9);
        a3->vt->vf33(a3, (uint32_t)v56, local_1a8);
        v55 = *(uint128_t *)&local_1a8[16];
    }
    v57 = v_fadd32x4(v_fsub32x4(v54, v55), *(uint128_u *)&local_138[16]);
    a3->vt->vf17(a3, local_1a8);
    v58 = (uint32_t)v57;
    v59 = v1->f0x700_32;
    v60 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v31), 0, 0, 1, 6, 3);
    VCALL(a3, 60)(a3, local_1e8);
    v61 = *(uint128_t *)local_1e8;
    v62 = local_1b8;
    v63 = v_shuffle32x4(v_fmul32x4(v62, v61), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if (v1->f0x636_8 == 1 && (a1->f0x1089_8 & 0x10) != 0 && (a1->f0xf78_8 & 1) == 0) {
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v66 = *(float_u *)(a1->f0x20_64 + 1488);
            v67 = (uint32_t)-(int32_t)(v66 > 0.0f);
            v68 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v66, 1.0f));
            a3->vt->vf17(a3, local_1a8);
            v69 = (uint32_t)v61;
            v60 = v_fmuladd32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65), v_fmuladd32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v60);
        } else {
            v70 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v72, u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v73 = *(float_u *)(a1->f0x20_64 + 1488);
                v74 = (uint32_t)-(int32_t)(v73 > 0.0f);
                v75 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v73, 1.0f));
                VCALL(a3, 60)(a3, &local_148);
                v76 = rsqrtps(v72);
                v77 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72), v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)), local_148);
                a3->vt->vf17(a3, local_1a8);
                v78 = (uint32_t)v77;
                v60 = v_fmuladd32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)local_1a8))), v60);
            }
        }
    } else if ((v_fcmp_uge32x4(0, v65) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((uint8_t)sub_141abb770(((struct s_14036ec40_0 *)(a1)), a3) == 0) {
            v79 = *(uint32_u *)local_1e8;
            v80 = *(uint32_u *)&local_1e8[4];
            v81 = *(uint32_u *)&local_1e8[8];
            a3->vt->vf17(a3, local_1a8);
            v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)&local_1a8[32], v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)&local_1a8[16], v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_1a8)))), v65, v60);
        }
    }
    *(uint128_t *)local_1f8 = v60;
    v82 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    local_168 = v60;
    local_158 = v82;
    sub_1415d0f10(&local_158, ((void *)(local_1f0)), a3, v9, ((uint64_t)(&local_168)));
    return;
}
