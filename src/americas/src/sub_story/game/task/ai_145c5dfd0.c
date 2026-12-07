#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5dfd0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

void sub_145c5dfd0(struct s_145c5dfd0_0 *a1, struct s_145c5dfd0_1 *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78;
    struct s_145c5dfd0_32 *v2;
    void *v3, *v59;
    float v4, v58, v76;
    uint8_t v27, v28, v30;
    uint64_t v29, v79;
    uint64_t local_a60;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint8_t local_a18[146];
    uint8_t local_978[17];
    uint8_t local_958[1584];
    uint8_t local_328[572];

    v1 = *(uint128_t *)a3;
    v2 = (struct s_145c5dfd0_32 *)a1->f0x10_64;
    v3 = (void *)a6;
    local_a60 = (uint64_t)a3;
    v4 = f32_max_x86(a4, v2->f0x78_f32);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint8_t *)&local_978[16] = 5;
    *(uint32_u *)&local_958[1552] = 0;
    *(uint128_u *)&local_958[1560] = 0;
    *(ptr_u *)&local_958[1576] = local_328;
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)), v1);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v9, v9, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v11, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v10)));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v11));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    v19 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v11, v_fmul32x4(v19, v10));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    sub_1415c8a40(local_958);
    *(ptr_u *)local_978 = (void *)&g_1466e19b0;
    *(uint32_u *)&local_a18[32] = 0;
    *(uint32_u *)&local_a18[44] = 0;
    *(uint8_t *)&local_a18[48] = 0;
    *(uint64_u *)&local_a18[36] = 0x41200000;
    *(uint64_u *)&local_a18[64] = 0;
    *(uint64_u *)&local_a18[72] = 0x8840021c4;
    *(uint64_u *)&local_a18[80] = 0;
    v27 = *(uint8_t *)&local_a18[88] & 0xc0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_a18 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_a18[144] = 0;
    *(float_u *)&local_a18[128] = v4;
    v28 = a2->f0x50_8;
    *(uint64_u *)&local_a18[56] = a2->f0x18_64;
    v29 = a2->f0x0_64;
    v30 = (v28 << 2) | v27;
    *(uint64_u *)&local_a18[16] = v29;
    *(uint64_u *)&local_a18[24] = v29;
    *(uint64_u *)&local_a18[8] = a2->f0x8_64;
    *(uint8_t *)&local_a18[46] = 1;
    *(uint8_t *)&local_a18[88] = (uint8_t)sub_140f0f500(a1) | v30 | 0x20;
    v31 = *(uint128_t *)v3;
    v32 = *(uint32_u *)(a1->f0x10_64 + 116);
    local_a28 = v31;
    v33 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v31), local_a28, 0, 1, 2, 7);
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
    v36 = v_fround_rtz32x4(v_fmul32x4(v35, v33));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    *(uint128_t *)&local_a18[96] = *(uint128_t *)(a2->f0x20_64 + 16);
    *(uint128_t *)&local_a18[112] = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
        *(uint128_t *)&local_a18[96] = *(uint128_t *)v3;
        if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
            v38 = u128(0x80000000bf800000, 0x8000000080000000);
            goto L_b13;
        }
    }
    v39 = *(uint128_t *)v3;
    v40 = *(uint32_u *)(a1->f0x10_64 + 116);
    local_a38 = v39;
    v41 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39), local_a38, 0, 1, 2, 7);
    v42 = v_fround_rtz32x4(v_fmul32x4(v35, v41));
    v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    *(uint128_t *)&local_a18[96] = *(uint128_t *)(a2->f0x20_64 + 16);
    *(uint128_t *)&local_a18[112] = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41), 0, 1, 2, 7);
    if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
        *(uint128_t *)&local_a18[96] = *(uint128_t *)v3;
        if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
            v38 = u128(0x3f800000, 0x0);
            goto L_b13;
        }
    }
    v44 = *(uint128_t *)v3;
    v45 = *(uint32_u *)(a1->f0x10_64 + 116);
    local_a48 = v44;
    v46 = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v44), local_a48, 0, 1, 2, 7);
    v47 = v_fround_rtz32x4(v_fmul32x4(v35, v46));
    v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
    *(uint128_t *)&local_a18[96] = *(uint128_t *)(a2->f0x20_64 + 16);
    *(uint128_t *)&local_a18[112] = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v47, u128(0xc2000000c2000000, 0xc2000000c2000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v46), 0, 1, 2, 7);
    if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
        *(uint128_t *)&local_a18[96] = *(uint128_t *)v3;
        if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
            v38 = 0x3f800000;
            goto L_b13;
        }
    }
    v49 = *(uint128_t *)v3;
    v50 = *(uint32_u *)(a1->f0x10_64 + 116);
    local_a58 = v49;
    v51 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v49), local_a58, 0, 1, 2, 7);
    v52 = v_fround_rtz32x4(v_fmul32x4(v35, v51));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    *(uint128_t *)&local_a18[96] = *(uint128_t *)(a2->f0x20_64 + 16);
    *(uint128_t *)&local_a18[112] = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v52, u128(0xc2000000c2000000, 0xc2000000c2000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51), 0, 1, 2, 7);
    if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
        *(uint128_t *)&local_a18[96] = *(uint128_t *)v3;
        if ((uint8_t)sub_140fef080(local_978, local_a18) == 0) {
            v38 = u128(0x8000000080000000, 0x80000000bf800000);
            goto L_b13;
        }
    }
    v54 = *(uint128_t *)((void *)a1 + 432);
    v55 = *(uint128_u *)local_a60 ^ u128(0x8000000080000000, 0x8000000080000000);
    v56 = v_shuffle32x4(v_fmul32x4(v54, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    if (!(v58 > -0.99800104f)) {
        v59 = (void *)a5;
        if (!(0.57735026f > as_f32((uint32_t)v55 & 0x7fffffff))) {
            if (0.57735026f > as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3) & 0x7fffffff)) {
                v60 = 0x3f80000000000000;
            } else {
                v60 = u128(0x3f800000, 0x0);
            }
        } else {
            v60 = 0x3f800000;
        }
        v61 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_shuffle32x4(v55, v55, 1, 2, 4, 7)));
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        *(uint128_t *)v59 = v_fcmp_olt32x4(0, v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
        v66 = 0x40490fdb;
    } else {
        v59 = (void *)a5;
        v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_shuffle32x4(v54, v54, 2, 0, 5, 7)));
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
        if (f32_lessgreater(as_f32((uint32_t)v72), 0.0f) || f32_unordered(as_f32((uint32_t)v72), 0.0f)) {
            v73 = (uint32_t)v72;
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = rcpps(v74);
            *(uint128_t *)v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v67);
            if (!(v58 > 0.0f)) {
                if (!(as_f32((uint32_t)v72) > -1.0f)) {
                    v76 = -1.5707964f;
                } else if (!(1.0f > as_f32((uint32_t)v72))) {
                    v76 = 1.5707964f;
                } else {
                    v76 = as_f32((uint32_t)as_u128(asinf(v72)));
                }
                v66 = insert128(0x40490fdb, as_u32(3.1415927f - v76), 0, 32);
            } else if (!(as_f32((uint32_t)v72) > -1.0f)) {
                v66 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v72))) {
                v66 = 0x3fc90fdb;
            } else {
                v66 = asinf(v72);
            }
        } else {
            *(uint64_u *)v59 = 0x3f80000000000000;
            *(uint64_u *)(v59 + 8) = 0;
            v66 = 0;
        }
    }
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v66 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v66))) {
        v77 = u128(0x3f800000, 0x0);
        goto L_b14;
    L_b13:
        v78 = (uint32_t)v38;
        v77 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v19, v_fmul32x4(v20, v_shuffle32x4(v26, v26, 2, 0, 5, 7))), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        v59 = (void *)a5;
    L_b14:
        *(uint128_t *)v59 = v77;
    }
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_958[1572] = 0;
    v79 = *(uint64_u *)&local_958[1576];
    if ((uint64_t)local_328 != v79 && v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_958[1576] = 0;
    sub_144f67c80(local_958);
    return;
}
