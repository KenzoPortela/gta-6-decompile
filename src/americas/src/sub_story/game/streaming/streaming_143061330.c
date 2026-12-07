#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_143061330(struct s_143061330_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v7, v20;
    struct s_143061330_32 *v2;
    uint16_t v3;
    struct s_143061330_33 *v4;
    uint128_t v5, v6, v10, v11, v13, v15, v19, v23, v24, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61;
    struct s_143061330_34 *v8;
    float v9, v14, v16, v17, v25;
    struct s_143061330_35 *v12;
    struct s_143061330_36 *v18;
    struct s_143061330_37 *v21;
    struct s_144e40a00_0 *v22;
    uint64_t v28;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143061330_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v4 = (struct s_143061330_33 *)sub_144e63d10(v1);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v4->f0x688_64) != 0) {
            return 0;
        }
    }
    sub_1406e5a30((void *)v4 + 1600, local_128);
    v5 = *(uint32_u *)&local_128[8];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_143061330_34 *)sub_144dd1230(v7);
    if (v8 != NULL && (v8->f0x10_8 & 1) != 0) {
        return 0;
    }
    if ((a1->f0xb1_8 & 4) != 0) {
        return 0;
    }
    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, &local_e8);
    v9 = *(float_u *)&g_14a954d40;
    v10 = v_fsub32x4(*(uint128_t *)a3, local_e8);
    v11 = v_fmul32x4(v10, v10);
    if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        return 0;
    }
    v12 = (struct s_143061330_35 *)sub_144d9f7c0(v7);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_141083180(v12->f0x8_64, local_128, (void *)v12 + 5264, v12->f0x1318_32);
        v13 = *(uint64_u *)local_128;
    }
    v14 = *(float_u *)&g_14a954d48;
    v15 = v_fmul32x4(v13, v13);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (v16 > v14 * v14) {
        return 0;
    }
    v17 = *(float_u *)&g_14a954d44;
    if (v17 * v17 > v16) {
        return 0;
    }
    v18 = (struct s_143061330_36 *)sub_144fa4640(*(uint32_u *)(a2 + 40));
    if (v18 == NULL) {
        v19 = *(uint128_t *)a3;
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f800000;
    } else {
        if (sub_144efd1d0(v18, 0) != 0) {
            return 0;
        }
        v20 = v18->f0x9c_32;
        v21 = (struct s_143061330_37 *)sub_144dd1230(v20);
        if ((v21 != NULL && (v21->f0x10_8 & 1) != 0) || (v18->f0xb1_8 & 4) != 0) {
            return 0;
        }
        v22 = (struct s_144e40a00_0 *)sub_1450bb780(v20);
        if (v22 == NULL) {
            a2 = v20;
        } else {
            sub_144e40a00(v22, local_128);
            v23 = *(uint128_t *)local_128;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = *(float_u *)&g_14a954d54;
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = (uint128_t)as_u32(v25 * v25);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            a2 = (uint64_t)local_128;
        }
        v19 = *(uint128_t *)a3;
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0x3f800000;
        if (v18->f0x30_8 == 3) {
            v28 = sub_144e63d10(v18->f0x9c_32);
            if (v28 != 0) {
                sub_1406e5a30(v28 + 1600, &local_118);
                v29 = local_118;
                *(uint128_t *)local_128 = *(uint128_t *)(v28 + 1632);
                goto L_b32;
            }
        }
    }
    local_f8 = v_fadd32x4(v19, u128(0x3f800000, 0x0));
    v29 = v_shuffle32x4(v19, sub_140039840(&local_f8, &local_118, local_128, 0.0, 4), 0, 1, 4, 3);
    v28 = a2;
L_b32:
    v30 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    if ((v_fcmp_une32x4(v30, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v31 = *(uint32_u *)&g_14a954d4c;
    if ((v_fcmp_uge32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fsub32x4(v30, v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v32 = *(uint128_t *)local_128;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v32, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v38 = rsqrtps(v37);
    v39 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v_fmul32x4(v39, v39);
    v41 = v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v42 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43);
    v46 = (uint128_t)as_u32(*(float_u *)&g_14a954d50 * 0.017453292f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v47, v_select32x4(v39, v_fmuladd32x4(v_fneg32x4(v42), v45, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v45, v42)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v48 = *(uint128_t *)((void *)v4 + 1632);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = rsqrtps(v53);
    v55 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v55, v55);
    v60 = v_fmuladd32x4(v_fmul32x4(v59, v59), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
    return (v28 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v47, v_select32x4(v55, v_fmuladd32x4(v_fneg32x4(v60), v61, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v61)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
