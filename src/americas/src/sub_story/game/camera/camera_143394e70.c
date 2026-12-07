#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143394e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143394e70(struct s_143394e70_0 *a1)
{
    uint64_t v1, v3, v15, v17, v21, v23, v27;
    uint32_t v2, v18, v24;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v22;
    struct s_143394e70_40 *v19;
    v256_t v25, v26;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[128];

    sub_140004b40(&g_148759798);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    sub_145252bd0(local_118, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840, 1);
    v5 = a1->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x0_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (uint128_t)as_u32(a1->f0x38_f32 * 0.5f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v10, *(uint128_u *)local_118, v_fmuladd32x4(v8, *(uint128_u *)&local_118[16], v_fmuladd32x4(v6, *(uint128_t *)&local_118[32], *(uint128_u *)&local_118[48]))), v_fmuladd32x4(v10, *(uint128_u *)&local_118[64], v_fmuladd32x4(v8, *(uint128_u *)&local_118[80], v_fmuladd32x4(v6, *(uint128_t *)&local_118[96], *(uint128_u *)&local_118[112])))), v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144d9dab0(&g_148759798); return;
    }
    v13 = v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 16));
    v14 = *(uint128_t *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v15 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) != 0) {
            v15 = 92;
        } else {
            v15 = 88;
        }
    }
    v16 = *(uint32_u *)(g_1492d7940 + ((int64_t)*(int32_u *)(g_14a210cb8 + v15) << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(64);
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v17 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) != 0) {
            v17 = 92;
        } else {
            v17 = 88;
        }
    }
    v18 = *(uint32_u *)(g_14928e5c0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v17) << 4));
    v19 = *(ptr_u *)&g_14928e5e0;
    v20 = v19->f0x1d30_32;
    local_178 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    local_188 = *(uint128_t *)((void *)v19 + 7456);
    local_198 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint32_u *)v1;
    }
    if ((v4 & 6) != 0) {
        v21 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v21 = 88;
        } else {
            v21 = 92;
        }
    }
    v22 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v21) * 1840);
    v23 = sub_144dd4320(0);
    local_138 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_168 = v_fadd32x4(v13, v14);
    local_158 = v_fsub32x4(v14, v13);
    local_148 = v22;
    sub_144835f10(&local_128, 0, &g_1492d7950, &local_138, v18, v23, &local_148, &local_158, &local_168, &local_198, &local_188, &local_178);
    if ((v_fcmp_uge32x4(0, local_128) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = *(uint32_u *)&g_1499a2620;
        if (v24 <= 127) {
            v25 = *(v256_u *)a1;
            v26 = *(v256_u *)((void *)a1 + 32);
            v27 = (uint64_t)v24 * 96;
            *(v256_u *)(g_14999f660 + v27) = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)(g_14999f640 + v27) = v26;
            *(v256_u *)(g_14999f620 + v27) = v25;
            *(uint32_u *)&g_1499a2620 = *(uint32_u *)&g_1499a2620 + 1;
        }
    }
    sub_144d9dab0(&g_148759798); return;
}
