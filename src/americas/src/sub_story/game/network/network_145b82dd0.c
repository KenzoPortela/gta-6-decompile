#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b82dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95270.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95280.h"
#include "americas/src/sub_story/game/weapons/weapons_141d952b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95460.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95520.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95620.h"
#include "americas/src/sub_story/game/weapons/weapons_141d957b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95df0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

void sub_145b82dd0(void)
{
    struct s_1407b4e10_0 *v1;
    uint8_t local_70[48];

    sub_145b83070(local_70, sub_14504c1b0());
    sub_145b82f10();
    sub_141d95460();
    sub_145b82e50();
    v1 = (struct s_1407b4e10_0 *)sub_14504c1b0();
    sub_145b82e90(v1);
    sub_141d95270(sub_14504c1b0());
    sub_145b82ed0(*(uint32_u *)&local_70[20]);
    sub_145b82eb0(local_70);
    sub_145b82e60(*(uint32_u *)&local_70[36], *(uint32_u *)&local_70[44]);
    sub_145b82e70(local_70);
    return;
}

void sub_145b82e50(void)
{
    sub_145b83200(); return;
}

void sub_145b82e60(uint32_t a1, uint128_t a2)
{
    sub_145b82ff0(a1, a2); return;
}

void sub_145b82e70(struct s_141d95620_0 *a1)
{
    sub_145b82e80(a1); return;
}

void sub_145b82e80(struct s_141d95620_0 *a1)
{
    sub_141d95620(a1); return;
}

void sub_145b82e90(struct s_1407b4e10_0 *a1)
{
    sub_145b832b0();
    sub_141d95280(a1); return;
}

void sub_145b82eb0(struct s_141d957b0_0 *a1)
{
    sub_141d957b0(a1);
    sub_14084a120(0);
    sub_14084a120(1); return;
}

void sub_145b82ed0(int32_t a1)
{
    uint64_t v1;

    v1 = (int64_t)a1 << 5;
    *(v256_u *)&g_1476b3944 = *(v256_u *)(g_1476b3d90 + v1);
    *(v256_u *)&g_1476b3924 = *(v256_u *)(g_1476b3e70 + v1);
    return;
}

void sub_145b82f10(void)
{
    v256_t v1, v2, v3;
    uint8_t local_70[104];

    *(uint8_t *)&g_1476b8dd0 = 1;
    sub_145b82f80(sub_14504c1b0());
    sub_145b83070(local_70, sub_14504c1b0());
    v1 = *(v256_u *)local_70;
    v2 = *(v256_u *)&local_70[32];
    v3 = *(v256_u *)&local_70[64];
    *(uint64_u *)&g_1476b89f4 = *(uint64_u *)&local_70[96];
    *(v256_u *)&g_1476b8994 = v1;
    *(v256_u *)&g_1476b89b4 = v2;
    *(v256_u *)&g_1476b89d4 = v3;
    return;
}

void sub_145b82f80(struct s_1407b4e10_0 *a1)
{
    struct s_145b82f80_33 *v1;
    uint8_t local_70[104];

    sub_145b83070(local_70, a1);
    sub_145b833d0(a1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v1->f0x1438_64 = sub_1400063f0();
    }
    sub_141d95aa0(local_70);
    return;
}

void sub_145b82ff0(uint32_t a1, float a2)
{
    *(uint32_u *)&g_147b994b4 = 3;
    *(uint32_u *)&g_147b99500 = 3;
    *(uint32_u *)&g_147b9951c = 3;
    *(uint32_u *)&g_147b99490 = a1;
    *(uint32_u *)&g_147b99494 = a1;
    *(float_u *)&g_147b99498 = a2;
    *(uint64_u *)&g_147b9949c = 0x10000000100;
    *(uint32_u *)&g_147b994a4 = 0x3f800000;
    *(uint32_u *)&g_147b994a8 = a1;
    *(uint32_u *)&g_147b994ac = a1;
    *(float_u *)&g_147b994b0 = a2;
    *(uint16_u *)&g_147b99520 = 257;
    *(uint8_t *)&g_147b99522 = 1;
    sub_141d95520();
    sub_141d95df0(); return;
}

