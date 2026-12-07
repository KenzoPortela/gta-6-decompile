#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/renderer/renderer_1401949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/stats/stats_1404e1710.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406082d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/renderer_141d83480.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90db0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbe60.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_1450708c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14557b340.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c754a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_1425e6980(void)
{
    sub_1401949b0();
    return;
}

void sub_1425e69a0(void)
{
    sub_1401949b0();
    return;
}

void sub_1425e69c0(void)
{
    sub_1401949b0();
    return;
}

void sub_1425e69e0(void)
{
    sub_1401949b0();
    return;
}

void sub_1425e6a00(float a1, int32_t a2)
{
    *(float_u *)&g_147658390 = a1;
    *(float_u *)&g_147658398 = (a1 - *(float_u *)&g_147658394) / (float)a2;
    return;
}

void sub_1425e6a30(uint32_t a1)
{
    sub_1425e6a00(0.0, a1); return;
}

float sub_1425e6a40(void)
{
    return *(float_u *)&g_147658390;
}

float sub_1425e6a50(void)
{
    return *(float_u *)&g_147658394;
}

uint64_t sub_1425e6a60(void)
{
    return *(uint64_u *)sub_1450708c0();
}

void sub_1425e6a80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)(((char *)(sub_1450708c0())) + 144);
    return;
}

int32_t sub_1425e6aa0(void)
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1475311d0;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        v2 = (v1 & 0x20) >> 5;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_1425e6ac0(void)
{
    sub_1425e69e0();
    sub_1450708c0();
    return;
}

int8_t sub_1425e6af0(void)
{
    return *(float_u *)&g_14ab4b8c0 > 0.0f;
}

void sub_1425e6b10(void)
{
    sub_1425e6b20(63); return;
}

void sub_1425e6b20(int8_t a1)
{
    uint32_t v1;
    struct s_1452b8c20_3 *v2;
    struct s_1425e6b20_34 *v3;
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        *(uint64_u *)local_58 = *(uint64_u *)&g_1476585a0;
        v1 = 1;
    }
    if ((a1 & 2) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585a8;
        v1 = v1 + 1;
    }
    if ((a1 & 4) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585b0;
        v1 = v1 + 1;
    }
    if ((a1 & 8) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585b8;
        v1 = v1 + 1;
    }
    if ((a1 & 0x10) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585c0;
        v1 = v1 + 1;
    }
    if ((a1 & 0x20) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585c8;
        v1 = v1 + 1;
    }
    if ((a1 & 0x40) != 0) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585d0;
        v1 = v1 + 1;
    }
    if (a1 <= -1) {
        *(uint64_u *)(local_98 + ((uint64_t)v1 << 3) + 64) = *(uint64_u *)&g_1476585d8;
    }
    v2 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1476585e0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1425e6b20_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    sub_1452b8c20(((struct s_140004430_0 *)(v3->f0x12a8_64)), 8, local_58, v2, 0, 0, 0, 0);
    v3->f0x7be_8 = 1;
    return;
}

void sub_1425e6c60(void)
{
    sub_1425e6b20(207); return;
}

void sub_1425e6c70(void)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1982) = 0;
    return;
}

void sub_1425e6c90(void)
{
    uint64_t v1, v2, v11, v13, v17, v19, v21, v22;
    uint8_t v3;
    struct s_1452b8c20_3 *v4;
    void *v5, *v10, *v14;
    struct s_1425e6c90_34 *v6, *v15;
    struct s_1425e6c90_35 *v7, *v8, *v12, *v16, *v18, *v20;
    struct s_1452b8c20_3 *v9;
    uint64_t local_50;
    uint8_t local_48[40];

    v1 = *(uint64_u *)&g_1476585c8;
    *(v256_u *)local_48 = *(v256_t *)&g_1476585a0;
    *(uint64_u *)&local_48[32] = v1;
    v2 = sub_1425e6af0();
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        v4 = (struct s_1452b8c20_3 *)sub_141d18690();
        if (v3 == 0) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = ((struct s_1400313f0_36 *)(*(ptr_u *)v5));
        local_50 = 0;
        sub_1452b8c20(((struct s_140004430_0 *)(v6->f0x12a8_64)), 0, &local_50, v4, 0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (struct s_1425e6c90_35 *)v6->f0x12a8_64;
        v7->f0x121a4_8 = 1;
        sub_14011f830(v7, 0, ((struct s_14007c4d0_32 *)(&g_146520df0)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (struct s_1425e6c90_35 *)v6->f0x12a8_64;
        if (v8->f0x1237c_8 == 1) {
            v8->f0x1237c_8 = 0;
        }
    } else {
        v9 = ((struct s_140032520_50 *)(*(ptr_u *)&g_1476585e0));
        if (v3 == 0) {
            sub_1455db994();
        }
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 4776;
        sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v11)), 5, local_48, v9, 1, 1, 1, 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v11));
        if (v12->f0x1237c_8 != 0) {
            v12->f0x1237c_8 = 0;
        }
    }
    v13 = *(uint64_u *)&g_1476585c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (void *)*(uint64_t __seg_gs *)0x58;
    v15 = ((struct s_1400313f0_36 *)(*(ptr_u *)v14));
    local_50 = v13;
    sub_1452b8c20(((struct s_140004430_0 *)(v15->f0x12a8_64)), v13 != 0, &local_50, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    if (v16->f0x1237c_8 == 1) {
        v16->f0x1237c_8 = 0;
    }
    v17 = *(uint64_u *)&g_1476585d0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    }
    local_50 = v17;
    sub_1452b8c20(v16, v17 != 0, &local_50, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    if (v18->f0x1237c_8 == 1) {
        v18->f0x1237c_8 = 0;
    }
    v19 = *(uint64_u *)&g_1476585d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    }
    local_50 = v19;
    sub_1452b8c20(v18, v19 != 0, &local_50, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    if (v20->f0x1237c_8 == 1) {
        v20->f0x1237c_8 = 0;
    }
    v21 = *(uint64_u *)&g_1476585e8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (struct s_1425e6c90_35 *)v15->f0x12a8_64;
    }
    local_50 = v21;
    sub_1452b8c20(v20, v21 != 0, &local_50, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = v15->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    return;
}

void sub_1425e7060(void)
{
    uint64_t v1;
    struct s_1425e7060_35 *v2;
    struct s_1425e7060_36 *v3;
    struct s_1425e7060_37 *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25;
    struct s_1425e7060_39 *v5;
    struct s_1425e7060_40 *v6;
    struct s_1425e7060_42 *v8;
    struct s_1425e7060_43 *v9;
    struct s_1425e7060_45 *v11;
    struct s_1425e7060_46 *v12;
    struct s_1425e7060_48 *v14;
    struct s_1425e7060_49 *v15;
    struct s_1425e7060_51 *v17;
    struct s_1425e7060_52 *v18;
    struct s_1425e7060_54 *v20;
    struct s_1425e7060_55 *v21;
    struct s_1425e7060_57 *v23;
    struct s_1425e7060_58 *v24;
    uint8_t local_10[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585a0));
    v3 = (struct s_1425e7060_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v2->f0x1c_16;
        *(uint32_u *)local_10 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585a8));
    v6 = (struct s_1425e7060_40 *)v5->f0x8_64;
    if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        *(uint32_u *)local_10 = v5->f0x18_32;
        v7->f0x121a4_8 = 1;
        sub_144dbce00(v7, 0, v6, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585b0));
    v9 = (struct s_1425e7060_43 *)v8->f0x8_64;
    if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v8->f0x1c_16;
        *(uint32_u *)local_10 = v8->f0x18_32;
        v10->f0x121a4_8 = 1;
        sub_144dbce00(v10, 0, v9, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585b8));
    v12 = (struct s_1425e7060_46 *)v11->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v11->f0x1c_16;
        *(uint32_u *)local_10 = v11->f0x18_32;
        v13->f0x121a4_8 = 1;
        sub_144dbce00(v13, 0, v12, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585c8));
    v15 = (struct s_1425e7060_49 *)v14->f0x8_64;
    if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v14->f0x1c_16;
        *(uint32_u *)local_10 = v14->f0x18_32;
        v16->f0x121a4_8 = 1;
        sub_144dbce00(v16, 0, v15, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585c0));
    v18 = (struct s_1425e7060_52 *)v17->f0x8_64;
    if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v17->f0x1c_16;
        *(uint32_u *)local_10 = v17->f0x18_32;
        v19->f0x121a4_8 = 1;
        sub_144dbce00(v19, 0, v18, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585d0));
    v21 = (struct s_1425e7060_55 *)v20->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v20->f0x1c_16;
        *(uint32_u *)local_10 = v20->f0x18_32;
        v22->f0x121a4_8 = 1;
        sub_144dbce00(v22, 0, v21, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1476585d8));
    v24 = (struct s_1425e7060_58 *)v23->f0x8_64;
    if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_10[4] = v23->f0x1c_16;
        *(uint32_u *)local_10 = v23->f0x18_32;
        v25->f0x121a4_8 = 1;
        sub_144dbce00(v25, 0, v24, ((struct s_140037f30_1 *)(local_10)), 259);
    }
    return;
}

void *sub_1425e73c0(uint32_t a1)
{
    return *(ptr_u *)(g_1476585f0 + ((uint64_t)a1 << 3));
}

uint64_t sub_1425e73d0(void)
{
    return *(uint64_u *)&g_147658630;
}

void *sub_1425e73e0(void)
{
    return *(ptr_u *)&g_147658640;
}

void *sub_1425e73f0(void)
{
    return *(ptr_u *)&g_147658648;
}

void *sub_1425e7400(void)
{
    return *(ptr_u *)&g_147658650;
}

void sub_1425e7410(void *a1)
{
    *(uint128_t *)(g_147658660 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e7430(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    *(uint128_t *)(g_147658670 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    return;
}

void sub_1425e7460(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    *(uint128_t *)(g_147658680 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    return;
}

void sub_1425e7490(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (uint64_t)*(uint32_u *)&g_14a210d10 * 384;
    *(uint128_t *)(g_1476586a0 + v3) = *(uint128_t *)a1;
    *(uint128_t *)(g_1476586b0 + v3) = v2;
    *(uint128_t *)(g_1476586c0 + v3) = v1;
    return;
}

void sub_1425e74d0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    *(uint128_t *)(g_1476586d0 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    return;
}

void sub_1425e7500(void *a1)
{
    v256_t v1;
    uint64_t v2;

    v1 = *(v256_u *)a1;
    v2 = (uint64_t)*(uint32_u *)&g_14a210d10 * 384;
    *(v256_u *)(g_147658700 + v2) = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)(g_1476586e0 + v2) = v1;
    return;
}

void sub_1425e7540(void *a1)
{
    v256_t v1;
    uint64_t v2;

    v1 = *(v256_u *)a1;
    v2 = (uint64_t)*(uint32_u *)&g_14a210d10 * 384;
    *(v256_u *)(g_147658740 + v2) = *(v256_u *)(((char *)(a1)) + 32);
    *(v256_u *)(g_147658720 + v2) = v1;
    return;
}

void sub_1425e7580(void *a1)
{
    *(uint128_t *)(g_147658760 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e75b0(void *a1)
{
    *(uint128_t *)(g_147658770 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e75e0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint64_t local_50;

    v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a3, 0, 1, 4, 3), a4, 0, 1, 2, 4);
    v2 = (uint64_t)*(uint32_u *)&g_14a210d10 * 384;
    *(uint128_t *)(g_147658780 + v2) = v1;
    sub_1407b4cb0(&local_50);
    v3 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_50) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    *(uint128_t *)(g_1476587a0 + v2) = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(u128(0x4000000040000000, 0x4000000040000000), insert128(a1, as_u32(as_f32((uint32_t)a1) + -2.0f), 0, 32), 0, 1, 4, 3), insert128(a2, as_u32(as_f32((uint32_t)a2) + -2.0f), 0, 32), 0, 1, 2, 4), v_fround_rtz32x4(v1)), v_shuffle64x2(v3, v3, 0, 0));
    return;
}

