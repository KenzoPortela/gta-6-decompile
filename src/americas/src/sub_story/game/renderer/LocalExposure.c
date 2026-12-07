#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/camera/camera_140808b80.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416471a0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecd60.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"

void sub_145a587f0(uint32_t a1, uint32_t a2)
{
    uint128_t local_28;

    *(uint8_t *)&g_147659980 = 1;
    if (__builtin_expect(!!((uint32_t)sub_140808b80() == 0), 1)) {
        sub_145a58850();
        local_28 = u128(0x3f19999a3f800000, 0x3f8000003f800000);
        sub_145a58840(&local_28);
        sub_145a58880(a1, a2);
    }
    return;
}

void sub_145a58840(void *a1)
{
    *(uint128_u *)&g_147b95840 = *(uint128_u *)a1;
    return;
}

void sub_145a58850(void)
{
    sub_145a58870();
    sub_145a588f0();
    sub_145a58aa0(); return;
}

void sub_145a58870(void)
{
    sub_145a58970(); return;
}

void sub_145a58880(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint8_t local_38[20];
    uint64_t local_20;

    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)&local_38[16] = 32;
    local_20 = 0;
    *(uint32_u *)local_38 = a1;
    *(uint32_u *)&local_38[4] = a2;
    sub_1458ed030(&local_20);
    if ((uint8_t)sub_145a58ca0(local_38) == 0) {
        v1 = 0;
    } else {
        sub_145a58b90(a1, a2);
        v1 = (*(uint64_u *)&g_147b95858 != 0) & (*(uint64_u *)&g_147b95850 != 0);
    }
    *(uint8_t *)&g_147b95860 = v1;
    *(uint8_t *)&g_147b95861 = v1;
    return;
}

int32_t sub_145a588f0(void)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2;
    uint8_t v5;

    v1 = sub_141adcc20("LocalExposure", 0);
    *(uint64_u *)&g_147b95868 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_145a58a70(&g_147b95878, v1);
        v4 = sub_141c547d0(&g_147b95878, 0x9c7f5bb2, 1);
        v5 = (uint8_t)sub_1415063e0(&g_147b95878, 0x3f59fd49, 1) & (uint8_t)v4 & (uint8_t)v3;
        v6 = sub_145a58a50(&g_147b95878);
        v2 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v5);
    }
    return v2;
}

void sub_145a58970(void)
{
    uint64_t v1, v2, v3, v5, v8;
    uint8_t v4, v6, v7;

    v1 = sub_141adcc20("BilateralGrid", 0);
    *(uint64_u *)&g_147b94308 = v1;
    if (v1 != 0) {
        v2 = sub_145a58a70(&g_147b94310, v1);
        v3 = sub_141c547d0(&g_147b94310, 0xe2433728, 1);
        v4 = (uint8_t)sub_145937d20(&g_147b94310, 0xcf4e9150, 1) & (uint8_t)v3 & (uint8_t)v2;
        v5 = sub_1415063e0(&g_147b94310, 0x978fd5dd, 1);
        v6 = (uint8_t)sub_1415063e0(&g_147b94310, 0x8c7dcc95, 1) & (uint8_t)v5;
        v7 = (uint8_t)sub_1415063e0(&g_147b94310, 0xe8676fc2, 1) & v6 & v4;
        v8 = sub_141c54610(&g_147b94310, 0x65e2ff90, 1);
        *(uint8_t *)&g_147b94380 = (uint8_t)sub_145a58a50(&g_147b94310) & (uint8_t)v8 & v7;
    }
    return;
}

int8_t sub_145a58a50(struct s_145a58a50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x68_32;
    if (v1 == 1) {
        a1->f0x68_32 = 2;
    }
    return v1 == 1;
}

int8_t sub_145a58a70(struct s_145a58a70_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (a2 != NULL) & (a1->f0x68_32 == 0);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = 3;
    } else {
        a1->f0x60_64 = (uint64_t)a2;
        v2 = 1;
    }
    a1->f0x68_32 = v2;
    return v1;
}

