#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f4510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141c542f0.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e780.h"
#include "americas/src/sub_story/game/stats/stats_141fb2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4330.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb44e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428e8500.h"
#include "americas/src/sub_story/game/renderer/renderer_142981ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455410d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145568cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145568dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b28e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145765f20.h"
#include "americas/src/sub_story/game/renderer/renderer_145937cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c1a0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

uint64_t sub_1428f4510(struct s_1428f4510_0 *a1)
{
    struct s_1428f4510_32 *v1;
    uint64_t v2;
    struct s_1428f4510_33 *v3;
    uint8_t v4;
    uint32_t v5, v6, v7;

    if (a1->f0x8_64 == 0 || a1->f0x30_64 == 0 || a1->f0x20_64 == 0 || a1->f0x48_64 == 0) {
        return 0;
    }
    v1 = (struct s_1428f4510_32 *)a1->f0x28_64;
    if (v1 == NULL || a1->f0x50_64 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1428f4510_33 *)v1->f0x8_64;
        v4 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
        v5 = lshr32((uint32_t)v3->f0x38_16, v4);
        if (__builtin_expect(!!(v5 + (v5 == 0) > *(uint32_u *)&g_147b95520), 0)) {
            v2 = 0;
        } else {
            v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
            v7 = v6 + (v6 == 0);
            v2 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 <= *(uint32_u *)&g_147b95524);
        }
    }
    return v2;
}

void sub_1428f4590(void)
{
    sub_145765f20(&g_147b95640);
    sub_145bcba00(); return;
}

void sub_1428f45b0(struct s_140006b10_0 *a1, void *a2)
{
    struct s_1428f45b0_32 *v1, *v8, *v11, *v17, *v21, *v25;
    uint128_t v2, v4, v5;
    uint32_t v3, v15, v28, v29, v30, v31;
    uint64_t v6, v7, v10, v32;
    struct s_145568cd0_2 *v9;
    uint16_t v12, v14, v19, v23;
    uint8_t v13, v18, v22, v26;
    struct s_145568dc0_2 *v16;
    struct s_145568dc0_2 *v20;
    struct s_145568dc0_2 *v24;
    struct s_145568dc0_2 *v27;
    uint32_t local_ac;
    uint8_t local_a8[24];

    if (*(uint8_t *)&g_147b95534 == 0) {
        return;
    }
    v1 = *(ptr_u *)a2;
    v2 = v_umax32x4(v_lshr32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v1->f0x8_64 + 56)), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x100000001, 0x100000001));
    v3 = 0;
    for (;;) {
        v4 = v_lshr32x4(v2, (uint64_t)v3);
        local_ac = (uint32_t)sub_1428f4900((uint32_t)v4, (uint32_t)(v4 >> 32));
        v5 = v_select32x4(v_eq32x4(v4, v_umin32x4(v4, u128(0x100000001, 0x100000001))), u128(0x100000001, 0x100000001), v_lshr32x4(v4, 1));
        *(uint64_u *)local_a8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v5));
        *(uint64_u *)&local_a8[8] = ((uint64_t)(uint32_t)(v5 >> 32) << 32) + (uint32_t)v5;
        *(uint32_u *)&local_a8[16] = 1;
        *(uint32_u *)&local_a8[20] = v3;
        v6 = sub_1428e2660(&g_147b95640, 0x289affa4);
        if ((uint16_t)v6 != 0) {
            v7 = (uint32_t)(uint16_t)v6 >> 2;
            sub_144da8e20(a1, (uint16_t)v6, sub_144e3d460(a1, (uint16_t)v6, local_a8, 32));
            *(uint16_u *)((void *)a1 + (v7 << 1) + 0x70c0) = 0;
        }
        v8 = *(ptr_u *)a2;
        v9 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)((v8->f0x76_8 == 3 ? 1 : (uint32_t)v8->f0x74_16) * v3) << 3));
        v10 = sub_1428e2610(&g_147b95640, 0x488bef6e);
        sub_145568cd0(a1, (uint16_t)v10, v9);
        v11 = *(ptr_u *)a2;
        v12 = 1;
        v13 = v11->f0x76_8;
        if (v13 == 3) {
            v14 = 1;
        } else {
            v14 = v11->f0x74_16;
        }
        v15 = v3 + 1;
        v16 = *(ptr_u *)(v11->f0x48_64 + ((uint64_t)(v14 / (uint16_t)((uint64_t)(v13 == 2) * 5 + 1) * v15) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xdbe9f702), v16);
        v17 = *(ptr_u *)a2;
        v18 = v17->f0x76_8;
        if (v18 == 3) {
            v19 = 1;
        } else {
            v19 = v17->f0x74_16;
        }
        v20 = *(ptr_u *)(v17->f0x48_64 + ((uint64_t)(v19 / (uint16_t)((uint64_t)(v18 == 2) * 5 + 1) * v15) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xedda2038), v20);
        v21 = *(ptr_u *)a2;
        v22 = v21->f0x76_8;
        if (v22 == 3) {
            v23 = 1;
        } else {
            v23 = v21->f0x74_16;
        }
        v24 = *(ptr_u *)(v21->f0x48_64 + ((uint64_t)(v23 / (uint16_t)((uint64_t)(v22 == 2) * 5 + 1) * v15) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x88ca912f), v24);
        v25 = *(ptr_u *)a2;
        v26 = v25->f0x76_8;
        if (v26 != 3) {
            v12 = v25->f0x74_16;
        }
        v27 = *(ptr_u *)(v25->f0x48_64 + ((uint64_t)(v12 / (uint16_t)((uint64_t)(v26 == 2) * 5 + 1) * v15) << 3));
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4deb508d), v27);
        v28 = ((uint32_t)v5 + 7) >> 3;
        v29 = v28 + (v28 == 0);
        v30 = ((uint32_t)(v5 >> 32) + 7) >> 3;
        v31 = v30 + (v30 == 0);
        v32 = sub_141cf43e0(&g_147b95640, 0xf4b5ae62);
        sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v32, (uint8_t)local_ac, v29, v31);
        if (v3 != 6) {
            v3 = v15;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1428f4900(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 & 1;
    return v1 == 0 ? (a2 << 1) & 2 : (uint32_t)(((uint64_t)(v1 & a2) << 1) + 1);
}

uint64_t sub_1428f4920(struct s_140006b10_0 *a1)
{
    uint64_t v1, v5, v6, v7, v11;
    struct s_145568dc0_2 *v2;
    uint32_t v3, v4, v9, v10;
    int32_t v8;
    uint8_t local_68[48];

    v1 = sub_141cf43e0(&g_147b95640, 0xd7ee685c);
    if (__builtin_expect(!!((uint8_t)v1 != 255), 1)) {
        v2 = *(ptr_u *)&g_147b955e0;
        sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v2);
        v3 = *(uint32_u *)&g_147b95520 * *(uint32_u *)&g_147b95524;
        *(uint64_u *)&local_68[16] = 0;
        *(uint128_t *)local_68 = 0;
        v4 = v3 * 341;
        *(uint32_u *)&local_68[44] = v4;
        v5 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
        if ((uint16_t)v5 == 0) {
            v6 = v4;
        } else {
            v7 = (uint32_t)(uint16_t)v5 >> 2;
            sub_144da8e20(a1, (uint16_t)v5, sub_144e3d460(a1, (uint16_t)v5, local_68, 64));
            *(uint16_u *)((void *)a1 + (v7 << 1) + 0x70c0) = 0;
            v6 = *(uint32_u *)&local_68[44];
        }
        v8 = v6 + 255;
        v9 = (int32_t)(v8 > -1 ? (uint32_t)v8 : (uint32_t)v6 + 510) >> 8;
        v10 = v9 + (v9 == 0);
        v11 = sub_141cf43e0(&g_147b95640, 0xd7ee685c);
        v1 = sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v11, 0, v10, 1);
    }
    return v1;
}

uint64_t sub_1428f4a50(struct s_1428e9960_0 *a1)
{
    struct s_145568dc0_2 *v1;
    struct s_145568dc0_2 *v2;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_145568dc0_2 *v8;
    struct s_145568dc0_2 *v9;
    uint64_t v10;

    v1 = *(ptr_u *)&g_147b955c0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6b0d6d36), v1);
    v2 = *(ptr_u *)&g_147b955c8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2728dc4b), v2);
    v3 = *(ptr_u *)&g_147b955d0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x86ea0bc3), v3);
    v4 = *(ptr_u *)&g_147b955d8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6eb318db), v4);
    v5 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v5);
    v6 = *(ptr_u *)&g_147b955f8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x28826d4e), v6);
    v7 = *(ptr_u *)&g_147b95628;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xf2ab9fbd), v7);
    v8 = *(ptr_u *)&g_147b95630;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x8e793d47), v8);
    v9 = *(ptr_u *)&g_147b95638;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe283a381), v9);
    v10 = sub_141cf43e0(&g_147b95640, 0xb1d178d8);
    return sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v10, 0, 1, 1);
}