void sub_1425e76c0(void *a1)
{
    *(uint128_t *)(g_1476587b0 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e76f0(void *a1)
{
    *(uint128_t *)(g_1476587c0 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e7720(void *a1)
{
    *(uint128_t *)(g_1476587d0 + (uint64_t)*(uint32_u *)&g_14a210d10 * 384) = *(uint128_t *)a1;
    return;
}

void sub_1425e7750(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658660 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658660 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7810(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658670 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e78d0(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658680 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658680 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7990(void *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    uint8_t v4;
    v256_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 384;
    v6 = *(v256_u *)(g_1476586a0 + v5);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(g_1476586b0 + v5);
    *(v256_u *)a1 = v6;
    return;
}

void sub_1425e7a60(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_1476586d0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476586d0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7b20(void *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    uint8_t v4;
    v256_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 384;
    v6 = *(v256_u *)(g_1476586e0 + v5);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(g_147658700 + v5);
    *(v256_u *)a1 = v6;
    return;
}

void sub_1425e7bf0(void *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    uint8_t v4;
    v256_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 384;
    v6 = *(v256_u *)(g_147658720 + v5);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(g_147658740 + v5);
    *(v256_u *)a1 = v6;
    return;
}

void sub_1425e7cc0(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658760 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658760 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7d80(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658770 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658770 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7e40(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_147658780 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_147658780 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7f00(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_1476587a0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476587a0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e7fc0(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_1476587c0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476587c0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void sub_1425e8080(void *a1)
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
            *(uint128_t *)a1 = *(uint128_t *)(g_1476587d0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_1476587d0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 384);
    return;
}

void *sub_1425e8140(void)
{
    return *(ptr_u *)(g_1476b8ff0 + ((uint64_t)*(uint8_t *)&g_1476b9000 << 3));
}

int8_t sub_1425e8160(void)
{
    return *(uint8_t *)&g_1476b9002;
}

int8_t sub_1425e8170(void)
{
    return *(uint8_t *)&g_147658970;
}

void *sub_1425e8180(void)
{
    return *(ptr_u *)&g_147658968;
}

float sub_1425e8190(void)
{
    return *(float_u *)&g_1468b91b4;
}

int8_t sub_1425e81a0(void)
{
    void *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    return *(uint8_t *)(g_147658960 + (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2));
}

void *sub_1425e8230(void *a1)
{
    void *v1, *v4;
    uint64_t v2, v5;
    uint8_t v3, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4368;
    *(uint8_t *)a1 = *(uint8_t *)(g_147658960 + (*(uint8_t *)v5 + (uint64_t)v3));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint8_t *)v2;
    }
    *(uint8_t *)(g_147658960 + (*(uint8_t *)v5 + (uint64_t)v6)) = 1;
    return a1;
}

int8_t sub_1425e8330(uint8_t a1)
{
    void *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint8_t *)(g_147658960 + (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2)) = a1;
    return v2;
}

void sub_1425e83d0(void)
{
    uint16_t v1, v10, v15, v16;
    uint64_t v2, v4, v12;
    struct s_140006b10_0 *v3, *v11;
    struct s_1425e83d0_35 *v5;
    float v6, v7;
    uint128_t v8, v9;
    int32_t v13;
    struct s_1425e83d0_39 *v14;
    uint8_t local_78[48];

    *(uint64_u *)&local_78[4] = 0;
    *(uint32_u *)&local_78[12] = 0;
    *(uint32_u *)local_78 = (uint32_t)sub_1425e85b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_147658a00;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_78, 16));
        *(uint16_u *)(((char *)((void *)v3)) + (v4 << 1) + 0x70c0) = 0;
    }
    *(uint64_u *)&local_78[40] = 0;
    v5 = (struct s_1425e83d0_35 *)sub_1425e85c0();
    v6 = *(float_u *)&g_14a943794;
    *(uint128_t *)local_78 = *(uint128_u *)v5;
    *(uint32_u *)&local_78[16] = v5->f0x10_32;
    *(uint64_u *)&local_78[20] = 0;
    *(uint32_u *)&local_78[28] = 0;
    v7 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
    ((void (*)(FD_ANYARGS))sub_1425e6980)(  &v8);
    *(uint32_u *)&local_78[32] = (uint32_t)as_u128(expf(v7 / as_f32((uint32_t)v8)));
    ((void (*)(FD_ANYARGS))sub_1425e6980)(  &v9);
    *(uint32_u *)&local_78[36] = (uint32_t)as_u128(expf(v6 / (as_f32((uint32_t)v9) * -0.5f)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147658a02;
    if (v10 != 0) {
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v12 = (uint32_t)v10 >> 2;
        sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_78, 48));
        *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
    }
    v13 = f32_to_i32_trunc(*(float_u *)(((char *)(sub_140b6aec0())) + 1824) + 0.5f);
    sub_140b6aec0();
    v14 = ((struct s_1400ba990_41 *)(*(ptr_u *)(((char *)(sub_1425e85d0())) + 8)));
    v15 = v14->f0x3a_16;
    v16 = v14->f0x38_16;
    sub_140ffd5a0(((struct s_140cc2d30_0 *)(sub_1425e85e0())), (uint32_t)v13, v16, v15);
    return;
}

int32_t sub_1425e85b0(void)
{
    return *(uint32_u *)&g_147658974;
}

uint64_t sub_1425e85c0(void)
{
    return ((uint64_t)(sub_142903430()));
}

void *sub_1425e85d0(void)
{
    return *(ptr_u *)&g_1476b9008;
}

void *sub_1425e85e0(void)
{
    return *(ptr_u *)&g_1476b9010;
}

void sub_1425e85f0(void)
{
    void *v1, *v6, *v7, *v12;
    uint64_t v2, v17, v18, v20, v21, v23, v24, v26;
    struct s_1452b8c20_3 *v3;
    struct s_1425e85f0_35 *v4, *v11, *v13;
    struct s_1425e85f0_38 *v5;
    struct s_1425e85f0_39 *v8;
    int8_t v9, v15, v16;
    struct s_14517acd0_3 *v10;
    struct s_1425e85f0_43 *v14;
    uint16_t v19, v25;
    uint32_t v22;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    v3 = (struct s_1452b8c20_3 *)sub_145b68e90();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v2)), 0, 0, v3, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v5 = (struct s_1425e85f0_38 *)sub_140b6aec0();
    v6 = ((char *)((void *)v5)) + 1816;
    v7 = ((char *)((void *)v4)) + 0x12338;
    if ((((uint128_t)v5->f0x728_64 ^ (uint128_t)v4->f0x12348_64) | (*(uint128_u *)v6 ^ *(uint128_u *)v7)) != 0) {
        *(uint128_u *)v7 = *(uint128_u *)v6;
        v4->f0x12348_64 = v5->f0x728_64;
        v4->f0x12520_64 = ((uint32_t)((((uint128_t)v4->f0x12348_64 ^ (uint128_t)v4->f0x123c8_64) | (*(uint128_u *)v7 ^ *(uint128_u *)(((char *)((void *)v4)) + 0x123b8))) != 0) << 27) | (v4->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v8 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147658a08));
    v9 = *(uint8_t *)&g_1468b91b8;
    v10 = ((struct s_140032520_35 *)(*(ptr_u *)&g_147658a10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v8->f0xc68_64)), ((void *)(v8->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v2)), v10, v9, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v11->f0x12320_64 != 0) {
        v11->f0x12320_64 = 0;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x80;
    }
    if (v11->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v11)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v11)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v11)) + 0x12618) = v256(0, 0, 0, 0);
        v11->f0x12523_8 = v11->f0x12523_8 | 0x20;
    }
    v11->f0x12530_32 = 0;
    sub_14517acc0(v11, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v11->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v11) != 0) {
            v12 = (void *)v11->f0x12198_64;
            while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v11, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v14 = (struct s_1425e85f0_43 *)v13->f0x12748_64;
    if (v14 != NULL) {
        v15 = v14->f0xa_8;
        if ((v15 & 0xf) != 0) {
            if ((v15 & 1) != 0) {
                v16 = v13->f0x12750_8;
                if (v13->f0x1236c_8 != v16) {
                    v13->f0x1236c_8 = v16;
                    v17 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123ec_8 == v16), 0)) {
                        v18 = v17 & 0xfffffffffff7ffff;
                    } else {
                        v18 = v17 | 0x80000;
                    }
                    v13->f0x12520_64 = v18;
                }
            }
            if (__builtin_expect(!!((v15 & 2) != 0), 0)) {
                v19 = v13->f0x12752_16;
                if (v13->f0x1236e_16 != v19) {
                    v13->f0x1236e_16 = v19;
                    v20 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123ee_16 == v19), 0)) {
                        v21 = v20 & 0xffffffffffefffff;
                    } else {
                        v21 = v20 | 0x100000;
                    }
                    v13->f0x12520_64 = v21;
                }
            }
            if ((v15 & 8) != 0) {
                v22 = v13->f0x12758_32;
                if (v13->f0x12368_32 != v22) {
                    v13->f0x12368_32 = v22;
                    v23 = v13->f0x12520_64;
                    if (__builtin_expect(!!(v13->f0x123e8_32 == v22), 0)) {
                        v24 = v23 & 0xfffffffffdffffff;
                    } else {
                        v24 = v23 | 0x2000000;
                    }
                    v13->f0x12520_64 = v24;
                }
            }
            if ((v15 & 4) != 0) {
                v25 = v13->f0x12754_16;
                if (v13->f0x12378_16 != v25) {
                    v13->f0x12378_16 = v25;
                    v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v13->f0x12748_64 = 0;
    if (v13->f0x12330_64 != 0) {
        v13->f0x12330_64 = 0;
        v26 = v13->f0x12520_64;
        v13->f0x12520_64 = v13->f0x123b0_64 == 0 ? v26 & 0xfffffff37f46ffff : v26 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v13->f0x1237c_8 == 1) {
        v13->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_144fa7ab0(v13); return;
}

void sub_1425e8b00(void)
{
    void *v1, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v35, *v52, *v54, *v55, *v56, *v57, *v58,
        *v59, *v61, *v71;
    uint64_t v2, v6, v14, v16, v18, v21, v23, v30, v40, v43, v44, v46, v48, v51, v53, v60, v64, v77;
    struct s_1425e8b00_36 *v3;
    struct s_1425e8b00_38 *v4;
    struct s_1425e8b00_35 *v5, *v9, *v13, *v17, *v37, *v39, *v42, *v47, *v65, *v70, *v73;
    struct s_1425e8b00_39 *v7;
    struct s_1425e8b00_40 *v8;
    struct s_1425e8b00_42 *v10;
    uint16_t v11, v12, v38, v41, v75, v76;
    struct s_1425e8b00_44 *v15;
    struct s_1425e8b00_46 *v19, *v20, *v49, *v50;
    struct s_1425e8b00_47 *v32, *v36, *v72, *v74;
    uint32_t v33, v34, v66, v67, v68, v69, v79, v80, v81, v82;
    struct s_1425e8b00_52 *v45;
    uint128_t v62, v63;
    uint8_t v78;
    uint8_t local_80[8];
    uint8_t local_78[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    v3 = (struct s_1425e8b00_36 *)sub_1425e73e0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (struct s_1425e8b00_38 *)v3->f0x8_64;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        v6 = (uint64_t)local_78;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_78[4] = v3->f0x16_16;
        *(uint32_u *)local_78 = v3->f0x12_32;
        v5->f0x121a4_8 = 1;
        v6 = (uint64_t)local_78;
    }
    sub_144dbce00(v5, 0, v4, ((struct s_140037f30_1 *)(v6)), 259);
L_b10:
    v7 = (struct s_1425e8b00_39 *)sub_1425e85d0();
    v8 = (struct s_1425e8b00_40 *)sub_1425e9400();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint16_u *)&local_80[4] = v8->f0x16_16;
    *(uint32_u *)local_80 = v8->f0x12_32;
    v10 = (struct s_1425e8b00_42 *)v8->f0x8_64;
    if (v10 != NULL && (uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9->f0x121a4_8 = 1;
        v11 = *(uint16_u *)&local_80[4];
        *(uint32_u *)local_78 = *(uint32_u *)local_80;
        *(uint16_u *)&local_78[4] = v11;
        sub_144dbce00(v9, 1, v10, ((struct s_140037f30_1 *)(local_78)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_147658a28;
    if (v12 != 0) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v14 = (uint64_t)v13 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v8) {
            *(ptr_u *)v14 = v8;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v15 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147658a08));
    v16 = *(uint8_t *)&g_1468b91b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v18 = v15->f0xc70_64 + (uint64_t)((*(uint32_u *)(v15->f0xc68_64 + (v16 << 2)) >> 15) & 0x1ff) * 24;
    v17->f0x12298_64 = v18 + 48;
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)(v15->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18 + 53) << 3))));
    v20 = (struct s_1425e8b00_46 *)v17->f0x10_64;
    if (v20 != v19) {
        if (v19 == NULL || v20 == NULL) {
            v21 = 0x700002f0ff;
        } else {
            v22 = (void *)v20->f0xe8_64;
            if (v22 == NULL) {
                v23 = 4113;
            } else {
                v24 = (void *)v19->f0xe8_64;
                if (v24 == NULL) {
                    v23 = 4113;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v23 = 4113;
                } else if (v19->f0x108_8 != v20->f0x108_8) {
                    v23 = 4113;
                } else {
                    v23 = 0;
                }
            }
            v25 = (void *)v20->f0xf0_64;
            if (v25 == NULL) {
                v23 = v23 | 0x2022;
            } else {
                v26 = (void *)v19->f0xf0_64;
                if (v26 == NULL) {
                    v23 = v23 | 0x2022;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v23 = v23 | 0x2022;
                } else if (v19->f0x109_8 != v20->f0x109_8) {
                    v23 = v23 | 0x2022;
                }
            }
            v27 = (void *)v20->f0xf8_64;
            if (v27 == NULL) {
                v23 = v23 | 0x4044;
            } else {
                v28 = (void *)v19->f0xf8_64;
                if (v28 == NULL) {
                    v23 = v23 | 0x4044;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v23 = v23 | 0x4044;
                } else if (v19->f0x10a_8 != v20->f0x10a_8) {
                    v23 = v23 | 0x4044;
                }
            }
            v29 = (void *)v20->f0x100_64;
            if (v29 == NULL) {
                v30 = v23 | 0x8088;
                v21 = v30 | 0x20000;
            } else {
                v31 = (void *)v19->f0x100_64;
                if (v31 == NULL) {
                    v23 = v23 | 0x8088;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                    v23 = v23 | 0x8088;
                } else if (v19->f0x10b_8 != v20->f0x10b_8) {
                    v23 = v23 | 0x8088;
                }
                v21 = v23 | 0x20000;
            }
        }
        v17->f0x10_64 = (uint64_t)v19;
        v17->f0x20_64 = v17->f0x20_64 | v21;
    }
    v32 = (struct s_1425e8b00_47 *)v7->f0x8_64;
    v33 = ((uint32_t)v32->f0x38_16 + 15) >> 4;
    v34 = ((uint32_t)v32->f0x3a_16 + 15) >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v17->f0x121a4_8 = 1;
    sub_140056a20(v17, v33, v34, 1);
    if (__builtin_expect(!!((*(uint32_u *)v17->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v17) != 0) {
            v35 = (void *)v17->f0x12198_64;
            while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
                sub_140037a50(v35, 0, 1);
            }
            sub_140056cb0(v17, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v7 != NULL) {
        v36 = (struct s_1425e8b00_47 *)v7->f0x8_64;
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v37 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_78[4] = v7->f0x1c_16;
            *(uint32_u *)local_78 = v7->f0x18_32;
            v37->f0x121a4_8 = 1;
            sub_144dbce00(v37, 1, v36, ((struct s_140037f30_1 *)(local_78)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint16_u *)&g_147658a28;
    if (v38 != 0) {
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v40 = (uint64_t)v39 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != (uint64_t)v8) {
            *(ptr_u *)v40 = v8;
            v39->f0x20_64 = v39->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_147658a2a;
    if (v41 != 0) {
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v43 = (uint32_t)v41 >> 2;
        v44 = (uint64_t)v42 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != (uint64_t)v3) {
            *(ptr_u *)v44 = v3;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v42, v41, 0);
            *(uint16_u *)(((char *)((void *)v42)) + (v43 << 1) + 0x6200) = 0;
        }
    }
    v45 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147658a08));
    v46 = *(uint8_t *)&g_1468b91b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v48 = v45->f0xc70_64 + (uint64_t)((*(uint32_u *)(v45->f0xc68_64 + (v46 << 2)) >> 15) & 0x1ff) * 24;
    v47->f0x12298_64 = v48 + 72;
    v49 = ((struct s_140004430_0 *)(*(ptr_u *)(v45->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 77) << 3))));
    v50 = (struct s_1425e8b00_46 *)v47->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        v47->f0x10_64 = (uint64_t)v49;
        v47->f0x20_64 = v47->f0x20_64 | v51;
    }
    sub_1425e7e40(local_78);
    v62 = *(uint128_t *)local_78;
    v63 = v_ftosi_rtz32x4(v62);
    v64 = v63 | (v_ftosi_rtz32x4(v_fsub32x4(v62, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v63, 31));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v65 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_80 = v64 & 0xfffffff0fffffff0;
    sub_144e89080(v65, ((struct s_140121c70_1 *)(local_80)), 2, 0);
    v66 = ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2))) + 15) >> 4;
    v67 = v66 + (v66 == 0);
    v68 = ((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v62, v62, 3, 3, 7, 7))) + 15) >> 4;
    v69 = v68 + (v68 == 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v70->f0x121a4_8 = 1;
    sub_140056a20(v70, v67, v69, 1);
    if (__builtin_expect(!!((*(uint32_u *)v70->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v70) != 0) {
            v71 = (void *)v70->f0x12198_64;
            while ((*(uint32_u *)v71 & 0xe000000) != 0x2000000) {
                sub_140037a50(v71, 0, 1);
            }
            sub_140056cb0(v70, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = (struct s_1425e8b00_47 *)v7->f0x8_64;
    if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v73 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_78[4] = v7->f0x1c_16;
        *(uint32_u *)local_78 = v7->f0x18_32;
        v73->f0x121a4_8 = 1;
        sub_144dbce00(v73, 0, v72, ((struct s_140037f30_1 *)(local_78)), 259);
    }
    sub_1425e9410(((struct s_140cc2d30_0 *)(sub_1425e85e0())));
    v74 = (struct s_1425e8b00_47 *)v7->f0x8_64;
    v75 = v74->f0x38_16;
    v76 = v74->f0x3a_16;
    v77 = v74->f0x28_64;
    v78 = (v7->f0x12_8 >> 1) & 0xf;
    v79 = lshr32((uint32_t)v75, v78);
    v80 = lshr32((uint32_t)v76, v78);
    v81 = (v79 + 3 + (v79 == 0)) >> 2;
    v82 = (v80 + 3 + (v80 == 0)) >> 2;
    sub_1425e9a60(((struct s_140cc2d30_0 *)(((void * (*)(FD_ANYARGS))sub_1425e85e0)((uint8_t)v75, v78, (uint8_t)v76))), v77, v81, v82);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void *sub_1425e9400(void)
{
    return *(ptr_u *)&g_1476b9020;
}

void sub_1425e9410(struct s_1425e9410_0 *a1)
{
    struct s_144e6cf90_0 *v1, *v4;
    struct s_1425e9410_35 *v2;
    struct s_1425e9410_36 *v3;
    uint64_t v5, v7, v8, v9, v14, v19, v24, v29, v34, v39, v42, v45, v47, v54;
    uint16_t v6, v12, v13, v17, v18, v22, v23, v27, v28, v32, v33, v37, v38;
    struct s_1425e9410_37 *v10;
    struct s_1425e9410_38 *v11;
    struct s_1425e9410_39 *v15;
    struct s_1425e9410_40 *v16;
    struct s_1425e9410_41 *v20;
    struct s_1425e9410_42 *v21;
    struct s_1425e9410_43 *v25;
    struct s_1425e9410_44 *v26;
    struct s_1425e9410_45 *v30;
    struct s_1425e9410_46 *v31;
    struct s_1425e9410_47 *v35;
    struct s_1425e9410_48 *v36;
    struct s_1425e9410_49 *v40;
    uint32_t v41;
    struct s_1425e9410_51 *v43, *v44;
    void *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v56;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)a1->f0x98_64;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3))));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, ((struct s_140037f30_1 *)(local_20)), 263);
        }
    }
    v4 = (struct s_144e6cf90_0 *)a1->f0x98_64;
    v5 = sub_144e6cf90(v4);
    v6 = *(uint16_u *)&g_14766b54c;
    if (v6 != 0) {
        v7 = *(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 3));
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v2 + (v8 << 3) + 0x5540;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v6 & 3));
            sub_144da8e20(v2, v6, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v8 << 1) + 0x70c0) = 0;
        }
    }
    v10 = (struct s_1425e9410_37 *)a1->f0x28_64;
    local_28 = v10->f0x12_32;
    local_24 = v10->f0x16_16;
    v11 = (struct s_1425e9410_38 *)v10->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v12 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v12;
        sub_144dbce00(v2, 1, v11, ((struct s_140037f30_1 *)(local_20)), 261);
        v10 = (struct s_1425e9410_37 *)a1->f0x28_64;
    }
    v13 = *(uint16_u *)&g_14766b500;
    if (v13 != 0) {
        v14 = (uint64_t)v2 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v10) {
            *(ptr_u *)v14 = v10;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v15 = (struct s_1425e9410_39 *)a1->f0x48_64;
    local_28 = v15->f0x12_32;
    local_24 = v15->f0x16_16;
    v16 = (struct s_1425e9410_40 *)v15->f0x8_64;
    if (v16 != NULL && (uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v17 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v17;
        sub_144dbce00(v2, 1, v16, ((struct s_140037f30_1 *)(local_20)), 261);
        v15 = (struct s_1425e9410_39 *)a1->f0x48_64;
    }
    v18 = *(uint16_u *)&g_14766b51e;
    if (v18 != 0) {
        v19 = (uint64_t)v2 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != (uint64_t)v15) {
            *(ptr_u *)v19 = v15;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v20 = (struct s_1425e9410_41 *)a1->f0x70_64;
    v21 = (struct s_1425e9410_42 *)v20->f0x8_64;
    local_28 = v20->f0x12_32;
    local_24 = v20->f0x16_16;
    if (v21 != NULL && (uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v22 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v22;
        sub_144dbce00(v2, 1, v21, ((struct s_140037f30_1 *)(local_20)), 261);
        v20 = (struct s_1425e9410_41 *)a1->f0x70_64;
    }
    v23 = *(uint16_u *)&g_14766c3ac;
    if (v23 != 0) {
        v24 = (uint64_t)v2 + ((uint64_t)((uint32_t)v23 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)v20) {
            *(ptr_u *)v24 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v23 & 3));
        }
    }
    v25 = (struct s_1425e9410_43 *)a1->f0x78_64;
    v26 = (struct s_1425e9410_44 *)v25->f0x8_64;
    local_28 = v25->f0x12_32;
    local_24 = v25->f0x16_16;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v27 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v27;
        sub_144dbce00(v2, 1, v26, ((struct s_140037f30_1 *)(local_20)), 261);
        v25 = (struct s_1425e9410_43 *)a1->f0x78_64;
    }
    v28 = *(uint16_u *)&g_14766c3ae;
    if (v28 != 0) {
        v29 = (uint64_t)v2 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != (uint64_t)v25) {
            *(ptr_u *)v29 = v25;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    v30 = (struct s_1425e9410_45 *)a1->f0x80_64;
    v31 = (struct s_1425e9410_46 *)v30->f0x8_64;
    local_28 = v30->f0x12_32;
    local_24 = v30->f0x16_16;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v32 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v32;
        sub_144dbce00(v2, 1, v31, ((struct s_140037f30_1 *)(local_20)), 261);
        v30 = (struct s_1425e9410_45 *)a1->f0x80_64;
    }
    v33 = *(uint16_u *)&g_14766c3b0;
    if (v33 != 0) {
        v34 = (uint64_t)v2 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != (uint64_t)v30) {
            *(ptr_u *)v34 = v30;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v35 = (struct s_1425e9410_47 *)a1->f0x88_64;
    v36 = (struct s_1425e9410_48 *)v35->f0x8_64;
    local_28 = v35->f0x12_32;
    local_24 = v35->f0x16_16;
    if (v36 != NULL && (uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v37 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v37;
        sub_144dbce00(v2, 1, v36, ((struct s_140037f30_1 *)(local_20)), 261);
        v35 = (struct s_1425e9410_47 *)a1->f0x88_64;
    }
    v38 = *(uint16_u *)&g_14766c3b2;
    if (v38 != 0) {
        v39 = (uint64_t)v2 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != (uint64_t)v35) {
            *(ptr_u *)v39 = v35;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    v40 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v41 = (*(uint32_u *)(a1->f0x50_64 + 8) + 63) >> 6;
    v42 = v40->f0xc70_64 + (uint64_t)((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v42 + 48;
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)(v40->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 53) << 3))));
    v44 = (struct s_1425e9410_51 *)v2->f0x10_64;
    if (v44 != v43) {
        if (v43 == NULL || v44 == NULL) {
            v45 = 0x700002f0ff;
        } else {
            v46 = (void *)v44->f0xe8_64;
            if (v46 == NULL) {
                v47 = 4113;
            } else {
                v48 = (void *)v43->f0xe8_64;
                if (v48 == NULL) {
                    v47 = 4113;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v47 = 4113;
                } else if (v43->f0x108_8 != v44->f0x108_8) {
                    v47 = 4113;
                } else {
                    v47 = 0;
                }
            }
            v49 = (void *)v44->f0xf0_64;
            if (v49 == NULL) {
                v47 = v47 | 0x2022;
            } else {
                v50 = (void *)v43->f0xf0_64;
                if (v50 == NULL) {
                    v47 = v47 | 0x2022;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v47 = v47 | 0x2022;
                } else if (v43->f0x109_8 != v44->f0x109_8) {
                    v47 = v47 | 0x2022;
                }
            }
            v51 = (void *)v44->f0xf8_64;
            if (v51 == NULL) {
                v47 = v47 | 0x4044;
            } else {
                v52 = (void *)v43->f0xf8_64;
                if (v52 == NULL) {
                    v47 = v47 | 0x4044;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v47 = v47 | 0x4044;
                } else if (v43->f0x10a_8 != v44->f0x10a_8) {
                    v47 = v47 | 0x4044;
                }
            }
            v53 = (void *)v44->f0x100_64;
            if (v53 == NULL) {
                v54 = v47 | 0x8088;
                v45 = v54 | 0x20000;
            } else {
                v55 = (void *)v43->f0x100_64;
                if (v55 == NULL) {
                    v47 = v47 | 0x8088;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v47 = v47 | 0x8088;
                } else if (v43->f0x10b_8 != v44->f0x10b_8) {
                    v47 = v47 | 0x8088;
                }
                v45 = v47 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v43;
        v2->f0x20_64 = v2->f0x20_64 | v45;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, v41, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) == 0), 1)) {
        return;
    }
    v56 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
        sub_140037a50(v56, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}