void sub_145a58aa0(void)
{
    struct s_14175c6c0_1 *v1;
    uint16_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8;
    struct s_1415069b0_0 *v9;
    uint8_t local_60[6];
    uint8_t local_58[32];
    uint8_t local_38[24];

    v1 = *(ptr_u *)&g_147b95868;
    if (v1 != NULL) {
        sub_14140f340(local_38);
        v3 = *(uint16_u *)&g_149dd6f40;
        v2 = *(uint16_u *)&g_149c3d7e8;
        v4 = *(uint8_t *)&g_14a9583d8;
        *(uint64_u *)&local_38[8] = 0;
        *(uint8_t *)&local_38[22] = 4;
        *(uint16_u *)&local_38[16] = v2;
        *(uint16_u *)&local_38[18] = v3;
        *(uint8_t *)&local_38[20] = v4;
        v5 = *(uint64_u *)local_38;
        v6 = *(uint64_u *)&local_38[8];
        *(uint64_u *)local_58 = v5;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint64_u *)&local_58[8] = v6;
        *(uint8_t *)&local_58[23] = 54;
        *(uint64_u *)&local_58[24] = 0;
        v7 = sub_141cf43e0(&g_147b95878, 0x9c7f5bb2);
        sub_14175c6c0(local_58, v1, (uint8_t)v7, 0);
        v8 = sub_141ae32a0(local_58);
        v9 = *(ptr_u *)&g_149188c60;
        *(uint64_u *)&g_147b95870 = v8;
        *(uint16_u *)&local_60[4] = 0x3636;
        *(uint32_u *)local_60 = 0x36363636;
        sub_1415069b0(v9, &g_147b958e8, local_60, 0, 511);
    }
    return;
}

uint64_t sub_145a58b90(int32_t a1, int32_t a2)
{
    uint16_t v1, v2;
    uint64_t v3, v5;
    struct s_140cc26b0_3 *v4;
    uint64_t local_60;
    uint8_t local_56[14];
    uint128_t local_48;

    sub_1458ed030(&local_60);
    v1 = a2 / 8;
    v2 = a1 / 8;
    sub_14501f4a0(local_56, 54, v2, v1, 1, 0, 255, 1, 1);
    v3 = local_60;
    v4 = *(ptr_u *)&g_147b95850;
    local_48 = 0;
    *(uint64_u *)&g_147b95850 = sub_140cc24a0(v3, 0, v4, local_56, &local_48, 0, 0, 1, 0);
    local_48 = 0;
    v5 = sub_140cc24a0(v3, 0, *(uint64_u *)&g_147b95858, local_56, &local_48, 0, 0, 1, 0);
    *(uint64_u *)&g_147b95858 = v5;
    return v5;
}

int32_t sub_145a58ca0(struct s_145a58ca0_0 *a1)
{
    uint32_t v1, v2, v8;
    struct class_1461e0498 *v3;
    uint64_t v4;
    struct s_1416471a0_0 *v5;
    struct s_141647630_2 *v6;
    uint8_t v7;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_46[14];
    uint128_t local_38;

    if (*(uint8_t *)&g_147b95808 != 1 || (*(uint8_t *)&g_147b95809 & 1) == 0) {
        *(uint16_u *)&g_147b95808 = 0;
        *(v256_u *)&g_147b95820 = *(v256_u *)a1;
        sub_145a58de0(local_50, a1->f0x0_32, a1->f0x4_32);
        sub_14501f4a0(local_46, 0, 0, 0, 1, 0, 255, 1, 1);
        v1 = *(uint32_u *)local_50;
        v2 = *(uint32_u *)&local_50[4];
        *(uint32_u *)&local_46[4] = 0x22030020;
        v3 = *(ptr_u *)&g_147b95810;
        local_38 = 0;
        *(uint16_u *)local_46 = v1;
        *(uint16_u *)&local_46[2] = v2;
        *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 0x10;
        v4 = a1->f0x18_64;
        local_58 = 0;
        v5 = (struct s_1416471a0_0 *)sub_141647940(v4, &local_58, v3, local_46, &local_38, 0, 136, 0);
        v6 = *(ptr_u *)&g_147b95818;
        if (v5 != NULL) {
            v6 = (struct s_141647630_2 *)sub_1416471a0(v5, v6);
            *(ptr_u *)&g_147b95818 = v6;
        }
        *(ptr_u *)&g_147b95810 = v5;
        v7 = v6 != NULL;
        v8 = ((uint64_t)v5 & 0xffffffffffffff00) | v7;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            sub_1428e26b0();
        }
        *(uint8_t *)&g_147b95808 = v7;
        *(uint32_u *)&g_147b95828 = v1;
        *(uint32_u *)&g_147b9582c = v2;
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_145a58de0(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint64_u *)a1 = v_lshr32x4(v_add32x4(insert128((uint128_t)a2, a3, 32, 32), u128(0x3f0000003f, 0x3f0000003f)), 6);
    return;
}