uint64_t sub_1428f4bd0(struct s_140006b10_0 *a1)
{
    struct s_145568dc0_2 *v1;
    uint32_t v2, v3, v5, v6, v8, v10;
    uint64_t v4, v7, v11;
    int32_t v9;
    uint8_t local_68[60];

    v1 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v1);
    v2 = *(uint32_u *)&g_147b9552c;
    v3 = *(uint32_u *)&g_147b95530;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[52] = v2;
    *(uint32_u *)&local_68[56] = v3;
    v4 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v4 == 0) {
        v5 = v3;
        v6 = v2;
    } else {
        v7 = (uint32_t)(uint16_t)v4 >> 2;
        sub_144da8e20(a1, (uint16_t)v4, sub_144e3d460(a1, (uint16_t)v4, local_68, 64));
        *(uint16_u *)((void *)a1 + (v7 << 1) + 0x70c0) = 0;
        v5 = *(uint32_u *)&g_147b95530;
        v6 = *(uint32_u *)&g_147b9552c;
    }
    v8 = v5 * v6;
    v9 = v8 + 255;
    v10 = (int32_t)(v9 > -1 ? (uint32_t)v9 : v8 + 510) >> 8;
    v11 = sub_141cf43e0(&g_147b95640, 0x73f6b423);
    return sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v11, 0, v10, 1);
}

void sub_1428f4ce0(struct s_1428e9960_0 *a1)
{
    struct s_145568dc0_2 *v1;
    struct s_145568dc0_2 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147b955f8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x28826d4e), v1);
    v2 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v2);
    v3 = sub_141cf43e0(&g_147b95640, 0xb960b12f);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v3, 0, 1, 1);
    return;
}

void sub_1428f4d70(struct s_1428f4d70_0 *a1)
{
    uint64_t v1, v2, v3, v10;
    struct s_1428f4d70_32 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_145568dc0_2 *v8;
    struct s_14248ca90_1 *v9;
    uint8_t local_5e[6];
    uint8_t local_58[60];

    v1 = *(uint64_u *)&g_147b9552c;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[52] = v1;
    v2 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v2 != 0) {
        v3 = (uint32_t)(uint16_t)v2 >> 2;
        sub_144da8e20(a1, (uint16_t)v2, sub_144e3d460(a1, (uint16_t)v2, local_58, 64));
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x70c0) = 0;
    }
    v4 = *(ptr_u *)&g_147b95578;
    if (v4 != NULL) {
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(a1, 1, v4, local_5e, 262);
        }
    }
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v6);
    v7 = *(ptr_u *)&g_147b95600;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb5c5fc8c), v7);
    v8 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v8);
    v9 = *(ptr_u *)&g_147b95578;
    v10 = sub_141cf43e0(&g_147b95640, 0xe9385a9b);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v10, v9);
    return;
}

uint64_t sub_1428f4ef0(struct s_1428f4ef0_0 *a1, struct s_1428f4ef0_1 *a2, uint8_t a3, struct s_14248ca90_1 *a4)
{
    uint64_t v1, v4, v6, v13;
    struct s_1428f4ef0_32 *v2, *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v16;

    v1 = a2->f0xc70_64 + (uint64_t)((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v1;
    v2 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v1 + 5) << 3));
    v3 = (struct s_1428f4ef0_32 *)a1->f0x10_64;
    if (v3 != v2) {
        if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
            v4 = 0x700002f0ff;
        } else {
            v5 = (void *)v3->f0xe8_64;
            if (v5 == NULL) {
                v6 = 4113;
            } else {
                v7 = (void *)v2->f0xe8_64;
                if (v7 == NULL) {
                    v6 = 4113;
                } else if (*(uint64_u *)v5 != *(uint64_u *)v7) {
                    v6 = 4113;
                } else if (v2->f0x108_8 != v3->f0x108_8) {
                    v6 = 4113;
                } else {
                    v6 = 0;
                }
            }
            v8 = (void *)v3->f0xf0_64;
            if (v8 == NULL) {
                v6 = v6 | 0x2022;
            } else {
                v9 = (void *)v2->f0xf0_64;
                if (v9 == NULL) {
                    v6 = v6 | 0x2022;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v9) {
                    v6 = v6 | 0x2022;
                } else if (v2->f0x109_8 != v3->f0x109_8) {
                    v6 = v6 | 0x2022;
                }
            }
            v10 = (void *)v3->f0xf8_64;
            if (v10 == NULL) {
                v6 = v6 | 0x4044;
            } else {
                v11 = (void *)v2->f0xf8_64;
                if (v11 == NULL) {
                    v6 = v6 | 0x4044;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v6 = v6 | 0x4044;
                } else if (v2->f0x10a_8 != v3->f0x10a_8) {
                    v6 = v6 | 0x4044;
                }
            }
            v12 = (void *)v3->f0x100_64;
            if (v12 == NULL) {
                v13 = v6 | 0x8088;
                v4 = v13 | 0x20000;
            } else {
                v14 = (void *)v2->f0x100_64;
                if (v14 == NULL) {
                    v6 = v6 | 0x8088;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v6 = v6 | 0x8088;
                } else if (v2->f0x10b_8 != v3->f0x10b_8) {
                    v6 = v6 | 0x8088;
                }
                v4 = v6 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x20_64 = a1->f0x20_64 | v4;
    }
    a1->f0x121a4_8 = 1;
    sub_14248ca90(a1, a4, 0);
    v15 = (void *)a1->f0x12198_64;
    if ((*(uint32_u *)v15 & 0xc000000) != 0) {
        return (uint64_t)v15;
    }
    v15 = (void *)sub_144e88f60(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v15 == 0), 1)) {
        return (uint64_t)v15;
    }
    v16 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
        sub_140037a50(v16, 0, 1);
    }
    return sub_140056cb0(a1, __noarg, __noarg);
}

void sub_1428f50c0(struct s_140006b10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v16;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_145568dc0_2 *v7;
    struct s_145568dc0_2 *v8;
    struct s_145568dc0_2 *v9;
    struct s_145568dc0_2 *v10;
    struct s_145568dc0_2 *v11;
    struct s_145568dc0_2 *v12;
    struct s_145568dc0_2 *v13;
    uint32_t v14, v15;
    uint8_t local_68[64];

    v1 = *(uint64_u *)&g_147b9552c;
    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[52] = v1;
    *(uint32_u *)&local_68[60] = popcnt32(a2);
    v2 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v2 != 0) {
        v3 = (uint32_t)(uint16_t)v2 >> 2;
        sub_144da8e20(a1, (uint16_t)v2, sub_144e3d460(a1, (uint16_t)v2, local_68, 64));
        *(uint16_u *)((void *)a1 + (v3 << 1) + 0x70c0) = 0;
    }
    v4 = *(ptr_u *)&g_147b95600;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb5c5fc8c), v4);
    v5 = *(ptr_u *)&g_147b95608;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x1cb2771b), v5);
    v6 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v6);
    v7 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v7);
    v8 = *(ptr_u *)&g_147b95610;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2d360c69), v8);
    v9 = *(ptr_u *)&g_147b95618;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x58f58537), v9);
    v10 = *(ptr_u *)&g_147b95620;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe7b4da8c), v10);
    v11 = *(ptr_u *)&g_147b95628;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xf2ab9fbd), v11);
    v12 = *(ptr_u *)&g_147b95630;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x8e793d47), v12);
    v13 = *(ptr_u *)&g_147b95638;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xe283a381), v13);
    v14 = *(uint32_u *)&g_147b9552c;
    v15 = *(uint32_u *)&g_147b95530;
    v16 = sub_141cf43e0(&g_147b95640, 0x43226e61);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v16, 0, v14, v15);
    return;
}

void sub_1428f52d0(struct s_1428f52d0_0 *a1, struct s_1428f52d0_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v6, v9, v10, v11, v18;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_1428f52d0_32 *v5;
    uint128_t v7;
    uint32_t v8, v14, v15, v16, v17;
    uint32_t v12, v13;
    struct s_1428f52d0_34 *v19;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x50_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955c0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6b0d6d36), v3);
    v4 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v4);
    v5 = (struct s_1428f52d0_32 *)a2->f0x28_64;
    v6 = *(uint64_u *)&g_147b95520;
    v7 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v5->f0x8_64 + 56), (uint64_t)(((uint32_t)v5->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    *(uint64_u *)local_60 = (uint16_t)v7 | ((uint64_t)(uint16_t)(v7 >> 16) << 32);
    v8 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v7)));
    *(uint64_u *)&local_60[8] = v6;
    *(uint64_u *)&local_60[24] = 128;
    *(uint64_u *)&local_60[32] = 0x700000000;
    *(uint32_u *)&local_60[40] = v8;
    v9 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v9 == 0) {
        v10 = v6 >> 32;
    } else {
        v11 = (uint32_t)(uint16_t)v9 >> 2;
        sub_144da8e20(a1, (uint16_t)v9, sub_144e3d460(a1, (uint16_t)v9, local_60, 64));
        *(uint16_u *)((void *)a1 + (v11 << 1) + 0x70c0) = 0;
        v6 = *(uint32_u *)&g_147b95520;
        v10 = *(uint32_u *)&g_147b95524;
    }
    v12 = v6 + 15;
    v13 = v10 + 15;
    v14 = (int32_t)(v12 > -1 ? (uint32_t)v12 : (uint32_t)v6 + 30) >> 4;
    v15 = v14 + (v14 == 0);
    v16 = (int32_t)(v13 > -1 ? (uint32_t)v13 : (uint32_t)v10 + 30) >> 4;
    v17 = v16 + (v16 == 0);
    v18 = sub_141cf43e0(&g_147b95640, 0xbf3f14a9);
    sub_1428e9960(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v18, 0, v15, v17);
    v19 = *(ptr_u *)&g_147b95540;
    if (v19 != NULL) {
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v19, local_66, 262);
        }
    }
    return;
}