void sub_1425e9a60(struct s_1425e9a60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144e6cf90_0 *v1, *v4;
    struct s_1425e9a60_35 *v2;
    struct s_1425e9a60_36 *v3;
    uint64_t v5, v7, v8, v9, v11, v12, v17, v20, v21, v26, v28, v31, v33, v40;
    uint16_t v6, v10, v15, v16, v19, v24, v25;
    struct s_1425e9a60_37 *v13;
    struct s_1425e9a60_38 *v14;
    struct s_1425e9a60_39 *v18;
    struct s_1425e9a60_40 *v22;
    struct s_1425e9a60_41 *v23;
    struct s_1425e9a60_42 *v27;
    struct s_1425e9a60_43 *v29, *v30;
    void *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v42;
    uint32_t local_40;
    uint16_t local_3c;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)a1->f0x98_64;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3))));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, ((struct s_140037f30_1 *)(local_38)), 263);
        }
    }
    v4 = (struct s_144e6cf90_0 *)a1->f0x98_64;
    v5 = sub_144e6cf90(v4);
    v6 = *(uint16_u *)&g_14766b54c;
    if (v6 != 0) {
        v7 = *(uint64_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v5 << 3));
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)v2 + (v8 << 3) + 0x5540;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v6 & 3));
            sub_144da8e20(v2, v6, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v8 << 1) + 0x70c0) = 0;
        }
    }
    v10 = *(uint16_u *)&g_14766b534;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        v12 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != a2) {
            *(uint64_u *)v12 = a2;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = (struct s_1425e9a60_37 *)a1->f0x8_64;
    local_40 = v13->f0x12_32;
    local_3c = v13->f0x16_16;
    v14 = (struct s_1425e9a60_38 *)v13->f0x8_64;
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v15 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v15;
        sub_144dbce00(v2, 1, v14, ((struct s_140037f30_1 *)(local_38)), 261);
        v13 = (struct s_1425e9a60_37 *)a1->f0x8_64;
    }
    v16 = *(uint16_u *)&g_14766b538;
    if (v16 != 0) {
        v17 = (uint64_t)v2 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != (uint64_t)v13) {
            *(ptr_u *)v17 = v13;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
        }
    }
    v18 = (struct s_1425e9a60_39 *)a1->f0x20_64;
    if (v18 != NULL) {
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_38 = 0xffffffff;
            *(uint16_u *)&local_38[4] = 0xffff;
            sub_144dbce00(v2, 1, v18, ((struct s_140037f30_1 *)(local_38)), 261);
        }
    }
    v19 = *(uint16_u *)&g_14766b500;
    if (v19 != 0) {
        v20 = a1->f0x28_64;
        v21 = (uint64_t)v2 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    v22 = (struct s_1425e9a60_40 *)a1->f0x18_64;
    local_40 = v22->f0x12_32;
    local_3c = v22->f0x16_16;
    v23 = (struct s_1425e9a60_41 *)v22->f0x8_64;
    if (v23 != NULL && (uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v24 = local_3c;
        *(uint32_u *)local_38 = local_40;
        *(uint16_u *)&local_38[4] = v24;
        sub_144dbce00(v2, 1, v23, ((struct s_140037f30_1 *)(local_38)), 261);
        v22 = (struct s_1425e9a60_40 *)a1->f0x18_64;
    }
    v25 = *(uint16_u *)&g_14766b51a;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v22) {
            *(ptr_u *)v26 = v22;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v27 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v28 = v27->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v28 + 72;
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)(v27->f0xc60_64 + ((uint64_t)*(uint8_t *)(v28 + 77) << 3))));
    v30 = (struct s_1425e9a60_43 *)v2->f0x10_64;
    if (v30 != v29) {
        if (v29 == NULL || v30 == NULL) {
            v31 = 0x700002f0ff;
        } else {
            v32 = (void *)v30->f0xe8_64;
            if (v32 == NULL) {
                v33 = 4113;
            } else {
                v34 = (void *)v29->f0xe8_64;
                if (v34 == NULL) {
                    v33 = 4113;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v34) {
                    v33 = 4113;
                } else if (v29->f0x108_8 != v30->f0x108_8) {
                    v33 = 4113;
                } else {
                    v33 = 0;
                }
            }
            v35 = (void *)v30->f0xf0_64;
            if (v35 == NULL) {
                v33 = v33 | 0x2022;
            } else {
                v36 = (void *)v29->f0xf0_64;
                if (v36 == NULL) {
                    v33 = v33 | 0x2022;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v33 = v33 | 0x2022;
                } else if (v29->f0x109_8 != v30->f0x109_8) {
                    v33 = v33 | 0x2022;
                }
            }
            v37 = (void *)v30->f0xf8_64;
            if (v37 == NULL) {
                v33 = v33 | 0x4044;
            } else {
                v38 = (void *)v29->f0xf8_64;
                if (v38 == NULL) {
                    v33 = v33 | 0x4044;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                    v33 = v33 | 0x4044;
                } else if (v29->f0x10a_8 != v30->f0x10a_8) {
                    v33 = v33 | 0x4044;
                }
            }
            v39 = (void *)v30->f0x100_64;
            if (v39 == NULL) {
                v40 = v33 | 0x8088;
                v31 = v40 | 0x20000;
            } else {
                v41 = (void *)v29->f0x100_64;
                if (v41 == NULL) {
                    v33 = v33 | 0x8088;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                    v33 = v33 | 0x8088;
                } else if (v29->f0x10b_8 != v30->f0x10b_8) {
                    v33 = v33 | 0x8088;
                }
                v31 = v33 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v29;
        v2->f0x20_64 = v2->f0x20_64 | v31;
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, a3, a4, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) == 0), 1)) {
        return;
    }
    v42 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
        sub_140037a50(v42, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}

