#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_1407a11e0(struct s_1407a11e0_0 *a1, uint128_t a2, struct s_1407a11e0_2 *a3)
{
    struct s_1407a11e0_32 *v1;
    void *v2, *v6, *v74;
    float v3, v4, v39, v40, v42, v44, v46, v47, v48, v51, v53, v54, v55, v58, v60, v62, v65, v66, v67,
        v68, v69, v71, v72, v91, v108, v109;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v43, v45, v49, v52, v56, v59,
        v61, v64, v70, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107;
    uint64_t v38;
    uint32_t v41, v50, v57, v105;
    bool v63;
    uint8_t local_168[25];
    uint8_t local_148[12];
    uint8_t local_138[16];
    uint8_t local_128[12];
    uint8_t local_118[12];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = (struct s_1407a11e0_32 *)a1->f0x10_64;
    local_fc = 0x3f800000;
    local_100 = 0x3f800000;
    sub_1407a1ee0(a1, &local_fc, &local_100);
    v2 = (void *)a1 + 1264;
    sub_1407a1f20(v2, 0xad2b14ce, local_100, 0);
    v3 = as_f32(local_fc);
    v4 = v3 * a3->f0xa00_f32;
    v5 = (uint128_t)as_u32(v3 * a3->f0x9fc_f32);
    v6 = (void *)a3 + 2416;
    *(uint128_t *)local_138 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v6);
    v7 = *(uint128_t *)&v1->f0x40_32;
    v8 = *(uint128_t *)((void *)v1 + 80);
    v9 = *(uint128_t *)((void *)v1 + 96);
    v10 = *(uint128_t *)((void *)a3 + 2576);
    v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v1->f0x68_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v26 = (uint32_t)v21;
    v27 = v1->f0x40_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v1->f0x54_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
    v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    v33 = v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
    v36 = v_fmuladd32x4(v35, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v37 = v_fadd32x4(v36, v36);
    *(uint128_t *)local_f8 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v32, v32, 3, 3, 7, 7), v10), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34))), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    *(float_u *)&local_f8[12] = v4;
    v38 = sub_144d9f7c0(v1->f0x9c_32);
    sub_1452448d0(sub_145033e90(v38), local_118);
    sub_1452448d0(sub_144ecfea0(v38), local_148);
    if (__builtin_expect(!!((uint8_t)sub_144ead850(v1) != 0), 0)) {
        v39 = *(float_u *)local_118 - *(float_u *)local_148;
        if (__builtin_expect(!!(0.0001f >= f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39)), 1)) {
            v40 = 0.0f;
        } else {
            v41 = a3->f0xbc8_32;
            v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v43 = fmodf(v42 + v39, 6.2831855f);
            v44 = as_f32((uint32_t)v43) - v42;
            v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
            if (__builtin_expect(!!(v41 == 3), 0)) {
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), v45, insert128(v45, as_u32(as_f32((uint32_t)v45) + 6.2831855f), 0, 32)));
            } else if (v41 == 2) {
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), insert128(v45, as_u32(as_f32((uint32_t)v45) + -6.2831855f), 0, 32), v45));
            } else if (v41 == 1) {
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v45);
            } else {
                v40 = as_f32((uint32_t)v45);
            }
        }
        v46 = a1->f0x730_f32;
        v47 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
        a1->f0x730_f32 = f32_fma(v47, v40 - v46, v46);
        v48 = *(float_u *)&local_118[4] - *(float_u *)&local_148[4];
        if (0.0001f >= f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) {
            v49 = 0;
        } else {
            v50 = a3->f0xbd8_32;
            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v52 = fmodf(v51 + v48, 6.2831855f);
            v53 = as_f32((uint32_t)v52) - v51;
            v49 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32));
            if (__builtin_expect(!!(v50 == 3), 0)) {
                v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49)), v49, insert128(v49, as_u32(as_f32((uint32_t)v49) + 6.2831855f), 0, 32));
            } else if (v50 == 2) {
                v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49)), insert128(v49, as_u32(as_f32((uint32_t)v49) + -6.2831855f), 0, 32), v49);
            } else if (v50 == 1) {
                v49 = insert128(v49, as_u32(as_f32((uint32_t)v49) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v49)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
            }
        }
        v54 = a1->f0x734_f32;
        a1->f0x734_f32 = f32_fma(as_f32((uint32_t)v49) - v54, v47, v54);
    }
    v55 = *(float_u *)&local_118[8] - *(float_u *)&local_148[8];
    if (0.0001f >= f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
        v56 = 0;
    } else {
        v57 = a3->f0xbe8_32;
        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v59 = fmodf(v58 + v55, 6.2831855f);
        v60 = as_f32((uint32_t)v59) - v58;
        v56 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
        if (__builtin_expect(!!(v57 == 3), 1)) {
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56)), v56, insert128(v56, as_u32(as_f32((uint32_t)v56) + 6.2831855f), 0, 32));
        } else if (v57 == 2) {
            v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56)), insert128(v56, as_u32(as_f32((uint32_t)v56) + -6.2831855f), 0, 32), v56);
        } else if (v57 == 1) {
            v61 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v56 = insert128(v61, as_u32(as_f32((uint32_t)v61) + as_f32((uint32_t)v56)), 0, 32);
        }
    }
    v62 = a1->f0x738_f32;
    a1->f0x738_f32 = f32_fma(as_f32((uint32_t)a2) + as_f32((uint32_t)a2), as_f32((uint32_t)v56) - v62, v62);
    v63 = (uint8_t)sub_144ead890(v1) != 0;
    if (__builtin_expect(!!(v63), 0)) {
        *(float_u *)&local_138[4] = *(float_u *)local_148 * -7.0f;
    }
    v64 = *(uint128_t *)v6;
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)&local_168[16] = 0x3f00000000000000;
    *(uint8_t *)&local_168[24] = 2;
    local_d8 = v64;
    sub_1452444e0(local_168, &local_d8);
    sub_1452448d0(local_168, local_128);
    if (__builtin_expect(!!((uint8_t)sub_1407a1dc0(a1->f0x290_64) != 0), 0)) {
        v65 = a1->f0x760_f32;
        v66 = *(float_u *)&local_128[8];
        v67 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v65 == 3.4028235e38f), (uint128_t)as_u32(v66), (uint128_t)as_u32(v65)));
        v68 = v66 - v67;
        v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v70 = fmodf(v69 + v68, 6.2831855f);
        v71 = as_f32((uint32_t)v70) - v69;
        v72 = v67 + as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32)));
        a1->f0x760_f32 = v72;
        *(float_u *)&local_128[8] = v72;
    }
    v73 = *(uint128_t *)((void *)a3 + ((uint32_t)(uint8_t)sub_144eada10(v1) << 4) + 2368);
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)&local_168[16] = 0x3f00000000000000;
    *(uint8_t *)&local_168[24] = 2;
    local_e8 = v73;
    sub_1452444e0(local_168, &local_e8);
    sub_1452448d0(local_168, local_c8);
    sub_1407a1de0(v2, 0xda395cba, local_c8);
    sub_1407a2180(v2, 0xe50fc2e, local_f8);
    sub_1407a1de0(v2, 0x1026ff75, local_128);
    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(v1, 0) != 0), 0)) {
        v74 = (void *)a3 + 2448;
    } else {
        v74 = (void *)a1 + 1840;
    }
    *(uint128_t *)local_168 = *(uint128_t *)v74;
    sub_1407a1de0(v2, 0x77dd4010, local_168);
    v75 = *(uint128_t *)((void *)a3 + 2400);
    v76 = v_fmul32x4(v75, v75);
    v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    v79 = rsqrtps(v78);
    v80 = (uint64_t)v75;
    v81 = v_fmul32x4(v_shuffle64x2(v80, v80, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v82 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), 0x3f800000)));
    v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v85 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84);
    v86 = rsqrtps(v85);
    v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
    v88 = v_fmul32x4(v83, v83);
    v89 = v_fmuladd32x4(v_fmul32x4(v88, v88), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v90 = v_select32x4(v83, v_fmuladd32x4(v_fneg32x4(v89), v87, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v89, v87));
    sub_1407a1f20(v2, 0x561cab3e, v_select32x4(v_shuffle64x2(v82, v82, 1, 3), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), 0);
    sub_1407a1f20(v2, 0xc822bf3b, a3->f0x9f0_32, 0);
    sub_1407a1f20(v2, 0xeb5a6ad6, a3->f0x9f4_32, 0);
    sub_1407a1f20(v2, 0x8ed4df1d, a3->f0xa44_32, 0);
    if (__builtin_expect(!!(a1->f0x42d_8 != 1 || (a1->f0x434_8 & 1) != 0), 1)) {
        *(uint128_t *)local_168 = *(uint128_t *)((void *)a3 + 2480);
        if (v63) {
            v91 = a1->f0x738_f32;
            *(float_u *)&local_168[8] = v91;
            *(float_u *)&local_168[4] = v91 * -0.7f;
            *(uint32_u *)local_168 = a1->f0x730_32;
            v92 = (uint128_t)as_u32(v91);
        } else {
            v92 = *(uint32_u *)&local_168[8];
        }
        ((void (*)(FD_ANYARGS))sub_1407a1de0)(v2, 0xc90eacc2, local_168, 0);
        sub_1407a1f20(v2, 0x58314e50, v92, 0);
    } else {
        *(uint128_t *)local_168 = 0;
        if ((uint8_t)sub_1403de2c0(v2, 0x8ff7e5a7, local_168) != 0) {
            v93 = *(uint128_t *)local_168;
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v96 ^ 0x80000000), as_f32((uint32_t)v96)))) {
                v97 = rsqrtps(v96);
                v98 = *(uint128_t *)local_138;
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v101) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v101);
                *(uint128_t *)local_138 = v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fcmp_olt32x4(0, v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93));
            }
        }
    }
    sub_1407a2410(a1, local_138);
    sub_1407a1de0(v2, 0x8ff7e5a7, local_138);
    v105 = *(uint32_u *)&local_138[4];
    v104 = *(uint128_t *)local_138;
    sub_1407a1f20(v2, 0x816ce5fc, v104, 0);
    sub_1407a1f20(v2, 0x4e920047, v105, 0);
    v106 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
    v109 = as_f32(rsqrtss(as_u32(v108)));
    sub_1407a1f20(v2, 0xe8a6fff9, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v108), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v109 * v109 * v108, -0.5f, 0.5f), v109, v109) * v108), 0, 32), 0); return;
}