void sub_1428f54e0(struct s_1428f54e0_0 *a1, struct s_1428f54e0_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v12, v14;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f54e0_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v13;
    struct s_1428f54e0_34 *v15;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x48_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955c8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2728dc4b), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f54e0_32 *)a2->f0x20_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint64_u *)&local_60[24] = 8;
    *(uint32_u *)&local_60[36] = 3;
    *(uint32_u *)&local_60[32] = v9;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        v12 = (uint32_t)(uint16_t)v11 >> 2;
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + (v12 << 1) + 0x70c0) = 0;
    }
    v13 = *(ptr_u *)&g_147b95540;
    v14 = sub_141cf43e0(&g_147b95640, 0xb882d3a);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v14, v13);
    v15 = *(ptr_u *)&g_147b95548;
    if (v15 != NULL) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v15, local_66, 262);
        }
    }
    return;
}

void sub_1428f5700(struct s_1428f5700_0 *a1, struct s_1428f5700_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v12, v14;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f5700_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v13;
    struct s_1428f5700_34 *v15;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x40_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955d0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x86ea0bc3), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f5700_32 *)a2->f0x18_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint32_u *)&local_60[24] = 4;
    *(uint32_u *)&local_60[36] = 2;
    *(uint32_u *)&local_60[28] = v9;
    *(uint32_u *)&local_60[32] = v9 * 5;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        v12 = (uint32_t)(uint16_t)v11 >> 2;
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + (v12 << 1) + 0x70c0) = 0;
    }
    v13 = *(ptr_u *)&g_147b95548;
    v14 = sub_141cf43e0(&g_147b95640, 0xfee513f4);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v14, v13);
    v15 = *(ptr_u *)&g_147b95550;
    if (v15 != NULL) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v15, local_66, 262);
        }
    }
    return;
}

void sub_1428f5920(struct s_1428f5920_0 *a1, struct s_1428f5920_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v11, v12, v14;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_145568dc0_2 *v6;
    struct s_1428f5920_32 *v7;
    uint128_t v8;
    uint32_t v9, v10;
    struct s_14248ca90_1 *v13;
    struct s_1428f5920_34 *v15;
    uint8_t local_66[6];
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x38_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    v6 = *(ptr_u *)&g_147b955d8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x6eb318db), v6);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (struct s_1428f5920_32 *)a2->f0x10_64;
    v8 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v7->f0x8_64 + 56), (uint64_t)(((uint32_t)v7->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v9 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v8 | ((uint64_t)(uint16_t)(v8 >> 16) << 32);
    v10 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v8)));
    *(uint32_u *)&local_60[24] = 2;
    *(uint32_u *)&local_60[36] = 1;
    *(uint32_u *)&local_60[28] = v9 * 5;
    *(uint32_u *)&local_60[32] = v9 * 10;
    *(uint32_u *)&local_60[40] = v10;
    v11 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v11 != 0) {
        v12 = (uint32_t)(uint16_t)v11 >> 2;
        sub_144da8e20(a1, (uint16_t)v11, sub_144e3d460(a1, (uint16_t)v11, local_60, 64));
        *(uint16_u *)((void *)a1 + (v12 << 1) + 0x70c0) = 0;
    }
    v13 = *(ptr_u *)&g_147b95550;
    v14 = sub_141cf43e0(&g_147b95640, 0x6d4370af);
    sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v14, v13);
    v15 = *(ptr_u *)&g_147b95558;
    if (v15 != NULL) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_66 = 0xffffffff;
            *(uint16_u *)&local_66[4] = 0xffff;
            sub_144dbce00(a1, 1, v15, local_66, 262);
        }
    }
    return;
}

uint64_t sub_1428f5b50(struct s_140006b10_0 *a1, struct s_1428f5b50_1 *a2)
{
    struct s_145568cd0_2 *v1;
    uint64_t v2, v10, v11, v13;
    struct s_145568dc0_2 *v3;
    struct s_145568dc0_2 *v4;
    struct s_145568dc0_2 *v5;
    struct s_1428f5b50_32 *v6;
    uint128_t v7;
    uint32_t v8, v9;
    struct s_14248ca90_1 *v12;
    uint8_t local_60[44];

    v1 = (struct s_145568cd0_2 *)a2->f0x30_64;
    v2 = sub_1428e2610(&g_147b95640, 0xb92a0df8);
    sub_145568cd0(a1, (uint16_t)v2, v1);
    v3 = *(ptr_u *)&g_147b955e0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0xb68c5c2c), v3);
    v4 = *(ptr_u *)&g_147b955f0;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x2bfb6df0), v4);
    v5 = *(ptr_u *)&g_147b955e8;
    sub_145568dc0(a1, (uint32_t)sub_1428e25c0(&g_147b95640, 0x4784ea0e), v5);
    *(uint64_u *)&local_60[8] = 0;
    v6 = (struct s_1428f5b50_32 *)a2->f0x8_64;
    v7 = v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v6->f0x8_64 + 56), (uint64_t)(((uint32_t)v6->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001));
    v8 = *(uint32_u *)&g_147b95524 * *(uint32_u *)&g_147b95520;
    *(uint64_u *)local_60 = (uint16_t)v7 | ((uint64_t)(uint16_t)(v7 >> 16) << 32);
    v9 = *(uint32_u *)&g_147b95528;
    *(uint64_u *)&local_60[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v7)));
    *(uint32_u *)&local_60[24] = 1;
    *(uint32_u *)&local_60[36] = 0;
    *(uint32_u *)&local_60[28] = v8 * 10;
    *(uint32_u *)&local_60[32] = v8 * 20;
    *(uint32_u *)&local_60[40] = v9;
    v10 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
    if ((uint16_t)v10 != 0) {
        v11 = (uint32_t)(uint16_t)v10 >> 2;
        sub_144da8e20(a1, (uint16_t)v10, sub_144e3d460(a1, (uint16_t)v10, local_60, 64));
        *(uint16_u *)((void *)a1 + (v11 << 1) + 0x70c0) = 0;
    }
    v12 = *(ptr_u *)&g_147b95558;
    v13 = sub_141cf43e0(&g_147b95640, 0x62655af3);
    return sub_1428f4ef0(a1, *(uint64_u *)&g_147b956b0, (uint8_t)v13, v12);
}

void sub_1428f5d10(struct s_140006b10_0 *a1, struct s_1428f4510_0 *a2, uint32_t a3)
{
    if (*(uint8_t *)&g_147b95535 == 0) {
        return;
    }
    if ((uint8_t)sub_1428f4510(a2) != 0) {
        sub_1428f45b0(a1, a2);
        if (*(uint8_t *)&g_147b95538 == 1) {
            sub_1428f4920(a1);
        }
        sub_1428f4a50(a1);
        sub_1428f4bd0(a1);
        sub_1428f52d0(a1, a2);
        sub_1428f54e0(a1, a2);
        sub_1428f5700(a1, a2);
        sub_1428f5920(a1, a2);
        sub_1428f5b50(a1, a2);
        sub_1428f4ce0(a1);
        sub_1428f4d70(a1);
        sub_1428f50c0(a1, a3); return;
    }
    return;
}

