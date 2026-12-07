#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9820.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_140e441a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425eefc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef070.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef270.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/network/network_14571aef0.h"

void sub_140e43a60(void)
{
    sub_140e43b60();
    sub_140e43a80(); return;
}

void sub_140e43a80(void)
{
    uint32_t v1;
    float v2, v3;

    v1 = *(uint32_u *)&g_1468b91b0;
    if (v1 == 0) {
        *(uint32_u *)&g_1468b91b0 = 3;
        return;
    }
    if (v1 == 1) {
        sub_1425eefc0(&g_1476583a0);
        v2 = f32_fma(*(float_u *)&g_14abbef4c, -10.0f, *(float_u *)&g_1468bec80);
        *(float_u *)&g_1468bec80 = v2;
        if (!(0.0f >= v2)) {
            return;
        }
        *(uint32_u *)&g_1468bec80 = 0;
        *(uint32_u *)&g_1468b91b0 = 2;
        return;
    }
    if (v1 != 2) {
        sub_1425eefc0(&g_1476584a0);
        if (*(uint8_t *)&g_147658590 != 1) {
            return;
        }
        *(uint32_u *)&g_1468bec80 = 0x3f800000;
        return;
    }
    sub_1425eefc0(&g_1476584a0);
    v3 = f32_fma(*(float_u *)&g_14abbef4c, 10.0f, *(float_u *)&g_1468bec80);
    *(float_u *)&g_1468bec80 = v3;
    if (!(v3 > 1.0f)) {
        return;
    }
    *(uint32_u *)&g_1468bec80 = 0x3f800000;
    *(uint32_u *)&g_1468b91b0 = 3;
    return;
}

void sub_140e43b60(void)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    v256_t v4, v5, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    uint32_t v8, v14;
    uint8_t local_108[241];

    v1 = *(uint8_t *)&g_1475311d0 & 8;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0xffffffffffffffff;
    *(uint32_u *)&local_108[80] = 0x3f400000;
    *(uint64_u *)&local_108[88] = 0xffffffffffffffff;
    *(uint32_u *)&local_108[144] = 0;
    *(uint8_t *)&local_108[240] = 0;
    if (v1 != 0) {
        sub_14571aef0(local_108);
    } else {
        sub_140e43d60(local_108);
    }
    v2 = *(uint64_u *)&local_108[88];
    if (v2 != -1) {
        v3 = *(uint64_u *)&g_1476584a0;
        if (*(uint64_u *)&g_1476584f8 == v2 && v3 == *(uint64_u *)local_108) {
            return;
        }
        sub_1425ef070(local_108);
        v4 = *(v256_u *)&g_1476584b0;
        v5 = *(v256_u *)&g_1476584d0;
        v6 = *(uint64_u *)&g_1476584a8;
        *(uint64_u *)&g_1476583a0 = v3;
        v7 = *(v256_u *)&g_1476584f0;
        *(uint64_u *)&g_1476583a8 = v6;
        v8 = *(uint32_u *)&g_147658530;
        *(v256_u *)&g_1476583b0 = v4;
        *(v256_u *)&g_1476583d0 = v5;
        v9 = *(v256_u *)&g_147658510;
        v10 = *(v256_u *)&g_147658540;
        *(v256_u *)&g_1476583f0 = v7;
        *(v256_u *)&g_147658410 = v9;
        *(uint32_u *)&g_147658430 = v8;
        *(v256_u *)&g_147658440 = v10;
        v11 = *(v256_u *)&g_147658571;
        *(v256_u *)&g_147658460 = *(v256_u *)&g_147658560;
        *(v256_u *)&g_147658471 = v11;
        if (*(uint64_u *)&g_1476583f8 != -1 && *(uint8_t *)&g_147658490 == 1) {
            *(uint32_u *)&g_1468b91b0 = 1;
        }
        v12 = *(v256_u *)&local_108[16];
        v13 = *(v256_u *)&local_108[48];
        v14 = *(uint32_u *)&local_108[144];
        *(uint128_t *)&g_1476584a0 = *(uint128_t *)local_108;
        *(v256_u *)&g_1476584b0 = v12;
        v15 = *(v256_u *)&local_108[80];
        *(v256_u *)&g_1476584d0 = v13;
        v16 = *(v256_u *)&local_108[112];
        *(v256_u *)&g_1476584f0 = v15;
        v17 = *(v256_u *)&local_108[160];
        *(v256_u *)&g_147658510 = v16;
        *(uint32_u *)&g_147658530 = v14;
        v18 = *(v256_u *)&local_108[192];
        *(v256_u *)&g_147658540 = v17;
        v19 = *(v256_u *)&local_108[209];
        *(v256_u *)&g_147658560 = v18;
        *(v256_u *)&g_147658571 = v19;
    } else {
        *(uint32_u *)&g_1468b91b0 = 0;
        *(uint64_u *)&g_1476583f8 = 0xffffffffffffffff;
        *(uint64_u *)&g_1476584f8 = 0xffffffffffffffff;
        *(uint64_u *)&g_1476583a0 = 0;
        *(uint64_u *)&g_1476584a0 = 0;
    }
    return;
}

