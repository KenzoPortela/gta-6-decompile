#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f51cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/scene/scene_140529e30.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/camera/camera_14275ff60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/stats/stats_144fc2390.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_145885500.h"

void sub_140f51cb0(struct s_140f51cb0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v45, v46, v49, v50, v51;
    void *v15;
    float v44, v47, v54, v56, v57, v58, v59, v60, v61, v62;
    uint64_t v48;
    uint32_t v52, v55;
    uint16_t v53;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)&g_14a02cf50;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v7), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v10 = rsqrtps(v8);
    v11 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v8);
    v13 = *(uint128_t *)&g_14a02cf70;
    v14 = v_select32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v12, v9));
    v15 = (void *)a1 + 48;
    v16 = *(uint128_t *)v15;
    local_e8 = v_sub16x8(v16, v13);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v11)), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v_fmul32x4(v28, v28);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
    v32 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = rsqrtps(v31);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v31);
    v35 = v_shuffle32x4(v_fsub32x4(v16, v13), local_e8, 0, 1, 2, 7);
    v36 = *(uint32_u *)&g_14abbef54;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32));
    v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v40 = v_shuffle64x2(v39, v39, 1, 2);
    *(uint32_u *)&g_1499aac18 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), insert128(v14, as_u32(f32_fma(-as_f32((uint32_t)v37), as_f32((uint32_t)v14), -0.0f)), 0, 32), insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v37)), 0, 32));
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v35);
    v43 = v_fmul32x4(v42, v37);
    *(uint128_t *)&g_1498c1460 = v42;
    *(uint128_t *)&g_149e58200 = v43;
    if (0.0f > as_f32((uint32_t)v40)) {
        v44 = f32_fma(-as_f32((uint32_t)v38), as_f32((uint32_t)v37), -0.0f);
    } else {
        v44 = as_f32((uint32_t)v38) * as_f32((uint32_t)v37);
    }
    *(float_u *)&g_1499aac1c = v44;
    sub_1453af8b0(&g_14a02cf40, a1);
    v45 = *(uint128_t *)&g_14a02cf40;
    v46 = *(uint128_t *)&g_14a02cf60;
    v47 = *(float_u *)&g_14a02cf58;
    v48 = *(uint64_u *)atan2f;
    v49 = ((fn_t)v48)(&g_14a02cf40, a1);
    v50 = ((fn_t)v48)(v46, v45);
    v51 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) + -1.0f);
    *(uint32_u *)&g_14a951450 = v_select32x4(v51, v50, v49);
    if (__builtin_expect(!!(!(v47 > -1.0f)), 0)) {
        v52 = 0xbfc90fdb;
    } else if (!(1.0f > v47)) {
        v52 = 0x3fc90fdb;
    } else {
        v52 = (uint32_t)as_u128(asinf(v47));
    }
    *(uint32_u *)&g_14a02cff8 = v52;
    *(uint32_u *)&g_1498c14e0 = ~v51 & as_u128(atan2f(v_shuffle64x2(v45, v45, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v46, v46, 1, 2)));
    sub_140f522a0();
    if (*(uint8_t *)&g_149fd6508 == 0) {
        v53 = a1->f0xa4_16;
        local_c8 = v43;
        local_d8 = *(uint128_t *)v15;
        sub_140f52230(&local_d8, v53, &local_c8);
    }
    v54 = a1->f0x5c_f32;
    v55 = *(uint32_u *)&g_14ab778b0;
    *(float_u *)&g_146dd88f0 = v54;
    v56 = *(float_u *)&g_146dd88f4;
    v57 = *(float_u *)&g_146dd88f8;
    v58 = *(float_u *)&g_146dd88fc;
    v59 = *(float_u *)&g_146dd8900;
    v60 = *(float_u *)&g_146dd8904;
    v61 = *(float_u *)&g_146dd8908;
    if (__builtin_expect(!!(v55 != 0), 0)) {
        v62 = f32_max_x86(v61, f32_max_x86(v60, f32_max_x86(v59, f32_max_x86(v58, f32_max_x86(v57, f32_max_x86(v56, v54))))));
    } else {
        v62 = f32_min_x86(v61, f32_min_x86(v60, f32_min_x86(v59, f32_min_x86(v58, f32_min_x86(v57, f32_min_x86(v56, v54))))));
    }
    *(float_u *)&g_146df5b80 = v62;
    return;
}

void sub_140f52230(void *a1, uint16_t a2, void *a3)
{
    uint16_t v1;
    uint128_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2 & 1;
    if (v1 != 0) {
        local_18 = *(uint128_t *)a3;
        v2 = *(uint128_t *)a1;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_14275ff60(&local_28, &local_18);
    } else if (*(uint8_t *)&g_1498c14e4 == 1) {
        sub_145885500();
    }
    *(uint8_t *)&g_1498c14e4 = v1;
    return;
}

void sub_140f522a0(void)
{
    uint8_t v1, v3, v4;
    struct s_140f522a0_32 *v2;
    struct s_144fc2390_0 *v5;

    v1 = (uint8_t)sub_14510c600();
    *(uint8_t *)&g_1498c14e5 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return;
    }
    v2 = (struct s_140f522a0_32 *)sub_144f4a070(1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x913fbc61)   != 0), 0)) {
        v3 = v2->f0x4a5_8;
        *(uint8_t *)&g_1498c14e5 = v3;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return;
        }
    } else {
        *(uint8_t *)&g_1498c14e5 = 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x38e933fa)   != 0), 0)) {
        v4 = v2->f0x358_8 & 0x10;
        *(uint8_t *)&g_1498c14e5 = v4 >> 4;
        if (v4 != 0) {
            return;
        }
    } else {
        *(uint8_t *)&g_1498c14e5 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x1f13c983)   != 0) {
        v5 = (struct s_144fc2390_0 *)sub_145073c20();
        if (v5 != NULL) {
            *(uint8_t *)&g_1498c14e5 = (uint8_t)sub_144fc2390(v5);
        }
    }
    return;
}