void sub_1428f5dd0(void)
{
    uint32_t v1, v8, v9, v19, v20, v24, v31, v32, v42, v43;
    uint64_t v2, v6, v7, v10, v17, v18, v25, v29, v30, v33, v40, v41, v48, v50, v51;
    struct s_1428f5dd0_32 *v3;
    uint16_t v4, v15, v27, v38;
    void *v5, *v16, *v28, *v39;
    bool v11, v21, v34, v44;
    int32_t v12, v13, v22, v23, v35, v36, v45, v46;
    struct s_1414a67c0_0 *v14;
    struct s_1428f5dd0_33 *v26;
    struct s_1414a67c0_0 *v37;
    struct s_140715f40_0 *v47;
    int8_t v49;
    struct s_1428f5dd0_34 *v52;
    uint8_t local_78[40];
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[22];
    uint8_t local_32[34];

    *(uint8_t *)&g_147b94590 = 1;
    sub_145b3c1a0();
    sub_142981ec0(local_48, 0xb8629fb6c04b2981);
    sub_144fefc00(&g_147b94568, local_48);
    sub_144fefc30(local_48);
    sub_144f16940(&g_147b94568, local_48);
    v1 = *(uint32_u *)local_48;
    if (__builtin_expect(!!((~v1 & 0xfffffff) == 0), 0)) {
        local_4c = 0x3fffff;
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_4c, v1);
        v2 = local_4c;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v2);
    for (;;) {
        v4 = v3->f0x28_16;
        if (v4 == 0) goto continue_b7;
        v6 = (uint32_t)v4 - 1;
        v5 = (void *)v3->f0x20_64;
        v7 = 0;
        for (;;) {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(v5 + ((uint64_t)v8 << 2));
            if (v9 == 0xad9bdad3) {
                v10 = v8;
                break;
            }
            v11 = v9 < 0xad9bdad3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            if (v13 > v12) goto continue_b7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        }
    L_b14:
        v14 = *(ptr_u *)(v3->f0x30_64 + (v10 << 3));
        *(ptr_u *)&g_147b94570 = v14;
        if (v14 == NULL) break;
        sub_1414a67c0(v14);
        break;
    continue_b7:
        v3 = (struct s_1428f5dd0_32 *)v3->f0x10_64;
        if (v3 == NULL) {
            v3 = *(ptr_u *)&g_14ab83b08;
            if (v3 != NULL) {
                v15 = v3->f0x28_16;
                if (v15 != 0) {
                    v16 = (void *)v3->f0x20_64;
                    v17 = (uint32_t)v15 - 1;
                    v18 = 0;
                    do {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v16 + ((uint64_t)v19 << 2));
                        if (v20 == 0xad9bdad3) {
                            v10 = v19;
                            goto L_b14;
                        }
                        v21 = v20 < 0xad9bdad3;
                        v22 = v21 ? (uint32_t)v17 : v19 - 1;
                        v23 = v21 ? v19 + 1 : (uint32_t)v18;
                        v17 = (uint32_t)v22;
                        v18 = (uint32_t)v23;
                    } while (v23 <= v22);
                }
            }
            *(uint64_u *)&g_147b94570 = 0;
            break;
        }
    }
    sub_144f16940(&g_147b94568, local_48);
    v24 = *(uint32_u *)local_48;
    if (__builtin_expect(!!((~v24 & 0xfffffff) == 0), 0)) {
        local_50 = 0x3fffff;
        v25 = 0x3fffff;
    } else {
        sub_1453c6320(&local_50, v24);
        v25 = local_50;
    }
    v26 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v25);
    for (;;) {
        v27 = v26->f0x28_16;
        if (v27 == 0) goto continue_b23;
        v29 = (uint32_t)v27 - 1;
        v28 = (void *)v26->f0x20_64;
        v30 = 0;
        for (;;) {
            v31 = (uint32_t)(v29 + v30) >> 1;
            v32 = *(uint32_u *)(v28 + ((uint64_t)v31 << 2));
            if (v32 == 0xb3ac7be2) {
                v33 = v31;
                break;
            }
            v34 = v32 < 0xb3ac7be2;
            v35 = v34 ? (uint32_t)v29 : v31 - 1;
            v36 = v34 ? v31 + 1 : (uint32_t)v30;
            if (v36 > v35) goto continue_b23;
            v29 = (uint32_t)v35;
            v30 = (uint32_t)v36;
        }
    L_b30:
        v37 = *(ptr_u *)(v26->f0x30_64 + (v33 << 3));
        *(ptr_u *)&g_147b94578 = v37;
        if (v37 == NULL) break;
        sub_1414a67c0(v37);
        break;
    continue_b23:
        v26 = (struct s_1428f5dd0_33 *)v26->f0x10_64;
        if (v26 == NULL) {
            v26 = *(ptr_u *)&g_14ab83b08;
            if (v26 != NULL) {
                v38 = v26->f0x28_16;
                if (v38 != 0) {
                    v39 = (void *)v26->f0x20_64;
                    v40 = (uint32_t)v38 - 1;
                    v41 = 0;
                    do {
                        v42 = (uint32_t)(v40 + v41) >> 1;
                        v43 = *(uint32_u *)(v39 + ((uint64_t)v42 << 2));
                        if (v43 == 0xb3ac7be2) {
                            v33 = v42;
                            goto L_b30;
                        }
                        v44 = v43 < 0xb3ac7be2;
                        v45 = v44 ? (uint32_t)v40 : v42 - 1;
                        v46 = v44 ? v42 + 1 : (uint32_t)v41;
                        v40 = (uint32_t)v45;
                        v41 = (uint32_t)v46;
                    } while (v46 <= v45);
                }
            }
            *(uint64_u *)&g_147b94578 = 0;
            break;
        }
    }
    v47 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_48 = 0x9195918794808a8d;
    *(uint64_u *)&local_48[8] = 0x9e908e8a909a555f;
    *(uint64_u *)&local_48[13] = 0x3162a55da09e908e;
    *(uint8_t *)&local_48[21] = 1;
    v48 = 0;
    v49 = 227;
    do {
        v50 = (uint64_t)local_78 + v48;
        *(uint8_t *)(v50 + 70) = *(uint8_t *)(v50 + 48) + v49;
        v48 = v48 + 1;
        v49 = v49 - 1;
    } while (v48 != 21);
    sub_140715f40(v47, local_32);
    if (*(uint8_t *)&local_48[21] == 1) {
        v51 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_78 + v51 + 91) = 0;
            v51 = v51 + 1;
        } while (v51 != 0);
    }
    *(uint64_u *)&g_147b94520 = sub_141adcc20("lens_flares", 0);
    sub_140704900(sub_140643cd0());
    v52 = *(ptr_u *)&g_147b94520;
    *(uint8_t *)&g_147b94528 = (uint8_t)sub_144f28cd0(v52->f0xc80_64, v52->f0xcf8_16, 0x10c72c58);
    *(uint16_u *)&g_147b9452a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x7f654891, 3, 88);
    *(uint16_u *)&g_147b94532 = (uint16_t)sub_1408e8930(0x1de52c95, 0);
    *(uint16_u *)&g_147b94534 = (uint16_t)sub_1408e8930(0x2df127, 0);
    *(uint16_u *)&g_147b94538 = (uint16_t)sub_1408e8930(0x91e96e6e, 0);
    *(uint16_u *)&g_147b9453c = (uint16_t)sub_1408e8930(0x30decd3, 1);
    *(uint16_u *)&g_147b9453e = (uint16_t)sub_1408e8930(0x512e623f, 0);
    ((void (*)(FD_ANYARGS))sub_145937cc0)(63);
    *(uint8_t *)&g_147b94518 = 1;
    return;
}

void sub_1428f6170(void)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;

    if (*(uint64_u *)&g_147b94520 != 0) {
        *(uint64_u *)&g_147b94520 = 0;
    }
    v1 = *(ptr_u *)&g_147b94570;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147b94570 = 0;
    }
    v2 = *(ptr_u *)&g_147b94578;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        *(uint64_u *)&g_147b94578 = 0;
    }
    sub_144fefc30(&g_147b94568);
    sub_1428f61e0();
    sub_1428f4590(); return;
}

void sub_1428f61e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147b95508;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b95508 = 0;
    *(uint32_u *)&g_147b95510 = 0;
    return;
}

int32_t sub_1428f6210(struct s_1428f6210_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v9, v13;
    float v3, v6, v10, v14;
    uint128_t v4, v7, v11, v15;
    void *v8, *v12, *v16;

    if (a1->f0x5dc_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x5e0_32;
        v3 = a1->f0x5e4_f32 * 0.003921569f;
        v4 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v3 * (float)(int32_t)(uint32_t)(uint8_t)v2), (uint64_t)v4, 64, 64), v4, 0, 2, 5, 7), (uint128_t)a1->f0x5e8_32, 0, 1, 2, 4);
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 1516);
        *(uint64_u *)(a3 + 16) = a1->f0x5fc_64;
        *(uint64_u *)(a3 + 24) = 0;
        v1 = 1;
    }
    if (a1->f0x604_8 == 1) {
        v5 = a1->f0x608_32;
        v6 = a1->f0x60c_f32 * 0.003921569f;
        v7 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v6 * (float)(int32_t)(uint32_t)(uint8_t)v5), (uint64_t)v7, 64, 64), v7, 0, 2, 5, 7), (uint128_t)a1->f0x610_32, 0, 1, 2, 4);
        v8 = a3 + (v1 << 5);
        *(uint128_u *)v8 = *(uint128_u *)((void *)a1 + 1556);
        *(uint64_u *)(v8 + 16) = a1->f0x624_64;
        *(uint64_u *)(v8 + 24) = 0;
        v1 = v1 + 1;
    }
    if (a1->f0x62c_8 == 1) {
        v9 = a1->f0x630_32;
        v10 = a1->f0x634_f32 * 0.003921569f;
        v11 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v10 * (float)(int32_t)(uint32_t)(uint8_t)v9), (uint64_t)v11, 64, 64), v11, 0, 2, 5, 7), (uint128_t)a1->f0x638_32, 0, 1, 2, 4);
        v12 = a3 + (v1 << 5);
        *(uint128_u *)v12 = *(uint128_u *)((void *)a1 + 1596);
        *(uint64_u *)(v12 + 16) = a1->f0x64c_64;
        *(uint64_u *)(v12 + 24) = 0;
        v1 = v1 + 1;
    }
    if (a1->f0x654_8 == 1) {
        v13 = a1->f0x658_32;
        v14 = a1->f0x65c_f32 * 0.003921569f;
        v15 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), 0x1000000008) & 0xff000000ff));
        *(uint128_t *)(a2 + (v1 << 4)) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v14 * (float)(int32_t)(uint32_t)(uint8_t)v13), (uint64_t)v15, 64, 64), v15, 0, 2, 5, 7), (uint128_t)a1->f0x660_32, 0, 1, 2, 4);
        v16 = a3 + (v1 << 5);
        *(uint128_u *)v16 = *(uint128_u *)((void *)a1 + 1636);
        *(uint64_u *)(v16 + 16) = a1->f0x674_64;
        *(uint64_u *)(v16 + 24) = 0;
        v1 = v1 + 1;
    }
    return v1;
}

