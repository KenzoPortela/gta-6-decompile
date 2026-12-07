#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14493a1d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/animation/animation_144917b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

int8_t sub_14493a1d0(struct s_14493a1d0_0 *a1, void *a2, uint8_t a3)
{
    struct s_14493a1d0_32 *v1, *v4;
    void *v2, *v57;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v61, v62, v63, v64, v65, v66, v67,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct class_1466998a0 *v7, *v24;
    struct class_146696f80 *v14;
    uint32_t v15;
    uint64_t v17;
    uint8_t v60, v68;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[48];
    uint8_t local_200[16];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];

    v1 = (struct s_14493a1d0_32 *)a1->f0x10_64;
    sub_1451e9330(v1->f0x0_64, v1->f0x8_32, local_200, 0);
    sub_141342d00(*(uint64_u *)local_200, *(uint64_u *)&local_200[8], local_248);
    v2 = a2 + 32;
    v3 = v_shuffle32x4(0, *(uint128_u *)v2, 4, 5, 2, 7);
    v4 = (struct s_14493a1d0_32 *)a1->f0x10_64;
    v5 = *(uint32_u *)&local_248[8];
    v6 = *(uint32_u *)local_248;
    v7 = (struct class_1466998a0 *)a1->f0x8_64;
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v3);
    sub_1451e9330(v4->f0x0_64, v4->f0x8_32, local_200, 0);
    sub_14536b740(*(uint64_u *)local_200, *(uint64_u *)&local_200[8], local_248);
    v13 = *(uint128_t *)&local_248[32];
    v14 = (struct class_146696f80 *)v4->f0x0_64;
    v15 = v4->f0x8_32;
    if (__builtin_expect(!!(v15 == (uint32_t)sub_144e05fa0(v14->f0x8_64)), 0)) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = v14->vt->vf30(v14, v15);
        v14->vt->vf33(v14, (uint32_t)v17, local_248);
        v16 = *(uint128_t *)local_248;
    }
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v18, v_shuffle32x4(v13, v13, 2, 0, 5, 7))));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)), v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_fneg32x4(v13)));
    v7->vt->vf17(v7, local_248, v19, v21);
    v23 = (uint32_t)v22;
    v24 = (struct class_1466998a0 *)a1->f0x8_64;
    v25 = *(uint128_t *)v2;
    v26 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_248[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_248[16], v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_248))), 0, 0, 1, 6, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
    v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29) & v_fmul32x4(v31, v26);
    v24->vt->vf60(v24, local_e8, v30, v31);
    v33 = *(uint32_u *)local_e8;
    v34 = *(uint32_u *)&local_e8[4];
    v35 = *(uint32_u *)&local_e8[8];
    v24->vt->vf17(v24, local_248);
    v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_248[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_248[16], v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_248)));
    local_148 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    local_138 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v_fmul32x4(v25, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v_fmul32x4(v32, v12), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = v_fmul32x4(v48, v48);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    local_158 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52));
    sub_14493a900(&local_f8, &local_138, &local_148, &local_158);
    v55 = local_f8;
    v56 = v_fmul32x4(v55, u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd));
    if (a3 == 0) {
        v57 = (void *)a1->f0x0_64;
        v58 = *(uint128_t *)a2;
        local_118 = *(uint128_t *)v57;
        v59 = *(uint128_t *)v2;
        local_178 = v59;
        local_168 = v58;
        local_188 = 0;
        sub_141574310(&local_168, &local_178, &local_108, &local_118, &local_188);
        if (__builtin_expect(!!(local_108 != 0), 0)) {
            if (v41 != 0) {
                v56 = v_fmul32x4(v55, u128(0xbf0ccccdbf0ccccd, 0xbf0ccccdbf0ccccd));
                v60 = 1;
            } else {
                v56 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                v60 = 1;
            }
        } else if (v41 != 0) {
            v60 = 0;
        } else {
            v56 = v_fmul32x4(v55, u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd));
            v60 = 0;
        }
    } else {
        if (v41 == 0) {
            v56 = v_fmul32x4(v55, u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd));
        }
        v57 = (void *)a1->f0x0_64;
        v59 = *(uint128_t *)v2;
        v58 = *(uint128_t *)a2;
        v60 = 0;
    }
    v61 = *(uint128_t *)v57;
    v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_258 = v61;
    v63 = v_shuffle32x4(v_fmuladd32x4(v12, v56, v61), local_258, 0, 1, 2, 7);
    v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62);
    v65 = v_fround_rtz32x4(v_fmul32x4(v64, v63));
    v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
    v67 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v63), 0, 1, 2, 7);
    local_128 = v67;
    local_1a8 = v59;
    local_198 = v58;
    local_1b8 = 0;
    sub_141574310(&local_198, &local_1a8, local_248, &local_128, &local_1b8);
    v68 = (*(uint128_t *)local_248 != 0) ^ v60;
    if (__builtin_expect(!!(v68 == 1), 1)) {
        local_1d8 = *(uint128_t *)(a2 + 16);
        local_1c8 = v58;
        local_1e8 = v67;
        sub_14491b970(&local_1c8, &local_1d8, local_248, &local_1e8);
        v69 = *(uint128_t *)local_248;
        v70 = -(uint32_t)v60;
        local_268 = v_sub16x8(v67, v69);
        v71 = v_shuffle32x4(v_fsub32x4(v67, v69), local_268, 0, 1, 2, 7);
        local_278 = v61;
        v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v73 = v_select32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        v74 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71), v73 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_shuffle32x4(v_fmuladd32x4(v73, v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v61), local_278, 0, 1, 2, 7);
        v77 = v_fround_rtz32x4(v_fmul32x4(v76, v64));
        v78 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
        *(uint128_t *)v57 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v77, u128(0xc2000000c2000000, 0xc2000000c2000000), v76), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v76), 0, 1, 2, 7);
    }
    return v68;
}

void sub_14493a900(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v4 = v_fround_rdn32x4(v_fmul32x4(v1, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v5 = v_fmuladd32x4(v_fadd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v1);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v4) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v5), v7, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v7, v5));
    v9 = v_fmul32x4(v2, v2);
    v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v3), v3, v9)), v_fmul32x4(v8, v8), v9);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = rcpps(v12);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v3, v2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13));
    return;
}
