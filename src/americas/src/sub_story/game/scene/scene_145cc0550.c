#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cc0550.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"

void sub_145cc0550(struct s_145cc0550_0 *a1, struct s_145cc0550_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v11;
    struct s_1400746e0_0 *v13;
    struct s_145cc0550_32 *v35;
    uint32_t local_11c;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)((void *)a2 + 128);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 96), 4, 5, 6, 3);
    v5 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 112), 4, 5, 6, 3);
    *(uint128_t *)local_118 = v3;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v7, v9));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    *(uint128_t *)&local_118[48] = v12;
    *(uint128_t *)&local_118[16] = v4;
    *(uint128_t *)&local_118[32] = v5;
    v13 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
    local_11c = 0xffffffff;
    if ((uint8_t)sub_1400746e0(v13, v1, &local_11c) != 0) {
        sub_144ec0a70(v13, local_11c, local_d8);
        v14 = *(uint128_t *)local_d8;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_d8[48]);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v21 = rcpps(v20);
        v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
        v23 = v_fmul32x4(v22, *(uint128_u *)&local_d8[16]);
        v24 = v_fmul32x4(v22, v14);
        v25 = v_fmul32x4(v22, *(uint128_u *)&local_d8[32]);
        v26 = (uint32_t)v24;
        v27 = (uint32_t)v23;
        *(uint128_t *)local_118 = v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3)));
        v28 = (uint32_t)v25;
        v29 = (uint32_t)v19;
        v30 = v_fmuladd32x4(v5, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v12)));
        v31 = v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v32 = v_shuffle32x4(v30, v12, 0, 1, 2, 7);
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v3))), v31, 0, 1, 2, 4);
        *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v5, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v3))), v31, 0, 1, 2, 6);
        v33 = v_fround_rtz32x4(v_fmul32x4(v32, v9));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), v_add16x8(v12, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), 0, 1, 2, 7);
    }
    v35 = (struct s_145cc0550_32 *)a1->f0x0_64;
    if (v35 == NULL) {
        return;
    }
    if (v35->f0x10_32 == 0) {
        sub_14506e3e0(v35, local_118);
    } else if ((v35->f0x1c_8 & 8) != 0) {
        sub_141bbac40(v35, local_118, 3, 0.0);
    } else {
        sub_145221f40(v35, local_118, 3, 0.0, 1);
    }
    return;
}