void sub_1428f6480(struct s_1428f6480_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1428f6480_33 *v1;
    void *v2, *v14;
    uint16_t v3, v11, v20, v26;
    struct s_1428f6480_35 *v4;
    struct s_1428f6480_36 *v5;
    uint64_t v6, v8, v9, v10, v12, v18, v19, v21, v22, v24, v25;
    struct s_1428f6480_37 *v7;
    struct s_1428f6480_38 *v13;
    struct s_1428f6480_39 *v15;
    int8_t v16, v17;
    uint32_t v23;
    uint8_t local_46[6];

    v1 = (struct s_1428f6480_33 *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_147b94538;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = *(ptr_u *)&g_147b94578;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x28_64;
    }
    v7 = (struct s_1428f6480_37 *)v4->f0x12a8_64;
    if (v3 != 0) {
        v8 = (uint32_t)v3 >> 2;
        v9 = (uint64_t)v7 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v7, v3, 0);
            *(uint16_u *)((void *)v7 + (v8 << 1) + 0x6200) = 0;
        }
    }
    a1->f0x4a8_32 = a2;
    a1->f0x4ac_32 = a4;
    v10 = 0;
    do {
        *(uint128_t *)((void *)a1 + v10 + 48) = *(uint128_t *)(a3 + v10);
        v10 = v10 + 16;
    } while (v10 != 1024);
    *(uint128_t *)((void *)a1 + 1072) = *(uint128_t *)v2;
    *(uint128_t *)((void *)a1 + 2576) = *(uint128_u *)v1;
    a1->f0xa20_32 = v1->f0x10_32;
    a1->f0xa24_f32 = 1.0f - v1->f0x14_f32;
    *(uint128_t *)((void *)a1 + 1088) = *(uint128_t *)(v2 + 16);
    *(uint128_t *)((void *)a1 + 2608) = *(uint128_u *)((void *)v1 + 32);
    a1->f0xa40_32 = v1->f0x30_32;
    a1->f0xa44_f32 = 1.0f - v1->f0x34_f32;
    *(uint128_t *)((void *)a1 + 1104) = *(uint128_t *)(v2 + 32);
    *(uint128_t *)((void *)a1 + 2640) = *(uint128_u *)((void *)v1 + 64);
    a1->f0xa60_32 = v1->f0x50_32;
    a1->f0xa64_f32 = 1.0f - v1->f0x54_f32;
    *(uint128_t *)((void *)a1 + 1120) = *(uint128_t *)(v2 + 48);
    *(uint128_t *)((void *)a1 + 2672) = *(uint128_u *)((void *)v1 + 96);
    a1->f0xa80_32 = v1->f0x70_32;
    a1->f0xa84_f32 = 1.0f - v1->f0x74_f32;
    v11 = *(uint16_u *)&g_147b9452a;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        sub_144da8e20(v7, v11, sub_144e3d460(v7, v11, a1, 2704));
        *(uint16_u *)((void *)v7 + (v12 << 1) + 0x70c0) = 0;
    }
    sub_142494a40(*(uint64_u *)&g_147b94d00);
    v13 = *(ptr_u *)&g_147b955b0;
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_46 = 0xffffffff;
            *(uint16_u *)&local_46[4] = 0xffff;
            sub_144dbce00(v7, 1, v13, local_46, 262);
        }
    }
    sub_1454793f0(*(uint64_u *)&g_147b94520, v7, *(uint8_t *)&g_147b94528, 1);
    if (v7->f0x12320_64 != 0) {
        v7->f0x12320_64 = 0;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    if (v7->f0x12530_32 != 0) {
        *(v256_t *)((void *)v7 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12618) = v256(0, 0, 0, 0);
        v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
    }
    v7->f0x12530_32 = 0;
    sub_14248d000(v7, v13, 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v7->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v7) != 0) {
            v14 = (void *)v7->f0x12198_64;
            while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
                sub_140037a50(v14, 0, 1);
            }
            sub_140056cb0(v7, __noarg, __noarg);
        }
    }
    v15 = (struct s_1428f6480_39 *)v7->f0x12748_64;
    if (v15 == NULL) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    v16 = v15->f0xa_8;
    if ((v16 & 0xf) == 0) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    if ((v16 & 1) != 0) {
        v17 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v17) {
            v7->f0x1236c_8 = v17;
            v18 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ec_8 == v17), 0)) {
                v19 = v18 & 0xfffffffffff7ffff;
            } else {
                v19 = v18 | 0x80000;
            }
            v7->f0x12520_64 = v19;
        }
    }
    if (__builtin_expect(!!((v16 & 2) != 0), 0)) {
        v20 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v20) {
            v7->f0x1236e_16 = v20;
            v21 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123ee_16 == v20), 0)) {
                v22 = v21 & 0xffffffffffefffff;
            } else {
                v22 = v21 | 0x100000;
            }
            v7->f0x12520_64 = v22;
        }
    }
    if ((v16 & 8) != 0) {
        v23 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v23) {
            v7->f0x12368_32 = v23;
            v24 = v7->f0x12520_64;
            if (__builtin_expect(!!(v7->f0x123e8_32 == v23), 0)) {
                v25 = v24 & 0xfffffffffdffffff;
            } else {
                v25 = v24 | 0x2000000;
            }
            v7->f0x12520_64 = v25;
        }
    }
    if ((v16 & 4) != 0) {
        v26 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v26) {
            v7->f0x12378_16 = v26;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    sub_142494a60(); return;
}

