#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457c5210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int32_t sub_1457c5210(struct s_1457c5210_0 *a1, struct s_1457c5210_1 *a2, uint32_t a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v18, v19, v20, v21, v36, v37, v38, v39, v44;
    bool v22, v40;
    uint32_t v41, v46, v50;
    struct s_1457c5210_32 *v42;
    struct s_1457c5210_33 *v43;
    struct s_1457c5210_34 *v45;
    struct s_1457c5210_36 *v47;
    uint64_t v48, v49;
    uint32_t local_cc;

    v1 = a5;
    v2 = a6;
    local_cc = as_u32(a4);
    if (sub_140803d20(a2, a3) == 0) {
    L_b7:
        return 0;
    }
    v3 = *(uint128_t *)((void *)a2 + 64);
    v4 = a2->f0x48_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmul32x4(v3, v3);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fcmp_olt32x4(*(uint128_t *)((void *)a2 + 96), 0);
    v12 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v13 = v_select32x4(v12, v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v5, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
    v16 = rcpps(v15);
    v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v18 = as_f32((uint32_t)v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15));
    v19 = v18 * v18;
    v20 = v19 * v19;
    v21 = f32_fma(v18 * (v20 * v20), f32_fma(v19, f32_fma(v19, f32_fma(v19, f32_fma(v19, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v19 * v18, f32_fma(v19, f32_fma(v19, -0.142089f, 0.19993551f), -0.33333147f), v18 + as_f32((uint32_t)v17 & (((uint32_t)v15 & 0x80000000) | 0x3fc90fdb))));
    v22 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v21 + as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v21), 0, 32))) & 0x7fffffff) > 0.3f;
    if (v22) {
        return 0;
    }
    v23 = *(uint128_t *)((void *)a2 + 80);
    v24 = v_fmul32x4(v23, v23);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v_select32x4(v12, v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
    v30 = a2->f0x58_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = rcpps(v29);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = as_f32((uint32_t)v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33));
    v37 = v36 * v36;
    v38 = v37 * v37;
    v39 = f32_fma(v38 * v38 * v36, f32_fma(v37, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v37 * v36, f32_fma(v37, f32_fma(v37, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v35 & (((uint32_t)v33 & 0x80000000) | 0x3fc90fdb)) + v36));
    v40 = as_f32((uint32_t)(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v28)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v39 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v39), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f;
    if (v40) {
        return 0;
    }
    v41 = a1->f0x9c_32;
    v42 = (struct s_1457c5210_32 *)sub_144ef6280(v41);
    if (v42 == NULL || ((int32_t)v42->f0x7c_32 >= 0 && (int32_t)v42->f0x108_32 >= 0)) {
        if ((uint8_t)sub_1414b7c00(v41, 5000) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    v43 = (struct s_1457c5210_33 *)sub_14000b830(a2);
    if (v43 == NULL) {
        v44 = 15.0f;
    } else {
        v44 = v43->f0x5c_f32;
    }
    v45 = (struct s_1457c5210_34 *)sub_14096f9f0(a2, a3);
    if ((v45 != NULL && (*(uint8_t *)(v45->f0x8_64 + 24) & 1) == 0 && (v45->f0x58_32 & 0x40000) == 0) || v2 == 0) {
        if (v44 > a4 * 57.295776f) {
            return 0;
        }
    }
    v46 = a1->f0x9c_32;
    if ((uint8_t)sub_145430e70(v46, 76) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v46, 81) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v46, 36) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v46, 42) != 0) {
        return 0;
    }
    if (v1 == 0) {
        if (sub_1410eaaf0(a2, a1, 0, a3, 0xffffffff, 0) != 0) {
            return 0;
        }
        v47 = (struct s_1457c5210_36 *)sub_144eb3780(a2->f0x9c_32);
        if (v47 == NULL) {
            return 0;
        }
        v48 = sub_1412932f0(v47->f0x8_64, v47->f0xf4c_32, a3);
        if ((uint8_t)sub_140d66510(v47, a1, (uint32_t)v48) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1413e6420(a1, a2, 0x24d5e69e, a3) == 0) {
            return 0;
        }
        v49 = 0;
    } else {
        if ((uint8_t)sub_1413e6420(a1, a2, 0x31a88c81, a3) == 0) {
            return 0;
        }
        v50 = a1->f0x9c_32;
        if ((uint8_t)sub_145430e70(v50, 69) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145430e70(v50, 67) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145430e70(v50, 58) != 0) goto L_b7;
        if ((uint8_t)sub_145430e70(v50, 57) != 0) goto L_b7;
        v49 = v46;
    }
    return (v49 & 0xffffffffffffff00) | 1;
}
