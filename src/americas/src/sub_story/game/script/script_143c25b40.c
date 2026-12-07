#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c25b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143c25b40(struct s_143c25b40_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v33;
    struct s_143c25b40_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v31, v32;
    v256_t v29;
    uint8_t v34, v35;
    struct s_141a57520_0 *v36;
    struct s_142080950_0 *v37;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_118 = v1;
    *(uint64_u *)&local_118[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c25b40_32 *)sub_140350170(local_118);
    if (v3 == NULL) {
        return;
    }
    local_138 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_138, &local_128);
    v4 = *(uint128_t *)a2;
    local_158 = local_128;
    local_148 = v4;
    sub_141b3aea0(local_d8, &local_148, a3, &local_158);
    v5 = *(uint128_t *)&local_d8[32];
    v6 = *(uint128_t *)&local_d8[16];
    v7 = *(uint128_t *)local_d8;
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = rsqrtps(v13);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v7);
    v20 = rsqrtps(v12);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v6);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v5);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v21, v19), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a)) | v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v13, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v29 = *(v256_u *)((void *)v3 + 96);
    *(v256_u *)local_118 = *(v256_u *)((void *)v3 + 64);
    *(v256_u *)&local_118[32] = v29;
    *(uint128_t *)local_118 = v7;
    v30 = *(uint128_t *)&local_d8[48];
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v30));
    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
    *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v6, *(uint128_u *)&local_118[16], 0, 1, 2, 7);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v5, *(uint128_u *)&local_118[32], 0, 1, 2, 7);
    VCALL(v3, 46)(v3, local_118, 1, 1, a4);
    v34 = v3->f0x30_8;
    if (v34 != 2) {
        v35 = v34;
    } else {
        v36 = (struct s_141a57520_0 *)sub_140a6dda0(v3->f0x9c_32);
        if (v36 == NULL) {
            v35 = 2;
        } else {
            sub_141a57510(v36);
            v35 = v3->f0x30_8;
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v35 & 0x1f)) & 1) {
        v37 = (struct s_142080950_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v37 != NULL) {
            sub_142080950(v37);
        }
    }
    return;
}