void sub_1428f6960(struct s_1428f6960_0 *a1, void *a2, struct s_141fb4330_3 *a3)
{
    uint64_t v1, v14, v15, v21, v22, v23, v47, v50, v53, v55, v56, v57, v58, v63, v64, v66, v67, v69,
        v70, v72, v86, v87, v89, v93, v94, v102, v103, v104, v106, v107, v108, v109, v116, v117, v119,
        v120, v122, v123, v125, v126, v128, v139, v140, v141, v142, v146, v149, v155, v156, v158, v159,
        v161, v162, v166, v167, v169, v170, v180, v181, v183;
    struct s_1428f6960_35 *v2;
    float v3, v4, v5, v6, v10, v11, v12, v13;
    uint128_t v7, v9, v16, v32, v33, v35, v36, v43, v44, v45, v99;
    void *v8, *v19, *v51, *v76, *v78, *v83, *v100, *v112, *v147, *v148, *v151, *v164;
    uint32_t v17, v18, v24, v25, v26, v27, v28, v31, v34, v46, v68, v82, v95, v111, v121, v134, v135,
        v160, v171, v177, v178;
    uint8_t v20, v61, v62, v77, v80, v114, v115, v133, v153, v154, v176;
    v256_t v29, v30, v37, v38, v39, v40, v41, v42;
    struct s_1428f6960_36 *v48;
    struct s_1428f6960_37 *v49;
    uint16_t v52, v65, v71, v75, v79, v85, v92, v118, v124, v138, v145, v157, v163, v179;
    struct s_1428f6960_39 *v54;
    struct s_1428f6960_41 *v59;
    struct s_1428f6960_42 *v60, *v113, *v152;
    struct s_1428f6960_44 *v73;
    struct s_1428f6960_45 *v74;
    bool v81, v96;
    struct s_1428f6960_46 *v84;
    struct s_1428f6960_48 *v88, *v97, *v127, *v143;
    struct s_1428f6960_50 *v90;
    struct s_1428f6960_51 *v91;
    struct s_1428f6960_53 *v98;
    struct s_1428f6960_55 *v101;
    struct s_1428f6960_57 *v105;
    struct s_1428f6960_58 *v110;
    struct s_1428f6960_62 *v129;
    struct s_1428f6960_63 *v130;
    struct s_1428f6960_64 *v131;
    struct s_1428f6960_65 *v132;
    struct s_1428f6960_66 *v136;
    struct s_1428f6960_67 *v137;
    struct s_1428f6960_69 *v144;
    struct s_1428f6960_71 *v150;
    struct s_1428f6960_73 *v165;
    struct s_1428f6960_74 *v168, *v182;
    struct s_1428f6960_77 *v172;
    struct s_1428f6960_78 *v173;
    struct s_1428f6960_79 *v174;
    struct s_1428f6960_80 *v175;
    struct s_1428f6960_84 *v184;
    uint64_t local_1060;
    uint64_t local_1058;
    uint8_t local_104e[6];
    uint8_t local_1048[112];
    uint8_t local_fd8[12];
    uint8_t local_fc8[64];
    uint8_t local_f88[128];
    uint8_t local_f08[1288];
    uint8_t local_9f8[244];
    uint8_t local_904[12];
    uint8_t local_8f8[1152];
    uint8_t local_478[1024];

    __chkstk();
    if (__builtin_expect(!!(*(uint8_t *)&g_147b94590 != 1), 1)) {
        return;
    }
    memcpy(&g_147b94594, a1, 1892);
    memset(local_478, 0, 1024);
    *(v256_u *)&local_f88[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f88[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_fc8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_fc8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f88[32] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    local_1060 = v1;
    memset(local_f08, 0, 1148);
    *(uint64_u *)local_9f8 = 0x4348000040800000;
    *(uint64_u *)&local_9f8[8] = 0;
    *(uint64_u *)&local_9f8[16] = 0x3f800000;
    *(uint64_u *)&local_9f8[24] = 0;
    *(uint64_u *)&local_9f8[32] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[40] = 0;
    *(uint64_u *)&local_9f8[48] = 0x3f800000;
    *(uint64_u *)&local_9f8[56] = 0;
    *(uint64_u *)&local_9f8[64] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[72] = 0;
    *(uint64_u *)&local_9f8[80] = 0x3f800000;
    *(uint64_u *)&local_9f8[88] = 0;
    *(uint64_u *)&local_9f8[96] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[104] = 0;
    *(uint64_u *)&local_9f8[112] = 0x3f800000;
    *(uint64_u *)&local_9f8[120] = 0;
    *(uint64_u *)&local_9f8[128] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[136] = 0;
    *(uint64_u *)&local_9f8[144] = 0x3f800000;
    *(uint64_u *)&local_9f8[152] = 0;
    *(uint64_u *)&local_9f8[160] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[168] = 0;
    *(uint64_u *)&local_9f8[176] = 0x3f800000;
    *(uint64_u *)&local_9f8[184] = 0;
    *(uint64_u *)&local_9f8[192] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[200] = 0;
    *(uint64_u *)&local_9f8[208] = 0x3f800000;
    *(uint64_u *)&local_9f8[216] = 0;
    *(uint64_u *)&local_9f8[224] = 0x4348000040800000;
    *(uint64_u *)&local_9f8[232] = 0;
    *(uint32_u *)&local_9f8[240] = 0x3f800000;
    memset(local_904, 0, 1036);
    v3 = a1->f0x4_f32;
    *(float_u *)&local_f08[1152] = v3;
    *(float_u *)&local_f08[1156] = 1.0f / (a1->f0x8_f32 - v3);
    *(uint32_u *)&local_f08[1160] = a1->f0xc_32;
    *(uint32_u *)&local_f08[1164] = 0x3c9d89d9;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x14_f32;
    *(float_u *)&local_f08[1168] = v4;
    *(float_u *)&local_f08[1172] = 1.0f / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v4), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4 + 0.1f))) - v4);
    *(uint32_u *)&local_f08[1252] = a1->f0x50_32;
    sub_1451fccf0(local_fd8);
    v6 = *(float_u *)&local_fd8[4];
    v7 = a1->f0x18_64;
    v8 = (void *)a1 + 1668;
    local_1058 = (uint64_t)a1;
    v9 = (uint128_t)as_u32(v6 + *(float_u *)local_fd8 + *(float_u *)&local_fd8[8]);
    *(uint64_u *)&local_f08[1200] = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v7);
    *(uint64_u *)&local_f08[1208] = a1->f0x20_64;
    *(float_u *)&local_f08[1216] = 1.0f - a1->f0x28_f32;
    *(uint32_u *)&local_f08[1220] = a1->f0x2c_32;
    v10 = a1->f0x38_f32;
    v11 = f32_min_x86(a1->f0x34_f32, v10);
    *(uint32_u *)&local_f08[1232] = a1->f0x30_32;
    v12 = f32_max_x86(v11, 1e-5f);
    v13 = v12 * v12;
    *(float_u *)&local_f08[1224] = v13;
    *(float_u *)&local_f08[1228] = 1.0f / f32_max_x86(f32_fma(v10, v10, -v13), 1e-5f);
    *(uint64_u *)&local_f08[1236] = a1->f0x3c_64;
    *(uint32_u *)&local_f08[1244] = 0x3f800000;
    *(uint64_u *)&local_f08[1280] = a1->f0x48_64;
    *(uint32_u *)&local_f08[1256] = a1->f0x680_32;
    *(uint32_u *)&local_f08[1268] = a1->f0x67c_32;
    v14 = 0;
    v15 = 0;
    v16 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    v17 = 0;
    v18 = 0;
    do {
        v19 = v8 + (v14 * 9 + v14 * 18 + v14);
        v20 = *(uint8_t *)v19;
        v21 = (uint64_t)local_9f8 + (v14 << 5);
        v22 = v21 + 12;
        *(uint32_u *)v22 = 0;
        if (v20 != 1) goto continue_b11;
        v23 = *(uint64_u *)(v19 + 4);
        *(uint64_u *)v21 = v23;
        *(uint32_u *)(v21 + 8) = *(uint32_u *)(v19 + 12);
        v24 = *(uint32_u *)(v19 + 16);
        v25 = v24 + v15;
        if (__builtin_expect(!!((uint32_t)v15 >= v25), 0)) {
            v26 = 0;
            v27 = v15;
        } else {
            v28 = v24 - 1;
            v29 = zext256_32((uint32_t)v15);
            v30 = v_add32x8(v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
            v31 = v28 & 0xfffffff8;
            v32 = 0;
            v33 = 0;
            v34 = (v24 + 7) & 0xfffffff8;
            v35 = trunc128_256(v30);
            v36 = extract128_256(v30, 128);
            do {
                v37 = concat256_128(v36, v35);
                v38 = v_add32x8(v37, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v39 = concat256_128(v33, v32);
                v40 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v37), v39);
                v32 = trunc128_256(v40);
                v33 = extract128_256(v40, 128);
                v34 = v34 - 8;
                v35 = trunc128_256(v38);
                v36 = extract128_256(v38, 128);
            } while (v34 != 0);
            v41 = or256(v_shuffle32x8(zext256_32(v31), zext256_32(v31), 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
            v42 = v_select32x8(v_eq32x8(v41, v_umin32x8(v41, v_shuffle32x8(zext256_32(v28), zext256_32(v28), 0, 0, 0, 0, 0, 0, 0, 0))), v40, v39);
            v43 = trunc128_256(v42) | extract128_256(v42, 128);
            v44 = v43 | v_shuffle32x4(v43, v43, 2, 3, 6, 7);
            v26 = (uint32_t)v44 | (uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5);
            v27 = v25;
        }
        *(uint32_u *)v22 = v26;
        *(uint32_u *)(v21 + 16) = *(uint32_u *)(v19 + 20);
        v45 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v19 + 24))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        *(uint64_u *)(v21 + 20) = v45;
        *(uint32_u *)(v21 + 28) = (uint32_t)(v45 >> 64);
        v15 = v27;
        v16 = v_fmax_x86_32x4(v16, (uint128_t)v23);
        v17 = v17 | v26;
    continue_b11:
        v46 = v18 | ((uint32_t)v20 << ((uint8_t)v14 & 0x1f));
        v14 = v14 + 1;
        v18 = v46;
    } while (v14 != 8);
    v47 = *(uint32_u *)&g_147b9458c;
    *(uint32_u *)&local_f08[1272] = v46;
    *(uint64_u *)&local_f08[1260] = v16;
    *(uint32_u *)&local_f08[1276] = v17;
    sub_141fb4330(v2, local_f08, 0, *(uint64_u *)(a2 + (v47 << 3)));
    sub_141fb4330(v2, local_f08, 1, a3);
    sub_142494a40(*(uint64_u *)&g_147b94cf8);
    v48 = *(ptr_u *)&g_147b94540;
    v49 = (struct s_1428f6960_37 *)v48->f0x8_64;
    v50 = sub_1455410d0(v49->f0x3c_16, v49->f0x3e_8, v48->f0x88_64, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = (void *)local_1060;
    *(uint64_u *)local_1048 = v50;
    sub_1453b60f0(*(uint64_u *)v51, v50 != 0, local_1048, 0, 0, 0, 0);
    v52 = *(uint16_u *)&g_147b9452a;
    if (v52 != 0) {
        v53 = (uint32_t)v52 >> 2;
        sub_144da8e20(v2, v52, sub_144e3d460(v2, v52, local_f08, 2704));
        *(uint16_u *)((void *)v2 + (v53 << 1) + 0x70c0) = 0;
    }
    sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(ptr_u *)v51;
    v55 = *(uint64_u *)&g_149dd6f38;
    if (v54->f0x12320_64 != v55) {
        v54->f0x12320_64 = v55;
        v54->f0x12522_8 = v54->f0x12522_8 | 0x80;
    }
    if (v54->f0x1237d_8 != 17) {
        v54->f0x1237d_8 = 17;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123fd_8 != 17) << 18) | (v54->f0x12520_64 & 0xfffffffffffbffff);
    }
    v56 = v54->f0x12190_32;
    v57 = v56 << 2;
    *(uint32_u *)(g_149ab3b80 + v57) = 1;
    *(uint32_u *)(g_149ab3be0 + v57) = 3;
    v54->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v56 << 3)) = sub_14517a290(v54, 3, 24, g_149ab3bb0 + v57);
    v58 = ((uint64_t)v54->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v59 = *(ptr_u *)v58;
    v59->f0x0_64 = 0x3f800000bf800000;
    *(uint128_u *)((void *)v59 + 8) = 0;
    v59->f0x18_64 = 0xbf800000bf800000;
    v59->f0x20_64 = 0;
    *(ptr_u *)v58 = (void *)v59 + 72;
    *(uint64_u *)((void *)v59 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v59 + 48) = 0xbf8000003f800000;
    v59->f0x38_64 = 0;
    v59->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v54);
    v60 = (struct s_1428f6960_42 *)v2->f0x12748_64;
    if (__builtin_expect(!!(v60 != NULL), 1)) {
        v61 = v60->f0xa_8;
        if ((v61 & 0xf) != 0) {
            if ((v61 & 1) != 0) {
                v62 = v2->f0x12750_8;
                if (v2->f0x1236c_8 != v62) {
                    v2->f0x1236c_8 = v62;
                    v63 = v2->f0x12520_64;
                    if (v2->f0x123ec_8 == v62) {
                        v64 = v63 & 0xfffffffffff7ffff;
                    } else {
                        v64 = v63 | 0x80000;
                    }
                    v2->f0x12520_64 = v64;
                }
            }
            if ((v61 & 2) != 0) {
                v65 = v2->f0x12752_16;
                if (v2->f0x1236e_16 != v65) {
                    v2->f0x1236e_16 = v65;
                    v66 = v2->f0x12520_64;
                    if (v2->f0x123ee_16 == v65) {
                        v67 = v66 & 0xffffffffffefffff;
                    } else {
                        v67 = v66 | 0x100000;
                    }
                    v2->f0x12520_64 = v67;
                }
            }
            if ((v61 & 8) != 0) {
                v68 = v2->f0x12758_32;
                if (v2->f0x12368_32 != v68) {
                    v2->f0x12368_32 = v68;
                    v69 = v2->f0x12520_64;
                    if (v2->f0x123e8_32 == v68) {
                        v70 = v69 & 0xfffffffffdffffff;
                    } else {
                        v70 = v69 | 0x2000000;
                    }
                    v2->f0x12520_64 = v70;
                }
            }
            if ((v61 & 4) != 0) {
                v71 = v2->f0x12754_16;
                if (v2->f0x12378_16 != v71) {
                    v2->f0x12378_16 = v71;
                    v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v2->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = *(uint64_u *)v51 + 0x1237c;
    if (*(uint8_t *)v72 == 1) {
        *(uint8_t *)v72 = 0;
    }
    sub_142494a60();
    v73 = *(ptr_u *)&g_147b94540;
    *(ptr_u *)local_1048 = v73;
    v74 = (struct s_1428f6960_45 *)v73->f0x8_64;
    v75 = v74->f0x3c_16;
    v76 = (void *)v73->f0x88_64;
    v77 = v74->f0x3e_8;
    *(uint64_u *)&local_1048[8] = sub_1455410d0(v75, v77, v76, 0);
    *(uint64_u *)&local_1048[16] = sub_1455410d0(v75, v77, v76, 1);
    *(uint64_u *)&local_1048[24] = sub_1455410d0(v75, v77, v76, 2);
    *(uint64_u *)&local_1048[32] = sub_1455410d0(v75, v77, v76, 3);
    *(uint64_u *)&local_1048[40] = sub_1455410d0(v75, v77, v76, 7);
    v78 = (void *)v73->f0x28_64;
    *(uint64_u *)&local_1048[48] = *(uint64_u *)v78;
    v79 = v73->f0x74_16;
    v80 = v73->f0x76_8;
    v81 = v80 == 3;
    *(uint64_u *)&local_1048[56] = *(uint64_u *)(v78 + ((uint64_t)(v80 != 3 ? (uint32_t)v79 : 1) << 3));
    *(uint64_u *)&local_1048[64] = *(uint64_u *)(v78 + ((uint64_t)(v81 ? 2 : (uint32_t)((uint64_t)v79 << 1)) << 3));
    v82 = *(uint32_u *)&local_f08[1276];
    *(uint64_u *)&local_1048[72] = *(uint64_u *)(v78 + ((uint64_t)(v81 ? 3 : (uint32_t)((uint64_t)v79 * 3)) << 3));
    *(uint64_u *)&local_1048[80] = *(uint64_u *)(v78 + ((v81 ? 7 : (uint32_t)((uint64_t)v79 << 3) - v79) << 3));
    sub_1428f5d10(v2, local_1048, v82);
    v83 = (void *)local_1060;
    v84 = (struct s_1428f6960_46 *)local_1058;
    if (__builtin_expect(!!(*(uint8_t *)&g_147b95535 == 1 && (*(uint8_t *)&g_147b95539 & 1) != 0), 1)) {
        v85 = *(uint16_u *)&g_147b9452a;
        if (v85 != 0) {
            v86 = (uint32_t)v85 >> 2;
            sub_144da8e20(v2, v85, sub_144e3d460(v2, v85, local_f08, 2704));
            *(uint16_u *)((void *)v2 + (v86 << 1) + 0x70c0) = 0;
        }
        v87 = *(uint64_u *)&g_147b94548;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v88 = *(ptr_u *)v83;
        *(uint64_u *)local_1048 = v87;
        sub_1453b60f0(v88, v87 != 0, local_1048, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v89 = *(uint64_u *)v83 + 0x1237c;
        if (*(uint8_t *)v89 == 1) {
            *(uint8_t *)v89 = 0;
        }
        v90 = *(ptr_u *)&g_147b94548;
        if (v90 != NULL) {
            v91 = (struct s_1428f6960_51 *)v90->f0x8_64;
            if ((uint16_t)(v91->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_1048[4] = v90->f0x1c_16;
                *(uint32_u *)local_1048 = v90->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v91, local_1048, 261);
            }
        }
        v92 = *(uint16_u *)&g_147b9453c;
        if (v92 != 0) {
            v93 = *(uint64_u *)&g_147b94550;
            v94 = (uint64_t)v2 + ((uint64_t)((uint32_t)v92 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v94 != v93) {
                *(uint64_u *)v94 = v93;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v92 & 3));
            }
        }
        v95 = *(uint32_u *)&local_f08[1272];
        v96 = ((v95 - 1) & v95) != 0;
        sub_142494a40(*(uint64_u *)(g_147b94d90 + ((uint64_t)v96 << 3)));
        if (v2->f0x1237d_8 != 4) {
            v2->f0x1237d_8 = 4;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = *(ptr_u *)v83;
        *(uint64_u *)local_1048 = 0;
        sub_1453b60f0(v97, 0, local_1048, 0, 0, 0, 0);
        v98 = *(ptr_u *)&g_147b94548;
        v99 = insert128(0, (uint64_t)v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v98->f0x8_64 + 56), (uint64_t)(((uint32_t)v98->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 64, 64);
        *(uint128_u *)&local_1048[88] = v99;
        *(uint64_u *)&local_1048[104] = 0;
        v100 = (void *)v2 + 0x12338;
        if (((uint128_t)v2->f0x12348_64 | (*(uint128_u *)&local_1048[88] ^ *(uint128_u *)v100)) != 0) {
            v2->f0x12348_64 = *(uint64_u *)&local_1048[104];
            *(uint128_u *)v100 = *(uint128_u *)&local_1048[88];
            v2->f0x12520_64 = ((uint32_t)((((uint128_t)v2->f0x12348_64 ^ (uint128_t)v2->f0x123c8_64) | (*(uint128_u *)v100 ^ *(uint128_u *)((void *)v2 + 0x123b8))) != 0) << 27) | (v2->f0x12520_64 & 0xfffffffff7ffffff);
        }
        v101 = *(ptr_u *)&g_147b94540;
        *(uint32_u *)&local_1048[48] = 0;
        *(uint128_t *)local_1048 = 0;
        *(uint64_u *)&local_1048[16] = 0;
        v102 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v101->f0x8_64 + 56), (uint64_t)(((uint32_t)v101->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
        *(uint64_u *)&local_1048[16] = v102;
        v103 = sub_1428e2660(&g_147b95640, 0x215ee2f5);
        if ((uint16_t)v103 != 0) {
            v104 = (uint32_t)(uint16_t)v103 >> 2;
            sub_144da8e20(v2, (uint16_t)v103, sub_144e3d460(v2, (uint16_t)v103, local_1048, 64));
            *(uint16_u *)((void *)v2 + (v104 << 1) + 0x70c0) = 0;
        }
        v105 = *(ptr_u *)&g_147b955a0;
        if (v105 != NULL) {
            if ((uint16_t)((uint32_t)v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_104e = 0xffffffff;
                *(uint16_u *)&local_104e[4] = 0xffff;
                sub_144dbce00(v2, 1, v105, local_104e, 257);
            }
        }
        v106 = v105->f0x28_64;
        v107 = sub_1428e2610(&g_147b95640, 0xe59a4993);
        v83 = (void *)local_1060;
        if ((uint16_t)v107 != 0) {
            v108 = (uint32_t)(uint16_t)v107 >> 2;
            v109 = (uint64_t)v2 + (v108 << 3) + 64;
            if (*(uint64_u *)v109 != v106) {
                *(uint64_u *)v109 = v106;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v107 & 3));
                sub_144d9dcb0(v2, (uint16_t)v107, 0);
                *(uint16_u *)((void *)v2 + (v108 << 1) + 0x6200) = 0;
            }
        }
        v110 = *(ptr_u *)&g_147b955b8;
        v111 = (uint32_t)v96 | 2;
        if (v110 != NULL) {
            if ((uint16_t)(v110->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_104e = 0xffffffff;
                *(uint16_u *)&local_104e[4] = 0xffff;
                sub_144dbce00(v2, 1, v110, local_104e, 262);
            }
        }
        sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, v111);
        if (v2->f0x12320_64 != 0) {
            v2->f0x12320_64 = 0;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        if (v2->f0x12530_32 != 0) {
            *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 0;
        sub_14248d000(v2, v110, 0, __noarg);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v112 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v112 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v112, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
                v83 = (void *)local_1060;
                v84 = (struct s_1428f6960_46 *)local_1058;
            }
        }
        v113 = (struct s_1428f6960_42 *)v2->f0x12748_64;
        if (v113 != NULL) {
            v114 = v113->f0xa_8;
            if ((v114 & 0xf) != 0) {
                if ((v114 & 1) != 0) {
                    v115 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v115) {
                        v2->f0x1236c_8 = v115;
                        v116 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v115), 0)) {
                            v117 = v116 & 0xfffffffffff7ffff;
                        } else {
                            v117 = v116 | 0x80000;
                        }
                        v2->f0x12520_64 = v117;
                    }
                }
                if ((v114 & 2) != 0) {
                    v118 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v118) {
                        v2->f0x1236e_16 = v118;
                        v119 = v2->f0x12520_64;
                        if (v2->f0x123ee_16 == v118) {
                            v120 = v119 & 0xffffffffffefffff;
                        } else {
                            v120 = v119 | 0x100000;
                        }
                        v2->f0x12520_64 = v120;
                    }
                }
                if ((v114 & 8) != 0) {
                    v121 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v121) {
                        v2->f0x12368_32 = v121;
                        v122 = v2->f0x12520_64;
                        if (v2->f0x123e8_32 == v121) {
                            v123 = v122 & 0xfffffffffdffffff;
                        } else {
                            v123 = v122 | 0x2000000;
                        }
                        v2->f0x12520_64 = v123;
                    }
                }
                if ((v114 & 4) != 0) {
                    v124 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v124) {
                        v2->f0x12378_16 = v124;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v125 = *(uint64_u *)v83 + 0x1237c;
        if (*(uint8_t *)v125 == 1) {
            *(uint8_t *)v125 = 0;
        }
        sub_142494a60();
    }
    v126 = *(uint64_u *)&g_147b94560;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v127 = *(ptr_u *)v83;
    *(uint64_u *)local_1048 = v126;
    sub_1453b60f0(v127, v126 != 0, local_1048, 0, 1, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v128 = *(uint64_u *)v83 + 0x1237c;
    if (*(uint8_t *)v128 == 1) {
        *(uint8_t *)v128 = 0;
    }
    v129 = *(ptr_u *)&g_147b94540;
    v130 = (struct s_1428f6960_63 *)v129->f0x8_64;
    v131 = (struct s_1428f6960_64 *)sub_1455410d0(v130->f0x3c_16, v130->f0x3e_8, v129->f0x88_64, 0);
    v132 = (struct s_1428f6960_65 *)v131->f0x8_64;
    v133 = (v131->f0x12_8 >> 1) & 0xf;
    v134 = lshr32((uint32_t)v132->f0x3a_16, v133);
    v135 = lshr32((uint32_t)v132->f0x38_16, v133);
    sub_141fb44e0(v2, local_f08, v130->f0x28_64, v135 + (v135 == 0), v134 + (v134 == 0));
    v136 = *(ptr_u *)&g_147b94548;
    *(uint32_u *)&local_f08[1252] = v84->f0x54_32;
    if (v136 != NULL) {
        v137 = (struct s_1428f6960_67 *)v136->f0x8_64;
        if ((uint16_t)(v137->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_1048[4] = v136->f0x1c_16;
            *(uint32_u *)local_1048 = v136->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v137, local_1048, 257);
        }
    }
    v138 = *(uint16_u *)&g_147b9453e;
    if (v138 != 0) {
        v139 = *(uint64_u *)&g_147b94558;
        v140 = (uint32_t)v138 >> 2;
        v141 = (uint64_t)v2 + (v140 << 3) + 64;
        if (*(uint64_u *)v141 != v139) {
            *(uint64_u *)v141 = v139;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v138 & 3));
            sub_144d9dcb0(v2, v138, 0);
            *(uint16_u *)((void *)v2 + (v140 << 1) + 0x6200) = 0;
        }
    }
    v142 = *(uint64_u *)&g_147b94560;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v143 = *(ptr_u *)v83;
    *(uint64_u *)local_1048 = v142;
    sub_1453b60f0(v143, v142 != 0, local_1048, 0, 0, 0, 0);
    v144 = *(ptr_u *)&g_147b94548;
    v145 = *(uint16_u *)&g_147b9452a;
    *(uint64_u *)local_f08 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v144->f0x8_64 + 56), (uint64_t)(((uint32_t)v144->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    if (v145 != 0) {
        v146 = (uint32_t)v145 >> 2;
        sub_144da8e20(v2, v145, sub_144e3d460(v2, v145, local_f08, 2704));
        *(uint16_u *)((void *)v2 + (v146 << 1) + 0x70c0) = 0;
    }
    v147 = (void *)v2 + 0x12420;
    v148 = (void *)v2 + 0x12538;
    v149 = 0;
    do {
        if (!((*(uint32_u *)&local_f08[1272] >> ((uint32_t)v149 & 0x1f)) & 1)) goto continue_b122;
        sub_142494a40(*(uint64_u *)(g_147b94d50 + (v149 << 3)));
        v150 = *(ptr_u *)&g_147b955b0;
        if (v150 != NULL) {
            if ((uint16_t)(v150->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_1048 = 0xffffffff;
                *(uint16_u *)&local_1048[4] = 0xffff;
                sub_144dbce00(v2, 1, v150, local_1048, 262);
            }
        }
        sub_1454793f0(*(uint64_u *)&g_147b94520, v2, *(uint8_t *)&g_147b94528, (uint32_t)((v149 << 1) + 5));
        if (v2->f0x12320_64 != 0) {
            v2->f0x12320_64 = 0;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        if (v2->f0x12530_32 != 0) {
            *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)v147 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)v148 = v256(0, 0, 0, 0);
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 0;
        sub_14248d000(v2, v150, 0, __noarg);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v151 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v151 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v151, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v152 = (struct s_1428f6960_42 *)v2->f0x12748_64;
        if (v152 != NULL) {
            v153 = v152->f0xa_8;
            if ((v153 & 0xf) != 0) {
                if ((v153 & 1) != 0) {
                    v154 = v2->f0x12750_8;
                    if (v2->f0x1236c_8 != v154) {
                        v2->f0x1236c_8 = v154;
                        v155 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ec_8 == v154), 0)) {
                            v156 = v155 & 0xfffffffffff7ffff;
                        } else {
                            v156 = v155 | 0x80000;
                        }
                        v2->f0x12520_64 = v156;
                    }
                }
                if ((v153 & 2) != 0) {
                    v157 = v2->f0x12752_16;
                    if (v2->f0x1236e_16 != v157) {
                        v2->f0x1236e_16 = v157;
                        v158 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123ee_16 == v157), 0)) {
                            v159 = v158 & 0xffffffffffefffff;
                        } else {
                            v159 = v158 | 0x100000;
                        }
                        v2->f0x12520_64 = v159;
                    }
                }
                if ((v153 & 8) != 0) {
                    v160 = v2->f0x12758_32;
                    if (v2->f0x12368_32 != v160) {
                        v2->f0x12368_32 = v160;
                        v161 = v2->f0x12520_64;
                        if (__builtin_expect(!!(v2->f0x123e8_32 == v160), 0)) {
                            v162 = v161 & 0xfffffffffdffffff;
                        } else {
                            v162 = v161 | 0x2000000;
                        }
                        v2->f0x12520_64 = v162;
                    }
                }
                if ((v153 & 4) != 0) {
                    v163 = v2->f0x12754_16;
                    if (v2->f0x12378_16 != v163) {
                        v2->f0x12378_16 = v163;
                        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v2->f0x12748_64 = 0;
    continue_b122:
        v149 = v149 + 1;
    } while (v149 != 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v164 = (void *)local_1060;
    v165 = (struct s_1428f6960_73 *)local_1058;
    v166 = *(uint64_u *)v164 + 0x1237c;
    if (*(uint8_t *)v166 == 1) {
        *(uint8_t *)v166 = 0;
    }
    sub_142494a60();
    v167 = *(uint64_u *)&g_147b94560;
    *(uint32_u *)&local_f08[1252] = v165->f0x50_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v168 = *(ptr_u *)v164;
    *(uint64_u *)local_1048 = v167;
    sub_1453b60f0(v168, v167 != 0, local_1048, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v169 = *(uint64_u *)v164 + 0x1237c;
    if (*(uint8_t *)v169 == 1) {
        *(uint8_t *)v169 = 0;
    }
    v170 = sub_1455b28e0(v165, local_478, local_8f8);
    v171 = (uint32_t)sub_1428f6210(v165, local_fc8, local_f88);
    if ((v171 | (uint32_t)v170) != 0) {
        v172 = *(ptr_u *)&g_147b94540;
        v173 = (struct s_1428f6960_78 *)v172->f0x8_64;
        v174 = (struct s_1428f6960_79 *)sub_1455410d0(v173->f0x3c_16, v173->f0x3e_8, v172->f0x88_64, 0);
        v175 = (struct s_1428f6960_80 *)v174->f0x8_64;
        v176 = (v174->f0x12_8 >> 1) & 0xf;
        v177 = lshr32((uint32_t)v175->f0x3a_16, v176);
        v178 = lshr32((uint32_t)v175->f0x38_16, v176);
        sub_141fb44e0(v2, local_f08, v173->f0x28_64, v178 + (v178 == 0), v177 + (v177 == 0));
        v179 = *(uint16_u *)&g_147b9452a;
        if (v179 != 0) {
            v180 = (uint32_t)v179 >> 2;
            sub_144da8e20(v2, v179, sub_144e3d460(v2, v179, local_f08, 2704));
            *(uint16_u *)((void *)v2 + (v180 << 1) + 0x70c0) = 0;
        }
        v181 = *(uint64_u *)&g_147b94560;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v182 = *(ptr_u *)v164;
        *(uint64_u *)local_1048 = v181;
        sub_1453b60f0(v182, v181 != 0, local_1048, 0, 0, 0, 0);
        sub_1428f6480(local_f08, (uint32_t)v170, local_478, v171, local_fc8, local_f88);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v183 = *(uint64_u *)v164 + 0x1237c;
        if (*(uint8_t *)v183 == 1) {
            *(uint8_t *)v183 = 0;
        }
    }
    v184 = *(ptr_u *)(*(uint64_u *)&g_147b94560 + 8);
    if (v184 != NULL) {
        if ((uint16_t)((uint32_t)v184->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1048 = 0xffffffff;
            *(uint16_u *)&local_1048[4] = 0xffff;
            sub_144dbce00(v2, 0, v184, local_1048, 259);
        }
    }
    return;
}