struct s_145b83070_0 *sub_145b83070(struct s_145b83070_0 *a1, struct s_145b83070_1 *a2)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    uint128_t v4;

    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x24_64 = v256(0, 0, 0, 0);
    a1->f0x58_64 = 0x200000002;
    a1->f0x60_32 = 63;
    a1->f0x64_8 = 0;
    a1->f0xc_32 = (int32_t)sub_1407b4dc0(a2) / 2;
    a1->f0x10_32 = (int32_t)sub_1407b4d80(a2) / 2;
    a1->f0x4_32 = a2->f0x1a0_32;
    a1->f0x8_32 = a2->f0x1a4_32;
    a1->f0x54_8 = a2->f0x19c_32 != 0;
    a1->f0x1c_64 = a2->f0x1b4_64;
    v1 = a2->f0x1bc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 < 5), 0)) {
            switch ((uint64_t)v2) {
            case 0: case 3: case 4:
                a1->f0x14_32 = 2;
                v3 = 0x30000000300;
                v4 = u128(0x40800000000000c0, 0xc03e800000);
                goto L_b3;
            case 1:
                v5 = 3;
                break;
            case 2:
                v5 = 4;
                break;
            default:
                __unreachable();
            }
            a1->f0x14_32 = v5;
            v3 = 0x40000000400;
            v4 = u128(0x4080000000000100, 0x1003e800000);
        } else {
            v6 = a1->f0x14_32;
            if (__builtin_expect(!!(v6 == 1), 1)) {
                v3 = 0x20000000200;
                v4 = u128(0x4080000000000080, 0x803e800000);
            } else {
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    a1->f0x18_8 = 0;
                    a1->f0x24_64 = 0x10000000100;
                    *(uint64_u *)&a1->f0x2c_32 = 0x403e800000;
                    *(uint64_u *)((void *)a1 + 52) = 0x4080000000000040;
                    a1->f0x3c_64 = 0x10000000100;
                    goto L_145b83135;
                }
                if (v6 == 2) {
                    v3 = 0x30000000300;
                    v4 = u128(0x40800000000000c0, 0xc03e800000);
                } else {
                    if (v6 - 3 >= 3) {
                        v7 = a1->f0x2c_32;
                        goto L_b5;
                    }
                    v3 = 0x40000000400;
                    v4 = u128(0x4080000000000100, 0x1003e800000);
                }
            }
        }
    } else {
        a1->f0x14_32 = 1;
        v3 = 0x20000000200;
        v4 = u128(0x4080000000000080, 0x803e800000);
    }
L_b3:
    a1->f0x18_8 = 1;
    a1->f0x24_64 = v3;
    a1->f0x3c_64 = v3;
    *(uint128_u *)&a1->f0x2c_32 = v4;
L_145b83135:
    a1->f0x44_32 = 0x3e800000;
    a1->f0x58_64 = 0x200000002;
    a1->f0x60_32 = 63;
    v7 = 0x3e800000;
L_b5:
    a1->f0x48_64 = 0x10000000100;
    a1->f0x50_32 = v7;
    return a1;
}

void sub_145b83200(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140075140() != 0 ? (uint32_t)0x186a0 : 0x251c0;
    sub_140075140();
    sub_141d952b0(&g_1476af538, 0x42003f, v1, 650, 1);
    sub_141d952b0(&g_1476af588, 0x42003f, v1, 0, 1);
    sub_141d952b0(&g_1476b2270, 0x430042, 0x10000, 32, 0);
    sub_141d952b0(&g_1476b22c0, 0x430042, 2048, 0, 0);
    return;
}

void sub_145b832b0(void)
{
    struct s_140cc26b0_3 *v1;
    struct s_140cc26b0_3 *v2;
    uint8_t local_66[14];
    uint128_t local_58;

    sub_14501f4a0(local_66, 49, 256, 256, 1, 0, 255, 1, 1);
    v1 = *(ptr_u *)&g_147b9a7a0;
    local_58 = 0;
    *(uint64_u *)&g_147b9a7a0 = sub_140cc24a0(0x7b0050, 0, v1, local_66, &local_58, 0, 0, 1, 0);
    sub_14501f4a0(local_66, 56, 256, 256, 1, 0, 255, 1, 1);
    v2 = *(ptr_u *)&g_147b9a7a8;
    local_58 = 0;
    *(uint64_u *)&g_147b9a7a8 = sub_140cc24a0(0x490044, 0, v2, local_66, &local_58, 0, 0, 1, 0);
    return;
}

