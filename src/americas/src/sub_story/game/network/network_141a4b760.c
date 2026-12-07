#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4b760.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1420b5230.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

int32_t sub_141a4b760(void *a1, void *a2, void *a3)
{
    uint32_t local_44;
    uint8_t local_40[8];
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_141a4b7b0(local_40, &local_38, &local_44);
    *(uint32_u *)a2 = *(uint32_u *)local_40;
    *(uint32_u *)a3 = *(uint32_u *)&local_40[4];
    return local_44;
}

void sub_141a4b7b0(struct s_141a4b7b0_0 *a1, struct s_141a4b7b0_1 *a2, void *a3)
{
    float v1, v2, v3, v52, v53, v54, v56, v57, v60, v62, v63, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v76, v77, v78, v79, v80, v81, v82, v85;
    struct s_144f1d350_0 *v4;
    uint64_t v5, v8;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v55, v58, v59, v61, v64, v65;
    struct s_141a4b7b0_32 *v7;
    uint32_t v75, v83, v84, v86, v87;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    sub_144ec8b40();
    v4 = (struct s_144f1d350_0 *)sub_14073b020(sub_1407a8a80());
    v5 = sub_1452d3170(v4, v1, v2, v3, 0x3dcccccd, 0);
    local_e8 = *(uint128_t *)a2;
    sub_1420b5230(v4, &local_e8, a1, (void *)a1 + 4);
    v6 = v_fdiv32x4((uint128_t)a1->f0x0_64, v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1492d7924, *(uint32_u *)&g_1492d7928, 32, 32)));
    a1->f0x0_64 = v6;
    if ((uint32_t)v5 == 0) {
        if (a3 != NULL) {
            *(uint32_u *)a3 = 0;
        }
        v7 = (struct s_141a4b7b0_32 *)sub_144f4a070(1);
        if (v7 == NULL) {
            return;
        }
        v8 = (v7->f0x29c_8 & 2) != 0 ? (uint64_t)v7 + 208 : (uint64_t)v7 + 32;
        v9 = *(uint128_t *)(v8 + 48);
        v10 = *(uint128_t *)(v8 + 32);
        v11 = *(uint128_t *)(v8 + 16);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
        v14 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
        v19 = v_fmul32x4(v18, v10);
        v20 = v_fmuladd32x4(v_fneg32x4(v10), v18, u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v21, v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
        v30 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
        v31 = rcpps(v30);
        v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
        v33 = v_fmuladd32x4(v_fneg32x4(v29), v29, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = rsqrtps(v33);
        local_f8 = u128(0x8000000080000000, 0x8000000080000000);
        v35 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v36 = v_fcmp_ugt32x4(v_fadd32x4(v35, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v35));
        v37 = v_shuffle32x4(v29, v28, 2, 0, 6, 4);
        v38 = v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v32, v_shuffle32x4(v28, v28, 1, 1, 5, 5)));
        v39 = v_select32x4(v36, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v33, v_fmul32x4(v34, v34)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34)), v19, 1, 3), v29, 0, 2, 5, 4), v_fmul32x4(v32, v_shuffle32x4(v20, v20, 1, 1, 5, 5)));
        v40 = rcpps(v39);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v38);
        v42 = rcpps(v41);
        v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v43 & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v44)));
        v48 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = v_fsub32x4(v_shuffle32x4(v13, v13, 0, 1, -1, 4), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v2), 0, 4, -1, -1), (uint128_t)as_u32(v1), 0, 1, -1, 4));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
        v53 = as_f32(rsqrtss(as_u32(v52)));
        v54 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52));
        if (!(v54 > 0.0f)) {
            v55 = 0;
        } else {
            v55 = atan2f((v3 - as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) / v54, 1.0f);
        }
        v56 = v2 - as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v57 = v1 - as_f32((uint32_t)v13);
        v58 = v_select32x4(v36, v_select32x4(v_fcmp_oeq32x4(v39, v48), v_select32x4(v_fcmp_olt32x4(0, v38), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v48), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v38, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47)), v_shuffle32x4(v_fmul32x4(v30, 0x3fc90fdb), 0, 0, 1, 6, 3));
        if (v56 != 0.0f) {
            v59 = atan2f(v57, v56);
        } else {
            v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        }
        v60 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), insert128(v59, as_u32(as_f32((uint32_t)v59) + 6.2831855f), 0, 32), v59)) + as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2));
        v61 = sinf(v60);
        v62 = as_f32((uint32_t)as_u128(cosf(v55)));
        v63 = as_f32((uint32_t)v61) * as_f32(as_u32(v62) ^ (uint32_t)local_f8);
        v64 = cosf(v58);
        v65 = sinf(v55);
        v66 = v62 * as_f32((uint32_t)as_u128(sinf(v58)));
        v67 = f32_fma(as_f32((uint32_t)v64), as_f32((uint32_t)v65), -(v66 * as_f32((uint32_t)as_u128(cosf(v60)))));
        v68 = f32_fma(as_f32((uint32_t)as_u128(atan2f(v67, v63))), 57.295776f, -45.0f);
        v69 = v68;
        if (0.0f > v68) {
            do {
                v70 = v69 + 360.0f;
                v69 = v70;
            } while (0.0f > v70);
        }
        if (!(v69 > 360.0f)) {
            v71 = v69;
        } else {
            do {
                v71 = v69 + -360.0f;
                v69 = v71;
            } while (v69 > 360.0f);
        }
        if (v71 >= 0.0f) {
            if (90.0f >= v71) {
                a1->f0x4_32 = 0x3dcccccd;
                v72 = 0.9f;
                v73 = v71 * 0.011111111f;
                v74 = 0.1f;
                v75 = 1;
                a1->f0x0_f32 = f32_max_x86(v74, f32_min_x86(v72, v73));
                goto L_b8;
            }
        }
        if (v71 > 90.0f) {
            if (180.0f >= v71) {
                a1->f0x0_32 = 0x3f666666;
                v76 = f32_fma(v71, 0.011111111f, -1.0f);
                v77 = 0.1f;
                v75 = 2;
                a1->f0x4_f32 = f32_max_x86(v77, f32_min_x86(0.9f, v76));
                goto L_b8;
            }
        }
        if (v71 > 180.0f) {
            if (270.0f >= v71) {
                a1->f0x4_32 = 0x3f666666;
                v78 = 0.9f;
                v79 = f32_fma(v71, -0.011111111f, 3.0f);
                v80 = 0.1f;
                v75 = 3;
                a1->f0x0_f32 = f32_max_x86(v80, f32_min_x86(v78, v79));
                goto L_b8;
            }
        }
        if (!(v71 > 270.0f)) {
            return;
        }
        if (!(360.0f >= v71)) {
            return;
        }
        a1->f0x0_32 = 0x3dcccccd;
        v81 = f32_fma(v71, -0.011111111f, 4.0f);
        v82 = 0.1f;
        v75 = 4;
        a1->f0x4_f32 = f32_max_x86(v82, f32_min_x86(0.9f, v81));
    } else {
        if (as_f32((uint32_t)v6) > 0.9f) {
            v83 = 0x3f666666;
            a1->f0x0_32 = v83;
        } else if (0.1f > as_f32((uint32_t)v6)) {
            v84 = 0x3dcccccd;
            a1->f0x0_32 = v84;
        }
        v85 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        if (v85 > 0.9f) {
            v86 = 0x3f666666;
            a1->f0x4_32 = v86;
            v75 = 0;
        } else {
            if (0.1f > v85) {
                v87 = 0x3dcccccd;
                a1->f0x4_32 = v87;
            }
            v75 = 0;
        }
    }
L_b8:
    if (a3 == NULL) {
        return;
    }
    *(uint32_u *)a3 = v75;
    return;
}
