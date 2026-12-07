#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fadba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_141fadba0(struct class_1462f70a0 *a1)
{
    struct s_141fadba0_32 *v1;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v64;
    float v61, v63;
    uint8_t local_138[64];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141fadba0_32 *)a1->f0xb0_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    v4 = (void *)a1 + 480;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)&local_138[16] = v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v6 = *(uint128_t *)((void *)a1 + 496);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v7 = *(uint128_t *)((void *)v1 + 80);
            v8 = v_fmul32x4(v6, v6);
            v9 = v_fmul32x4(v7, v7);
            v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            *(uint128_t *)&local_138[48] = v11;
            *(uint64_u *)&local_138[32] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_138[40] = 0x7fffffff7fffffff;
            v12 = (uint128_t)as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v7, v6);
            v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_shuffle32x4(v16, v16, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v19 = v_fmul32x4(v17, v17);
            v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v21 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v22 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v23 = rsqrtps(v20);
            v24 = *(uint128_t *)((void *)v1 + 112);
            v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v20);
            v26 = v_select32x4(v17, v_fmuladd32x4(v_fneg32x4(v22), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v25));
            v27 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
            v28 = v_fcmp_ole32x4(0, v_fmuladd32x4(v27, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v6, v6, 2, 0, 5, 7))));
            v29 = v_select32x4(v_shl32x4(v_shuffle64x2(v28, v28, 1, 3), 31), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
            v30 = *(uint128_t *)((void *)v1 + 64);
            v31 = *(uint128_t *)((void *)v1 + 96);
            *(uint128_t *)local_f8 = *(uint128_t *)v4;
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), *(uint128_u *)local_f8);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v30), 0, 0, 1, 2, 7);
            v35 = v_shuffle32x4(v_fmul32x4(v7, v33), 0, 0, 1, 2, 7);
            v36 = v_shuffle32x4(v_fmul32x4(v33, v31), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
            *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
            local_e8 = v24;
            sub_144dc3790(&local_e8, &local_d8);
            v39 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)&local_138[16], local_d8), 0, 0, 1, 6, 3);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v44 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39), v7);
            ((uint64_t (*)(FD_ANYARGS))sub_1404b52b0)(v3, 0x5ea25be0, local_f8, 0x8000,   &v45);
            *(uint128_t *)local_138 = v_shuffle32x4(v45, v29, -1, -1, 4, -1);
            sub_1404b52b0(v3, 0x616fc5b2, local_138, 0x8000);
            v46 = v_fmul32x4(v44, v44);
            v47 = v_fcmp_ole32x4(0, v_fmuladd32x4(v27, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v44, v44, 2, 0, 5, 7))));
            v48 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) * *(float_u *)&local_138[48]);
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = rsqrtps(v49);
            v51 = v_fmul32x4(v7, v44);
            v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_shuffle32x4(v52, v52, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v53 & *(uint128_u *)&local_138[32];
            v55 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
            v56 = v_fmul32x4(v53, v53);
            v57 = v_fmuladd32x4(v_fmul32x4(v56, v56), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v58 = rsqrtps(v55);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v55);
            v60 = v_select32x4(v53, v_fmuladd32x4(v_fneg32x4(v57), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v57, v59));
            *(uint32_u *)local_138 = v_select32x4(v_shuffle64x2(v47, v47, 1, 3), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
            sub_14017c310(v3, 0xf93ee38b, local_138, 0x8000);
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v62 = fmodf(v61 + as_f32((uint32_t)v29), 6.2831855f);
            v63 = as_f32((uint32_t)v62) - v61;
            v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v64 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v64)) > 2.6415927f && a1->f0x23c_8 == 1) {
                *(uint32_u *)local_138 = 0x8883a894;
            } else if (*(float_u *)local_f8 > 0.0f) {
                *(uint32_u *)local_138 = 0x170ee963;
            } else {
                *(uint32_u *)local_138 = 0xbe3d1b5;
            }
            sub_1404b8950(v3, 0x16aa7474, local_138, 0x8000);
            return;
        }
    }
    sub_140d7dd50(v3, 0x5ea25be0);
    sub_140d7dd50(v3, 0x616fc5b2);
    sub_1400b25e0(v3, 0xf93ee38b);
    sub_1400b25e0(v3, 0x16aa7474); return;
}
