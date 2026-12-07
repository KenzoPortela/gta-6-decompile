#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ef0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"
#include "americas/src/sub_story/game/audio/audio_141e73fb0.h"
#include "americas/src/sub_story/game/audio/audio_141f8cb00.h"
#include "americas/src/sub_story/game/audio/audio_1420cd810.h"
#include "americas/src/sub_story/game/audio/audio_1425af400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_14537f810.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/audio/audio_14580f960.h"
#include "americas/src/sub_story/game/audio/audio_1458a7ae0.h"
#include "americas/src/sub_story/game/audio/audio_145bdb7c0.h"
#include "americas/src/sub_story/game/audio/audio_145c74130.h"
#include "americas/src/sub_story/game/audio/audio_145e132b0.h"
#include "americas/src/sub_story/game/audio/audio_145e134e0.h"
#include "americas/src/sub_story/game/audio/audio_145e13670.h"
#include "americas/src/sub_story/game/audio/audio_145f0b860.h"
#include "americas/src/sub_story/game/audio/audio_145f0b880.h"

int8_t sub_1443a6420(struct class_1465f48b0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1443a6420_32 *v4;
    uint32_t local_2c;

    if (a1->f0x1555_8 != 0) {
        return 1;
    }
    if (a1->f0x20_32 < (uint32_t)a2) {
        sub_145e132b0((void *)a1 + 32, (uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    if (a1->f0x10_32 <= 131) {
        sub_145e134e0((void *)a1 + 16);
        a2 = (uint32_t)a2;
    }
    v1 = (void *)a1 + 5360;
    a1->f0x1544_32 = 0;
    a1->f0x1540_8 = a2;
    *(ptr_u *)&g_14a923120 = v1;
    if ((uint8_t)sub_14580f960("driverSettings_NumFrameBuffers_Gen9", &local_2c) == 0) {
        v2 = 300;
    } else {
        v2 = local_2c;
    }
    sub_1420cd810(v1, *(uint8_t *)&g_14aa31c56 == 0 ? (uint32_t)(v2 + 196) : (uint32_t)v2 + 220);
    *(uint32_u *)&g_149ae9988 = 2;
    *(ptr_u *)&g_149ae9990 = (void *)sub_14537f810;
    *(uint32_u *)&g_149ae9998 = 0;
    *(uint16_u *)&g_149ae999c = 4096;
    *(uint8_t *)&g_149ae999c = 6;
    *(uint8_t *)&g_149ae999b = 3;
    v3 = (void *)sub_144d9c140(16, 0x4000);
    memset(v3, 0, 0x4000);
    v4 = (struct s_1443a6420_32 *)sub_144f97130(96);
    sub_144ee9870(v4);
    v4->f0x58_32 = 1;
    *(ptr_u *)&g_149ae9948 = v4;
    sub_144ee9ae0(v4, v3, 0x4000, 1, 1);
    sub_1425af4c0();
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf17)(a1)   == 0) {
            __trap("bp");
        }
    }
    sub_1443a6620();
    sub_1443a6790();
    a1->f0x1544_32 = 16;
    sub_1417a95b0((void *)a1 + 32, a1->f0x1540_8);
    memset((void *)a1 + 48, 0, 528);
    sub_145c74130();
    a1->vt->vf20(a1);
    sub_141f8cb00();
    sub_141ad7ef0((void *)a1 + 5728, __noarg);
    a1->f0x1548_32 = 0;
    a1->f0x1555_8 = 1;
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        a1->vt->vf19(a1);
    }
    sub_145f0b860((void *)a1 + 5496);
    return 1;
}