void sub_1425e9f30(void)
{
    void *v1;
    uint64_t v2;
    struct s_1425e9f30_36 *v3;
    struct s_1425e9f30_37 *v4;
    struct s_1425e9f30_38 *v5;
    struct s_1425e9f30_39 *v6;
    struct s_1425e9f30_40 *v7;
    bool v8, v12, v15, v18, v21;
    struct s_1425e9f30_42 *v9, *v33;
    struct s_1425e9f30_35 *v10, *v14, *v17, *v20, *v23, *v25, *v29, *v30, *v34, *v36, *v38, *v40, *v42,
        *v44;
    struct s_1425e9f30_43 *v11;
    struct s_1425e9f30_45 *v13, *v35;
    struct s_1425e9f30_47 *v16, *v37;
    struct s_1425e9f30_49 *v19, *v39;
    struct s_1425e9f30_51 *v22, *v41;
    struct s_1425e9f30_53 *v24;
    struct s_1425e9f30_54 *v26;
    struct s_1425e9f30_57 *v27;
    struct s_1425e9f30_58 *v28;
    struct s_1425e9f30_61 *v31;
    struct s_1425e9f30_62 *v32;
    struct s_1425e9f30_69 *v43;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    *(uint64_u *)&local_60[24] = ((uint64_u)(sub_1425e73f0()));
    *(uint64_u *)&local_60[16] = sub_1425cf7f0();
    v3 = (struct s_1425e9f30_36 *)sub_1425e73c0(0);
    v4 = (struct s_1425e9f30_37 *)sub_1425e73c0(1);
    v5 = (struct s_1425e9f30_38 *)sub_1425e73c0(2);
    v6 = (struct s_1425e9f30_39 *)sub_1425e73c0(3);
    v7 = (struct s_1425e9f30_40 *)sub_1425e73c0(5);
    *(uint64_u *)&local_60[8] = ((uint64_u)(sub_1425e73c0(6)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(6);
    }
    v8 = v3 == NULL;
    if (!v8) {
        v9 = (struct s_1425e9f30_42 *)v3->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v3->f0x16_16;
            *(uint32_u *)local_60 = v3->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 0, v9, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_60[8]));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v4 == NULL;
    if (!v12) {
        v13 = (struct s_1425e9f30_45 *)v4->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v4->f0x16_16;
            *(uint32_u *)local_60 = v4->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = v5 == NULL;
    if (!v15) {
        v16 = (struct s_1425e9f30_47 *)v5->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v5->f0x16_16;
            *(uint32_u *)local_60 = v5->f0x12_32;
            v17->f0x121a4_8 = 1;
            sub_144dbce00(v17, 0, v16, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = v6 == NULL;
    if (!v18) {
        v19 = (struct s_1425e9f30_49 *)v6->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v6->f0x16_16;
            *(uint32_u *)local_60 = v6->f0x12_32;
            v20->f0x121a4_8 = 1;
            sub_144dbce00(v20, 0, v19, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = v7 == NULL;
    if (!v21) {
        v22 = (struct s_1425e9f30_51 *)v7->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v23 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v7->f0x16_16;
            *(uint32_u *)local_60 = v7->f0x12_32;
            v23->f0x121a4_8 = 1;
            sub_144dbce00(v23, 0, v22, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v11 != NULL) {
        v24 = (struct s_1425e9f30_53 *)v11->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v11->f0x16_16;
            *(uint32_u *)local_60 = v11->f0x12_32;
            v25->f0x121a4_8 = 1;
            sub_144dbce00(v25, 0, v24, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v26 = (struct s_1425e9f30_54 *)sub_141d18680(7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v26->f0x8_64 + 40)));
    if (v27 != NULL) {
        v28 = (struct s_1425e9f30_58 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v27->f0x16_16;
            *(uint32_u *)local_60 = v27->f0x12_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 0, v28, ((struct s_140037f30_1 *)(local_60)), 259);
            v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v26->f0x8_64 + 40)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v31 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_143293020())) + 8)));
    if (v31 != NULL) {
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint32_u *)local_60 = 0xffffffff;
            v30->f0x121a4_8 = 1;
            *(uint16_u *)&local_60[4] = 0xffff;
            sub_144dbce00(v30, 0, v31, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    v32 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_60[8]));
    sub_14359c170(((struct s_140032520_50 *)(*(uint64_u *)&local_60[24])), *(uint64_u *)&local_60[16], v3, v4, ((uint64_t)(v5)), ((uint64_t)(v6)), ((uint64_t)(v7)), ((uint64_t)(v32)), ((uint64_t)(v27)), 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v8) {
        v33 = (struct s_1425e9f30_42 *)v3->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v3->f0x16_16;
            *(uint32_u *)local_60 = v3->f0x12_32;
            v34->f0x121a4_8 = 1;
            sub_144dbce00(v34, 0, v33, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v12) {
        v35 = (struct s_1425e9f30_45 *)v4->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v36 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v4->f0x16_16;
            *(uint32_u *)local_60 = v4->f0x12_32;
            v36->f0x121a4_8 = 1;
            sub_144dbce00(v36, 0, v35, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v15) {
        v37 = (struct s_1425e9f30_47 *)v5->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v5->f0x16_16;
            *(uint32_u *)local_60 = v5->f0x12_32;
            v38->f0x121a4_8 = 1;
            sub_144dbce00(v38, 0, v37, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v18) {
        v39 = (struct s_1425e9f30_49 *)v6->f0x8_64;
        if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v40 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v6->f0x16_16;
            *(uint32_u *)local_60 = v6->f0x12_32;
            v40->f0x121a4_8 = 1;
            sub_144dbce00(v40, 0, v39, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v21) {
        v41 = (struct s_1425e9f30_51 *)v7->f0x8_64;
        if ((uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v42 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v7->f0x16_16;
            *(uint32_u *)local_60 = v7->f0x12_32;
            v42->f0x121a4_8 = 1;
            sub_144dbce00(v42, 0, v41, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v32 != NULL) {
        v43 = (struct s_1425e9f30_69 *)v32->f0x8_64;
        if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v44 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_60[4] = v32->f0x16_16;
            *(uint32_u *)local_60 = v32->f0x12_32;
            v44->f0x121a4_8 = 1;
            sub_144dbce00(v44, 0, v43, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void sub_1425ea640(void)
{
    void *v1, *v11, *v12, *v14, *v34, *v35, *v37;
    uint64_t v2, v3, v19, v20, v22, v23, v25, v26, v28, v42, v43, v45, v46, v48, v49, v51;
    struct s_1452b8c20_3 *v4;
    struct s_1425ea640_35 *v5, *v9, *v13, *v15, *v32, *v36, *v38;
    struct s_1425ea640_37 *v6;
    uint8_t v7, v17, v18, v30, v40, v41;
    struct s_14517acd0_3 *v8;
    struct s_1425ea640_40 *v10;
    struct s_1425ea640_44 *v16, *v39;
    uint16_t v21, v27, v44, v50;
    uint32_t v24, v47;
    struct s_1425ea640_45 *v29;
    struct s_14517acd0_3 *v31;
    struct s_1425ea640_48 *v33;
    uint64_t local_40;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    v3 = ((uint64_t)(sub_145b68e80()));
    v4 = (struct s_1452b8c20_3 *)sub_141d18690();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_40 = v3;
    sub_1452b8c20(v5, v3 != 0, &local_40, v4, 0, 0, 0, 1);
    v6 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147658a08));
    v7 = *(uint8_t *)&g_1468b91b9;
    v8 = ((struct s_140032520_35 *)(*(ptr_u *)&g_147658a30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v6->f0xc68_64)), ((void *)(v6->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v2)), v8, v7, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v10 = (struct s_1425ea640_40 *)sub_140b6aec0();
    v11 = ((char *)((void *)v10)) + 1816;
    v12 = ((char *)((void *)v9)) + 0x12338;
    if ((((uint128_t)v10->f0x728_64 ^ (uint128_t)v9->f0x12348_64) | (*(uint128_u *)v11 ^ *(uint128_u *)v12)) != 0) {
        *(uint128_u *)v12 = *(uint128_u *)v11;
        v9->f0x12348_64 = v10->f0x728_64;
        v9->f0x12520_64 = ((uint32_t)((((uint128_t)v9->f0x12348_64 ^ (uint128_t)v9->f0x123c8_64) | (*(uint128_u *)v12 ^ *(uint128_u *)(((char *)((void *)v9)) + 0x123b8))) != 0) << 27) | (v9->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v13->f0x12368_32 != 7) {
        v13->f0x12368_32 = 7;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123e8_32 != 7) << 25) | (v13->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v13->f0x12320_64 != 0) {
        v13->f0x12320_64 = 0;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
    }
    if (v13->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v13)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v13)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v13)) + 0x12618) = v256(0, 0, 0, 0);
        v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
    }
    v13->f0x12530_32 = 0;
    sub_14517acc0(v13, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v13) != 0) {
            v14 = (void *)v13->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v13, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v16 = (struct s_1425ea640_44 *)v15->f0x12748_64;
    if (v16 != NULL) {
        v17 = v16->f0xa_8;
        if ((v17 & 0xf) != 0) {
            if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
                v18 = v15->f0x12750_8;
                if (v15->f0x1236c_8 != v18) {
                    v15->f0x1236c_8 = v18;
                    v19 = v15->f0x12520_64;
                    if (__builtin_expect(!!(v15->f0x123ec_8 == v18), 0)) {
                        v20 = v19 & 0xfffffffffff7ffff;
                    } else {
                        v20 = v19 | 0x80000;
                    }
                    v15->f0x12520_64 = v20;
                }
            }
            if ((v17 & 2) != 0) {
                v21 = v15->f0x12752_16;
                if (v15->f0x1236e_16 != v21) {
                    v15->f0x1236e_16 = v21;
                    v22 = v15->f0x12520_64;
                    if (__builtin_expect(!!(v15->f0x123ee_16 == v21), 0)) {
                        v23 = v22 & 0xffffffffffefffff;
                    } else {
                        v23 = v22 | 0x100000;
                    }
                    v15->f0x12520_64 = v23;
                }
            }
            if (__builtin_expect(!!((v17 & 8) != 0), 1)) {
                v24 = v15->f0x12758_32;
                if (v15->f0x12368_32 != v24) {
                    v15->f0x12368_32 = v24;
                    v25 = v15->f0x12520_64;
                    if (__builtin_expect(!!(v15->f0x123e8_32 == v24), 0)) {
                        v26 = v25 & 0xfffffffffdffffff;
                    } else {
                        v26 = v25 | 0x2000000;
                    }
                    v15->f0x12520_64 = v26;
                }
            }
            if ((v17 & 4) != 0) {
                v27 = v15->f0x12754_16;
                if (v15->f0x12378_16 != v27) {
                    v15->f0x12378_16 = v27;
                    v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v15->f0x12748_64 = 0;
    if (v15->f0x12330_64 != 0) {
        v15->f0x12330_64 = 0;
        v28 = v15->f0x12520_64;
        v15->f0x12520_64 = v15->f0x123b0_64 == 0 ? v28 & 0xfffffff37f46ffff : v28 | 0x480b90000;
    }
    v29 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147658a08));
    v30 = *(uint8_t *)&g_1468b91b9;
    v31 = ((struct s_140032520_35 *)(*(ptr_u *)&g_147658a40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_14517acd0(((void *)(v29->f0xc68_64)), ((void *)(v29->f0xc70_64)), v15, v31, v30, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v33 = (struct s_1425ea640_48 *)sub_140b6aec0();
    v34 = ((char *)((void *)v33)) + 1816;
    v35 = ((char *)((void *)v32)) + 0x12338;
    if ((((uint128_t)v33->f0x728_64 ^ (uint128_t)v32->f0x12348_64) | (*(uint128_u *)v34 ^ *(uint128_u *)v35)) != 0) {
        *(uint128_u *)v35 = *(uint128_u *)v34;
        v32->f0x12348_64 = v33->f0x728_64;
        v32->f0x12520_64 = ((uint32_t)((((uint128_t)v32->f0x12348_64 ^ (uint128_t)v32->f0x123c8_64) | (*(uint128_u *)v35 ^ *(uint128_u *)(((char *)((void *)v32)) + 0x123b8))) != 0) << 27) | (v32->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v36->f0x12368_32 != 7) {
        v36->f0x12368_32 = 7;
        v36->f0x12520_64 = ((uint32_t)(v36->f0x123e8_32 != 7) << 25) | (v36->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v36->f0x12320_64 != 0) {
        v36->f0x12320_64 = 0;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x80;
    }
    if (v36->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v36)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v36)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v36)) + 0x12618) = v256(0, 0, 0, 0);
        v36->f0x12523_8 = v36->f0x12523_8 | 0x20;
    }
    v36->f0x12530_32 = 0;
    sub_14517acc0(v36, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v36->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v36) != 0) {
            v37 = (void *)v36->f0x12198_64;
            while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                sub_140037a50(v37, 0, 1);
            }
            sub_140056cb0(v36, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v39 = (struct s_1425ea640_44 *)v38->f0x12748_64;
    if (v39 != NULL) {
        v40 = v39->f0xa_8;
        if ((v40 & 0xf) != 0) {
            if (__builtin_expect(!!((v40 & 1) != 0), 0)) {
                v41 = v38->f0x12750_8;
                if (v38->f0x1236c_8 != v41) {
                    v38->f0x1236c_8 = v41;
                    v42 = v38->f0x12520_64;
                    if (__builtin_expect(!!(v38->f0x123ec_8 == v41), 0)) {
                        v43 = v42 & 0xfffffffffff7ffff;
                    } else {
                        v43 = v42 | 0x80000;
                    }
                    v38->f0x12520_64 = v43;
                }
            }
            if ((v40 & 2) != 0) {
                v44 = v38->f0x12752_16;
                if (v38->f0x1236e_16 != v44) {
                    v38->f0x1236e_16 = v44;
                    v45 = v38->f0x12520_64;
                    if (__builtin_expect(!!(v38->f0x123ee_16 == v44), 0)) {
                        v46 = v45 & 0xffffffffffefffff;
                    } else {
                        v46 = v45 | 0x100000;
                    }
                    v38->f0x12520_64 = v46;
                }
            }
            if (__builtin_expect(!!((v40 & 8) != 0), 0)) {
                v47 = v38->f0x12758_32;
                if (v38->f0x12368_32 != v47) {
                    v38->f0x12368_32 = v47;
                    v48 = v38->f0x12520_64;
                    if (__builtin_expect(!!(v38->f0x123e8_32 == v47), 0)) {
                        v49 = v48 & 0xfffffffffdffffff;
                    } else {
                        v49 = v48 | 0x2000000;
                    }
                    v38->f0x12520_64 = v49;
                }
            }
            if ((v40 & 4) != 0) {
                v50 = v38->f0x12754_16;
                if (v38->f0x12378_16 != v50) {
                    v38->f0x12378_16 = v50;
                    v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v38->f0x12748_64 = 0;
    if (v38->f0x12330_64 != 0) {
        v38->f0x12330_64 = 0;
        v51 = v38->f0x12520_64;
        v38->f0x12520_64 = v38->f0x123b0_64 == 0 ? v51 & 0xfffffff37f46ffff : v51 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v38->f0x1237c_8 == 1) {
        v38->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_144fa7ab0(v38); return;
}

void sub_1425eb040(void)
{
    void *v1, *v7, *v8, *v12;
    uint64_t v2, v16, v17, v19, v20, v22, v23, v25, v26;
    struct s_1425eb040_35 *v3, *v5;
    struct s_1452b8c20_3 *v4;
    struct s_1425eb040_38 *v6;
    struct s_1425eb040_39 *v9;
    struct s_1425eb040_40 *v10;
    struct s_1425eb040_41 *v11;
    struct s_1425eb040_42 *v13;
    uint8_t v14, v15;
    uint16_t v18, v24;
    uint32_t v21;
    uint8_t local_30[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    sub_1452d22e0(v3, 34);
    v4 = (struct s_1452b8c20_3 *)sub_145b68e90();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v2)), 0, 0, v4, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v6 = (struct s_1425eb040_38 *)sub_140b6aec0();
    v7 = ((char *)((void *)v6)) + 1816;
    v8 = ((char *)((void *)v5)) + 0x12338;
    if ((((uint128_t)v6->f0x728_64 ^ (uint128_t)v5->f0x12348_64) | (*(uint128_u *)v7 ^ *(uint128_u *)v8)) != 0) {
        *(uint128_u *)v8 = *(uint128_u *)v7;
        v5->f0x12348_64 = v6->f0x728_64;
        v5->f0x12520_64 = ((uint32_t)((((uint128_t)v5->f0x12348_64 ^ (uint128_t)v5->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v5)) + 0x123b8))) != 0) << 27) | (v5->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v9 = (struct s_1425eb040_39 *)sub_141d18690();
    v10 = (struct s_1425eb040_40 *)v9->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_30[4] = v9->f0x1c_16;
        *(uint32_u *)local_30 = v9->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v10, ((struct s_140037f30_1 *)(local_30)), 259);
    }
    v11 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147658a08));
    sub_14517acd0(((void *)(v11->f0xc68_64)), ((void *)(v11->f0xc70_64)), v3, ((struct s_140032520_35 *)(*(uint64_u *)&g_147658a20)), *(uint8_t *)&g_1468b91b8, 1);
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v3)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v3)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    sub_14517acc0(v3, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v12 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v13 = (struct s_1425eb040_42 *)v3->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if (__builtin_expect(!!((v14 & 1) != 0), 0)) {
                v15 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v15) {
                    v3->f0x1236c_8 = v15;
                    v16 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ec_8 == v15), 0)) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v3->f0x12520_64 = v17;
                }
            }
            if (__builtin_expect(!!((v14 & 2) != 0), 0)) {
                v18 = v3->f0x12752_16;
                if (__builtin_expect(!!(v3->f0x1236e_16 != v18), 1)) {
                    v3->f0x1236e_16 = v18;
                    v19 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123ee_16 == v18), 0)) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v3->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v21) {
                    v3->f0x12368_32 = v21;
                    v22 = v3->f0x12520_64;
                    if (__builtin_expect(!!(v3->f0x123e8_32 == v21), 0)) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v3->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v24) {
                    v3->f0x12378_16 = v24;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (v3->f0x12330_64 != 0) {
        v3->f0x12330_64 = 0;
        v25 = v3->f0x12520_64;
        v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v25 & 0xfffffff37f46ffff : v25 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    sub_144fa7ab0(v3); return;
}

void sub_1425eb500(void)
{
    void *v1, *v6, *v7;
    uint64_t v2, v11;
    struct s_1452b8c20_3 *v3;
    struct s_1425eb500_35 *v4, *v8, *v14, *v17, *v18;
    struct s_1425eb500_38 *v5;
    struct s_1425eb500_41 *v9;
    struct s_1425eb500_42 *v10;
    struct s_1425eb500_45 *v12;
    struct s_1425eb500_46 *v13;
    struct s_1425eb500_48 *v15;
    struct s_1425eb500_49 *v16;
    uint8_t local_30[6];
    uint8_t local_28[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    *(uint64_u *)local_28 = ((uint64_u)(sub_145b68e80()));
    *(uint64_u *)&local_28[8] = ((uint64_u)(sub_145b68ea0()));
    v3 = (struct s_1452b8c20_3 *)sub_145b68e90();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v2)), 2, local_28, v3, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v5 = (struct s_1425eb500_38 *)sub_140b6aec0();
    v6 = ((char *)((void *)v5)) + 1816;
    v7 = ((char *)((void *)v4)) + 0x12338;
    if ((((uint128_t)v5->f0x728_64 ^ (uint128_t)v4->f0x12348_64) | (*(uint128_u *)v6 ^ *(uint128_u *)v7)) != 0) {
        *(uint128_u *)v7 = *(uint128_u *)v6;
        v4->f0x12348_64 = v5->f0x728_64;
        v4->f0x12520_64 = ((uint32_t)((((uint128_t)v4->f0x12348_64 ^ (uint128_t)v4->f0x123c8_64) | (*(uint128_u *)v7 ^ *(uint128_u *)(((char *)((void *)v4)) + 0x123b8))) != 0) << 27) | (v4->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v9 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(1))) + 40)));
    v10 = (struct s_1425eb500_42 *)v9->f0x8_64;
    if ((v10->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        v11 = (uint64_t)local_30;
    } else {
        if ((uint16_t)(v10->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_30[4] = v9->f0x16_16;
        *(uint32_u *)local_30 = v9->f0x12_32;
        v8->f0x121a4_8 = 1;
        v11 = (uint64_t)local_30;
    }
    sub_144dbce00(v8, 0, v10, ((struct s_140037f30_1 *)(v11)), 259);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40)));
    if (v12 != NULL) {
        v13 = (struct s_1425eb500_46 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_30[4] = v12->f0x16_16;
            *(uint32_u *)local_30 = v12->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_30)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1425eb500_48 *)sub_144e6b150();
    v16 = (struct s_1425eb500_49 *)v15->f0x8_64;
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_30[4] = v15->f0x1c_16;
        *(uint32_u *)local_30 = v15->f0x18_32;
        v17->f0x121a4_8 = 1;
        sub_144dbce00(v17, 0, v16, ((struct s_140037f30_1 *)(local_30)), 259);
    }
    sub_145338ca0(0);
    sub_1425eb980(0);
    sub_1425eb980(1);
    sub_1425eb980(2);
    sub_1425eb980(3);
    sub_1425eb980(4);
    sub_1425eb980(5);
    sub_1425eb980(6);
    sub_1425eb980(7);
    sub_1425eb980(8);
    sub_1425eb980(9);
    sub_1425eb980(10);
    sub_1425eb980(11);
    sub_1425eb980(12);
    sub_1425eb980(29);
    sub_1425eb980(13);
    sub_1425eb980(14);
    sub_1425eb980(15);
    sub_1425eb980(16);
    sub_1425eb980(17);
    sub_1425eb980(18);
    sub_1425eb980(19);
    sub_1425eb980(20);
    sub_1425eb980(21);
    sub_1425eb980(22);
    sub_1425eb980(23);
    sub_1425eb980(24);
    sub_1425eb980(25);
    sub_1425eb980(26);
    sub_1425eb980(27);
    sub_1425eb980(28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v18->f0x1237c_8 == 1) {
        v18->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_144fa7ab0(v18); return;
}