int8_t sub_1407a1dc0(struct s_1407a1dc0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_32 != 2048), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x1bc_8;
    }
    return v1;
}

void sub_1407a1de0(struct s_1407a1de0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t v9;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x10c_32;
    if (v1 != a2) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = a1->f0x110_32;
            if (v3 == a2) {
                v4 = 1;
                goto L_b13;
            }
            if (v3 == 0) {
                v2 = 1;
            } else {
                v5 = a1->f0x114_32;
                if (v5 == a2) {
                    v4 = 2;
                    goto L_b13;
                }
                if (v5 == 0) {
                    v2 = 2;
                } else {
                    v6 = a1->f0x118_32;
                    if (__builtin_expect(!!(v6 == a2), 1)) {
                        v4 = 3;
                        goto L_b13;
                    }
                    if (__builtin_expect(!!(v6 == 0), 1)) {
                        v2 = 3;
                    } else {
                        v7 = a1->f0x11c_32;
                        if (v7 == a2) {
                            v4 = 4;
                            goto L_b13;
                        }
                        if (__builtin_expect(!!(v7 == 0), 1)) {
                            v2 = 4;
                        } else {
                            v8 = a1->f0x120_32;
                            if (v8 == a2) {
                                v4 = 5;
                                goto L_b13;
                            }
                            if (v8 != 0) {
                                return;
                            }
                            v2 = 5;
                        }
                    }
                }
            }
        }
        *(uint128_t *)((void *)a1 + ((uint32_t)v2 << 4)) = *(uint128_t *)a3;
        *(uint32_u *)((void *)a1 + (v2 << 2) + 268) = a2;
        a1->f0x138_32 = a1->f0x138_32 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        return;
    }
    v4 = 0;
