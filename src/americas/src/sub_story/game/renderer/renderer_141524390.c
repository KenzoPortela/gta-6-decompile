#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141524390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141524390(void)
{
    uint32_t v1, v5, v12;
    void *v2;
    uint64_t v3, v4, v7, v8, v9, v11;
    uint128_t v6;
    struct s_1415245a0_0 *v10;
    uint128_t local_328;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[104];

    if (*(uint32_u *)&g_1492b6100 == 0) {
        v1 = *(uint32_u *)&g_1492b18f4;
        if (v1 != 0) {
            v2 = (void *)&g_1492b1900;
            v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
            for (;;) {
                VCALL(v2, 0)(v2, 0);
                v2 = v2 + 144;
                v4 = v3 - 144;
                if (v3 == 144) break;
                v3 = v4;
            }
        }
        v5 = *(uint32_u *)&g_14ab56f70;
        *(uint32_u *)&g_1492b18f4 = 0;
        if (v5 != 0) {
            local_328 = *(uint128_t *)&g_14ab56f50;
        } else {
            sub_144f8c5c0(&local_328);
        }
        v6 = local_328;
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_238[32] = v6;
        *(uint64_u *)&local_238[48] = 0x143480000;
        *(uint8_t *)&local_238[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)&g_14ab776e8;
        *(uint32_u *)&local_238[88] = 109;
        *(uint128_u *)&local_238[60] = 0;
        *(uint64_u *)&local_238[76] = 0;
        *(uint32_u *)&local_238[84] = 0x4000;
        *(uint32_u *)&local_238[92] = 2;
        local_310 = (uint64_t)&g_1466dea50;
        *(ptr_u *)&local_2f9[65] = (void *)sub_1435a06c0;
        *(ptr_u *)&local_2f9[73] = (void *)sub_140004380;
        *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
        *(uint128_u *)&local_291[65] = 0;
        *(uint64_u *)&local_291[81] = 0;
        *(uint64_u *)&local_238[96] = v7;
        sub_145024b40(local_238, &local_310);
        local_310 = (uint64_t)&g_1466dea50;
        v8 = *(uint64_u *)&local_291[81];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_291 & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_2f9[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_2f9 & 0xfffffffffffffff0);
        }
    }
    if (*(uint32_u *)&g_1492b18f4 != 0) {
        v10 = (struct s_1415245a0_0 *)&g_1492b1900;
        v11 = 0;
        for (;;) {
            sub_1415245a0(v10);
            v11 = v11 + 1;
            v10 = (void *)v10 + 144;
            if (v11 >= *(uint32_u *)&g_1492b18f4) break;
        }
    }
    v12 = *(uint32_u *)&g_1492b6100;
    *(uint32_u *)&g_1492b6100 = v12 + (uint64_t)((v12 + 1) / 10 * 0xfffffff6) + 1;
    return;
}

void sub_1415245a0(struct s_1415245a0_0 *a1)
{
    uint64_t v1, v3, v15, v17, v21, v23, v28;
    uint32_t v2, v18, v24;
    uint8_t v4, v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v22;
    struct s_1415245a0_40 *v19;
    v256_t v25, v26, v27;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint128_t local_a8;
    uint128_t local_98;

    sub_140004b40(&g_14876fb10);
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
    sub_145252bd0(local_138, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840, 1);
    v5 = a1->f0x48_8;
    if (v5 != 1) {
        v6 = a1->f0x64_f32;
    } else {
        v6 = f32_max_x86(f32_max_x86(a1->f0x20_f32, a1->f0x24_f32), a1->f0x28_f32);
    }
    v7 = a1->f0x18_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x14_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v12 = a1->f0x10_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v13, *(uint128_u *)local_138, v_fmuladd32x4(v10, *(uint128_u *)&local_138[16], v_fmuladd32x4(v8, *(uint128_t *)&local_138[32], *(uint128_u *)&local_138[48]))), v_fmuladd32x4(v13, *(uint128_u *)&local_138[64], v_fmuladd32x4(v10, *(uint128_u *)&local_138[80], v_fmuladd32x4(v8, *(uint128_t *)&local_138[96], *(uint128_u *)&local_138[112])))), v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144d9dab0(&g_14876fb10); return;
    }
    if (v5 != 0) {
        v11 = *(uint128_t *)&a1->f0x20_32;
    }
    v14 = *(uint128_t *)&a1->f0x10_32;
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
    local_a8 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_168 = v_fadd32x4(v11, v14);
    local_158 = v_fsub32x4(v14, v11);
    local_148 = v22;
    sub_144835f10(&local_98, 0, &g_1492d7950, &local_a8, v18, v23, &local_148, &local_158, &local_168, &local_198, &local_188, &local_178);
    if ((v_fcmp_uge32x4(0, local_98) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = *(uint32_u *)&g_1492aef80;
        if (v24 <= 63) {
            v25 = *(v256_u *)&a1->f0x10_32;
            v26 = *(v256_u *)((void *)a1 + 48);
            v27 = *(v256_u *)((void *)a1 + 80);
            v28 = (uint64_t)v24 * 144;
            *(v256_u *)(g_1492acbe4 + v28) = *(v256_u *)&a1->f0x64_32;
            *(v256_u *)(g_1492acbd0 + v28) = v27;
            *(v256_u *)(g_1492acbb0 + v28) = v26;
            *(v256_u *)(g_1492acb90 + v28) = v25;
            *(uint32_u *)&g_1492aef80 = v24 + 1;
        }
    }
    sub_144d9dab0(&g_14876fb10); return;
}