void sub_1425eb980(int32_t a1)
{
    struct s_1425eb980_33 *v1;
    int8_t v2, v11, v12;
    struct s_14517acd0_3 *v3;
    void *v4, *v8;
    uint64_t v5, v13, v14, v16, v17, v19, v20, v22;
    struct s_1425eb980_36 *v6, *v7, *v9;
    struct s_1425eb980_40 *v10;
    uint16_t v15, v21;
    uint32_t v18;
    uint32_t local_34;

    v1 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147658a08));
    v2 = *(uint8_t *)&g_1468bec84;
    v3 = ((struct s_140032520_35 *)(*(ptr_u *)(g_1476b9030 + ((int64_t)a1 << 3))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_14517acd0(((void *)(v1->f0xc68_64)), ((void *)(v1->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v5)), v3, v2, a1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    local_34 = a1;
    sub_144da1210(((struct s_14005d3e0_34 *)(v6)), ((struct s_140121c70_1 *)(&local_34)), 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    if (v7->f0x12320_64 != 0) {
        v7->f0x12320_64 = 0;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    if (v7->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v7)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v7)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v7)) + 0x12618) = v256(0, 0, 0, 0);
        v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
    }
    v7->f0x12530_32 = 0;
    sub_14517acc0(v7, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v7->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v7) != 0) {
            v8 = (void *)v7->f0x12198_64;
            while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
                sub_140037a50(v8, 0, 1);
            }
            sub_140056cb0(v7, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v5));
    v10 = (struct s_1425eb980_40 *)v9->f0x12748_64;
    if (v10 != NULL) {
        v11 = v10->f0xa_8;
        if ((v11 & 0xf) != 0) {
            if ((v11 & 1) != 0) {
                v12 = v9->f0x12750_8;
                if (v9->f0x1236c_8 != v12) {
                    v9->f0x1236c_8 = v12;
                    v13 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123ec_8 == v12), 0)) {
                        v14 = v13 & 0xfffffffffff7ffff;
                    } else {
                        v14 = v13 | 0x80000;
                    }
                    v9->f0x12520_64 = v14;
                }
            }
            if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
                v15 = v9->f0x12752_16;
                if (v9->f0x1236e_16 != v15) {
                    v9->f0x1236e_16 = v15;
                    v16 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123ee_16 == v15), 0)) {
                        v17 = v16 & 0xffffffffffefffff;
                    } else {
                        v17 = v16 | 0x100000;
                    }
                    v9->f0x12520_64 = v17;
                }
            }
            if ((v11 & 8) != 0) {
                v18 = v9->f0x12758_32;
                if (v9->f0x12368_32 != v18) {
                    v9->f0x12368_32 = v18;
                    v19 = v9->f0x12520_64;
                    if (__builtin_expect(!!(v9->f0x123e8_32 == v18), 0)) {
                        v20 = v19 & 0xfffffffffdffffff;
                    } else {
                        v20 = v19 | 0x2000000;
                    }
                    v9->f0x12520_64 = v20;
                }
            }
            if ((v11 & 4) != 0) {
                v21 = v9->f0x12754_16;
                if (v9->f0x12378_16 != v21) {
                    v9->f0x12378_16 = v21;
                    v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v9->f0x12748_64 = 0;
    if (v9->f0x12330_64 != 0) {
        v9->f0x12330_64 = 0;
        v22 = v9->f0x12520_64;
        v9->f0x12520_64 = v9->f0x123b0_64 == 0 ? v22 & 0xfffffff37f46ffff : v22 | 0x480b90000;
    }
    return;
}

void sub_1425ebd40(void)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v8;
    struct s_1425ebd40_38 *v3;
    struct s_1425ebd40_35 *v4;
    uint8_t local_26[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 34);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_145b68ea0())) + 8)));
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_26)), 259);
    }
    v5 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_145b68ea0())) + 8) + 40);
    sub_1425ebe90(sub_1425e85e0(), v5, 1);
    sub_1425ec920(sub_1425e85e0(), 1);
    v6 = ((uint64_t)(sub_145b68e90()));
    v7 = ((uint64_t)(sub_145b68e80()));
    v8 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_145b68ea0())) + 8) + 40);
    sub_1425ed190(2, ((struct s_1425ed190_1 *)(sub_1425e85e0())), v8, v7, v6);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void sub_1425ebe90(void *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v11, *v27, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v37, *v42, *v61, *v69, *v71, *v88,
        *v90, *v91, *v92, *v93, *v94, *v95, *v97, *v99;
    struct s_144e6cf90_0 *v2, *v5;
    struct s_1425ebe90_35 *v3;
    struct s_1425ebe90_36 *v4;
    uint64_t v6, v8, v9, v10, v14, v15, v16, v21, v23, v26, v28, v35, v40, v41, v45, v47, v48, v49, v52,
        v54, v55, v56, v59, v60, v62, v66, v70, v76, v77, v78, v81, v84, v87, v89, v96;
    uint16_t v7, v13, v19, v20, v39, v46, v53, v58, v64, v65, v73, v74, v75, v80;
    struct s_1425ebe90_37 *v12;
    struct s_1425ebe90_38 *v17;
    struct s_1425ebe90_39 *v18;
    struct s_1425ebe90_40 *v22;
    struct s_1425ebe90_41 *v24, *v25, *v85, *v86;
    struct s_1425ebe90_42 *v38;
    struct s_1425ebe90_44 *v43;
    struct s_1425ebe90_45 *v44;
    struct s_1425ebe90_48 *v50;
    struct s_1425ebe90_49 *v51;
    struct s_1425ebe90_50 *v57;
    struct s_1425ebe90_51 *v63;
    struct s_1425ebe90_52 *v67;
    uint32_t v68;
    uint8_t v72;
    struct s_1425ebe90_53 *v79;
    struct s_1425ebe90_54 *v82;
    struct s_1425ebe90_55 *v83;
    struct s_14248ca90_1 *v98;
    uint8_t local_50[14];

    *(uint8_t *)&local_50[7] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)(a1)) + 152;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3))));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            sub_144dbce00(v3, 0, v4, ((struct s_140037f30_1 *)(local_50)), 263);
        }
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v6 = sub_144e6cf90(v5);
    v7 = *(uint16_u *)&g_14766b54c;
    if (v7 != 0) {
        v8 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 3));
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v7 & 3));
            sub_144da8e20(v3, v7, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = ((char *)(a1)) + 32;
    v12 = ((struct s_140032520_39 *)(*(ptr_u *)v11));
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v3, 0, v12, ((struct s_140037f30_1 *)(local_50)), 259);
        v12 = ((struct s_140032520_39 *)(*(ptr_u *)v11));
    }
    v13 = *(uint16_u *)&g_14766b502;
    if (v13 != 0) {
        v14 = v12->f0x28_64;
        v15 = (uint32_t)v13 >> 2;
        v16 = (uint64_t)v3 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v3, v13, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14766b510));
    *(uint32_u *)&local_50[8] = v17->f0x12_32;
    *(uint16_u *)&local_50[12] = v17->f0x16_16;
    v18 = (struct s_1425ebe90_39 *)v17->f0x8_64;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v19 = *(uint16_u *)&local_50[12];
        *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
        *(uint16_u *)&local_50[4] = v19;
        sub_144dbce00(v3, 1, v18, ((struct s_140037f30_1 *)(local_50)), 261);
        v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14766b510));
    }
    v20 = *(uint16_u *)&g_14766b518;
    if (v20 != 0) {
        v21 = (uint64_t)v3 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v17) {
            *(ptr_u *)v21 = v17;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v22 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v23 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v23 + 96;
    v24 = ((struct s_140004430_0 *)(*(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v23 + 101) << 3))));
    v25 = (struct s_1425ebe90_41 *)v3->f0x10_64;
    if (v25 != v24) {
        if (v24 == NULL || v25 == NULL) {
            v26 = 0x700002f0ff;
        } else {
            v27 = (void *)v25->f0xe8_64;
            if (v27 == NULL) {
                v28 = 4113;
            } else {
                v29 = (void *)v24->f0xe8_64;
                if (v29 == NULL) {
                    v28 = 4113;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v28 = 4113;
                } else if (v24->f0x108_8 != v25->f0x108_8) {
                    v28 = 4113;
                } else {
                    v28 = 0;
                }
            }
            v30 = (void *)v25->f0xf0_64;
            if (v30 == NULL) {
                v28 = v28 | 0x2022;
            } else {
                v31 = (void *)v24->f0xf0_64;
                if (v31 == NULL) {
                    v28 = v28 | 0x2022;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                    v28 = v28 | 0x2022;
                } else if (v24->f0x109_8 != v25->f0x109_8) {
                    v28 = v28 | 0x2022;
                }
            }
            v32 = (void *)v25->f0xf8_64;
            if (v32 == NULL) {
                v28 = v28 | 0x4044;
            } else {
                v33 = (void *)v24->f0xf8_64;
                if (v33 == NULL) {
                    v28 = v28 | 0x4044;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                    v28 = v28 | 0x4044;
                } else if (v24->f0x10a_8 != v25->f0x10a_8) {
                    v28 = v28 | 0x4044;
                }
            }
            v34 = (void *)v25->f0x100_64;
            if (v34 == NULL) {
                v35 = v28 | 0x8088;
                v26 = v35 | 0x20000;
            } else {
                v36 = (void *)v24->f0x100_64;
                if (v36 == NULL) {
                    v28 = v28 | 0x8088;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v28 = v28 | 0x8088;
                } else if (v24->f0x10b_8 != v25->f0x10b_8) {
                    v28 = v28 | 0x8088;
                }
                v26 = v28 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v24;
        v3->f0x20_64 = v3->f0x20_64 | v26;
    }
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, 1, 1, 1);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) != 0), 0)) {
            v37 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                sub_140037a50(v37, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v38 = ((struct s_1425cd400_34 *)(*(ptr_u *)(((char *)(a1)) + 144)));
    v39 = *(uint16_u *)&g_14766b42a;
    if (v39 != 0) {
        v40 = (uint32_t)v39 >> 2;
        v41 = (uint64_t)v3 + (v40 << 3) + 64;
        if (*(uint64_u *)v41 != a2) {
            *(uint64_u *)v41 = a2;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v3, v39, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v40 << 1) + 0x6200) = 0;
        }
    }
    v42 = ((char *)(a1)) + 16;
    v43 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v42 + 40)));
    v44 = (struct s_1425ebe90_45 *)v43->f0x8_64;
    if ((v44->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v44->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v45 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v44->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b56;
        *(uint16_u *)&local_50[4] = v43->f0x16_16;
        *(uint32_u *)local_50 = v43->f0x12_32;
        v3->f0x121a4_8 = 1;
        v45 = (uint64_t)local_50;
    }
    sub_144dbce00(v3, 0, v44, ((struct s_140037f30_1 *)(v45)), 259);
L_b56:
    v46 = *(uint16_u *)&g_14766b51c;
    if (v46 != 0) {
        v47 = (uint32_t)v46 >> 2;
        v48 = *(uint64_u *)(*(uint64_u *)v42 + 40);
        v49 = (uint64_t)v3 + (v47 << 3) + 64;
        if (*(uint64_u *)v49 != v48) {
            *(uint64_u *)v49 = v48;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
            sub_144d9dcb0(v3, v46, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v47 << 1) + 0x6200) = 0;
        }
    }
    v50 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 40)));
    v51 = (struct s_1425ebe90_49 *)v50->f0x8_64;
    if ((v51->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b65;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v52 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b65;
        *(uint16_u *)&local_50[4] = v50->f0x16_16;
        *(uint32_u *)local_50 = v50->f0x12_32;
        v3->f0x121a4_8 = 1;
        v52 = (uint64_t)local_50;
    }
    sub_144dbce00(v3, 0, v51, ((struct s_140037f30_1 *)(v52)), 259);
L_b65:
    v53 = *(uint16_u *)&g_14766b536;
    if (v53 != 0) {
        v54 = (uint32_t)v53 >> 2;
        v55 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 40);
        v56 = (uint64_t)v3 + (v54 << 3) + 64;
        if (*(uint64_u *)v56 != v55) {
            *(uint64_u *)v56 = v55;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
            sub_144d9dcb0(v3, v53, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v54 << 1) + 0x6200) = 0;
        }
    }
    v57 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(a1)) + 64)));
    if (v57 != NULL && (uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v3, 1, v57, ((struct s_140037f30_1 *)(local_50)), 261);
    }
    v58 = *(uint16_u *)&g_14766b51e;
    if (v58 != 0) {
        v59 = *(uint64_u *)(((char *)(a1)) + 72);
        v60 = (uint64_t)v3 + ((uint64_t)((uint32_t)v58 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v60 != v59) {
            *(uint64_u *)v60 = v59;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v58 & 3));
        }
    }
    v61 = ((char *)(a1)) + 56;
    v62 = *(uint64_u *)v61;
    *(uint16_u *)&local_50[12] = *(uint16_u *)(v62 + 22);
    *(uint32_u *)&local_50[8] = *(uint32_u *)(v62 + 18);
    v63 = ((struct s_140032520_39 *)(*(ptr_u *)(v62 + 8)));
    if (v63 != NULL && (uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v64 = *(uint16_u *)&local_50[12];
        *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
        *(uint16_u *)&local_50[4] = v64;
        sub_144dbce00(v3, 1, v63, ((struct s_140037f30_1 *)(local_50)), 261);
        v62 = *(uint64_u *)v61;
    }
    v65 = *(uint16_u *)&g_14766b530;
    if (v65 != 0) {
        v66 = (uint64_t)v3 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v66 != v62) {
            *(uint64_u *)v66 = v62;
            v62 = (uint64_t)16 << ((uint8_t)v65 & 3);
            v3->f0x20_64 = v3->f0x20_64 | v62;
        }
    }
    v67 = (struct s_1425ebe90_52 *)v38->f0x8_64;
    if (v67 != NULL) {
        v68 = (uint32_t)v67->f0x12_16 - 1;
        if ((uint16_t)v68 >= *(uint16_u *)&g_14a943ab8) {
            v62 = v68;
        } else {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 1, v67, local_50, 261,   &v62);
        }
    }
    v69 = (void *)&g_14766c3a4;
    v70 = 0;
    v71 = (void *)&g_14766c3ac;
    do {
        v72 = v38->f0x76_8;
        if (v72 == 3) {
            v73 = 1;
        } else {
            v73 = v38->f0x74_16;
        }
        v74 = v73 / (uint16_t)((uint64_t)(v72 == 2) * 5 + 1);
        v75 = *(uint16_u *)v69;
        if (v75 != 0) {
            v76 = *(uint64_u *)(v38->f0x48_64 + ((v74 * v70) << 3));
            v77 = (uint64_t)v3 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v77 != v76) {
                *(uint64_u *)v77 = v76;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
            }
        }
        v78 = (uint64_t)a1 + (v70 << 3) + 112;
        v62 = *(uint64_u *)v78;
        if (v62 != 0) {
            v79 = ((struct s_140032520_39 *)(*(ptr_u *)(v62 + 8)));
            if ((uint16_t)(v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_50[4] = *(uint16_u *)(v62 + 22);
                *(uint32_u *)local_50 = *(uint32_u *)(v62 + 18);
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 1, v79, ((struct s_140037f30_1 *)(local_50)), 261);
                v62 = *(uint64_u *)v78;
            }
        }
        v80 = *(uint16_u *)v71;
        if (v80 == 0) goto continue_b96;
        v81 = (uint64_t)v3 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v81 != v62) {
            *(uint64_u *)v81 = v62;
            v62 = (uint64_t)16 << ((uint8_t)v80 & 3);
            v3->f0x20_64 = v3->f0x20_64 | v62;
        }
    continue_b96:
        v69 = ((char *)(v69)) + 2;
        v70 = v70 + 1;
        v71 = ((char *)(v71)) + 2;
    } while (v70 != 4);
    v82 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14766b508));
    if (v82 != NULL && (uint16_t)(v82->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v3, 0, v82, ((struct s_140037f30_1 *)(local_50)), 262);
    }
    v83 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v84 = v83->f0xc70_64 + (*(uint8_t *)&local_50[7] + (uint64_t)((*(uint32_u *)(v83->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) + 5) * 24;
    v3->f0x12298_64 = v84;
    v85 = ((struct s_140004430_0 *)(*(ptr_u *)(v83->f0xc60_64 + ((uint64_t)*(uint8_t *)(v84 + 5) << 3))));
    v86 = (struct s_1425ebe90_41 *)v3->f0x10_64;
    if (v86 != v85) {
        if (v85 == NULL) {
            v87 = 0x700002f0ff;
        } else if (v86 == NULL) {
            v87 = 0x700002f0ff;
        } else {
            v88 = (void *)v86->f0xe8_64;
            if (v88 == NULL) {
                v89 = 4113;
            } else {
                v90 = (void *)v85->f0xe8_64;
                if (v90 == NULL) {
                    v89 = 4113;
                } else if (*(uint64_u *)v88 != *(uint64_u *)v90) {
                    v89 = 4113;
                } else if (v85->f0x108_8 != v86->f0x108_8) {
                    v89 = 4113;
                } else {
                    v89 = 0;
                }
            }
            v91 = (void *)v86->f0xf0_64;
            if (v91 == NULL) {
                v89 = v89 | 0x2022;
            } else {
                v92 = (void *)v85->f0xf0_64;
                if (v92 == NULL) {
                    v89 = v89 | 0x2022;
                } else if (*(uint64_u *)v91 != *(uint64_u *)v92) {
                    v89 = v89 | 0x2022;
                } else if (v85->f0x109_8 != v86->f0x109_8) {
                    v89 = v89 | 0x2022;
                }
            }
            v93 = (void *)v86->f0xf8_64;
            if (v93 == NULL) {
                v89 = v89 | 0x4044;
            } else {
                v94 = (void *)v85->f0xf8_64;
                if (v94 == NULL) {
                    v89 = v89 | 0x4044;
                } else if (*(uint64_u *)v93 != *(uint64_u *)v94) {
                    v89 = v89 | 0x4044;
                } else if (v85->f0x10a_8 != v86->f0x10a_8) {
                    v89 = v89 | 0x4044;
                }
            }
            v95 = (void *)v86->f0x100_64;
            if (v95 == NULL) {
                v96 = v89 | 0x8088;
                v87 = v96 | 0x20000;
            } else {
                v97 = (void *)v85->f0x100_64;
                if (v97 == NULL) {
                    v89 = v89 | 0x8088;
                } else if (*(uint64_u *)v95 != *(uint64_u *)v97) {
                    v89 = v89 | 0x8088;
                } else if (v85->f0x10b_8 != v86->f0x10b_8) {
                    v89 = v89 | 0x8088;
                }
                v87 = v89 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v85;
        v3->f0x20_64 = v3->f0x20_64 | v87;
    }
    v98 = ((struct s_140094360_1 *)(*(ptr_u *)&g_14766b508));
    v3->f0x121a4_8 = 1;
    sub_14248ca90(v3, v98, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) == 0), 1)) {
        return;
    }
    v99 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v99 & 0xe000000) != 0x2000000) {
        sub_140037a50(v99, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg); return;
}

