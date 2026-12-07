#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c37760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/animation/animation_1423dc510.h"
#include "americas/src/sub_story/game/animation/animation_1423dc530.h"
#include "americas/src/sub_story/game/animation/animation_1423dc550.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_1429ea680.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7910.h"

int32_t sub_143c37760(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143c37760_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v18;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19;
    float v16, v17;
    struct s_142c05b00_0 *v20;
    uint32_t local_278;
    uint128_t local_268;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[288];

    v1 = (struct s_143c37760_33 *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_24c = a3;
        sub_141b8fd10(local_188, a2, &local_24c);
        v3 = VCALL(v1, 1)(v1, 0x27acc35b);
        v4 = VCALL(v1, 1)(v1, 0x9fde1ac6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xe63a0d71)   == 0) {
            if ((uint8_t)v3 == 0) {
                *(uint32_u *)local_188 = 2;
                sub_144ea79f0(v1, local_1c8);
                v5 = *(uint128_t *)local_1c8;
                v6 = *(uint128_t *)&local_1c8[48];
                v7 = *(uint128_t *)&local_1c8[16];
                v8 = *(uint128_t *)&local_1c8[32];
                v9 = v_fmuladd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000), v6);
                v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5, v6);
                v11 = v_fneg32x4(v7);
                local_208 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v11, u128(0xbf000000bf000000, 0xbf000000bf000000), v9));
                local_1f8 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v11, u128(0xbf000000bf000000, 0xbf000000bf000000), v10));
                local_1e8 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v10));
                local_1d8 = v_fmuladd32x4(v8, 0, v_fmuladd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000), v9));
                sub_145eb7910(local_188, &local_208, &local_1f8, &local_1e8, &local_1d8);
                VCALL(v1, 13)(v1, &local_268, &local_278);
            } else {
                v12 = *(uint128_t *)((void *)v1 + 176);
                v13 = *(uint128_t *)((void *)v1 + 192);
                local_228 = v13;
                local_218 = v12;
                sub_1423dc510(&local_218, &local_228, &local_268);
                local_238 = v13;
                sub_1423dc530(&local_238, &local_278);
                local_248 = v13;
                sub_1423dc550(&local_248, local_1c8);
                v14 = (uint128_t)as_u32(*(float_u *)local_1c8 * 0.5f);
                local_268 = v_fadd32x4(v_shuffle32x4(v14, v14, -1, -1, 4, -1), local_268);
            }
        } else {
            VCALL(v1, 13)(v1, &local_268, &local_278);
        }
        v15 = local_268;
        *(uint128_t *)local_1c8 = v_shuffle32x4(v15, v15, 0, 1, 2, 0);
        sub_140f709f0(local_188, local_1c8);
        v16 = as_f32(local_278);
        *(float_u *)&local_188[24] = v16;
        if (((uint8_t)a2 & 0x12) != 0) {
            if (((uint8_t)v3 | (uint8_t)v4) == 1) {
                *(uint32_u *)local_188 = 1;
            }
            *(uint8_t *)&local_188[48] = ((uint8_t)a2 >> 1) & 1;
            *(float_u *)&local_188[252] = v16;
            *(float_u *)&local_188[256] = v16;
            *(uint64_u *)&local_188[260] = 0x3f8000003f800000;
            *(uint32_u *)&local_188[268] = 0;
            *(float_u *)&local_188[276] = v16;
            v17 = v16 * 0.25f;
            *(uint64_u *)&local_188[280] = 0x3f800000;
            *(uint8_t *)&local_188[248] = 0;
            *(float_u *)&local_188[244] = v17;
            *(float_u *)&local_188[240] = v17;
        }
        v18 = sub_141b8fde0(local_188);
        v19 = *(uint128_u *)a4;
        v2 = v18;
        if (v19 != 0) {
            *(uint64_u *)local_1c8 = v19;
            *(uint64_u *)&local_1c8[8] = (uint64_t)(v19 >> 64);
            v20 = (struct s_142c05b00_0 *)sub_1429ea680(local_1c8);
            if (v20 != NULL) {
                sub_142c05b00(v20, (uint32_t)v18);
            }
        }
    }
    return v2;
}
