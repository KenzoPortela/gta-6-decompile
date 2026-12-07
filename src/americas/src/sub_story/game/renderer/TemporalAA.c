#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141760cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6090.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142902a30(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_142902a30_32 *v6;
    uint16_t v7;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x20602f805f1fbfe;
    *(uint64_u *)&local_68[40] = 0xf01fffb010bc6d0;
    *(uint64_u *)&local_68[45] = 0xa2d316ce110f01ff;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 114;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14ab46590 = sub_141adcc20("TemporalAA", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14ab46590;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_14ab46598 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x5be33c89);
    *(uint8_t *)&g_14ab46599 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x309a0936);
    *(uint16_u *)&g_14ab4659a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xf3b6cac3, 0, 54);
    *(uint16_u *)&g_14ab4659c = (uint16_t)sub_1408e8930(0xe7536296, 0);
    *(uint16_u *)&g_14ab4659e = (uint16_t)sub_1408e8930(0xd8c13e75, 0);
    *(uint16_u *)&g_14ab465a0 = (uint16_t)sub_1408e8930(0xb8597820, 0);
    *(uint16_u *)&g_14ab465a2 = (uint16_t)sub_1408e8930(0x2d2027ea, 0);
    *(uint16_u *)&g_14ab465a4 = (uint16_t)sub_1408e8930(0x434a212d, 0);
    *(uint16_u *)&g_14ab465a6 = (uint16_t)sub_1408e8930(0xe65ead27, 0);
    *(uint16_u *)&g_14ab465a8 = (uint16_t)sub_1408e8930(0xa5faaff6, 0);
    *(uint16_u *)&g_14ab465aa = (uint16_t)sub_1408e8930(0x47fed34c, 0);
    *(uint16_u *)&g_14ab465ac = (uint16_t)sub_1408e8930(0x27ea6d83, 0);
    *(uint16_u *)&g_14ab465ae = (uint16_t)sub_1408e8930(0x7e7c8a46, 0);
    *(uint16_u *)&g_14ab465b0 = (uint16_t)sub_1408e8930(0x79b58868, 0);
    *(uint16_u *)&g_14ab465b2 = (uint16_t)sub_1408e8930(0x6328965, 0);
    *(uint16_u *)&g_14ab465b4 = (uint16_t)sub_1408e8930(0x1cfe1cc1, 0);
    *(uint16_u *)&g_14ab465b6 = (uint16_t)sub_1408e8930(0xafec3f26, 0);
    *(uint16_u *)&g_14ab465b8 = (uint16_t)sub_1408e8930(0xa35061d, 0);
    *(uint16_u *)&g_14ab465ba = (uint16_t)sub_1408e8930(0x60e3ff63, 0);
    *(uint16_u *)&g_14ab465bc = (uint16_t)sub_1408e8930(0xadbc082c, 0);
    *(uint16_u *)&g_14ab465be = (uint16_t)sub_1408e8930(0xa14f7164, 0);
    *(uint16_u *)&g_14ab465c0 = (uint16_t)sub_1408e8930(0x6543107f, 0);
    *(uint16_u *)&g_14ab465c2 = (uint16_t)sub_1408e8930(0x963431d7, 1);
    *(uint16_u *)&g_14ab465c4 = (uint16_t)sub_1408e8930(0xda0518c, 1);
    *(uint16_u *)&g_14ab465c8 = (uint16_t)sub_1408e8930(0x698f945f, 1);
    *(uint16_u *)&g_14ab465c6 = (uint16_t)sub_1408e8930(0x75620b50, 1);
    *(uint16_u *)&g_14ab465ca = (uint16_t)sub_1408e8930(0xb72c0ff9, 3);
    *(uint16_u *)&g_14ab465cc = (uint16_t)sub_1408e8930(0x825dd6ad, 3);
    *(uint8_t *)&g_14ab46649 = 0;
    return;
}

void sub_142902d00(struct s_142902d00_0 *a1, uint16_t a2, uint16_t a3)
{
    uint8_t v1, v6, v10, v15, v19, v23, v27;
    uint64_t v2;
    struct s_142902d00_32 *v3, *v4;
    struct s_141647630_2 *v5;
    struct s_142902d00_33 *v7, *v8;
    struct s_141647630_2 *v9;
    struct s_142902d00_34 *v11, *v13;
    uint32_t v12;
    struct s_141647630_2 *v14;
    struct s_142902d00_35 *v16, *v17;
    struct s_141647630_2 *v18;
    struct s_142902d00_36 *v20, *v21;
    struct s_141647630_2 *v22;
    struct s_142902d00_37 *v24, *v25;
    struct s_141647630_2 *v26;
    uint8_t local_98[28];
    uint64_t local_70;
    uint8_t local_66[8];
    uint128_t local_58;

    sub_14501f4a0(local_66, 28, a2, a3, 1, 0, 255, 1, 1);
    v1 = (uint8_t)sub_140428270();
    v2 = v1 == 0 ? (uint64_t)0 : 0x920091;
    if (a1->f0x28e_8 == 0) {
        local_58 = 0;
        v3 = (struct s_142902d00_32 *)a1->f0x40_64;
        local_70 = 0;
        v4 = (struct s_142902d00_32 *)sub_140cc2520(v2, &local_70, v3, local_66, &local_58, 1, 0, 424, 0, 0);
        if (v4 != NULL) {
            v5 = (struct s_141647630_2 *)a1->f0x88_64;
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v6 = v4->f0x13_8;
            if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            a1->f0x88_64 = sub_141647200(v4, local_98, v5);
        }
        a1->f0x40_64 = (uint64_t)v4;
        local_58 = 0;
        v7 = (struct s_142902d00_33 *)a1->f0x48_64;
        local_70 = 0;
        v8 = (struct s_142902d00_33 *)sub_140cc2520(0, &local_70, v7, local_66, &local_58, 1, 0, 424, 0, 0);
        if (v8 != NULL) {
            v9 = (struct s_141647630_2 *)a1->f0x90_64;
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 15;
            *(uint32_u *)&local_98[16] = 4095;
            *(uint64_u *)&local_98[20] = 0;
            v10 = v8->f0x13_8;
            if ((v10 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v10 & 0x3f)) & 1) || v10 == 118) {
                *(uint8_t *)&local_98[24] = 1;
            }
            a1->f0x90_64 = sub_141647200(v8, local_98, v9);
        }
        a1->f0x48_64 = (uint64_t)v8;
    }
    *(uint8_t *)&local_66[7] = 10;
    local_58 = 0;
    v11 = (struct s_142902d00_34 *)a1->f0x50_64;
    v12 = ((uint32_t)v1 << 8) | 0xa8;
    local_70 = 0;
    v13 = (struct s_142902d00_34 *)sub_140cc2520(v2, &local_70, v11, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v13 != NULL) {
        v14 = (struct s_141647630_2 *)a1->f0x98_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v15 = v13->f0x13_8;
        if ((v15 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v15 & 0x3f)) & 1) || v15 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0x98_64 = sub_141647200(v13, local_98, v14);
    }
    a1->f0x50_64 = (uint64_t)v13;
    local_58 = 0;
    v16 = (struct s_142902d00_35 *)a1->f0x58_64;
    local_70 = 0;
    v17 = (struct s_142902d00_35 *)sub_140cc2520(0, &local_70, v16, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v17 != NULL) {
        v18 = (struct s_141647630_2 *)a1->f0xa0_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v19 = v17->f0x13_8;
        if ((v19 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v19 & 0x3f)) & 1) || v19 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xa0_64 = sub_141647200(v17, local_98, v18);
    }
    a1->f0x58_64 = (uint64_t)v17;
    *(uint8_t *)&local_66[7] = 61;
    local_58 = 0;
    v20 = (struct s_142902d00_36 *)a1->f0x60_64;
    local_70 = 0;
    v21 = (struct s_142902d00_36 *)sub_140cc2520(v2, &local_70, v20, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v21 != NULL) {
        v22 = (struct s_141647630_2 *)a1->f0xa8_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v23 = v21->f0x13_8;
        if ((v23 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v23 & 0x3f)) & 1) || v23 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xa8_64 = sub_141647200(v21, local_98, v22);
    }
    a1->f0x60_64 = (uint64_t)v21;
    local_58 = 0;
    v24 = (struct s_142902d00_37 *)a1->f0x68_64;
    local_70 = 0;
    v25 = (struct s_142902d00_37 *)sub_140cc2520(0, &local_70, v24, local_66, &local_58, 1, 0, v12, 0, 0);
    if (v25 != NULL) {
        v26 = (struct s_141647630_2 *)a1->f0xb0_64;
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v27 = v25->f0x13_8;
        if ((v27 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v27 & 0x3f)) & 1) || v27 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        a1->f0xb0_64 = sub_141647200(v25, local_98, v26);
    }
    a1->f0x68_64 = (uint64_t)v25;
    *(uint8_t *)&local_66[7] = 57;
    *(uint128_t *)local_98 = 0;
    a1->f0x70_64 = sub_140cc24a0(0, 0, a1->f0x70_64, local_66, local_98, 0, 0, 1, 0);
    *(uint8_t *)&local_66[7] = 62;
    *(uint128_t *)local_98 = 0;
    a1->f0x78_64 = sub_140cc24a0(0, 0, a1->f0x78_64, local_66, local_98, 0, 0, 1, 0);
    return;
}

float sub_1429032a0(float a1)
{
    float v1, v2;

    v1 = a1 * a1;
    v2 = v1 * a1;
    if (!(a1 > 1.0f)) {
        return f32_fma(v2, 1.5f, f32_fma(v1, -2.5f, 1.0f));
    }
    return f32_fma(v2, -0.5f, f32_fma(v1, 2.5f, f32_fma(a1, -4.0f, 2.0f)));
}

float sub_142903300(float a1)
{
    float v1, v2, v3;

    v1 = a1 * a1;
    v2 = v1 * a1;
    if (!(1.0f > a1)) {
        if (!(2.0f >= a1)) {
            v3 = 0.0f;
        } else {
            v3 = f32_fma(v2, -2.3333333f, f32_fma(v1, 12.0f, f32_fma(a1, -20.0f, 10.666667f)));
        }
    } else {
        v3 = f32_fma(v2, 7.0f, f32_fma(v1, -12.0f, 5.3333335f));
    }
    return v3 * 0.16666667f;
}