void sub_1425ec920(void *a1, uint8_t a2)
{
    void *v1, *v11, *v27, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v38, *v42, *v44, *v57, *v71, *v73,
        *v74, *v75, *v76, *v77, *v78, *v80, *v82;
    struct s_144e6cf90_0 *v2, *v5;
    struct s_1425ec920_35 *v3;
    struct s_1425ec920_36 *v4;
    uint64_t v6, v8, v9, v10, v14, v15, v16, v21, v23, v26, v28, v35, v37, v43, v49, v50, v51, v55, v56,
        v60, v62, v63, v64, v67, v70, v72, v79;
    uint16_t v7, v13, v19, v20, v46, v47, v48, v54, v61;
    struct s_1425ec920_37 *v12;
    struct s_1425ec920_38 *v17;
    struct s_1425ec920_39 *v18;
    struct s_1425ec920_40 *v22;
    struct s_1425ec920_41 *v24, *v25, *v68, *v69;
    struct s_1425ec920_42 *v39;
    struct s_1425ec920_43 *v40;
    uint32_t v41, v53;
    uint8_t v45;
    struct s_1425ec920_44 *v52;
    struct s_1425ec920_46 *v58;
    struct s_1425ec920_47 *v59;
    struct s_1425ec920_48 *v65;
    struct s_1425ec920_49 *v66;
    struct s_14248ca90_1 *v81;
    uint8_t local_51;
    uint8_t local_50[14];

    local_51 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)(a1)) + 152;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)sub_144e6cf90(v2) << 3))));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            sub_144dbce00(v3, 0, v4, ((struct s_140037f30_1 *)(local_50)), 263);
        }
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v6 = sub_144e6cf90(v5);
    v7 = *(uint16_u *)&g_14766b54c;
    if (v7 != 0) {
        v8 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 3));
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v7 & 3));
            sub_144da8e20(v3, v7, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    v11 = ((char *)(a1)) + 64;
    v12 = ((struct s_140032520_39 *)(*(ptr_u *)v11));
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v3, 0, v12, ((struct s_140037f30_1 *)(local_50)), 259);
        v12 = ((struct s_140032520_39 *)(*(ptr_u *)v11));
    }
    v13 = *(uint16_u *)&g_14766b502;
    if (v13 != 0) {
        v14 = v12->f0x28_64;
        v15 = (uint32_t)v13 >> 2;
        v16 = (uint64_t)v3 + (v15 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v16 != v14), 1)) {
            *(uint64_u *)v16 = v14;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v3, v13, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14766b528));
    *(uint32_u *)&local_50[8] = v17->f0x12_32;
    *(uint16_u *)&local_50[12] = v17->f0x16_16;
    v18 = (struct s_1425ec920_39 *)v17->f0x8_64;
    if (v18 != NULL && (uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        v19 = *(uint16_u *)&local_50[12];
        *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
        *(uint16_u *)&local_50[4] = v19;
        sub_144dbce00(v3, 1, v18, ((struct s_140037f30_1 *)(local_50)), 261);
        v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14766b528));
    }
    v20 = *(uint16_u *)&g_14766b518;
    if (v20 != 0) {
        v21 = (uint64_t)v3 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v17) {
            *(ptr_u *)v21 = v17;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v22 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v23 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) * 24;
    v3->f0x12298_64 = v23 + 96;
    v24 = ((struct s_140004430_0 *)(*(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v23 + 101) << 3))));
    v25 = (struct s_1425ec920_41 *)v3->f0x10_64;
    if (v25 != v24) {
        if (v24 == NULL || v25 == NULL) {
            v26 = 0x700002f0ff;
        } else {
            v27 = (void *)v25->f0xe8_64;
            if (v27 == NULL) {
                v28 = 4113;
            } else {
                v29 = (void *)v24->f0xe8_64;
                if (v29 == NULL) {
                    v28 = 4113;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v28 = 4113;
                } else if (v24->f0x108_8 != v25->f0x108_8) {
                    v28 = 4113;
                } else {
                    v28 = 0;
                }
            }
            v30 = (void *)v25->f0xf0_64;
            if (v30 == NULL) {
                v28 = v28 | 0x2022;
            } else {
                v31 = (void *)v24->f0xf0_64;
                if (v31 == NULL) {
                    v28 = v28 | 0x2022;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                    v28 = v28 | 0x2022;
                } else if (v24->f0x109_8 != v25->f0x109_8) {
                    v28 = v28 | 0x2022;
                }
            }
            v32 = (void *)v25->f0xf8_64;
            if (v32 == NULL) {
                v28 = v28 | 0x4044;
            } else {
                v33 = (void *)v24->f0xf8_64;
                if (v33 == NULL) {
                    v28 = v28 | 0x4044;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                    v28 = v28 | 0x4044;
                } else if (v24->f0x10a_8 != v25->f0x10a_8) {
                    v28 = v28 | 0x4044;
                }
            }
            v34 = (void *)v25->f0x100_64;
            if (v34 == NULL) {
                v35 = v28 | 0x8088;
                v26 = v35 | 0x20000;
            } else {
                v36 = (void *)v24->f0x100_64;
                if (v36 == NULL) {
                    v28 = v28 | 0x8088;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v28 = v28 | 0x8088;
                } else if (v24->f0x10b_8 != v25->f0x10b_8) {
                    v28 = v28 | 0x8088;
                }
                v26 = v28 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v24;
        v3->f0x20_64 = v3->f0x20_64 | v26;
    }
    v3->f0x121a4_8 = 1;
    sub_140056a20(v3, 1, 1, 1);
    v37 = v3->f0x12198_64;
    if (__builtin_expect(!!((*(uint32_u *)v37 & 0xc000000) == 0), 0)) {
        v37 = sub_144e88f60(v3);
        if (__builtin_expect(!!((uint8_t)v37 != 0), 0)) {
            v38 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                sub_140037a50(v38, 0, 1);
            }
            ((void * (*)(FD_ANYARGS))sub_140056cb0)(v3, __noarg, __noarg,   &v37);
        }
    }
    v39 = ((struct s_1425ec920_42 *)(*(ptr_u *)(((char *)(a1)) + 144)));
    if (v39 != NULL) {
        v40 = (struct s_1425ec920_43 *)v39->f0x8_64;
        v41 = (uint32_t)v40->f0x12_16 - 1;
        if ((uint16_t)v41 >= *(uint16_u *)&g_14a943ab8) {
            v37 = v41;
        } else {
            *(uint16_u *)&local_50[4] = v39->f0x1c_16;
            *(uint32_u *)local_50 = v39->f0x18_32;
            v3->f0x121a4_8 = 1;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 1, v40, local_50, 261,   &v37);
        }
    }
    v42 = (void *)&g_14766c3a4;
    v43 = 0;
    v44 = (void *)&g_14766c3b4;
    do {
        v45 = v39->f0x76_8;
        if (v45 == 3) {
            v46 = 1;
        } else {
            v46 = v39->f0x74_16;
        }
        v47 = v46 / (uint16_t)((uint64_t)(v45 == 2) * 5 + 1);
        v48 = *(uint16_u *)v42;
        if (v48 != 0) {
            v49 = *(uint64_u *)(v39->f0x48_64 + ((v47 * v43) << 3));
            v50 = (uint64_t)v3 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v50 != v49) {
                *(uint64_u *)v50 = v49;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
            }
        }
        v51 = (uint64_t)a1 + (v43 << 3) + 80;
        v52 = ((struct s_140032520_39 *)(*(ptr_u *)v51));
        v53 = (uint32_t)v52->f0x12_16 - 1;
        if (__builtin_expect(!!((uint16_t)v53 >= *(uint16_u *)&g_14a943ab8), 0)) {
            v37 = v53;
        } else {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v52, local_50, 259,   &v37);
            v52 = ((struct s_140032520_39 *)(*(ptr_u *)v51));
        }
        v54 = *(uint16_u *)v44;
        if (v54 == 0) goto continue_b62;
        v37 = v52->f0x28_64;
        v55 = (uint32_t)v54 >> 2;
        v56 = (uint64_t)v3 + (v55 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v56 != v37), 0)) {
            *(uint64_u *)v56 = v37;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v54 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v54, 0,   &v37);
            *(uint16_u *)(((char *)((void *)v3)) + (v55 << 1) + 0x6200) = 0;
        }
    continue_b62:
        v42 = ((char *)(v42)) + 2;
        v43 = v43 + 1;
        v44 = ((char *)(v44)) + 2;
    } while (v43 != 4);
    v57 = ((char *)(a1)) + 48;
    v58 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v57 + 40)));
    v59 = (struct s_1425ec920_47 *)v58->f0x8_64;
    if ((v59->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v59->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b69;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        v60 = (uint64_t)local_50;
    } else {
        if ((uint16_t)(v59->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b69;
        *(uint16_u *)&local_50[4] = v58->f0x16_16;
        *(uint32_u *)local_50 = v58->f0x12_32;
        v3->f0x121a4_8 = 1;
        v60 = (uint64_t)local_50;
    }
    sub_144dbce00(v3, 0, v59, ((struct s_140037f30_1 *)(v60)), 259);
L_b69:
    v61 = *(uint16_u *)&g_14766b532;
    if (v61 != 0) {
        v62 = (uint32_t)v61 >> 2;
        v63 = *(uint64_u *)(*(uint64_u *)v57 + 40);
        v64 = (uint64_t)v3 + (v62 << 3) + 64;
        if (*(uint64_u *)v64 != v63) {
            *(uint64_u *)v64 = v63;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
            sub_144d9dcb0(v3, v61, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v62 << 1) + 0x6200) = 0;
        }
    }
    v65 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14766b520));
    if (v65 != NULL && (uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v3, 0, v65, ((struct s_140037f30_1 *)(local_50)), 262);
    }
    v66 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14766b420));
    v67 = v66->f0xc70_64 + (local_51 + (uint64_t)((*(uint32_u *)(v66->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14766b429 << 2)) >> 15) & 0x1ff) + 7) * 24;
    v3->f0x12298_64 = v67;
    v68 = ((struct s_140004430_0 *)(*(ptr_u *)(v66->f0xc60_64 + ((uint64_t)*(uint8_t *)(v67 + 5) << 3))));
    v69 = (struct s_1425ec920_41 *)v3->f0x10_64;
    if (v69 != v68) {
        if (v68 == NULL) {
            v70 = 0x700002f0ff;
        } else if (v69 == NULL) {
            v70 = 0x700002f0ff;
        } else {
            v71 = (void *)v69->f0xe8_64;
            if (v71 == NULL) {
                v72 = 4113;
            } else {
                v73 = (void *)v68->f0xe8_64;
                if (v73 == NULL) {
                    v72 = 4113;
                } else if (*(uint64_u *)v71 != *(uint64_u *)v73) {
                    v72 = 4113;
                } else if (v68->f0x108_8 != v69->f0x108_8) {
                    v72 = 4113;
                } else {
                    v72 = 0;
                }
            }
            v74 = (void *)v69->f0xf0_64;
            if (v74 == NULL) {
                v72 = v72 | 0x2022;
            } else {
                v75 = (void *)v68->f0xf0_64;
                if (v75 == NULL) {
                    v72 = v72 | 0x2022;
                } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                    v72 = v72 | 0x2022;
                } else if (v68->f0x109_8 != v69->f0x109_8) {
                    v72 = v72 | 0x2022;
                }
            }
            v76 = (void *)v69->f0xf8_64;
            if (v76 == NULL) {
                v72 = v72 | 0x4044;
            } else {
                v77 = (void *)v68->f0xf8_64;
                if (v77 == NULL) {
                    v72 = v72 | 0x4044;
                } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                    v72 = v72 | 0x4044;
                } else if (v68->f0x10a_8 != v69->f0x10a_8) {
                    v72 = v72 | 0x4044;
                }
            }
            v78 = (void *)v69->f0x100_64;
            if (v78 == NULL) {
                v79 = v72 | 0x8088;
                v70 = v79 | 0x20000;
            } else {
                v80 = (void *)v68->f0x100_64;
                if (v80 == NULL) {
                    v72 = v72 | 0x8088;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                    v72 = v72 | 0x8088;
                } else if (v68->f0x10b_8 != v69->f0x10b_8) {
                    v72 = v72 | 0x8088;
                }
                v70 = v72 | 0x20000;
            }
        }
        v3->f0x10_64 = (uint64_t)v68;
        v3->f0x20_64 = v3->f0x20_64 | v70;
    }
    v81 = ((struct s_140094360_1 *)(*(ptr_u *)&g_14766b520));
    v3->f0x121a4_8 = 1;
    sub_14248ca90(v3, v81, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) == 0), 1)) {
        return;
    }
    v82 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
        sub_140037a50(v82, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg); return;
}