void sub_1443a6620(void)
{
    uint64_t v1, v2, v4, v7, v8, v9, v13, v15;
    int32_t v3, v6;
    uint8_t v5, v10, v12, v14;
    uint32_t v11;
    struct class_1465f51a0 *v16;
    uint8_t local_98[37];
    uint8_t local_73;
    uint8_t local_71;
    uint8_t local_70[9];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_145f0b880(0x5b60);
    *(uint64_u *)local_70 = v1;
    v2 = sub_145f0b880(8232);
    v3 = *(uint32_u *)&g_14a924094;
    v4 = v1 != v2 ? v2 : (uint64_t)((uint32_t)v1 & 0xfffffffc) + 4;
    v5 = *(uint32_u *)&g_14a9240a8;
    *(uint64_u *)local_60 = v4;
    v6 = v3 < 255 ? v3 : 255;
    *(uint8_t *)&local_70[8] = v6;
    *(uint8_t *)&local_60[8] = v5;
    v7 = sub_144d9c140(16, v5 * v4 + ((uint32_t)v6 & 0xff) * v1);
    v8 = *(uint64_u *)&local_60[8];
    *(uint64_u *)&g_149ae8940 = v7;
    if (v4 >= v1) {
        *(uint64_u *)local_60 = v4;
        v9 = (uint64_t)local_60;
        v4 = v1;
    } else {
        sub_145744e50(local_70, local_60, &local_50);
        *(uint64_u *)local_70 = v4;
        v9 = (uint64_t)local_70;
    }
    *(uint64_u *)(v9 + 8) = v8;
    if (v4 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = *(uint8_t *)&local_70[8];
        if (v12 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            local_50 = v4;
            local_73 = v12;
            v10 = 1;
            v11 = v12;
        }
    }
    v13 = *(uint64_u *)local_60;
    if (v13 != 0) {
        v14 = *(uint8_t *)&local_60[8];
        if (v14 != 0) {
            v15 = v10;
            *(uint64_u *)(local_98 + (v15 << 3) + 72) = v13;
            *(uint8_t *)(local_98 + v15 + 37) = v14;
            v10 = v10 + 1;
            v11 = v11 + v14;
        }
    }
    local_30 = (uint64_t)&local_73;
    local_71 = v10;
    local_38 = (uint64_t)&local_50;
    local_40 = v7;
    v16 = (struct class_1465f51a0 *)sub_145bdb7c0(&local_40, &local_71, &local_38, &local_30);
    v16->f0x24_8 = 1;
    *(ptr_u *)&g_149ae8938 = v16;
    if (v11 > *(uint16_u *)&g_149ae8958) {
        sub_145e13670(v11, *(uint16_u *)&g_149ae8950);
    }
    return;
}

void sub_1443a6790(void)
{
    uint32_t v1;
    uint64_t v2, v6;
    v256_t v3, v7, v8;
    uint128_t v4, v5;

    v1 = ((uint32_t)sub_1458a7ae0() + 15) & 0xfffffff0;
    *(uint32_u *)&g_149af2a04 = v1;
    *(uint32_u *)&g_149af2a00 = 1280;
    v2 = sub_144d9c140(16, v1 * 1280);
    *(uint64_u *)&g_149af29f8 = v2;
    *(uint32_u *)&g_149af2a00 = 1280;
    if (v2 == 0) {
        return;
    }
    v3 = concat256_128(__clobbered_ymm1h, __clobbered_xmm1);
    *(uint32_u *)&g_149aeb6d4 = 0;
    *(uint32_u *)&g_149aeb6d0 = 0;
    v4 = u128(0x7000600050004, 0x3000200010000);
    v5 = u128(0xf000e000d000c, 0xb000a00090008);
    v6 = 84;
    do {
        v7 = concat256_128(v5, v4);
        v8 = v_add16x16(v7, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
        *(v256_u *)(g_149aeb630 + (v6 << 1)) = v_sub16x16(v7, v_eq32x8(v3, v3));
        v4 = trunc128_256(v8);
        v5 = extract128_256(v8, 128);
        v6 = v6 + 16;
    } while (v6 != 1364);
    memset(&g_149aec5d8, 0, 5120); return;
}
