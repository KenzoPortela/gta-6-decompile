#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f7610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/task/ai_1452dd700.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

void sub_1404f7610(void *a1, struct s_1404f7610_1 *a2)
{
    struct s_1404f7610_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    struct s_140047dc0_0 *v5;
    uint32_t local_cc;
    uint8_t local_c8[64];

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1404f7610_32 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)a2 + 64);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    local_cc = 0xffffffff;
    v5 = (struct s_140047dc0_0 *)v1->f0x18_64;
    if ((uint8_t)sub_1452dd700(a2->f0x9c_32) == 0) {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        if ((uint8_t)sub_140047dc0(v5, 0xc31edf14, &local_cc) != 0) {
            sub_14542b8d0(v1, local_cc, local_c8);
        }
    } else {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        if ((uint8_t)sub_140047dc0(v5, 0x5da2b3c0, &local_cc) != 0) {
            sub_144ec0a70(v1, local_cc, local_c8);
        }
    }
    v6 = *(uint32_u *)&local_c8[16];
    v7 = *(uint32_u *)&local_c8[20];
    v8 = *(uint32_u *)&local_c8[24];
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3, v_fmul32x4(v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v10 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
    v11 = (uint32_t)v9;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rcpps(v10);
    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    *(uint128_t *)a1 = v_shuffle32x4(v9, v_select32x4(v_fcmp_oeq32x4(v10, v15), v_select32x4(v_fcmp_olt32x4(v12, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v12), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), 0, 1, 2, 7);
    return;
}