void sub_1425ed190(uint32_t a1, struct s_1425ed190_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144e6cf90_0 *v1, *v5;
    uint64_t v2, v6, v8, v9, v10, v12, v13, v17, v18, v21, v23, v24, v26, v27, v29, v30, v31, v40, v41,
        v50, v51, v53, v54, v56, v57, v59;
    struct s_1425ed190_35 *v3, *v35;
    struct s_1425ed190_36 *v4;
    uint16_t v7, v11, v16, v22, v25, v28, v32, v33, v45, v46, v52, v58, v61, v62;
    struct s_1425ed190_37 *v14;
    struct s_1425ed190_38 *v15;
    struct s_1425ed190_43 *v19;
    struct s_1425ed190_44 *v20;
    struct s_1452b8c20_3 *v34;
    uint32_t v36, v37, v39, v43, v55;
    void *v38;
    struct s_1425ed190_48 *v42;
    uint8_t v44, v48, v49, v60;
    struct s_1425ed190_49 *v47;
    uint8_t local_51;
    uint32_t local_50;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[8];

    local_50 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)a2->f0x98_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3))));
    if (v4 != NULL) {
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_48 = 0xffffffff;
            *(uint16_u *)&local_48[4] = 0xffff;
            sub_144dbce00(v3, 0, v4, ((struct s_140037f30_1 *)(local_48)), 263);
        }
    }
    v5 = (struct s_144e6cf90_0 *)a2->f0x98_64;
    v6 = sub_144e6cf90(v5);
    v7 = *(uint16_u *)&g_14766b54c;
    if (v7 != 0) {
        v8 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 3));
        v9 = (uint32_t)v7 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != v8) {
            *(uint64_u *)v10 = v8;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v7 & 3));
            sub_144da8e20(v3, v7, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v9 << 1) + 0x70c0) = 0;
        }
    }
    if (local_50 > 1) {
        v11 = *(uint16_u *)&g_14766b42e;
        if (v11 == 0) goto L_b17;
        v12 = v11;
        v13 = *(uint64_u *)(*(uint64_u *)&g_1490a2e70 + 40);
    } else {
        v14 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14766b4f0));
        v15 = (struct s_1425ed190_38 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v14->f0x1c_16;
            *(uint32_u *)local_48 = v14->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v15, ((struct s_140037f30_1 *)(local_48)), 259);
            v15 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_14766b4f0 + 8)));
        }
        v16 = *(uint16_u *)&g_14766b42e;
        if (v16 == 0) goto L_b17;
        v12 = v16;
        v13 = v15->f0x28_64;
    }
    v17 = (uint32_t)v12 >> 2;
    v18 = (uint64_t)v3 + (v17 << 3) + 64;
    if (*(uint64_u *)v18 != v13) {
        *(uint64_u *)v18 = v13;
        v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
        sub_144d9dcb0(v3, v12, 0);
        *(uint16_u *)(((char *)((void *)v3)) + (v17 << 1) + 0x6200) = 0;
    }
L_b17:
    v19 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x90_64 + 8) + 40)));
    v20 = (struct s_1425ed190_44 *)v19->f0x8_64;
    if ((v20->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v20->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_48 = 0xffffffff;
        *(uint16_u *)&local_48[4] = 0xffff;
        v21 = (uint64_t)local_48;
    } else {
        if ((uint16_t)(v20->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b23;
        *(uint16_u *)&local_48[4] = v19->f0x16_16;
        *(uint32_u *)local_48 = v19->f0x12_32;
        v3->f0x121a4_8 = 1;
        v21 = (uint64_t)local_48;
    }
    sub_144dbce00(v3, 0, v20, ((struct s_140037f30_1 *)(v21)), 259);
L_b23:
    v22 = *(uint16_u *)&g_14766b42c;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = (uint64_t)v3 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != (uint64_t)v19) {
            *(ptr_u *)v24 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v3, v22, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_14766b42a;
    if (v25 != 0) {
        v26 = (uint32_t)v25 >> 2;
        v27 = (uint64_t)v3 + (v26 << 3) + 64;
        if (*(uint64_u *)v27 != a3) {
            *(uint64_u *)v27 = a3;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v3, v25, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v26 << 1) + 0x6200) = 0;
        }
    }
    v28 = *(uint16_u *)&g_14766b536;
    if (v28 != 0) {
        v29 = (uint32_t)v28 >> 2;
        v30 = *(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 8) + 40);
        v31 = (uint64_t)v3 + (v29 << 3) + 64;
        if (*(uint64_u *)v31 != v30) {
            *(uint64_u *)v31 = v30;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v3, v28, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v29 << 1) + 0x6200) = 0;
        }
    }
    v32 = v3->f0x12378_16;
    v33 = v3->f0x1236e_16;
    v34 = (struct s_1452b8c20_3 *)a5;
    local_51 = v3->f0x1236c_8;
    local_4a = v33;
    local_4c = v32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_48 = a4;
    sub_1452b8c20(v35, a4 != 0, local_48, v34, 0, 0, 0, 0);
    v36 = *(uint32_u *)&g_14766b564;
    if (v36 != 0) {
        v37 = local_50;
        v38 = *(ptr_u *)&g_14766b568;
        v39 = 3 - (uint32_t)(v37 == 0);
        v40 = (uint64_t)v36 << 2;
        v41 = 0;
        do {
            v42 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14766b420));
            v43 = *(uint32_u *)(((char *)(v38)) + v41);
            sub_14517acd0(((void *)(v42->f0xc68_64)), ((void *)(v42->f0xc70_64)), v3, ((struct s_140032520_35 *)(*(uint64_u *)(g_14766b430 + ((uint64_t)v37 << 3)))), *(uint8_t *)&g_14766b428, v39);
            v44 = *(uint8_t *)&g_14a9583d8;
            if (v3->f0x1236c_8 != v44) {
                v3->f0x1236c_8 = v44;
                v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v44) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
            }
            v45 = *(uint16_u *)&g_149ab399a;
            if (v3->f0x12378_16 != v45) {
                v3->f0x12378_16 = v45;
                v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
            }
            v46 = *(uint16_u *)&g_148d42298;
            if (v3->f0x1236e_16 != v46) {
                v3->f0x1236e_16 = v46;
                v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v46) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
            }
            sub_1425ed880(v43, local_50 == 0);
            v47 = (struct s_1425ed190_49 *)v3->f0x12748_64;
            if (v47 != NULL) {
                v48 = v47->f0xa_8;
                if ((v48 & 0xf) != 0) {
                    if ((v48 & 1) != 0) {
                        v49 = v3->f0x12750_8;
                        if (__builtin_expect(!!(v3->f0x1236c_8 != v49), 0)) {
                            v3->f0x1236c_8 = v49;
                            v50 = v3->f0x12520_64;
                            if (__builtin_expect(!!(v3->f0x123ec_8 == v49), 0)) {
                                v51 = v50 & 0xfffffffffff7ffff;
                            } else {
                                v51 = v50 | 0x80000;
                            }
                            v3->f0x12520_64 = v51;
                        }
                    }
                    if (__builtin_expect(!!((v48 & 2) != 0), 0)) {
                        v52 = v3->f0x12752_16;
                        if (__builtin_expect(!!(v3->f0x1236e_16 != v52), 1)) {
                            v3->f0x1236e_16 = v52;
                            v53 = v3->f0x12520_64;
                            if (__builtin_expect(!!(v3->f0x123ee_16 == v52), 0)) {
                                v54 = v53 & 0xffffffffffefffff;
                            } else {
                                v54 = v53 | 0x100000;
                            }
                            v3->f0x12520_64 = v54;
                        }
                    }
                    if (__builtin_expect(!!((v48 & 8) != 0), 0)) {
                        v55 = v3->f0x12758_32;
                        if (v3->f0x12368_32 != v55) {
                            v3->f0x12368_32 = v55;
                            v56 = v3->f0x12520_64;
                            if (__builtin_expect(!!(v3->f0x123e8_32 == v55), 0)) {
                                v57 = v56 & 0xfffffffffdffffff;
                            } else {
                                v57 = v56 | 0x2000000;
                            }
                            v3->f0x12520_64 = v57;
                        }
                    }
                    if ((v48 & 4) != 0) {
                        v58 = v3->f0x12754_16;
                        if (v3->f0x12378_16 != v58) {
                            v3->f0x12378_16 = v58;
                            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v3->f0x12748_64 = 0;
            if (v3->f0x12330_64 != 0) {
                v3->f0x12330_64 = 0;
                v59 = v3->f0x12520_64;
                v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v59 & 0xfffffff37f46ffff : v59 | 0x480b90000;
            }
            v41 = v41 + 4;
        } while (v40 != v41);
    }
    v60 = local_51;
    v3->f0x1237c_8 = 0;
    if (v3->f0x1236c_8 != v60) {
        v3->f0x1236c_8 = v60;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v60) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v61 = local_4c;
    v62 = local_4a;
    if (v3->f0x12378_16 != v61) {
        v3->f0x12378_16 = v61;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (v3->f0x1236e_16 != v62) {
        v3->f0x1236e_16 = v62;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v62) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

void sub_1425ed880(uint32_t a1, uint8_t a2)
{
    struct s_1425ed880_35 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    uint8_t v3;
    uint32_t v5, v7, v9;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (a2 == 0) {
        local_24 = a1;
        sub_144da1210(((struct s_14005d3e0_34 *)(v1)), ((struct s_140121c70_1 *)(&local_24)), 1, 0);
        if (v1->f0x1237d_8 != 4) {
            v1->f0x1237d_8 = 4;
            v1->f0x12520_64 = ((uint32_t)(v1->f0x123fd_8 != 4) << 18) | (v1->f0x12520_64 & 0xfffffffffffbffff);
        }
        sub_14517acc0(v1, 3, 0);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v2 = (void *)v1->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v2 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v1, __noarg, __noarg); return;
                }
                sub_140037a50(v2, 0, 1);
            }
        }
    } else {
        v3 = (uint8_t)sub_140cc0900() != 0 ? (uint32_t)17 : 4;
        if (v1->f0x1237d_8 != v3) {
            v1->f0x1237d_8 = v3;
            v1->f0x12520_64 = ((uint32_t)(v1->f0x123fd_8 != v3) << 18) | (v1->f0x12520_64 & 0xfffffffffffbffff);
        }
        if ((uint8_t)sub_1455c0520() == 0) {
            sub_14557b340(a1);
            sub_14248d000(v1, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), a1 << 4, __noarg);
            if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v1) != 0) {
                    v4 = (void *)v1->f0x12198_64;
                    while ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v4, 0, 1);
                    }
                    sub_140056cb0(v1, __noarg, __noarg);
                }
            }
        } else {
            v5 = a1 + 90;
            sub_14557b340(v5);
            sub_14248d000(v1, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v5 << 4, __noarg);
            if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v1) != 0) {
                    v6 = (void *)v1->f0x12198_64;
                    while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v6, 0, 1);
                    }
                    sub_140056cb0(v1, __noarg, __noarg);
                }
            }
        }
        v7 = a1 + 30;
        sub_14557b340(v7);
        sub_14248d000(v1, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v7 << 4, __noarg);
        if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v1) != 0) {
                v8 = (void *)v1->f0x12198_64;
                while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v8, 0, 1);
                }
                sub_140056cb0(v1, __noarg, __noarg);
            }
        }
        v9 = a1 + 60;
        sub_14557b340(v9);
        sub_14248d000(v1, ((struct s_140094360_1 *)(*(uint64_u *)&g_148d41fa0)), v9 << 4, __noarg);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v10 = (void *)v1->f0x12198_64;
            for (;;) {
                if ((*(uint32_u *)v10 & 0xe000000) == 0x2000000) {
                    sub_140056cb0(v1, __noarg, __noarg); return;
                }
                sub_140037a50(v10, 0, 1);
            }
        }
    }
    return;
}

void sub_1425edb90(void)
{
    uint64_t v1, v10, v11, v18, v26, v32;
    struct s_1452b8c20_3 *v2;
    void *v3, *v7, *v8, *v15, *v16;
    struct s_1425edb90_34 *v4;
    struct s_1425edb90_35 *v5, *v9, *v12, *v13, *v25, *v27;
    struct s_1425edb90_37 *v6;
    struct s_1425edb90_42 *v14;
    struct s_1425ee0d0_0 *v17, *v19, *v21;
    uint8_t v20;
    struct s_1425ee0d0_2 *v22;
    struct s_1425edb90_48 *v23;
    struct s_1425edb90_50 *v24;
    struct s_1425edb90_55 *v28;
    struct s_1425edb90_56 *v29;
    struct s_141565b50_0 *v30;
    struct s_141565b50_3 *v31;
    uint128_t v33;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = ((uint64_t)(sub_145b68e80()));
    v2 = (struct s_1452b8c20_3 *)sub_1425e73f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)v3));
    local_60 = v1;
    sub_1452b8c20(((struct s_140004430_0 *)(v4->f0x12a8_64)), v1 != 0, &local_60, v2, 0, 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    v6 = (struct s_1425edb90_37 *)sub_140b6aec0();
    v7 = ((char *)((void *)v6)) + 1816;
    v8 = ((char *)((void *)v5)) + 0x12338;
    if ((((uint128_t)v6->f0x728_64 ^ (uint128_t)v5->f0x12348_64) | (*(uint128_u *)v7 ^ *(uint128_u *)v8)) != 0) {
        *(uint128_u *)v8 = *(uint128_u *)v7;
        v5->f0x12348_64 = v6->f0x728_64;
        v5->f0x12520_64 = ((uint32_t)((((uint128_t)v5->f0x12348_64 ^ (uint128_t)v5->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v5)) + 0x123b8))) != 0) << 27) | (v5->f0x12520_64 & 0xfffffffff7ffffff);
    }
    sub_1404e1710(1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    if (v9->f0x1237c_8 == 1) {
        v9->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    }
    sub_1452d22e0(v9, 34);
    v10 = ((uint64_t)(sub_145b68eb0()));
    sub_1411bfff0(((struct s_1411bfff0_0 *)(&local_60)), sub_145b68e80(), ((void *)(v10)), 0, 0);
    v11 = ((uint64_t)(sub_1425e8140()));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    *(uint64_u *)local_68 = v11;
    sub_1452b8c20(v12, v11 != 0, local_68, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    v14 = (struct s_1425edb90_42 *)sub_140b6aec0();
    v15 = ((char *)((void *)v14)) + 1816;
    v16 = ((char *)((void *)v13)) + 0x12338;
    if ((((uint128_t)v14->f0x728_64 ^ (uint128_t)v13->f0x12348_64) | (*(uint128_u *)v15 ^ *(uint128_u *)v16)) != 0) {
        *(uint128_u *)v16 = *(uint128_u *)v15;
        v13->f0x12348_64 = v14->f0x728_64;
        v13->f0x12520_64 = ((uint32_t)((((uint128_t)v13->f0x12348_64 ^ (uint128_t)v13->f0x123c8_64) | (*(uint128_u *)v16 ^ *(uint128_u *)(((char *)((void *)v13)) + 0x123b8))) != 0) << 27) | (v13->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_145b68e80())) + 8) + 40)));
    v18 = ((uint64_t)(((char *)(sub_141d18680(4))) + 8));
    v19 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145b68eb0)(4)))   + 8) + 40)));
    v20 = (uint8_t)sub_1425e8170();
    v21 = v20 == 0 ? v17 : v19;
    v22 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(v20 != 0 ? v18 : (uint64_t)&g_14a958670) + 40)));
    v23 = (struct s_1425edb90_48 *)sub_141d18690();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1425edb90_50 *)v23->f0x8_64;
    if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
        *(uint16_u *)&local_68[4] = v23->f0x1c_16;
        *(uint32_u *)local_68 = v23->f0x18_32;
        v25->f0x121a4_8 = 1;
        sub_144dbce00(v25, 0, v24, ((struct s_140037f30_1 *)(local_68)), 259);
        v24 = (struct s_1425edb90_50 *)v23->f0x8_64;
    }
    sub_1425ee0d0(v17, v21, v22, v24->f0x28_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = v4->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    sub_1425ee910();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_1425edb90_35 *)v4->f0x12a8_64;
    v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_145b68eb0())) + 8) + 40)));
    v29 = (struct s_1425edb90_56 *)v28->f0x8_64;
    if ((uint16_t)((uint32_t)v29->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b34;
        v27->f0x121a4_8 = 1;
        *(uint32_u *)local_68 = 0xffffffff;
        *(uint16_u *)&local_68[4] = 0xffff;
    } else {
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b34;
        *(uint16_u *)&local_68[4] = v28->f0x16_16;
        *(uint32_u *)local_68 = v28->f0x12_32;
        v27->f0x121a4_8 = 1;
    }
    sub_144dbce00(v27, 0, v29, ((struct s_140037f30_1 *)(local_68)), 259);
L_b34:
    ((struct class_14639cab0 *)((struct class_14639cab0 *)&local_60))->vf43(sub_145b68eb0());
    if ((uint8_t)sub_1406082e0() != 0) {
        v30 = (struct s_141565b50_0 *)sub_1425e7400();
        v31 = ((struct s_140118cb0_43 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_141d18690())) + 8) + 40)));
        v32 = sub_1425cf7f0();
        ((void (*)(FD_ANYARGS))sub_1425e69a0)(  &v33);
        if ((uint8_t)sub_1432bbe60(v30, ((struct s_1432bbe60_1 *)(&local_60)), v31, v32, (uint32_t)v33) != 0) {
            sub_1428e4ba0(((struct s_1407a0610_0 *)(&local_60)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(v4->f0x12a8_64)));
    return;
}