L_b13:
    *(uint128_t *)((void *)a1 + (v4 << 4)) = *(uint128_t *)a3;
    v9 = (uint8_t)v4 & 0x1f;
    a1->f0x138_32 = a1->f0x138_32 | shl32(1, v9);
    a1->f0x13c_32 = a1->f0x13c_32 & (rol32(0xfffffffe, v9) | 0xffffffc0);
    return;
}

void sub_1407a1ee0(struct s_1407a1ee0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = (uint32_t)sub_14042faa0(*(uint32_u *)(a1->f0x10_64 + 92));
    sub_1407a2220(a1, a3); return;
}

void sub_1407a1f20(struct s_1407a1f20_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22;
    uint64_t v2, v4;
    void *v19;
    uint8_t v21;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0xd0_32;
            if (v3 == a2) {
                v4 = 1;
                goto L_b33;
            }
            if (v3 == 0) {
                v2 = 1;
            } else {
                v5 = a1->f0xd4_32;
                if (v5 == a2) {
                    v4 = 2;
                    goto L_b33;
                }
                if (v5 == 0) {
                    v2 = 2;
                } else {
                    v6 = a1->f0xd8_32;
                    if (v6 == a2) {
                        v4 = 3;
                        goto L_b33;
                    }
                    if (v6 == 0) {
                        v2 = 3;
                    } else {
                        v7 = a1->f0xdc_32;
                        if (v7 == a2) {
                            v4 = 4;
                            goto L_b33;
                        }
                        if (v7 == 0) {
                            v2 = 4;
                        } else {
                            v8 = a1->f0xe0_32;
                            if (v8 == a2) {
                                v4 = 5;
                                goto L_b33;
                            }
                            if (v8 == 0) {
                                v2 = 5;
                            } else {
                                v9 = a1->f0xe4_32;
                                if (v9 == a2) {
                                    v4 = 6;
                                    goto L_b33;
                                }
                                if (v9 == 0) {
                                    v2 = 6;
                                } else {
                                    v10 = a1->f0xe8_32;
                                    if (v10 == a2) {
                                        v4 = 7;
                                        goto L_b33;
                                    }
                                    if (v10 == 0) {
                                        v2 = 7;
                                    } else {
                                        v11 = a1->f0xec_32;
                                        if (v11 == a2) {
                                            v4 = 8;
                                            goto L_b33;
                                        }
                                        if (v11 == 0) {
                                            v2 = 8;
                                        } else {
                                            v12 = a1->f0xf0_32;
                                            if (v12 == a2) {
                                                v4 = 9;
                                                goto L_b33;
                                            }
                                            if (v12 == 0) {
                                                v2 = 9;
                                            } else {
                                                v13 = a1->f0xf4_32;
                                                if (v13 == a2) {
                                                    v4 = 10;
                                                    goto L_b33;
                                                }
                                                if (v13 == 0) {
                                                    v2 = 10;
                                                } else {
                                                    v14 = a1->f0xf8_32;
                                                    if (v14 == a2) {
                                                        v4 = 11;
                                                        goto L_b33;
                                                    }
                                                    if (v14 == 0) {
                                                        v2 = 11;
                                                    } else {
                                                        v15 = a1->f0xfc_32;
                                                        if (v15 == a2) {
                                                            v4 = 12;
                                                            goto L_b33;
                                                        }
                                                        if (v15 == 0) {
                                                            v2 = 12;
                                                        } else {
                                                            v16 = a1->f0x100_32;
                                                            if (v16 == a2) {
                                                                v4 = 13;
                                                                goto L_b33;
                                                            }
                                                            if (v16 == 0) {
                                                                v2 = 13;
                                                            } else {
                                                                v17 = a1->f0x104_32;
                                                                if (v17 == a2) {
                                                                    v4 = 14;
                                                                    goto L_b33;
                                                                }
                                                                if (v17 == 0) {
                                                                    v2 = 14;
                                                                } else {
                                                                    v18 = a1->f0x108_32;
                                                                    if (v18 == a2) {
                                                                        v4 = 15;
                                                                        goto L_b33;
                                                                    }
                                                                    if (__builtin_expect(!!(v18 != 0), 0)) {
                                                                        return;
                                                                    }
                                                                    v2 = 15;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v19 = (void *)a1 + (v2 << 2);
        *(float_u *)(v19 + 128) = a3;
        *(uint32_u *)(v19 + 204) = a2;
        v20 = (uint32_t)256 << ((uint8_t)v2 & 0x1f);
        a1->f0x138_32 = a1->f0x138_32 | v20;
        if (a4 == 0) {
            return;
        }
        a1->f0x13c_32 = a1->f0x13c_32 | v20;
        return;
    }
    v4 = 0;
L_b33:
    *(float_u *)((void *)a1 + (v4 << 2) + 128) = a3;
    v21 = (uint8_t)v4 & 0x1f;
    v22 = shl32(256, v21);
    a1->f0x138_32 = a1->f0x138_32 | v22;
    if (a4 == 0) {
        a1->f0x13c_32 = a1->f0x13c_32 & ((rol32(0xfffffffe, v21) << 8) | 0xff0000ff);
        return;
    }
    a1->f0x13c_32 = a1->f0x13c_32 | v22;
    return;
}

void sub_1407a2180(struct s_1407a2180_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    uint8_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 != a2), 1)) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0x128_32;
            if (v3 == a2) {
                v4 = 1;
                goto L_b5;
            }
            if (v3 != 0) {
                return;
            }
            v2 = 1;
        }
        *(uint128_t *)((void *)a1 + ((uint32_t)v2 << 4) + 96) = *(uint128_t *)a3;
        *(uint32_u *)((void *)a1 + (v2 << 2) + 292) = a2;
        a1->f0x138_32 = a1->f0x138_32 | ((uint32_t)64 << ((uint8_t)v2 & 0x1f));
        return;
    }
    v4 = 0;
L_b5:
    *(uint128_t *)((void *)a1 + (v4 << 4) + 96) = *(uint128_t *)a3;
    v5 = (uint8_t)v4 & 0x1f;
    a1->f0x138_32 = a1->f0x138_32 | shl32(64, v5);
    a1->f0x13c_32 = a1->f0x13c_32 & ((rol32(0xfffffffe, v5) << 6) | 0xffffff3f);
    return;
}

void sub_1407a2220(struct s_1407a2220_0 *a1, void *a2)
{
    struct s_1407a2220_32 *v1;
    struct s_14027f120_0 *v2;
    void *v3;
    uint128_t v4, v5, v6, v8, v11, v12, v15;
    float v7, v9, v10, v13, v14, v16;
    struct s_1407a2220_33 *v17;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1407a2220_32 *)a1->f0x10_64;
    *(uint32_u *)a2 = 0x3f800000;
    v2 = (struct s_14027f120_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
    *(uint32_u *)local_68 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14027f120(v2, 0x22a10524, local_68) != 0), 0)) {
        *(float_u *)a2 = *(float_u *)a2 + *(float_u *)local_68;
    }
    v3 = (void *)a1->f0x290_64;
    if (v3 != NULL && (*(uint8_t *)(v3 + 380) != 0 || *(uint8_t *)(v3 + 385) == 1)) {
        sub_145404590(v1->f0x9c_32, local_68);
        v4 = *(uint128_t *)local_68;
        v5 = v_fmul32x4(v4, v4);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32(rsqrtss((uint32_t)v6));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
        if ((uint8_t)sub_14042f520((void *)a1 + 1264, 0xad2b14ce, &local_6c) == 0) {
            v9 = as_f32((uint32_t)v8);
        } else {
            v10 = as_f32(local_6c);
            v9 = as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v10), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) / v10), 0, 32), v8));
        }
        if (v9 > 1.1920929e-7f) {
            sub_144e40a00(((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v1->f0x9c_32, 206), local_68);
            v11 = *(uint128_t *)local_68;
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
            v16 = as_f32((uint32_t)v15) / v9;
            *(float_u *)a2 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 0.25f), 0, 32), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v16)), 0, 32))) * *(float_u *)a2;
        }
    }
    v17 = (struct s_1407a2220_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v17 != NULL) {
        *(float_u *)a2 = *(float_u *)a2 * v17->f0x63d8_f32;
    }
    return;
}