void sub_140e43d60(struct s_1425ef270_0 *a1)
{
    struct s_140e43d60_32 *v1;
    struct s_140e43d60_33 *v2;
    struct s_140e43d60_34 *v3;
    uint32_t v4;
    struct s_140e43d60_35 *v5;
    struct s_140e43d60_36 *v6;
    uint64_t v7, v9, v15;
    void *v8;
    uint128_t v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_140e43d60_37 *v11;
    struct s_140e43d60_38 *v40;
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint32_t local_128;

    v1 = *(ptr_u *)&g_149f148d8;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140e43d60_33 *)v1->f0xc8_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x3fc_8 & 4) == 0) {
        return;
    }
    v3 = (struct s_140e43d60_34 *)v2->f0x188_64;
    if (v3 == NULL || v3->f0xc1_8 < 4) {
        return;
    }
    v4 = *(uint32_u *)&g_149e5813c;
    if (v4 - 1 > 29) {
        return;
    }
    v5 = (struct s_140e43d60_35 *)v2->f0x20_64;
    if (v5 == NULL || v5->f0xc9_8 != 1) {
        return;
    }
    if (!((sub_140e441a0(v5->f0xd8_64, v4) >> 9) & 1)) {
        return;
    }
    v6 = (struct s_140e43d60_36 *)v5->f0xe0_64;
    if (v6->f0x8_16 == 0) {
        return;
    }
    v7 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    v8 = (void *)g_14a94bbb0 + v7;
    local_220 = v7 + (uint64_t)&g_14a94c170;
    v9 = 0;
    v10 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    do {
        if (v9 > 255) {
            v11 = NULL;
        } else if ((int64_t)v9 >= (int32_t)v2->f0x134_32) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)(v2->f0x138_64 + (v9 << 3));
        }
        if ((int8_t)(v11->f0x7c_8 + 96) >= 0) goto continue_b16;
        v12 = v11->f0x10_32;
        v13 = v11->f0x14_32;
        v14 = v11->f0x18_32;
        v15 = v11->f0x58_64;
        v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), 0x3f800000)));
        *(uint128_t *)local_1f8 = v16;
        v17 = v11->f0x20_32;
        v18 = v11->f0x24_32;
        v19 = v11->f0x28_32;
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0x3f800000)));
        *(uint128_t *)&local_1f8[16] = v20;
        v21 = v11->f0x30_32;
        v22 = v11->f0x34_32;
        v23 = v11->f0x38_32;
        v24 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0x3f800000)));
        *(uint128_t *)&local_1f8[32] = v24;
        v25 = v11->f0x40_32;
        v26 = v11->f0x44_32;
        v27 = v11->f0x48_32;
        v28 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f800000)));
        *(uint128_t *)&local_1f8[48] = v28;
        v29 = v_fmin_x86_32x4(v_fmin_x86_32x4(v16, v20), v_fmin_x86_32x4(v24, v28));
        v30 = v_fmax_x86_32x4(v_fmax_x86_32x4(v16, v20), v_fmax_x86_32x4(v24, v28));
        local_218 = v30;
        local_208 = v29;
        if ((uint32_t)sub_144f87e50(&local_208, &local_218, local_220) == 0) goto continue_b16;
        local_228 = v15;
        sub_144fa78a0(v8, &local_128);
        if ((int32_t)sub_1403c9820(local_1b8, local_1f8, &local_128) < 3) goto continue_b16;
        v31 = *(uint128_t *)(g_14a94bca0 + v7);
        v32 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v30, v29), v_fneg32x4(v31));
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v35, v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b16;
        v36 = v_fsub32x4(v24, v20);
        v37 = v_fsub32x4(v16, v20);
        v38 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)))), v_fsub32x4(v16, v31)), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v40 = (struct s_140e43d60_38 *)local_228;
            sub_144d9d8a0(v40->f0x52_16, &local_128);
            *(uint128_t *)local_1b8 = v16;
            *(uint128_t *)&local_1b8[16] = v20;
            *(uint128_t *)&local_1b8[32] = v24;
            *(uint128_t *)&local_1b8[48] = v28;
            sub_1425ef270(a1, v40, local_128, (uint32_t)v9, local_1b8, v11->f0x74_32);
            v6 = (struct s_140e43d60_36 *)v5->f0xe0_64;
            v10 = v35;
        }
    continue_b16:
        v9 = v9 + 1;
    } while (v9 < v6->f0x8_16);
    return;
}
