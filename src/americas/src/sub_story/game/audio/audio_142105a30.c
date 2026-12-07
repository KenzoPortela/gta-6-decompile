#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142105a30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

uint64_t sub_142105a30(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v32;
    struct s_142105a30_32 *v2;
    struct s_140047dc0_0 *v9;
    uint64_t v22, v35;
    float v30, v31, v33, v34;
    uint32_t local_ec;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_142105a30_32 *)class_1462e6510__vf21(a1);
    if (v2 == NULL) {
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    } else {
        local_ec = 0xffffffff;
        v9 = (struct s_140047dc0_0 *)v2->f0x18_64;
        if ((uint8_t)sub_140047dc0(v9, 0xc31edf14, &local_ec) == 0) {
            v8 = 0;
        } else {
            v10 = *(uint128_t *)((void *)a1 + 64);
            v11 = *(uint128_t *)((void *)a1 + 80);
            v12 = *(uint128_t *)((void *)a1 + 96);
            sub_14542b8d0(v2, local_ec, local_e8);
            v13 = *(uint128_t *)local_e8;
            v14 = *(uint128_t *)&local_e8[16];
            v15 = *(uint128_t *)&local_e8[32];
            if ((uint8_t)sub_140047dc0(v9, 0xa8ca2c90, &local_ec) == 0) {
                v8 = 0;
            } else {
                v16 = (uint32_t)v15;
                v17 = (uint32_t)v13;
                v18 = (uint32_t)v14;
                sub_14542b8d0(v2, local_ec, local_e8);
                v19 = *(uint32_u *)&local_e8[16];
                v20 = *(uint32_u *)&local_e8[20];
                v21 = *(uint32_u *)&local_e8[24];
                v8 = v_fmuladd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0)))), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            }
        }
    }
    v22 = *(uint64_u *)atan2f;
    v23 = ((fn_t)v22)(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v24 = v_shuffle32x4(((fn_t)v22)(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3)), v23, 0, 4, 2, 3);
    v25 = v_select32x4(v_fcmp_ole32x4(0, v24), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v26 = v_fadd32x4(v25, v24);
    v27 = fmodf(v26, 6.2831855f);
    v28 = v_fsub32x4(v_shuffle32x4(v27, as_u128(fmodf(v_shuffle32x4(v26, v26, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v25);
    v29 = v_select32x4(v_fcmp_ole32x4(v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v24, v_select32x4(v_fcmp_ole32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v28));
    v30 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v32 = fmodf(v31 + v30, 6.2831855f);
    v33 = as_f32((uint32_t)v32) - v31;
    v34 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32)));
    if (v34 > 2.3561945f) {
        v35 = 0x52f7734e;
    } else if (v34 > 1.5707964f) {
        v35 = 0xd9cd9241;
    } else if (v34 > 0.7853982f) {
        v35 = 0xf2abb8d;
    } else if (v34 >= 0.0f) {
        v35 = 0xe7f73566;
    } else if (-2.3561945f > v34) {
        v35 = 0x733eda58;
    } else if (-1.5707964f > v34) {
        v35 = 0x52753108;
    } else if (-0.7853982f > v34) {
        v35 = 0x7365df27;
    } else {
        v35 = 0x10dfcd73;
    }
    return v35;
}