void sub_1407a2410(struct s_1407a2410_0 *a1, struct s_1407a2410_1 *a2)
{
    struct s_1407a2410_32 *v1;
    uint32_t v2;
    float v3, v4, v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t local_a8[16];

    v1 = (struct s_1407a2410_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xc_32;
    if ((v2 != 0x3ecef53d && v2 != 0xe14c2ed7) || v1->f0x8_32 != 0xc8fa096) {
        return;
    }
    v3 = -2.268928f - as_f32((uint32_t)as_u128(atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32)));
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + -6.2831855f), 0, 32), v7);
    if (4.537856f >= f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8))) {
        return;
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_1403de2c0((void *)a1 + 1264, 0x8ff7e5a7, local_a8) == 0) {
        *(uint128_t *)local_a8 = *(uint128_t *)a2;
    }
    v9 = *(uint128_t *)local_a8;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = (uint32_t)as_u128(atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[4]));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0xc011361e4011361e);
    v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v17 = v_fadd32x4(v16, v15);
    v18 = fmodf(v17, 6.2831855f);
    v19 = v_fsub32x4(v_shuffle32x4(v18, as_u128(fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v16);
    v20 = v_select32x4(v_fcmp_ole32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v19);
    v21 = v_fmax_x86_32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)) > as_f32((uint32_t)v21))), 1)) {
        v22 = u128(0x3f5c71c73f5c71c7, 0x3f5c71c73f5c71c7);
        v23 = u128(0x4011361e4011361e, 0x4011361e4011361e);
    } else {
        v22 = u128(0xbf5c71c7bf5c71c7, 0xbf5c71c7bf5c71c7);
        v23 = u128(0xc011361ec011361e, 0xc011361ec011361e);
    }
    v24 = v_fmuladd32x4(v_fround_rtz32x4(v22), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v23);
    v25 = v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
    v28 = v_sitof32x4(v27);
    v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
    v32 = v27 & u128(0x100000001, 0x100000001);
    v33 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v_select32x4(v_eq32x4(v32, 0), v31, v33);
    v35 = v_select32x4(v_sub32x4(0, v32), v31, v33);
    v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v37 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_shuffle32x4(v36, v37, -1, 1, -1, 5);
    v39 = v_shuffle32x4(v_shuffle32x4(v36, v37, 0, 4, 1, 5), v36, 5, -1, -1, 3);
    v40 = v_fmuladd32x4(v39, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v38, u128(0x3f800000, 0x0)));
    v41 = v_fadd32x4(v40, v40);
    v42 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38))), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
    return;
}