void sub_1425ee0d0(struct s_1425ee0d0_0 *a1, struct s_1425ee0d0_1 *a2, struct s_1425ee0d0_2 *a3, uint64_t a4)
{
    struct s_1425ee0d0_34 *v1;
    uint64_t v2, v4, v7, v10, v13, v14, v17, v18, v21, v22, v25, v26, v31, v33, v35, v36, v46, v47, v49,
        v50, v52, v53, v55;
    struct s_1425ee0d0_36 *v3, *v6, *v9, *v12, *v16, *v20, *v24, *v29, *v34, *v40, *v42;
    struct s_1425ee0d0_38 *v5;
    struct s_1425ee0d0_40 *v8;
    uint16_t v11, v15, v19, v23, v32, v48, v54;
    struct s_1425ee0d0_45 *v27;
    struct s_1425ee0d0_47 *v28;
    struct s_1425ee0d0_48 *v30;
    struct s_1425ee0d0_50 *v37;
    int8_t v38, v44, v45;
    struct s_14517acd0_3 *v39;
    void *v41;
    struct s_1425ee0d0_54 *v43;
    uint32_t v51;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1425ee0d0_34 *)a1->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((v1->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v4 = (uint64_t)local_40;
    } else {
        if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_40[4] = a1->f0x16_16;
        *(uint32_u *)local_40 = a1->f0x12_32;
        v3->f0x121a4_8 = 1;
        v4 = (uint64_t)local_40;
    }
    sub_144dbce00(v3, 0, v1, ((struct s_140037f30_1 *)(v4)), 259);
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1425ee0d0_38 *)a2->f0x8_64;
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((v5->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v7 = (uint64_t)local_40;
    } else {
        if ((uint16_t)(v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_40[4] = a2->f0x16_16;
        *(uint32_u *)local_40 = a2->f0x12_32;
        v6->f0x121a4_8 = 1;
        v7 = (uint64_t)local_40;
    }
    sub_144dbce00(v6, 0, v5, ((struct s_140037f30_1 *)(v7)), 259);
L_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_1425ee0d0_40 *)a3->f0x8_64;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if ((v8->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b24;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v10 = (uint64_t)local_40;
    } else {
        if ((uint16_t)(v8->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b24;
        *(uint16_u *)&local_40[4] = a3->f0x16_16;
        *(uint32_u *)local_40 = a3->f0x12_32;
        v9->f0x121a4_8 = 1;
        v10 = (uint64_t)local_40;
    }
    sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(v10)), 259);
L_b24:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_1476b9120;
    if (v11 != 0) {
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != (uint64_t)a1) {
            *(ptr_u *)v14 = a1;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v12, v11, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_1476b9122;
    if (v15 != 0) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v16 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != (uint64_t)a2) {
            *(ptr_u *)v18 = a2;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)(((char *)((void *)v16)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_1476b9124;
    if (v19 != 0) {
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v21 = (uint32_t)v19 >> 2;
        v22 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != (uint64_t)a3) {
            *(ptr_u *)v22 = a3;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v20, v19, 0);
            *(uint16_u *)(((char *)((void *)v20)) + (v21 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_1476b9126;
    if (v23 != 0) {
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != a4) {
            *(uint64_u *)v26 = a4;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v24, v23, 0);
            *(uint16_u *)(((char *)((void *)v24)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_1425ee0d0_45 *)sub_1450ccaf0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (struct s_1425ee0d0_47 *)v27->f0x28_64;
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v30 = (struct s_1425ee0d0_48 *)v28->f0x8_64;
    if ((uint16_t)((uint32_t)v30->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v30->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b52;
        v29->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v31 = (uint64_t)local_40;
    } else {
        if ((uint16_t)((uint32_t)v30->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b52;
        *(uint16_u *)&local_40[4] = v28->f0x16_16;
        *(uint32_u *)local_40 = v28->f0x12_32;
        v29->f0x121a4_8 = 1;
        v31 = (uint64_t)local_40;
    }
    sub_144dbce00(v29, 0, v30, ((struct s_140037f30_1 *)(v31)), 259);
L_b52:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint16_u *)&g_1476b9128;
    if (v32 != 0) {
        v33 = v27->f0x28_64;
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v35 = (uint32_t)v32 >> 2;
        v36 = (uint64_t)v34 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v33) {
            *(uint64_u *)v36 = v33;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v34, v32, 0);
            *(uint16_u *)(((char *)((void *)v34)) + (v35 << 1) + 0x6200) = 0;
        }
    }
    v37 = ((struct s_1425ee0d0_49 *)(*(ptr_u *)&g_147658a08));
    v38 = *(uint8_t *)&g_1468bec85;
    v39 = ((struct s_140032520_35 *)(*(ptr_u *)&g_1476b9130));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v37->f0xc68_64)), ((void *)(v37->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v2)), v39, v38, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v40->f0x12320_64 != 0) {
        v40->f0x12320_64 = 0;
        v40->f0x12522_8 = v40->f0x12522_8 | 0x80;
    }
    if (v40->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v40)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v40)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v40)) + 0x12618) = v256(0, 0, 0, 0);
        v40->f0x12523_8 = v40->f0x12523_8 | 0x20;
    }
    v40->f0x12530_32 = 0;
    sub_14517acc0(v40, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v40->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v40) != 0) {
            v41 = (void *)v40->f0x12198_64;
            while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                sub_140037a50(v41, 0, 1);
            }
            sub_140056cb0(v40, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v43 = (struct s_1425ee0d0_54 *)v42->f0x12748_64;
    if (v43 != NULL) {
        v44 = v43->f0xa_8;
        if ((v44 & 0xf) != 0) {
            if ((v44 & 1) != 0) {
                v45 = v42->f0x12750_8;
                if (v42->f0x1236c_8 != v45) {
                    v42->f0x1236c_8 = v45;
                    v46 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123ec_8 == v45), 0)) {
                        v47 = v46 & 0xfffffffffff7ffff;
                    } else {
                        v47 = v46 | 0x80000;
                    }
                    v42->f0x12520_64 = v47;
                }
            }
            if (__builtin_expect(!!((v44 & 2) != 0), 0)) {
                v48 = v42->f0x12752_16;
                if (v42->f0x1236e_16 != v48) {
                    v42->f0x1236e_16 = v48;
                    v49 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123ee_16 == v48), 0)) {
                        v50 = v49 & 0xffffffffffefffff;
                    } else {
                        v50 = v49 | 0x100000;
                    }
                    v42->f0x12520_64 = v50;
                }
            }
            if ((v44 & 8) != 0) {
                v51 = v42->f0x12758_32;
                if (v42->f0x12368_32 != v51) {
                    v42->f0x12368_32 = v51;
                    v52 = v42->f0x12520_64;
                    if (__builtin_expect(!!(v42->f0x123e8_32 == v51), 0)) {
                        v53 = v52 & 0xfffffffffdffffff;
                    } else {
                        v53 = v52 | 0x2000000;
                    }
                    v42->f0x12520_64 = v53;
                }
            }
            if ((v44 & 4) != 0) {
                v54 = v42->f0x12754_16;
                if (v42->f0x12378_16 != v54) {
                    v42->f0x12378_16 = v54;
                    v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v42->f0x12748_64 = 0;
    if (v42->f0x12330_64 != 0) {
        v42->f0x12330_64 = 0;
        v55 = v42->f0x12520_64;
        v42->f0x12520_64 = v42->f0x123b0_64 == 0 ? v55 & 0xfffffff37f46ffff : v55 | 0x480b90000;
    }
    return;
}

void sub_1425ee910(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1476b9000;
    *(uint8_t *)&g_1476b9001 = v1;
    *(uint8_t *)&g_1476b9000 = 1 - v1;
    return;
}

void sub_1425ee930(void)
{
    if ((uint8_t)sub_1425e6af0() == 0) {
        return;
    }
    sub_143597cb0(); return;
}

void sub_1425ee950(void)
{
    struct s_1425ee950_34 *v1;
    struct s_1425ee950_35 *v2;
    struct s_1425ee950_36 *v3;
    struct s_1425ee950_37 *v4;
    uint8_t local_9;
    uint8_t local_8[6];

    sub_1425e8230(&local_9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1425ee950_34 *)sub_141d18690();
    v2 = (struct s_1425ee950_35 *)v1->f0x8_64;
    if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint16_u *)&local_8[4] = v1->f0x1c_16;
        v4 = (struct s_1425ee950_37 *)v3->f0x12a8_64;
        *(uint32_u *)local_8 = v1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(local_8)), 259);
    }
    sub_1425e9f30();
    sub_1425e85f0();
    sub_1425e8b00();
    sub_1425eb500();
    sub_1425ebd40();
    sub_1425e8330(local_9);
    return;
}

void sub_1425eea00(void)
{
    uint64_t v1, v15;
    struct s_1452b8c20_3 *v2;
    void *v3, *v7, *v8;
    struct s_1425eea00_34 *v4;
    struct s_1425eea00_35 *v5, *v9, *v14;
    struct s_1425eea00_37 *v6;
    struct s_1425eea00_40 *v10;
    struct s_1425eea00_41 *v11;
    struct s_1425eea00_44 *v12;
    struct s_1425eea00_45 *v13;
    uint8_t local_29;
    uint8_t local_28[8];

    sub_1425e8230(&local_29);
    sub_1400c4de0(0);
    v1 = ((uint64_t)(sub_145b68e80()));
    v2 = (struct s_1452b8c20_3 *)sub_141d18690();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)v3));
    *(uint64_u *)local_28 = v1;
    sub_1452b8c20(((struct s_140004430_0 *)(v4->f0x12a8_64)), v1 != 0, local_28, v2, 0, 0, 0, 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1425eea00_35 *)v4->f0x12a8_64;
    v6 = (struct s_1425eea00_37 *)sub_140b6aec0();
    v7 = ((char *)((void *)v6)) + 1816;
    v8 = ((char *)((void *)v5)) + 0x12338;
    if ((((uint128_t)v6->f0x728_64 ^ (uint128_t)v5->f0x12348_64) | (*(uint128_u *)v7 ^ *(uint128_u *)v8)) != 0) {
        *(uint128_u *)v8 = *(uint128_u *)v7;
        v5->f0x12348_64 = v6->f0x728_64;
        v5->f0x12520_64 = ((uint32_t)((((uint128_t)v5->f0x12348_64 ^ (uint128_t)v5->f0x123c8_64) | (*(uint128_u *)v8 ^ *(uint128_u *)(((char *)((void *)v5)) + 0x123b8))) != 0) << 27) | (v5->f0x12520_64 & 0xfffffffff7ffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1425eea00_35 *)v4->f0x12a8_64;
    v10 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(1))) + 40)));
    v11 = (struct s_1425eea00_41 *)v10->f0x8_64;
    if ((v11->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
    } else {
        if ((uint16_t)(v11->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        *(uint16_u *)&local_28[4] = v10->f0x16_16;
        *(uint32_u *)local_28 = v10->f0x12_32;
        v9->f0x121a4_8 = 1;
    }
    sub_144dbce00(v9, 0, v11, ((struct s_140037f30_1 *)(local_28)), 259);
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40)));
    if (v12 != NULL) {
        v13 = (struct s_1425eea00_45 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = (struct s_1425eea00_35 *)v4->f0x12a8_64;
            *(uint16_u *)&local_28[4] = v12->f0x16_16;
            *(uint32_u *)local_28 = v12->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    sub_144ed7e40(3);
    sub_14329d1a0(sub_1450cc4d0());
    sub_1400c4de0(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = v4->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v15 == 1) {
        *(uint8_t *)v15 = 0;
    }
    sub_1425e8330(local_29);
    return;
}

void sub_1425eecd0(void)
{
    uint8_t local_9;

    sub_1425e8230(&local_9);
    sub_1425ea640();
    sub_1425e8330(local_9);
    return;
}

void sub_1425eed00(void)
{
    uint8_t local_9;

    sub_1425e8230(&local_9);
    sub_1425edb90();
    sub_1425e8330(local_9);
    return;
}

void sub_1425eed30(void)
{
    sub_145eb7030();
    sub_145c754a0();
    sub_145b68c50(); return;
}

int32_t sub_1425eed50(struct s_1425eed50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    uint8_t v3;
    struct s_144faf600_0 *v4;
    uint64_t v5, v7;
    struct s_1425eed50_33 *v6;
    uint8_t local_7a;
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[48];
    uint8_t stack_arg_1[8];

    local_70 = 0;
    local_74 = a4;
    local_78 = a3;
    v1 = (struct s_144faf600_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144faf600_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        a1->f0x8_64 = 0;
    }
    v3 = a5;
    v4 = (struct s_144faf600_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        a1->f0x10_64 = 0;
    }
    *(ptr_u *)local_48 = &local_78;
    local_79 = 1;
    local_7a = v3;
    *(ptr_u *)&local_48[8] = &local_74;
    *(ptr_u *)&local_48[16] = &local_7a;
    *(ptr_u *)&local_48[32] = stack_arg_1;
    *(ptr_u *)&local_48[24] = &local_70;
    *(ptr_u *)&local_48[40] = &local_79;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_1425eeea0;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v5 = sub_1424959d0(((struct s_140003730_35 *)(a1)), a2, ((struct s_140007b80_0 *)(local_68)));
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v6 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v6->f0x1440_8 = 1;
        v7 = sub_1400063f0();
        v6->f0x1438_64 = v7;
        v5 = (uint32_t)v5;
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v7 != -1) {
        __trap("bp");
    }
    return v5;
}

uint64_t sub_1425eeea0(struct s_1425eeea0_0 *a1)
{
    return ((uint64_t)(sub_1411bf2e0(*(uint32_u *)a1->f0x0_64, *(uint32_u *)a1->f0x8_64, *(uint8_t *)a1->f0x10_64, *(uint64_u *)a1->f0x18_64, *(uint32_u *)a1->f0x20_64, *(uint8_t *)a1->f0x28_64)));
}

void sub_1425eeee0(void)
{
    float v1, v2, v3, v4, v5, v6;
    bool v7;

    v1 = *(float_u *)&g_147658398;
    if (v1 == 0.0f) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0.0f;
    } else {
        v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50 * *(float_u *)&g_14ab49e78;
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0), 0)) {
            v2 = 0.0f;
        }
    }
    v3 = v1 * v2;
    v4 = *(float_u *)&g_147658390;
    v5 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v3) & 0x3f800000)) - as_f32((uint32_t)-(int32_t)(v3 < 0.0f) & 0x3f800000);
    v6 = f32_min_x86(v5 * (v3 + *(float_u *)&g_147658394), v5 * v4) * v5;
    v7 = f32_unordered(v6, v4);
    *(float_u *)&g_147658394 = v6;
    if (!f32_lessgreater(v6, v4) && !v7) {
        *(uint32_u *)&g_147658398 = 0;
    }
    return;
}