void sub_145b833d0(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v18, v19, v21, v23, v25, v27,
        v28;
    struct s_140cc26b0_3 *v9;
    struct s_140cc26b0_3 *v14;
    struct s_140cc26b0_3 *v17;
    struct s_140cc26b0_3 *v20;
    struct s_140cc26b0_3 *v22;
    struct s_140cc26b0_3 *v24;
    struct s_140cc26b0_3 *v26;
    uint8_t local_ae[14];
    uint8_t local_a0[14];
    uint8_t local_92[14];
    uint8_t local_84[14];
    uint8_t local_76[14];
    uint8_t local_68[16];

    *(uint128_t *)local_68 = 0;
    v1 = sub_1407b4d80(a1);
    v2 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_ae, 28, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_1476af3a0 = sub_140cc24a0(0, 0, *(uint64_u *)&g_1476af3a0, local_ae, local_68, 0, 0, 1, 0);
    *(uint128_t *)local_68 = 0;
    v3 = sub_1407b4d80(a1);
    v4 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_ae, 28, (uint16_t)v4, (uint16_t)v3, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_1476af3a8 = sub_140cc24a0(0, 0, *(uint64_u *)&g_1476af3a8, local_ae, local_68, 0, 0, 1, 0);
    *(uint128_t *)local_68 = 0;
    v5 = sub_1407b4d80(a1);
    v6 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_ae, 49, (uint16_t)v6, (uint16_t)v5, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_1476af3b0 = sub_140cc24a0(0x7a0062, 0, *(uint64_u *)&g_1476af3b0, local_ae, local_68, 0, 0, 1, 0);
    v7 = sub_1407b4d80(a1);
    v8 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_ae, 40, (uint16_t)v8, (uint16_t)v7, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_ae[13] = *(uint8_t *)&local_ae[13] | 2;
    v9 = *(ptr_u *)&g_1476af3b8;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&g_1476af3b8 = sub_141d962a0(0x840040, 0, v9, local_ae, local_68, 0);
    *(uint64_u *)local_68 = 0;
    v10 = sub_1407b4d80(a1);
    v11 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_a0, 55, (uint16_t)v11, (uint16_t)v10, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_1476af3c0 = sub_141d962a0(0x810040, 0, *(uint64_u *)&g_1476af3c0, local_a0, local_68, 0);
    v12 = sub_1407b4d80(a1);
    v13 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_a0, 55, (uint16_t)v13, (uint16_t)v12, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_a0[13] = *(uint8_t *)&local_a0[13] | 2;
    v14 = *(ptr_u *)&g_1476af3c8;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&g_1476af3c8 = sub_141d962a0(0x670067, 0, v14, local_a0, local_68, 0);
    v15 = sub_1407b4d80(a1);
    v16 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_76, 61, (uint16_t)v16, (uint16_t)v15, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_76[13] = *(uint8_t *)&local_76[13] | 3;
    v17 = *(ptr_u *)&g_1476af3d0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_1476af3d0 = sub_140cc24a0(0x670040, 0, v17, local_76, local_68, 0, 0, 1, 0);
    v18 = sub_1407b4d80(a1);
    v19 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_84, 62, (uint16_t)v19, (uint16_t)v18, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_84[13] = *(uint8_t *)&local_84[13] | 3;
    v20 = *(ptr_u *)&g_1476af3d8;
    *(uint128_t *)local_68 = 0;
    v21 = sub_140cc24a0(0x670040, 0, v20, local_84, local_68, 0, 0, 1, 0);
    v22 = *(ptr_u *)&g_1476af3e0;
    *(uint64_u *)&g_1476af3d8 = v21;
    *(uint128_t *)local_68 = 0;
    v23 = sub_140cc24a0(0x670067, 0, v22, local_84, local_68, 0, 0, 1, 0);
    v24 = *(ptr_u *)&g_1476af3e8;
    *(uint64_u *)&g_1476af3e0 = v23;
    *(uint128_t *)local_68 = 0;
    v25 = sub_140cc24a0(0x7b0067, 0, v24, local_84, local_68, 0, 0, 1, 0);
    v26 = *(ptr_u *)&g_1476af3f0;
    *(uint64_u *)&g_1476af3e8 = v25;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_1476af3f0 = sub_140cc24a0(0x7a0067, 0, v26, local_84, local_68, 0, 0, 1, 0);
    *(uint128_t *)local_68 = 0;
    v27 = sub_1407b4d80(a1);
    v28 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_92, 57, (uint16_t)v28, (uint16_t)v27, 1, 0, 255, 1, 1);
    *(uint64_u *)&g_1476af398 = sub_140cc24a0(0x670040, 0, *(uint64_u *)&g_1476af398, local_92, local_68, 0, 0, 1, 0);
    return;
}