void sub_142903370(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint64_u *)a1 = *(uint64_u *)(g_14ab46670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
            return;
        }
    }
    v4 = 92;
    *(uint64_u *)a1 = *(uint64_u *)(g_14ab46670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 76);
    return;
}

void *sub_142903430(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 88) * 76 + 5548303992);
        }
    }
    return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 92) * 76 + 5548303992);
}

void *sub_1429034d0(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 88) * 76 + 5548304012);
        }
    }
    return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 92) * 76 + 5548304012);
}

void sub_142903570(float a1)
{
    *(float_u *)&g_14ab4683c = a1;
    return;
}

void sub_142903580(void *a1, struct s_142903580_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_142903580_34 *v1, *v79;
    uint64_t v2, v6, v9, v33, v35, v45, v66, v73, v74, v94, v95, v96, v98, v99, v100, v103, v104, v105,
        v109, v113, v114, v115, v117, v118, v119, v122, v123, v124, v130, v132, v135, v137, v144, v147,
        v154, v155, v156, v158, v159, v160, v166, v167, v168, v170, v171, v172, v176, v177, v179, v180,
        v182, v183, v184, v186, v187, v188, v191, v192, v193, v196, v197, v198, v202, v203, v205, v206,
        v207, v213, v214, v215, v216, v217, v219, v222, v226, v228, v232, v242, v248, v249, v251, v252,
        v254, v255, v257, v260, v262, v263, v265, v267, v268, v270, v272, v275, v277, v284, v298, v306,
        v307, v308, v310, v311, v312, v313, v314, v315, v321, v322, v324, v325, v327, v328, v330, v337,
        v339, v340, v343, v344, v345, v346, v353, v354, v356, v357, v359, v360, v362;
    struct s_142903580_36 *v3, *v28;
    struct s_142903580_37 *v4;
    float v5, v10, v11, v12, v16, v18, v21, v36, v38, v39, v44, v50, v53;
    uint8_t v7, v23, v25, v26, v34, v37, v54, v64, v65, v67, v68, v80, v83, v85, v125, v208, v209, v227,
        v229, v235, v246, v247, v319, v320, v351, v352;
    uint128_t v8, v15, v17, v19, v20, v22, v29, v30, v40, v41, v42, v43, v47, v49, v51, v52, v55, v56,
        v57, v58, v59, v61, v69;
    struct s_142903580_39 *v13;
    void *v14, *v136, *v138, *v139, *v140, *v141, *v142, *v143, *v145, *v149, *v241, *v244, *v259, *v276,
        *v278, *v279, *v280, *v281, *v282, *v283, *v285, *v289, *v317, *v348, *v349, *v363;
    struct s_142903580_40 *v24;
    struct s_142903580_41 *v27;
    struct s_142903580_35 *v31;
    uint32_t v32, v60, v62, v63, v148, v150, v223, v224, v225, v230, v236, v237, v238, v239, v253, v287,
        v288, v326, v358;
    v256_t v46, v48;
    struct s_142903580_44 *v70;
    struct s_142903580_45 *v71;
    uint16_t v72, v93, v97, v102, v107, v112, v116, v121, v128, v129, v153, v157, v165, v169, v175, v178,
        v181, v185, v190, v195, v201, v204, v212, v250, v256, v261, v264, v266, v269, v292, v294, v299,
        v302, v305, v309, v323, v329, v336, v342, v355, v361;
    struct s_142903580_48 *v75, *v77, *v87, *v89, *v90;
    struct s_142903580_50 *v76;
    struct s_142903580_52 *v78;
    struct s_142903580_51 *v81;
    struct s_142903580_53 *v82;
    struct s_142903580_54 *v84;
    struct s_142903580_55 *v86;
    bool v88;
    struct s_142903580_57 *v91;
    struct s_142903580_58 *v92;
    struct s_142903580_60 *v101;
    struct s_142903580_61 *v106, *v108;
    struct s_142903580_62 *v110;
    struct s_142903580_63 *v111;
    struct s_142903580_64 *v120;
    struct s_142903580_66 *v126;
    struct s_142903580_67 *v127;
    struct s_142903580_68 *v131;
    struct s_142903580_69 *v133, *v134, *v273, *v274;
    struct s_142903580_70 *v146;
    struct s_142903580_72 *v151;
    struct s_142903580_73 *v152;
    struct s_142903580_76 *v161;
    struct s_142903580_77 *v162;
    struct s_142903580_78 *v163;
    struct s_142903580_79 *v164;
    struct s_142903580_84 *v173;
    struct s_142903580_85 *v174;
    struct s_142903580_86 *v189;
    struct s_142903580_87 *v194;
    struct s_142903580_88 *v199;
    struct s_142903580_89 *v200;
    struct s_142903580_92 *v210;
    struct s_142903580_93 *v211;
    struct s_142903580_94 *v218;
    struct s_142903580_95 *v220;
    struct s_142903580_97 *v221;
    struct s_144fc69b0_1 *v231;
    struct s_14517acd0_3 *v233;
    struct s_142903580_99 *v234;
    struct s_142903580_101 *v240;
    struct s_142903580_102 *v243;
    struct s_142903580_103 *v245, *v318, *v350;
    struct s_142903580_105 *v258;
    struct s_142903580_96 *v271;
    struct s_142903580_98 *v286;
    struct s_142903580_106 *v290;
    struct s_142903580_107 *v291, *v335;
    struct s_142903580_108 *v293;
    struct s_142903580_109 *v295, *v341;
    struct s_142903580_110 *v296, *v297;
    struct s_142903580_111 *v300;
    struct s_142903580_112 *v301;
    struct s_142903580_113 *v303;
    struct s_142903580_114 *v304;
    struct s_142903580_119 *v316;
    struct s_142903580_120 *v331, *v332;
    struct s_142903580_122 *v333;
    struct s_142903580_124 *v334;
    struct s_14517acd0_3 *v338;
    struct s_142903580_125 *v347;
    uint8_t local_2d2;
    uint8_t local_2d1;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[60];
    uint8_t local_258[416];
    uint8_t local_b8[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_142903580_34 *)a5;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    sub_14249d0f0(1, v3, 0xb72c0ff9);
    v4 = (struct s_142903580_37 *)a2->f0x30_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v4 = (struct s_142903580_37 *)a2->f0x0_64;
    }
    v5 = *(float_u *)&g_14ab46700;
    v6 = v4->f0x8_64;
    v7 = v1->f0x14a_8 & *(uint8_t *)&g_14ab46649;
    v8 = *(uint32_u *)&g_14a943794;
    local_2d0 = (uint64_t)a2;
    v9 = *(int32_u *)&g_14a210d14;
    local_2c8 = v6;
    *(float_u *)&g_14ab46704 = v5;
    *(uint32_u *)&g_14ab4670c = *(uint32_u *)&g_14ab46708;
    *(uint32_u *)&g_14ab46720 = *(uint32_u *)&g_14ab4671c;
    if (*(uint8_t *)&g_14ab46710 == 1) {
        v10 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v5 = as_f32((uint32_t)as_u128(expf(v10 / *(float_u *)&g_14ab46714)));
        *(float_u *)&g_14ab46704 = v5;
        *(uint32_u *)&g_14ab4670c = (uint32_t)as_u128(expf(v10 / *(float_u *)&g_14ab46718));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(float_u *)&g_14ab46704;
    }
    v11 = *(float_u *)&g_14ab4675c;
    v12 = *(float_u *)&g_14ab46758;
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v14 = (void *)v1 + 304;
    v15 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v13->f0x48_32, (uint128_t)v13->f0x58_32, 0, 4, 2, 3), (uint128_t)v13->f0x68_32, 0, 1, 4, 3) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v14);
    v16 = as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v17 = expf(v16 / *(float_u *)&g_14ab46760);
    if (*(uint8_t *)&g_14ab467fe != 0) {
        v18 = 0.5f;
    } else {
        v19 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) - v12) / (v11 - v12);
        v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), as_f32((uint32_t)v17) - v5, v5);
    }
    *(float_u *)&g_14ab46704 = v18;
    v22 = expf(v16 / *(float_u *)&g_14ab46754);
    if (*(uint8_t *)&g_14ab46648 != 1) {
        v23 = 0;
    } else {
        sub_1406fdbf0(a1);
        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v25 = v24->f0x8_8;
        if (v25 != 0) {
            v26 = v25;
        } else {
            sub_1455db994();
            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v26 = v27->f0x8_8;
        }
        v28 = *(ptr_u *)v2;
        v29 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(local_2c8 + 56)));
        v30 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
        *(uint128_t *)local_258 = insert128(v30, (uint64_t)v29, 64, 64);
        if (__builtin_expect(!!(v26 == 0), 0)) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_2b8 = v2;
        v32 = v31->f0x12d8_32;
        if (__builtin_expect(!!(((uint8_t)v32 & 6) != 0), 1)) {
            v33 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = v31->f0x12d8_32;
            } else {
                v34 = v32;
            }
            if ((v34 & 0x20) == 0) {
                v33 = 88;
            } else {
                v33 = 92;
            }
        }
        v35 = (int64_t)*(int32_u *)(g_14a210cb8 + v33) * 1840;
        v36 = *(float_u *)(g_14a94c284 + v35);
        v37 = *(uint8_t *)(g_14a94c2c4 + v35);
        *(uint64_u *)&local_258[16] = v_fadd32x4((uint128_t)*(uint64_u *)(g_14a94c2b8 + v35), (uint128_t)*(uint64_u *)(g_14a94c2a8 + v35));
        *(uint64_u *)&local_258[24] = 0;
        v38 = *(float_u *)(g_14a94c280 + v35);
        v39 = v36 - v38;
        if (v37 != 1) {
            v40 = *(uint128_t *)(g_14a94c100 + v35);
            v41 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v40, v40, 1, 2, 6, 7), v_shuffle32x4(v40, v40, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = (uint128_t)as_u32(v38);
            v43 = (uint128_t)as_u32(v39);
        } else {
            v44 = v36 / v39;
            v41 = *(uint64_u *)(g_14a94c2a0 + v35);
            v42 = (uint128_t)as_u32(v44 * as_f32(as_u32(v38) ^ 0x80000000));
            v43 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v45 = v9 * 76;
        *(uint128_t *)&local_258[32] = v_shuffle32x4(v_shuffle32x4(v41, v42, 0, 1, 4, 3), v43, 0, 1, 2, 4);
        *(uint128_t *)&local_258[48] = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 288), 4, 5, 6, 3);
        v46 = *(v256_u *)((void *)v1 + 224);
        *(v256_u *)&local_258[96] = *(v256_u *)((void *)v1 + 256);
        *(v256_u *)&local_258[64] = v46;
        v47 = *(uint64_u *)(g_14ab46670 + v45);
        *(uint128_t *)&local_258[128] = v_shuffle32x4(0, *(uint128_u *)v14, 4, 5, 6, 3);
        v48 = *(v256_u *)((void *)v1 + 192);
        *(v256_u *)&local_258[144] = *(v256_u *)((void *)v1 + 160);
        *(v256_u *)&local_258[176] = v48;
        v49 = v_shuffle64x2(v_fmul32x4(v_fmul32x4(v30, 0xbf0000003f000000), v47), *(uint128_u *)&g_14ab46774, 0, 2);
        *(uint128_t *)&local_258[208] = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint64_u *)(g_14ab46668 + v45), (uint128_t)*(uint32_u *)&g_14ab46704, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14ab4670c, 0, 1, 2, 4);
        v50 = *(float_u *)&g_14ab4674c;
        *(uint128_t *)&local_258[224] = v49;
        *(uint128_t *)&local_258[240] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v50), insert128(0x3f800000, as_u32(1.0f / (*(float_u *)&g_14ab46750 - v50)), 0, 32), 0, 4, 2, 3), v22, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14ab46720, 0, 1, 2, 4);
        v51 = expf(v16 / *(float_u *)&g_14ab4676c);
        v52 = expf(v16 / *(float_u *)&g_14ab46770);
        v53 = *(float_u *)&g_14ab46764;
        v54 = *(uint8_t *)&g_14ab4684b;
        *(uint128_t *)&local_258[256] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)as_u32(v53), 0, 4, 2, 3), insert128(0x3f800000, as_u32(1.0f / (*(float_u *)&g_14ab46768 - v53)), 0, 32), 0, 1, 4, 3), v52, 0, 1, 2, 4);
        if (v54 != 0) {
            v55 = 0x3f800000;
        } else {
            v55 = 0;
        }
        sub_144ec8b40();
        if (__builtin_expect(!!(*(uint8_t *)sub_145245a00(sub_1452459f0()) != 0), 1)) {
            v56 = 0x3f800000;
        } else {
            v56 = 0x3f7ae148;
        }
        v57 = *(uint128_u *)&g_14ab46724;
        *(uint128_t *)&local_258[272] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v55, (uint128_t)*(uint32_u *)&g_14ab4683c, 0, 4, 2, 3), v56, 0, 1, 4, 3), (uint128_t)v1->f0x140_32, 0, 1, 2, 4);
        *(uint128_t *)&local_258[288] = v57;
        if (v7 != 0) {
            v58 = 0x3f800000;
        } else {
            v58 = 0;
        }
        v59 = *(uint128_u *)&g_14ab46734;
        *(uint16_u *)&g_14ab46740 = 0;
        *(uint128_t *)&local_258[304] = v_shuffle32x4(v59, v58, 0, 1, 2, 4);
        if (v1->f0x14b_8 != 1) {
            v60 = 0xffffffff;
            v61 = u128(0xbf800000bf800000, 0x0);
            v62 = 0xffffffff;
        } else {
            v63 = v1->f0x188_32;
            v64 = (uint8_t)v63 & 0xf;
            v65 = (uint8_t)v63 >> 4;
            v66 = ((uint64_t)v63 & 0xffffffffffffff00) | v65;
            v67 = (((uint64_t)v63 & 0xffffffffffffff00) | v64) - 1;
            if ((((v64 ^ v67) > v67) & (v64 != 0)) != 1) {
                v60 = 0xffffffff;
            } else {
                *(uint8_t *)&g_14ab46740 = 1;
                v60 = 31 - clz32((uint32_t)(-v64 & v64));
            }
            v68 = v66 - 1;
            if ((((v65 ^ v68) > v68) & ((uint8_t)v63 > 15)) != 1) {
                v62 = 0xffffffff;
            } else {
                *(uint8_t *)&g_14ab46741 = 1;
                v62 = 31 - clz32((uint32_t)(-v65 & v65));
            }
            v69 = v60;
            v61 = v_shuffle32x4(v_shuffle32x4(v_eq32x4(insert128(v69, v62, 32, 32), (uint128_t)*(uint64_u *)&g_14ab46744) & u128(0x3f8000003f800000, 0x3f8000003f800000), v69, 0, 1, 4, 3), (uint128_t)v62, 0, 1, 2, 4);
        }
        *(uint32_u *)&g_14ab46744 = v60;
        local_2b0 = a3;
        *(uint128_t *)&local_258[320] = v61;
        *(uint32_u *)&g_14ab46748 = v62;
        v70 = (struct s_142903580_44 *)sub_1429034d0();
        *(uint128_t *)&local_258[336] = *(uint128_u *)v70;
        *(uint128_t *)&local_258[352] = *(uint128_u *)((void *)v70 + 16);
        *(uint128_t *)&local_258[368] = v70->f0x20_32;
        v71 = (struct s_142903580_45 *)sub_142903430();
        *(uint128_t *)&local_258[384] = *(uint128_u *)v71;
        *(uint128_t *)&local_258[400] = v71->f0x10_32;
        sub_144ec8b40();
        if (*(uint8_t *)sub_145245a00(sub_1452459f0()) == 1) {
            *(uint128_t *)&local_258[336] = 0;
            *(uint64_u *)&local_258[352] = 0x3f800000;
            *(uint64_u *)&local_258[360] = 0;
            *(uint128_t *)&local_258[368] = 0;
            *(uint64_u *)&local_258[384] = 0;
            *(uint64_u *)&local_258[392] = 0x3f800000;
            *(uint128_t *)&local_258[400] = 0;
        }
        v72 = *(uint16_u *)&g_14ab465ca;
        local_2c0 = (uint64_t)v3;
        if (v72 != 0) {
            v73 = (uint32_t)v72 >> 2;
            sub_144da8e20(v28, v72, sub_144e3d460(v28, v72, local_258, 416));
            *(uint16_u *)((void *)v28 + (v73 << 1) + 0x70c0) = 0;
        }
        v74 = (int64_t)*(int32_u *)&g_14ab46614 << 3;
        v75 = *(ptr_u *)(*(uint64_u *)&g_14ab46600 + 8);
        v76 = *(ptr_u *)(*(uint64_u *)(g_14ab465f0 + v74) + 8);
        v77 = *(ptr_u *)(*(uint64_u *)&g_14ab46608 + 8);
        if (v7 == 0) {
            v78 = (struct s_142903580_52 *)local_2c8;
            v79 = (struct s_142903580_34 *)&g_14a958670;
            v80 = 0;
        } else {
            v81 = *(ptr_u *)(g_14ab465e0 + v74);
            v78 = (struct s_142903580_52 *)v81->f0x8_64;
            v79 = v1;
            v80 = *(uint8_t *)&g_14ab4664b;
        }
        v82 = (struct s_142903580_53 *)v76->f0x28_64;
        v83 = *(uint8_t *)&g_14ab4681c & v1->f0x148_8;
        v84 = (struct s_142903580_54 *)v78->f0x28_64;
        v85 = v1->f0x14b_8;
        v86 = (struct s_142903580_55 *)v79->f0x0_64;
        v87 = *(ptr_u *)&g_14a92da38;
        local_2a0 = a4;
        local_2d1 = v85;
        v88 = (v80 & 1) == 0;
        v89 = v88 ? v87 : v77;
        v90 = v88 ? v87 : v75;
        *(uint8_t *)&g_14ab4664a = v83;
        *(uint8_t *)&g_14ab4664b = v85;
        local_2d2 = v83;
        v91 = *(ptr_u *)(v1->f0x198_64 + 40);
        v92 = (struct s_142903580_58 *)v91->f0x8_64;
        if ((uint16_t)((uint32_t)v92->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v92->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b48;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)((uint32_t)v92->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b48;
            *(uint16_u *)&local_258[4] = v91->f0x16_16;
            *(uint32_u *)local_258 = v91->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v92, local_258, 259);
    L_b48:
        v93 = *(uint16_u *)&g_14ab4659e;
        if (v93 != 0) {
            v94 = v1->f0x190_64;
            v95 = (uint32_t)v93 >> 2;
            v96 = (uint64_t)v28 + (v95 << 3) + 64;
            if (*(uint64_u *)v96 != v94) {
                *(uint64_u *)v96 = v94;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v93 & 3));
                sub_144d9dcb0(v28, v93, 0);
                *(uint16_u *)((void *)v28 + (v95 << 1) + 0x6200) = 0;
            }
        }
        v97 = *(uint16_u *)&g_14ab465a0;
        if (v97 != 0) {
            v98 = (uint32_t)v97 >> 2;
            v99 = *(uint64_u *)(v1->f0x198_64 + 40);
            v100 = (uint64_t)v28 + (v98 << 3) + 64;
            if (*(uint64_u *)v100 != v99) {
                *(uint64_u *)v100 = v99;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v97 & 3));
                sub_144d9dcb0(v28, v97, 0);
                *(uint16_u *)((void *)v28 + (v98 << 1) + 0x6200) = 0;
            }
        }
        v101 = *(ptr_u *)(sub_144e6b070() + 8);
        if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
            sub_144dbce00(v28, 0, v101, local_258, 259);
        }
        v102 = *(uint16_u *)&g_14ab4659a;
        if (v102 != 0) {
            v103 = v101->f0x28_64;
            v104 = (uint32_t)v102 >> 2;
            v105 = (uint64_t)v28 + (v104 << 3) + 64;
            if (*(uint64_u *)v105 != v103) {
                *(uint64_u *)v105 = v103;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v102 & 3));
                sub_144d9dcb0(v28, v102, 0);
                *(uint16_u *)((void *)v28 + (v104 << 1) + 0x6200) = 0;
            }
        }
        v106 = (struct s_142903580_61 *)v1->f0x8_64;
        if (v106 == NULL) {
            v107 = *(uint16_u *)&g_14ab4659c;
            if (v107 == 0) goto L_b72;
            v108 = *(ptr_u *)&g_14a92da38;
            v109 = v107;
        } else {
            v110 = (struct s_142903580_62 *)v106->f0x28_64;
            v111 = (struct s_142903580_63 *)v110->f0x8_64;
            if ((uint16_t)((uint32_t)v111->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v111->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b68;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)((uint32_t)v111->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b68;
                *(uint16_u *)&local_258[4] = v110->f0x16_16;
                *(uint32_u *)local_258 = v110->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v111, local_258, 259);
        L_b68:
            v112 = *(uint16_u *)&g_14ab4659c;
            if (v112 == 0) goto L_b72;
            v108 = (struct s_142903580_61 *)v1->f0x8_64;
            v109 = v112;
        }
        v113 = v108->f0x28_64;
        v114 = (uint32_t)v109 >> 2;
        v115 = (uint64_t)v28 + (v114 << 3) + 64;
        if (*(uint64_u *)v115 != v113) {
            *(uint64_u *)v115 = v113;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v109 & 3));
            sub_144d9dcb0(v28, v109, 0);
            *(uint16_u *)((void *)v28 + (v114 << 1) + 0x6200) = 0;
        }
    L_b72:
        v116 = *(uint16_u *)&g_14ab465a6;
        if (v116 != 0) {
            v117 = v86->f0x28_64;
            v118 = (uint32_t)v116 >> 2;
            v119 = (uint64_t)v28 + (v118 << 3) + 64;
            if (*(uint64_u *)v119 != v117) {
                *(uint64_u *)v119 = v117;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v116 & 3));
                sub_144d9dcb0(v28, v116, 0);
                *(uint16_u *)((void *)v28 + (v118 << 1) + 0x6200) = 0;
            }
        }
        v120 = (struct s_142903580_64 *)sub_1415f2300();
        v121 = *(uint16_u *)&g_14ab465a8;
        if (v121 != 0) {
            v122 = (uint32_t)v121 >> 2;
            v123 = *(uint64_u *)(v120->f0x8_64 + 40);
            v124 = (uint64_t)v28 + (v122 << 3) + 64;
            if (*(uint64_u *)v124 != v123) {
                *(uint64_u *)v124 = v123;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
                sub_144d9dcb0(v28, v121, 0);
                *(uint16_u *)((void *)v28 + (v122 << 1) + 0x6200) = 0;
            }
        }
        v125 = (*(uint64_u *)g_14ab465d0 == 0) | *(uint8_t *)&g_14ab4681e;
        if (v125 == 0) {
            v126 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            *(uint16_u *)&local_298[4] = v126->f0x16_16;
            *(uint32_u *)local_298 = v126->f0x12_32;
            v127 = (struct s_142903580_67 *)v126->f0x8_64;
            if (v127 != NULL && (uint16_t)(v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                v128 = *(uint16_u *)&local_298[4];
                *(uint32_u *)local_258 = *(uint32_u *)local_298;
                *(uint16_u *)&local_258[4] = v128;
                sub_144dbce00(v28, 1, v127, local_258, 261);
                v126 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            }
            v129 = *(uint16_u *)&g_14ab465c2;
            if (v129 != 0) {
                v130 = (uint64_t)v28 + ((uint64_t)((uint32_t)v129 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v130 != (uint64_t)v126) {
                    *(ptr_u *)v130 = v126;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v129 & 3));
                }
            }
            v131 = *(ptr_u *)&g_14ab46590;
            v132 = v131->f0xc70_64 + (uint64_t)((*(uint32_u *)(v131->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab46599 << 2)) >> 15) & 0x1ff) * 24;
            v28->f0x12298_64 = v132;
            v133 = *(ptr_u *)(v131->f0xc60_64 + ((uint64_t)*(uint8_t *)(v132 + 5) << 3));
            v134 = (struct s_142903580_69 *)v28->f0x10_64;
            if (v134 != v133) {
                if (v133 == NULL || v134 == NULL) {
                    v135 = 0x700002f0ff;
                } else {
                    v136 = (void *)v134->f0xe8_64;
                    if (v136 == NULL) {
                        v137 = 4113;
                    } else {
                        v138 = (void *)v133->f0xe8_64;
                        if (v138 == NULL) {
                            v137 = 4113;
                        } else if (*(uint64_u *)v136 != *(uint64_u *)v138) {
                            v137 = 4113;
                        } else if (v133->f0x108_8 != v134->f0x108_8) {
                            v137 = 4113;
                        } else {
                            v137 = 0;
                        }
                    }
                    v139 = (void *)v134->f0xf0_64;
                    if (v139 == NULL) {
                        v137 = v137 | 0x2022;
                    } else {
                        v140 = (void *)v133->f0xf0_64;
                        if (v140 == NULL) {
                            v137 = v137 | 0x2022;
                        } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                            v137 = v137 | 0x2022;
                        } else if (v133->f0x109_8 != v134->f0x109_8) {
                            v137 = v137 | 0x2022;
                        }
                    }
                    v141 = (void *)v134->f0xf8_64;
                    if (v141 == NULL) {
                        v137 = v137 | 0x4044;
                    } else {
                        v142 = (void *)v133->f0xf8_64;
                        if (v142 == NULL) {
                            v137 = v137 | 0x4044;
                        } else if (*(uint64_u *)v141 != *(uint64_u *)v142) {
                            v137 = v137 | 0x4044;
                        } else if (v133->f0x10a_8 != v134->f0x10a_8) {
                            v137 = v137 | 0x4044;
                        }
                    }
                    v143 = (void *)v134->f0x100_64;
                    if (v143 == NULL) {
                        v144 = v137 | 0x8088;
                        v135 = v144 | 0x20000;
                    } else {
                        v145 = (void *)v133->f0x100_64;
                        if (v145 == NULL) {
                            v137 = v137 | 0x8088;
                        } else if (*(uint64_u *)v143 != *(uint64_u *)v145) {
                            v137 = v137 | 0x8088;
                        } else if (v133->f0x10b_8 != v134->f0x10b_8) {
                            v137 = v137 | 0x8088;
                        }
                        v135 = v137 | 0x20000;
                    }
                }
                v28->f0x10_64 = (uint64_t)v133;
                v28->f0x20_64 = v28->f0x20_64 | v135;
            }
            v146 = (struct s_142903580_70 *)local_2c8;
            v147 = (uint64_t)((uint32_t)v146->f0x38_16 + 13) * 0x12492493;
            v148 = v146->f0x3a_16;
            v28->f0x121a4_8 = 1;
            sub_140056a20(v28, v147 >> 32, ((uint64_t)(v148 + 13) * 0x12492493) >> 32, 1);
            if (__builtin_expect(!!((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0), 0)) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v149 = (void *)v28->f0x12198_64;
                    v150 = *(uint32_u *)v149;
                    while ((v150 & 0xe000000) != 0x2000000) {
                        local_2a8 = (uint64_t)v149;
                        sub_140037a50(v149, 0, 1);
                        v150 = *(uint32_u *)local_2a8;
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                }
            }
            v28->f0x12748_64 = 0;
        }
        v151 = *(ptr_u *)(local_2c8 + 40);
        v152 = (struct s_142903580_73 *)v151->f0x8_64;
        if ((v152->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v152->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b120;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v152->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b120;
            *(uint16_u *)&local_258[4] = v151->f0x16_16;
            *(uint32_u *)local_258 = v151->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v152, local_258, 259);
    L_b120:
        v153 = *(uint16_u *)&g_14ab465a2;
        if (v153 != 0) {
            v154 = (uint32_t)v153 >> 2;
            v155 = *(uint64_u *)(local_2c8 + 40);
            v156 = (uint64_t)v28 + (v154 << 3) + 64;
            if (*(uint64_u *)v156 != v155) {
                *(uint64_u *)v156 = v155;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v153 & 3));
                sub_144d9dcb0(v28, v153, 0);
                *(uint16_u *)((void *)v28 + (v154 << 1) + 0x6200) = 0;
            }
        }
        v157 = *(uint16_u *)&g_14ab465aa;
        if (v157 != 0) {
            v158 = (uint32_t)v157 >> 2;
            v159 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
            v160 = (uint64_t)v28 + (v158 << 3) + 64;
            if (*(uint64_u *)v160 != v159) {
                *(uint64_u *)v160 = v159;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v157 & 3));
                sub_144d9dcb0(v28, v157, 0);
                *(uint16_u *)((void *)v28 + (v158 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint64_u *)g_14ab465d0 != 0) {
            v161 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46610 << 3));
            v162 = (struct s_142903580_77 *)v161->f0x8_64;
            if ((v162->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v162->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b133;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)(v162->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b133;
                *(uint16_u *)&local_258[4] = v161->f0x16_16;
                *(uint32_u *)local_258 = v161->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v162, local_258, 259);
        L_b133:
            v163 = *(ptr_u *)(g_14ab46618 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
            v164 = (struct s_142903580_79 *)v163->f0x8_64;
            if ((v164->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v164->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b139;
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
            } else {
                if ((uint16_t)(v164->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b139;
                *(uint16_u *)&local_258[4] = v163->f0x16_16;
                *(uint32_u *)local_258 = v163->f0x12_32;
                v28->f0x121a4_8 = 1;
            }
            sub_144dbce00(v28, 0, v164, local_258, 259);
        L_b139:
            v165 = *(uint16_u *)&g_14ab465ae;
            if (v165 != 0) {
                v166 = (uint32_t)v165 >> 2;
                v167 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46610 << 3)) + 8) + 40);
                v168 = (uint64_t)v28 + (v166 << 3) + 64;
                if (*(uint64_u *)v168 != v167) {
                    *(uint64_u *)v168 = v167;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v165 & 3));
                    sub_144d9dcb0(v28, v165, 0);
                    *(uint16_u *)((void *)v28 + (v166 << 1) + 0x6200) = 0;
                }
            }
            v169 = *(uint16_u *)&g_14ab465b0;
            if (v169 != 0) {
                v170 = (uint32_t)v169 >> 2;
                v171 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8) + 40);
                v172 = (uint64_t)v28 + (v170 << 3) + 64;
                if (*(uint64_u *)v172 != v171) {
                    *(uint64_u *)v172 = v171;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v169 & 3));
                    sub_144d9dcb0(v28, v169, 0);
                    *(uint16_u *)((void *)v28 + (v170 << 1) + 0x6200) = 0;
                }
            }
        }
        v173 = (struct s_142903580_84 *)v84->f0x8_64;
        if ((v173->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v173->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b151;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v173->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b151;
            *(uint16_u *)&local_258[4] = v84->f0x16_16;
            *(uint32_u *)local_258 = v84->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v173, local_258, 259);
    L_b151:
        v174 = (struct s_142903580_85 *)v82->f0x8_64;
        if ((v174->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v174->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b157;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v174->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b157;
            *(uint16_u *)&local_258[4] = v82->f0x16_16;
            *(uint32_u *)local_258 = v82->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v174, local_258, 259);
    L_b157:
        v175 = *(uint16_u *)&g_14ab465a4;
        if (v175 != 0) {
            v176 = (uint32_t)v175 >> 2;
            v177 = (uint64_t)v28 + (v176 << 3) + 64;
            if (*(uint64_u *)v177 != (uint64_t)v84) {
                *(ptr_u *)v177 = v84;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v175 & 3));
                sub_144d9dcb0(v28, v175, 0);
                *(uint16_u *)((void *)v28 + (v176 << 1) + 0x6200) = 0;
            }
        }
        v178 = *(uint16_u *)&g_14ab465ac;
        if (v178 != 0) {
            v179 = (uint32_t)v178 >> 2;
            v180 = (uint64_t)v28 + (v179 << 3) + 64;
            if (*(uint64_u *)v180 != (uint64_t)v82) {
                *(ptr_u *)v180 = v82;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v178 & 3));
                sub_144d9dcb0(v28, v178, 0);
                *(uint16_u *)((void *)v28 + (v179 << 1) + 0x6200) = 0;
            }
        }
        if (local_2d1 != 0) {
            if ((uint16_t)(v90->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v90, local_258, 259);
            }
            v181 = *(uint16_u *)&g_14ab465b8;
            if (v181 != 0) {
                v182 = v90->f0x28_64;
                v183 = (uint32_t)v181 >> 2;
                v184 = (uint64_t)v28 + (v183 << 3) + 64;
                if (*(uint64_u *)v184 != v182) {
                    *(uint64_u *)v184 = v182;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v181 & 3));
                    sub_144d9dcb0(v28, v181, 0);
                    *(uint16_u *)((void *)v28 + (v183 << 1) + 0x6200) = 0;
                }
            }
            if ((uint16_t)(v89->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v89, local_258, 259);
            }
            v185 = *(uint16_u *)&g_14ab465bc;
            if (v185 != 0) {
                v186 = v89->f0x28_64;
                v187 = (uint32_t)v185 >> 2;
                v188 = (uint64_t)v28 + (v187 << 3) + 64;
                if (*(uint64_u *)v188 != v186) {
                    *(uint64_u *)v188 = v186;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v185 & 3));
                    sub_144d9dcb0(v28, v185, 0);
                    *(uint16_u *)((void *)v28 + (v187 << 1) + 0x6200) = 0;
                }
            }
            v189 = (struct s_142903580_86 *)v1->f0x150_64;
            v190 = *(uint16_u *)&g_14ab465b6;
            if (v189 == NULL) {
                v191 = 0;
            } else {
                v191 = v189->f0x28_64;
            }
            if (v190 != 0) {
                v192 = (uint32_t)v190 >> 2;
                v193 = (uint64_t)v28 + (v192 << 3) + 64;
                if (*(uint64_u *)v193 != v191) {
                    *(uint64_u *)v193 = v191;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v190 & 3));
                    sub_144d9dcb0(v28, v190, 0);
                    *(uint16_u *)((void *)v28 + (v192 << 1) + 0x6200) = 0;
                }
            }
            v194 = (struct s_142903580_87 *)v1->f0x158_64;
            v195 = *(uint16_u *)&g_14ab465ba;
            if (v194 == NULL) {
                v196 = 0;
            } else {
                v196 = v194->f0x28_64;
            }
            if (v195 != 0) {
                v197 = (uint32_t)v195 >> 2;
                v198 = (uint64_t)v28 + (v197 << 3) + 64;
                if (*(uint64_u *)v198 != v196) {
                    *(uint64_u *)v198 = v196;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v195 & 3));
                    sub_144d9dcb0(v28, v195, 0);
                    *(uint16_u *)((void *)v28 + (v197 << 1) + 0x6200) = 0;
                }
            }
            v199 = (struct s_142903580_88 *)v1->f0x180_64;
            v200 = (struct s_142903580_89 *)v199->f0x8_64;
            if (v200 != NULL && (uint16_t)(v200->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0xffffffff;
                *(uint16_u *)&local_258[4] = 0xffff;
                sub_144dbce00(v28, 0, v200, local_258, 259);
                v199 = (struct s_142903580_88 *)v1->f0x180_64;
            }
            v201 = *(uint16_u *)&g_14ab465be;
            if (v201 != 0) {
                v202 = (uint32_t)v201 >> 2;
                v203 = (uint64_t)v28 + (v202 << 3) + 64;
                if (*(uint64_u *)v203 != (uint64_t)v199) {
                    *(ptr_u *)v203 = v199;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v201 & 3));
                    sub_144d9dcb0(v28, v201, 0);
                    *(uint16_u *)((void *)v28 + (v202 << 1) + 0x6200) = 0;
                }
            }
        }
        *(uint8_t *)&g_14ab4664b = v1->f0x14b_8;
        v204 = *(uint16_u *)&g_14ab465b2;
        if (v204 != 0) {
            v205 = (uint32_t)v204 >> 2;
            v206 = *(uint64_u *)(v1->f0x10_64 + 40);
            v207 = (uint64_t)v28 + (v205 << 3) + 64;
            if (*(uint64_u *)v207 != v206) {
                *(uint64_u *)v207 = v206;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v204 & 3));
                sub_144d9dcb0(v28, v204, 0);
                *(uint16_u *)((void *)v28 + (v205 << 1) + 0x6200) = 0;
            }
        }
        v3 = (struct s_142903580_36 *)local_2c0;
        v208 = local_2d2;
        v209 = v208;
        v210 = *(ptr_u *)(v1->f0x18_64 + 40);
        v211 = (struct s_142903580_93 *)v210->f0x8_64;
        if ((v211->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)((uint32_t)v211->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b201;
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_258 = 0xffffffff;
            *(uint16_u *)&local_258[4] = 0xffff;
        } else {
            if ((uint16_t)(v211->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b201;
            *(uint16_u *)&local_258[4] = v210->f0x16_16;
            *(uint32_u *)local_258 = v210->f0x12_32;
            v28->f0x121a4_8 = 1;
        }
        sub_144dbce00(v28, 0, v211, local_258, 259);
    L_b201:
        v212 = *(uint16_u *)&g_14ab465b4;
        if (v212 != 0) {
            v213 = (uint32_t)v212 >> 2;
            v214 = *(uint64_u *)(v1->f0x18_64 + 40);
            v215 = (uint64_t)v28 + (v213 << 3) + 64;
            if (*(uint64_u *)v215 != v214) {
                *(uint64_u *)v215 = v214;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v212 & 3));
                sub_144d9dcb0(v28, v212, 0);
                *(uint16_u *)((void *)v28 + (v213 << 1) + 0x6200) = 0;
            }
        }
        v216 = *(int32_u *)&g_14ab46610;
        if (v208 == 0) {
            v217 = 0;
            v218 = NULL;
        } else {
            v219 = v216 << 3;
            v217 = *(uint64_u *)(g_14ab46638 + v219);
            v218 = *(ptr_u *)(g_14ab465f0 + v219);
        }
        v220 = (struct s_142903580_95 *)local_2d0;
        if (*(uint8_t *)&g_14ab46816 == 0) {
            v221 = *(ptr_u *)(g_14ab465e0 + (v216 << 3));
            v222 = v220->f0x18_64;
            sub_140369e10(20);
            if (local_2d1 == 0) {
                v223 = 7;
                v224 = 0;
                v225 = 5;
            } else {
                v226 = *(uint8_t *)&g_14ab46741;
                if (__builtin_expect(!!(*(uint8_t *)&g_14ab46740 != 1), 0)) {
                    v224 = (v226 << 1) + 1;
                } else {
                    v224 = (v226 << 1) + 2;
                }
                v223 = 8;
                v225 = 6;
            }
            v227 = *(uint8_t *)&g_148770340;
            v228 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v229 = v1->f0x149_8;
            *(ptr_u *)local_258 = v221;
            *(ptr_u *)&local_258[8] = v218;
            *(uint64_u *)&local_258[16] = v222;
            v230 = v229 != 0 ? v225 : (v125 == 0 ? v224 : v223);
            *(uint64_u *)&local_258[24] = v222 == 0 ? v222 : v1->f0x160_64;
            *(uint64_u *)&local_258[32] = v222 != 0 ? v1->f0x170_64 : v222;
            sub_144fc6a50(v28, 5, local_258, 1);
            if (v227 != 1) {
                v231 = NULL;
                v232 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v228 = 0;
            } else {
                v231 = *(ptr_u *)&g_149188b78;
                v232 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
            sub_144fc69b0(v28, v231, v232, v228);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            v233 = *(ptr_u *)(g_14ab46858 + ((uint64_t)v230 << 3));
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v234 = (struct s_142903580_99 *)v221->f0x8_64;
            v235 = (v221->f0x12_8 >> 1) & 0xf;
            v236 = lshr32((uint32_t)v234->f0x3a_16, v235);
            v237 = lshr32((uint32_t)v234->f0x38_16, v235);
            v238 = v236 + (v236 == 0);
            v239 = v237 + (v237 == 0);
            if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                sub_140428380(local_298, v239, v238);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v240 = *(ptr_u *)local_2b8;
                v241 = (void *)v240 + 0x12350;
                if (__builtin_expect(!!(*(uint128_u *)local_298 != *(uint128_u *)v241), 0)) {
                    *(uint128_u *)v241 = *(uint128_u *)local_298;
                    v240->f0x12520_64 = ((uint32_t)(*(uint128_u *)v241 != *(uint128_u *)((void *)v240 + 0x123d0)) << 28) | (v240->f0x12520_64 & 0xffffffffefffffff);
                }
            }
            v242 = sub_1400c4de0(0);
            v243 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v243->f0xc68_64, v243->f0xc70_64, v28, v233, *(uint8_t *)&g_14ab46598, v230);
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            v220 = (struct s_142903580_95 *)local_2d0;
            v209 = local_2d2;
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if (__builtin_expect(!!((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v28) != 0), 1)) {
                    v244 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v244 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v244, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v209 = local_2d2;
                    v220 = (struct s_142903580_95 *)local_2d0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v245 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v245 != NULL) {
                v246 = v245->f0xa_8;
                if ((v246 & 0xf) != 0) {
                    if (__builtin_expect(!!((v246 & 1) != 0), 0)) {
                        v247 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v247) {
                            v28->f0x1236c_8 = v247;
                            v248 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v247) {
                                v249 = v248 & 0xfffffffffff7ffff;
                            } else {
                                v249 = v248 | 0x80000;
                            }
                            v28->f0x12520_64 = v249;
                        }
                    }
                    if ((v246 & 2) != 0) {
                        v250 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v250) {
                            v28->f0x1236e_16 = v250;
                            v251 = v28->f0x12520_64;
                            if (__builtin_expect(!!(v28->f0x123ee_16 == v250), 0)) {
                                v252 = v251 & 0xffffffffffefffff;
                            } else {
                                v252 = v251 | 0x100000;
                            }
                            v28->f0x12520_64 = v252;
                        }
                    }
                    if ((v246 & 8) != 0) {
                        v253 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v253) {
                            v28->f0x12368_32 = v253;
                            v254 = v28->f0x12520_64;
                            if (__builtin_expect(!!(v28->f0x123e8_32 == v253), 0)) {
                                v255 = v254 & 0xfffffffffdffffff;
                            } else {
                                v255 = v254 | 0x2000000;
                            }
                            v28->f0x12520_64 = v255;
                        }
                    }
                    if ((v246 & 4) != 0) {
                        v256 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v256) {
                            v28->f0x12378_16 = v256;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (__builtin_expect(!!(v28->f0x12330_64 != 0), 0)) {
                v28->f0x12330_64 = 0;
                v257 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v257 & 0xfffffff37f46ffff : v257 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v242);
            if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v258 = *(ptr_u *)local_2b8;
                *(uint64_u *)local_298 = 0;
                *(uint64_u *)&local_298[8] = 0x3fff00003fff;
                v259 = (void *)v258 + 0x12350;
                if (*(uint128_t *)local_298 != *(uint128_u *)v259) {
                    *(uint128_t *)v259 = *(uint128_t *)local_298;
                    v258->f0x12520_64 = ((uint32_t)(*(uint128_u *)v259 != *(uint128_u *)((void *)v258 + 0x123d0)) << 28) | (v258->f0x12520_64 & 0xffffffffefffffff);
                }
            }
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            sub_140140590();
        } else {
            v260 = v220->f0x20_64;
            v261 = *(uint16_u *)&g_14ab465c2;
            if (v261 != 0) {
                v262 = *(uint64_u *)(g_14ab46628 + (v216 << 3));
                v263 = (uint64_t)v28 + ((uint64_t)((uint32_t)v261 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v263 != v262) {
                    *(uint64_u *)v263 = v262;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v261 & 3));
                }
            }
            v264 = *(uint16_u *)&g_14ab465c4;
            if (v264 != 0) {
                v265 = (uint64_t)v28 + ((uint64_t)((uint32_t)v264 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v265 != v217) {
                    *(uint64_u *)v265 = v217;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v264 & 3));
                }
            }
            v266 = *(uint16_u *)&g_14ab465c6;
            if (v266 != 0) {
                v267 = v1->f0x168_64;
                v268 = (uint64_t)v28 + ((uint64_t)((uint32_t)v266 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v268 != v267) {
                    *(uint64_u *)v268 = v267;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v266 & 3));
                }
            }
            v269 = *(uint16_u *)&g_14ab465c8;
            if (v269 != 0) {
                v270 = (uint64_t)v28 + ((uint64_t)((uint32_t)v269 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v270 != v260) {
                    *(uint64_u *)v270 = v260;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)16 << ((uint8_t)v269 & 3));
                }
            }
            v271 = *(ptr_u *)&g_14ab46590;
            v272 = v271->f0xc70_64 + (local_2d1 + (uint64_t)((*(uint32_u *)(v271->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14ab46599 << 2)) >> 15) & 0x1ff) + 1) * 24;
            v28->f0x12298_64 = v272;
            v273 = *(ptr_u *)(v271->f0xc60_64 + ((uint64_t)*(uint8_t *)(v272 + 5) << 3));
            v274 = (struct s_142903580_69 *)v28->f0x10_64;
            if (v274 != v273) {
                if (__builtin_expect(!!(v273 == NULL || v274 == NULL), 0)) {
                    v275 = 0x700002f0ff;
                } else {
                    v276 = (void *)v274->f0xe8_64;
                    if (v276 == NULL) {
                        v277 = 4113;
                    } else {
                        v278 = (void *)v273->f0xe8_64;
                        if (v278 == NULL) {
                            v277 = 4113;
                        } else if (*(uint64_u *)v276 != *(uint64_u *)v278) {
                            v277 = 4113;
                        } else if (v273->f0x108_8 != v274->f0x108_8) {
                            v277 = 4113;
                        } else {
                            v277 = 0;
                        }
                    }
                    v279 = (void *)v274->f0xf0_64;
                    if (v279 == NULL) {
                        v277 = v277 | 0x2022;
                    } else {
                        v280 = (void *)v273->f0xf0_64;
                        if (v280 == NULL) {
                            v277 = v277 | 0x2022;
                        } else if (*(uint64_u *)v279 != *(uint64_u *)v280) {
                            v277 = v277 | 0x2022;
                        } else if (v273->f0x109_8 != v274->f0x109_8) {
                            v277 = v277 | 0x2022;
                        }
                    }
                    v281 = (void *)v274->f0xf8_64;
                    if (v281 == NULL) {
                        v277 = v277 | 0x4044;
                    } else {
                        v282 = (void *)v273->f0xf8_64;
                        if (v282 == NULL) {
                            v277 = v277 | 0x4044;
                        } else if (*(uint64_u *)v281 != *(uint64_u *)v282) {
                            v277 = v277 | 0x4044;
                        } else if (v273->f0x10a_8 != v274->f0x10a_8) {
                            v277 = v277 | 0x4044;
                        }
                    }
                    v283 = (void *)v274->f0x100_64;
                    if (v283 == NULL) {
                        v284 = v277 | 0x8088;
                        v275 = v284 | 0x20000;
                    } else {
                        v285 = (void *)v273->f0x100_64;
                        if (v285 == NULL) {
                            v277 = v277 | 0x8088;
                        } else if (*(uint64_u *)v283 != *(uint64_u *)v285) {
                            v277 = v277 | 0x8088;
                        } else if (v273->f0x10b_8 != v274->f0x10b_8) {
                            v277 = v277 | 0x8088;
                        }
                        v275 = v277 | 0x20000;
                    }
                }
                v28->f0x10_64 = (uint64_t)v273;
                v28->f0x20_64 = v28->f0x20_64 | v275;
            }
            v286 = (struct s_142903580_98 *)local_2c8;
            v287 = v286->f0x38_16;
            v288 = v286->f0x3a_16;
            v28->f0x121a4_8 = 1;
            sub_140056a20(v28, (v287 + 7) >> 3, (v288 + 7) >> 3, 1);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v289 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v289 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v289, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v209 = local_2d2;
                    v220 = (struct s_142903580_95 *)local_2d0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v28->f0x12748_64 = 0;
        }
        if (((v218 != NULL) & v209) == 1) {
            v290 = (struct s_142903580_106 *)v218->f0x8_64;
            if ((uint16_t)((uint32_t)v290->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_258[4] = v218->f0x1c_16;
                *(uint32_u *)local_258 = v218->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v290, local_258, 259);
            }
        }
        if (local_2d1 != 0) {
            v291 = (struct s_142903580_107 *)v1->f0x160_64;
            v292 = *(uint16_u *)&g_14a943ab8;
            v293 = (struct s_142903580_108 *)v291->f0x8_64;
            if ((uint16_t)(v293->f0x12_16 - 1) >= v292) {
                v294 = v292;
            } else {
                *(uint16_u *)&local_258[4] = v291->f0x1c_16;
                *(uint32_u *)local_258 = v291->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v293, local_258, 259);
                v294 = *(uint16_u *)&g_14a943ab8;
            }
            v295 = (struct s_142903580_109 *)v1->f0x170_64;
            v296 = (struct s_142903580_110 *)v295->f0x8_64;
            if ((uint16_t)((uint32_t)v296->f0x12_16 - 1) < v294) {
                *(uint16_u *)&local_258[4] = v295->f0x1c_16;
                *(uint32_u *)local_258 = v295->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v296, local_258, 259);
            }
        }
        v297 = (struct s_142903580_110 *)sub_140428270();
        if ((uint8_t)(uint64_t)v297 != 0) {
            v298 = *(int32_u *)&g_14ab46610;
            v299 = *(uint16_u *)&g_14a943ab8;
            v300 = *(ptr_u *)(g_14ab465e0 + (v298 << 3));
            v301 = (struct s_142903580_112 *)v300->f0x8_64;
            if ((uint16_t)(v301->f0x12_16 - 1) >= v299) {
                v302 = v299;
            } else {
                *(uint16_u *)&local_258[4] = v300->f0x1c_16;
                *(uint32_u *)local_258 = v300->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v301, local_258, 259);
                v298 = *(int32_u *)&g_14ab46610;
                v302 = *(uint16_u *)&g_14a943ab8;
            }
            v303 = *(ptr_u *)(g_14ab465f0 + (v298 << 3));
            v304 = (struct s_142903580_114 *)v303->f0x8_64;
            if ((uint16_t)((uint32_t)v304->f0x12_16 - 1) < v302) {
                *(uint16_u *)&local_258[4] = v303->f0x1c_16;
                *(uint32_u *)local_258 = v303->f0x18_32;
                v28->f0x121a4_8 = 1;
                sub_144dbce00(v28, 0, v304, local_258, 259);
                v298 = *(int32_u *)&g_14ab46610;
            }
            v305 = *(uint16_u *)&g_14ab465a2;
            if (v305 != 0) {
                v306 = (uint32_t)v305 >> 2;
                v307 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465e0 + (v298 << 3)) + 8) + 40);
                v308 = (uint64_t)v28 + (v306 << 3) + 64;
                if (*(uint64_u *)v308 != v307) {
                    *(uint64_u *)v308 = v307;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v305 & 3));
                    sub_144d9dcb0(v28, v305, 0);
                    *(uint16_u *)((void *)v28 + (v306 << 1) + 0x6200) = 0;
                    v298 = *(int32_u *)&g_14ab46610;
                }
            }
            v309 = *(uint16_u *)&g_14ab465a4;
            if (v309 != 0) {
                v310 = (uint32_t)v309 >> 2;
                v311 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14ab465f0 + (v298 << 3)) + 8) + 40);
                v312 = (uint64_t)v28 + (v310 << 3) + 64;
                if (*(uint64_u *)v312 != v311) {
                    *(uint64_u *)v312 = v311;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v309 & 3));
                    sub_144d9dcb0(v28, v309, 0);
                    *(uint16_u *)((void *)v28 + (v310 << 1) + 0x6200) = 0;
                }
            }
            v313 = (int64_t)*(int32_u *)&g_14ab46614 << 3;
            v314 = *(uint64_u *)(g_14ab465f0 + v313);
            *(uint64_u *)local_b8 = *(uint64_u *)(g_14ab465e0 + v313);
            *(uint64_u *)&local_b8[8] = v314;
            sub_144fc6a50(v28, 2, local_b8, 1);
            sub_144fc69b0(v28, 0, 1, 0);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v315 = sub_1400c4de0(0);
            v316 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v316->f0xc68_64, v316->f0xc70_64, v28, *(uint64_u *)&g_14ab468a0, *(uint8_t *)&g_14ab46598, 11);
            v220 = (struct s_142903580_95 *)local_2d0;
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v317 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v317 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v317, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v209 = local_2d2;
                    v220 = (struct s_142903580_95 *)local_2d0;
                }
            }
            v318 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v318 != NULL) {
                v319 = v318->f0xa_8;
                if ((v319 & 0xf) != 0) {
                    if ((v319 & 1) != 0) {
                        v320 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v320) {
                            v28->f0x1236c_8 = v320;
                            v321 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v320) {
                                v322 = v321 & 0xfffffffffff7ffff;
                            } else {
                                v322 = v321 | 0x80000;
                            }
                            v28->f0x12520_64 = v322;
                        }
                    }
                    if ((v319 & 2) != 0) {
                        v323 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v323) {
                            v28->f0x1236e_16 = v323;
                            v324 = v28->f0x12520_64;
                            if (v28->f0x123ee_16 == v323) {
                                v325 = v324 & 0xffffffffffefffff;
                            } else {
                                v325 = v324 | 0x100000;
                            }
                            v28->f0x12520_64 = v325;
                        }
                    }
                    if ((v319 & 8) != 0) {
                        v326 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v326) {
                            v28->f0x12368_32 = v326;
                            v327 = v28->f0x12520_64;
                            if (v28->f0x123e8_32 == v326) {
                                v328 = v327 & 0xfffffffffdffffff;
                            } else {
                                v328 = v327 | 0x2000000;
                            }
                            v28->f0x12520_64 = v328;
                        }
                    }
                    if ((v319 & 4) != 0) {
                        v329 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v329) {
                            v28->f0x12378_16 = v329;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (v28->f0x12330_64 != 0) {
                v28->f0x12330_64 = 0;
                v330 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v330 & 0xfffffff37f46ffff : v330 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v315);
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            v297 = *(ptr_u *)(g_14ab465e0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
            v331 = (struct s_142903580_120 *)v297->f0x8_64;
            if ((uint16_t)(v331->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_258[4] = v297->f0x1c_16;
                *(uint32_u *)local_258 = v297->f0x18_32;
                v28->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v28, 0, v331, local_258, 259,   &v297);
            }
            if (v209 != 0) {
                v297 = *(ptr_u *)(g_14ab465f0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3));
                v332 = (struct s_142903580_120 *)v297->f0x8_64;
                if ((uint16_t)(v332->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_258[4] = v297->f0x1c_16;
                    *(uint32_u *)local_258 = v297->f0x18_32;
                    v28->f0x121a4_8 = 1;
                    ((void (*)(FD_ANYARGS))sub_144dbce00)(v28, 0, v332, local_258, 259,   &v297);
                }
            }
            if (*(uint64_u *)g_14ab465d0 != 0) {
                v333 = *(ptr_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46614 << 3)) + 8);
                v334 = *(ptr_u *)(*(uint64_u *)(g_14ab465d0 + ((int64_t)*(int32_u *)&g_14ab46610 << 3)) + 8);
                if (v333 != NULL && (uint16_t)(v333->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v28->f0x121a4_8 = 1;
                    *(uint32_u *)local_258 = 0xffffffff;
                    *(uint16_u *)&local_258[4] = 0xffff;
                    sub_144dbce00(v28, 0, v333, local_258, 281);
                }
                if (v334 != NULL && (uint16_t)(v334->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v28->f0x121a4_8 = 1;
                    *(uint32_u *)local_258 = 0xffffffff;
                    *(uint16_u *)&local_258[4] = 0xffff;
                    sub_144dbce00(v28, 0, v334, local_258, 280);
                }
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_258 = 0;
                *(ptr_u *)&local_258[8] = v334;
                *(uint32_u *)&local_258[56] = 0xffffffff;
                *(uint32_u *)local_298 = 0;
                *(ptr_u *)&local_298[8] = v333;
                *(uint32_u *)&local_298[56] = 0xffffffff;
                *(uint64_u *)&local_258[16] = 0;
                *(uint64_u *)&local_298[16] = 0;
                *(uint128_u *)&local_258[32] = 0;
                *(uint64_u *)&local_258[48] = 0;
                *(uint64_u *)&local_258[24] = 0xffffffffffffffff;
                *(uint128_u *)&local_298[32] = 0;
                *(uint64_u *)&local_298[48] = 0;
                *(uint64_u *)&local_298[24] = 0xffffffffffffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_1452dd400)(v28, local_298, local_258,   &v297);
            }
            v3 = (struct s_142903580_36 *)local_2c0;
        }
        if (local_2d1 == 0) {
            sub_1428e4ba0(v220);
        } else {
            if (v28->f0x1237d_8 != 4) {
                v28->f0x1237d_8 = 4;
                v28->f0x12520_64 = ((uint32_t)(v28->f0x123fd_8 != 4) << 18) | (v28->f0x12520_64 & 0xfffffffffffbffff);
            }
            v335 = (struct s_142903580_107 *)v1->f0x160_64;
            v336 = *(uint16_u *)&g_14ab465b6;
            if (v335 == NULL) {
                v337 = 0;
            } else {
                v337 = *(uint64_u *)(v335->f0x8_64 + 40);
            }
            v338 = *(ptr_u *)&g_14ab468a8;
            if (v336 != 0) {
                v339 = (uint32_t)v336 >> 2;
                v340 = (uint64_t)v28 + (v339 << 3) + 64;
                if (*(uint64_u *)v340 != v337) {
                    *(uint64_u *)v340 = v337;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v336 & 3));
                    sub_144d9dcb0(v28, v336, 0);
                    *(uint16_u *)((void *)v28 + (v339 << 1) + 0x6200) = 0;
                }
            }
            v341 = (struct s_142903580_109 *)v1->f0x170_64;
            v342 = *(uint16_u *)&g_14ab465ba;
            if (v341 == NULL) {
                v343 = 0;
            } else {
                v343 = *(uint64_u *)(v341->f0x8_64 + 40);
            }
            if (v342 != 0) {
                v344 = (uint32_t)v342 >> 2;
                v345 = (uint64_t)v28 + (v344 << 3) + 64;
                if (*(uint64_u *)v345 != v343) {
                    *(uint64_u *)v345 = v343;
                    v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v342 & 3));
                    sub_144d9dcb0(v28, v342, 0);
                    *(uint16_u *)((void *)v28 + (v344 << 1) + 0x6200) = 0;
                }
            }
            *(uint128_t *)local_258 = *(uint128_u *)&g_14ab46600;
            sub_144fc6a50(v28, 2, local_258, 1);
            sub_144fc69b0(v28, 0, 1, 0);
            v28->f0x1237c_8 = 1;
            v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
            v28->f0x121a4_8 = 1;
            sub_1450a5e80(v28, 0, 0, 0, 255);
            v346 = sub_1400c4de0(0);
            v347 = *(ptr_u *)&g_14ab46590;
            sub_14517acd0(v347->f0xc68_64, v347->f0xc70_64, v28, v338, *(uint8_t *)&g_14ab46598, 12);
            if (v28->f0x12320_64 != 0) {
                v28->f0x12320_64 = 0;
                v28->f0x12522_8 = v28->f0x12522_8 | 0x80;
            }
            v348 = (void *)local_2b0;
            if (v28->f0x12530_32 != 0) {
                *(v256_t *)((void *)v28 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v28 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v28 + 0x12618) = v256(0, 0, 0, 0);
                v28->f0x12523_8 = v28->f0x12523_8 | 0x20;
            }
            v28->f0x12530_32 = 0;
            sub_14517acc0(v28, 3, 0);
            if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v28) != 0) {
                    v349 = (void *)v28->f0x12198_64;
                    while ((*(uint32_u *)v349 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v349, 0, 1);
                    }
                    sub_140056cb0(v28, __noarg, __noarg);
                    v348 = (void *)local_2b0;
                    v3 = (struct s_142903580_36 *)local_2c0;
                }
            }
            v350 = (struct s_142903580_103 *)v28->f0x12748_64;
            if (v350 != NULL) {
                v351 = v350->f0xa_8;
                if ((v351 & 0xf) != 0) {
                    if ((v351 & 1) != 0) {
                        v352 = v28->f0x12750_8;
                        if (v28->f0x1236c_8 != v352) {
                            v28->f0x1236c_8 = v352;
                            v353 = v28->f0x12520_64;
                            if (v28->f0x123ec_8 == v352) {
                                v354 = v353 & 0xfffffffffff7ffff;
                            } else {
                                v354 = v353 | 0x80000;
                            }
                            v28->f0x12520_64 = v354;
                        }
                    }
                    if ((v351 & 2) != 0) {
                        v355 = v28->f0x12752_16;
                        if (v28->f0x1236e_16 != v355) {
                            v28->f0x1236e_16 = v355;
                            v356 = v28->f0x12520_64;
                            if (v28->f0x123ee_16 == v355) {
                                v357 = v356 & 0xffffffffffefffff;
                            } else {
                                v357 = v356 | 0x100000;
                            }
                            v28->f0x12520_64 = v357;
                        }
                    }
                    if ((v351 & 8) != 0) {
                        v358 = v28->f0x12758_32;
                        if (v28->f0x12368_32 != v358) {
                            v28->f0x12368_32 = v358;
                            v359 = v28->f0x12520_64;
                            if (v28->f0x123e8_32 == v358) {
                                v360 = v359 & 0xfffffffffdffffff;
                            } else {
                                v360 = v359 | 0x2000000;
                            }
                            v28->f0x12520_64 = v360;
                        }
                    }
                    if ((v351 & 4) != 0) {
                        v361 = v28->f0x12754_16;
                        if (v28->f0x12378_16 != v361) {
                            v28->f0x12378_16 = v361;
                            v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v28->f0x12748_64 = 0;
            if (v28->f0x12330_64 != 0) {
                v28->f0x12330_64 = 0;
                v362 = v28->f0x12520_64;
                v28->f0x12520_64 = v28->f0x123b0_64 == 0 ? v362 & 0xfffffff37f46ffff : v362 | 0x480b90000;
            }
            sub_144f5da20((uint32_t)v346);
            v28->f0x1237c_8 = 0;
            sub_144fc6a50(v28, 0, 0, 0);
            sub_144fc69b0(v28, 0, 0, 0);
            sub_1428e4ba0(local_2d0);
            v363 = (void *)local_2a0;
            *(uint64_u *)v348 = *(uint64_u *)(v1->f0x160_64 + 8);
            v297 = *(ptr_u *)(v1->f0x170_64 + 8);
            *(ptr_u *)v363 = v297;
        }
        v23 = 1;
    }
    *(uint8_t *)&g_14ab46649 = v23;
    sub_14249d1a0(v3, 0xb72c0ff9);
    return;
}

void sub_1429063a0(struct s_1429063a0_0 *a1)
{
    float v1, v3;
    struct s_1429063a0_34 *v2;
    struct s_1429063a0_35 *v4;
    int16_t v5, v10;
    uint64_t v6, v9, v11, v12, v13;
    struct s_1429063a0_36 *v7;
    struct s_1429063a0_37 *v8;
    uint8_t local_38[6];
    uint8_t local_30[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(float_u *)&g_14ab46804;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)&g_14ab4680c != 0) {
        v3 = *(float_u *)&g_14ab46810;
    } else {
        v3 = 0.0f;
    }
    v4 = (struct s_1429063a0_35 *)v2->f0x12a8_64;
    v5 = *(uint16_u *)&g_14ab465cc;
    *(float_u *)local_30 = f32_fma(v1, *(float_u *)&g_14ab46808, v3);
    *(uint64_u *)&local_30[4] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)a1->f0x38_32)));
    *(uint32_u *)&local_30[12] = 0;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144da8e20(v4, v5, sub_144e3d460(v4, v5, local_30, 16));
        *(uint16_u *)((void *)v4 + (v6 << 1) + 0x70c0) = 0;
    }
    v7 = (struct s_1429063a0_36 *)a1->f0x28_64;
    v8 = (struct s_1429063a0_37 *)v7->f0x8_64;
    if ((v8->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_38 = 0xffffffff;
        *(uint16_u *)&local_38[4] = 0xffff;
        v9 = (uint64_t)local_38;
    } else {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
        *(uint16_u *)&local_38[4] = v7->f0x16_16;
        *(uint32_u *)local_38 = v7->f0x12_32;
        v4->f0x121a4_8 = 1;
        v9 = (uint64_t)local_38;
    }
    sub_144dbce00(v4, 0, v8, v9, 259);
L_b13:
    v10 = *(uint16_u *)&g_14ab465a2;
    if (v10 != 0) {
        v11 = a1->f0x28_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v4 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v4, v10, 0);
            *(uint16_u *)((void *)v4 + (v12 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void sub_142906550(struct s_142906550_0 *a1, struct s_1429063a0_0 *a2)
{
    void *v1, *v12, *v20, *v35;
    uint64_t v2, v16, v19, v24, v25, v27, v28, v30, v31, v33, v36;
    struct s_142906550_35 *v3, *v4, *v11, *v34;
    struct s_142906550_37 *v5;
    uint8_t v6, v13, v22, v23;
    uint32_t v7, v8, v9, v10, v29;
    bool v14, v17;
    struct s_14517acd0_3 *v15;
    struct s_142906550_39 *v18;
    struct s_142906550_40 *v21;
    uint16_t v26, v32;
    uint8_t local_48[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_1429063a0(a2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v2;
    *(ptr_u *)local_48 = a1;
    sub_1453b60f0(v4, a1 != NULL, local_48, 0, 0, 0, 0);
    v5 = (struct s_142906550_37 *)a1->f0x8_64;
    v6 = (a1->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x3a_16, v6);
    v8 = lshr32((uint32_t)v5->f0x38_16, v6);
    v9 = v7 + (v7 == 0);
    v10 = v8 + (v8 == 0);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(local_48, v10, v9);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(ptr_u *)v2;
        v12 = (void *)v11 + 0x12350;
        if (__builtin_expect(!!(*(uint128_u *)local_48 != *(uint128_u *)v12), 0)) {
            *(uint128_u *)v12 = *(uint128_u *)local_48;
            v11->f0x12520_64 = ((uint32_t)(*(uint128_u *)v12 != *(uint128_u *)((void *)v11 + 0x123d0)) << 28) | (v11->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    v13 = *(uint8_t *)&g_14ab46800;
    v14 = v13 != 0;
    v15 = (struct s_14517acd0_3 *)sub_141760cb0(*(uint64_u *)(v14 ? (uint64_t)&g_147b97c18 : (uint64_t)&g_147b97c08), *(uint64_u *)(v14 ? (uint64_t)&g_147b97c20 : (uint64_t)&g_147b97c10), a1->f0x13_8);
    v16 = v3->f0x12320_64;
    v17 = v16 == 0;
    if (!v17) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v18 = *(ptr_u *)&g_14ab46590;
    sub_14517acd0(v18->f0xc68_64, v18->f0xc70_64, v3, v15, *(uint8_t *)&g_14ab46598, (uint32_t)v13 + 9);
    v19 = sub_1400c4de0(0);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v20 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v20 & 0xe000000) != 0x2000000) {
                sub_140037a50(v20, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v21 = (struct s_142906550_40 *)v3->f0x12748_64;
    if (v21 != NULL) {
        v22 = v21->f0xa_8;
        if ((v22 & 0xf) != 0) {
            if ((v22 & 1) != 0) {
                v23 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v23) {
                    v3->f0x1236c_8 = v23;
                    v24 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v23), 0)) {
                        v25 = v24 & 0xfffffffffff7ffff;
                    } else {
                        v25 = v24 | 0x80000;
                    }
                    v3->f0x12520_64 = v25;
                }
            }
            if ((v22 & 2) != 0) {
                v26 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v26) {
                    v3->f0x1236e_16 = v26;
                    v27 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v26), 0)) {
                        v28 = v27 & 0xffffffffffefffff;
                    } else {
                        v28 = v27 | 0x100000;
                    }
                    v3->f0x12520_64 = v28;
                }
            }
            if ((v22 & 8) != 0) {
                v29 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v29) {
                    v3->f0x12368_32 = v29;
                    v30 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v29), 0)) {
                        v31 = v30 & 0xfffffffffdffffff;
                    } else {
                        v31 = v30 | 0x2000000;
                    }
                    v3->f0x12520_64 = v31;
                }
            }
            if ((v22 & 4) != 0) {
                v32 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v32) {
                    v3->f0x12378_16 = v32;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v33 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v33 & 0xfffffff37f46ffff : v33 | 0x480b90000;
    }
    if (!v17 && v3->f0x12320_64 != v16) {
        v3->f0x12320_64 = v16;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    sub_144f5da20((uint32_t)v19);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)v2;
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0x3fff00003fff;
        v35 = (void *)v34 + 0x12350;
        if (__builtin_expect(!!(*(uint128_t *)local_48 != *(uint128_u *)v35), 0)) {
            *(uint128_t *)v35 = *(uint128_t *)local_48;
            v34->f0x12520_64 = ((uint32_t)(*(uint128_u *)v35 != *(uint128_u *)((void *)v34 + 0x123d0)) << 28) | (v34->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v36 == 1) {
        *(uint8_t *)v36 = 0;
    }
    return;
}
