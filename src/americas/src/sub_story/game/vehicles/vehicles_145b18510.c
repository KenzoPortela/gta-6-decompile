#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f530.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455625d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b18510(void)
{
    struct s_1415e6800_0 *v1;
    uint16_t v2, v3;
    uint32_t v4;
    uint8_t local_16[6];
    uint64_t local_10;

    *(uint64_u *)&g_1476b4e38 = 0x20000000200;
    *(uint64_u *)((void *)&g_1476b4e38 + 8) = 0x200000002;
    *(uint32_u *)&g_1476b4f7c = 1;
    sub_145b18610(&local_10);
    sub_141d4f530(local_10);
    *(uint32_u *)&g_1468bec0c = (uint32_t)sub_1419f3f90("wdcascade");
    *(uint16_u *)&g_1476b4f90 = (uint16_t)sub_1408e8930(0x747b341b, 0);
    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    *(ptr_u *)&g_1476b4f98 = v1;
    sub_141d20d40(v1, 0, 1, 308, 0, 0);
    sub_145b18620(local_16, 0);
    v2 = *(uint16_u *)&local_16[4];
    *(uint32_u *)&g_1476b4fa0 = *(uint32_u *)local_16;
    *(uint16_u *)&g_1476b4fa4 = v2;
    sub_145b18620(local_16, 1);
    v3 = *(uint16_u *)&local_16[4];
    v4 = *(uint32_u *)local_16;
    *(uint32_u *)&g_1476b4fa6 = v4;
    *(uint16_u *)&g_1476b4faa = v3;
    ((void (*)(FD_ANYARGS))sub_145b18660)((uint8_t)v4); return;
}

void sub_145b18610(void *a1)
{
    *(uint32_u *)a1 = 0x430040;
    return;
}

void sub_145b18620(struct s_145b18620_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint8_t v2;

    v1 = *(uint16_u *)&g_149188c68;
    v2 = *(uint8_t *)(a2 == 0 ? (uint64_t)&g_149c3d7e4 : (uint64_t)&g_14a9583d8);
    a1->f0x0_16 = *(uint16_u *)&g_149c3d7e8;
    a1->f0x2_16 = v1;
    a1->f0x4_8 = v2;
    a1->f0x5_8 = 0;
    return;
}

void sub_145b18660(void)
{
    struct s_145b18660_36 *v1;
    struct s_145b18660_37 *v2;
    uint8_t v3;
    struct s_145b18660_38 *v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[9];
    uint32_t local_8;
    uint32_t local_4;

    *(uint64_u *)local_18 = 0;
    *(uint8_t *)&local_18[8] = 55;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_1c = 0;
            local_28 = 128;
        } else {
            sub_1455db994();
            v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_1c = 0;
            if (v1->f0x8_8 != 0) {
                local_28 = 128;
            } else {
                sub_1455db994();
                v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_28 = 128;
                if (v2->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_1c = 0;
        local_28 = 128;
    }
    v3 = *(uint8_t *)&g_1468bec0c;
    local_4 = 1;
    sub_145b18810(v3, local_18, &g_1476b4fa0, &local_4, &local_28, &local_1c);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_20 = 0;
        local_24 = 0xffffffff;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_20 = 0;
        local_24 = 0xffffffff;
    }
    local_8 = 32;
    sub_145b18810(2, local_18, &g_1476b4fa6, &local_8, &local_24, &local_20);
    return;
}

void sub_145b18810(uint8_t a1, struct s_145b18810_1 *a2, struct s_145b18810_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint32_t v5;
    struct s_145b18810_34 *v6;
    uint64_t v7;
    struct s_145b18810_35 *v8;
    uint32_t local_a8;
    uint8_t local_a4[21];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_a4 = *(uint32_u *)v1;
        if (v3 != 0) {
            local_a8 = *(uint32_u *)v2;
        } else {
            sub_1455db994();
            v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_a8 = *(uint32_u *)v2;
            if (v4 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_a4 = *(uint32_u *)v1;
        local_a8 = *(uint32_u *)v2;
    }
    local_8c = *(uint32_u *)a4;
    *(uint16_u *)&local_a4[8] = a3->f0x4_16;
    v5 = a3->f0x0_32;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_a4[4] = v5;
    sub_141d186a0(local_78, 1);
    v6 = *(ptr_u *)&local_78[8];
    v6->f0x4_16 = *(uint16_u *)&local_a4[8];
    v6->f0x0_32 = *(uint32_u *)&local_a4[4];
    *(ptr_u *)local_58 = v6;
    *(uint32_u *)&local_58[8] = 1;
    *(uint8_t *)&local_a4[20] = a2->f0x8_8;
    v7 = a2->f0x0_64;
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_a4[12] = v7;
    sub_141d65570(local_88, 1);
    v8 = *(ptr_u *)&local_88[8];
    v8->f0x8_8 = *(uint8_t *)&local_a4[20];
    v8->f0x0_64 = *(uint64_u *)&local_a4[12];
    v8->f0x9_8 = 0;
    *(ptr_u *)local_68 = v8;
    *(uint32_u *)&local_68[8] = 1;
    sub_1419f4070(a1, 0xfffff, local_68, local_58, &local_8c, &local_a8, local_a4, 0);
    sub_144d9c130(v8);
    sub_144d9c130(v6); return;
}
