#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/task/ai_142838160.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/task/ai_1457f5940.h"
#include "americas/src/sub_story/game/audio/audio_14592e970.h"
#include "americas/src/sub_story/game/physics/physics_1459740f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"
#include "americas/src/sub_story/game/system/system_145cd06f0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed22b0.h"

struct s_142838450_0 *sub_142838450(struct s_142838450_0 *a1)
{
    v256_t v1, v2, v3;
    uint32_t v4, v10;
    uint8_t v5, v6;
    uint128_t v7, v8, v9, v11;

    sub_140091b20(a1);
    a1->f0xf0_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 256) = 0xbf8000003f800000;
    *(uint128_u *)((void *)a1 + 264) = 0;
    a1->f0x118_64 = 0x3f800000;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0x3f800000;
    a1->f0x148_64 = 0;
    sub_1451acce0((void *)a1 + 336);
    sub_1451acce0((void *)a1 + 368);
    v1 = *(v256_t *)&g_146162760;
    a1->f0x190_8 = 0;
    a1->f0x194_32 = 0;
    *(v256_u *)((void *)a1 + 408) = v1;
    a1->f0x258_64 = 0;
    a1->f0x260_32 = 0x1ffff;
    a1->f0x268_64 = 0;
    a1->f0x270_32 = 0x1ffff;
    a1->f0x278_32 = 0x1ffff;
    a1->f0x280_32 = 0x1ffff;
    a1->f0x288_32 = 0;
    sub_145cd06f0((void *)a1 + 656);
    sub_145cd06f0((void *)a1 + 680);
    sub_145cd06f0((void *)a1 + 704);
    sub_145cd06f0((void *)a1 + 728);
    sub_145cd06f0((void *)a1 + 752);
    a1->f0x308_32 = 0;
    a1->f0x310_64 = 0;
    a1->f0x318_8 = 1;
    a1->f0x319_32 = 0;
    a1->f0x31c_64 = 0x1ffff00000000;
    *(uint128_t *)((void *)a1 + 816) = 0;
    a1->f0x350_64 = 0;
    a1->f0x360_64 = 0;
    a1->f0x3a0_32 = 0;
    *(uint128_u *)((void *)a1 + 936) = 0;
    a1->f0x3b8_64 = 0;
    a1->f0x3c0_64 = 0x1ffffffff;
    a1->f0x3c8_32 = 0;
    a1->f0x3cc_8 = 0;
    a1->f0x3d0_16 = 0;
    a1->f0x3d4_64 = 0;
    sub_14540ab70((void *)a1 + 988);
    sub_14540ab70((void *)a1 + 992);
    a1->f0x3f0_64 = 0;
    a1->f0x3f8_32 = 0;
    a1->f0x420_32 = 0;
    a1->f0x424_8 = 0;
    a1->f0x428_32 = 0;
    a1->f0x42c_8 = 0;
    a1->f0x430_32 = 0;
    a1->f0x434_8 = 0;
    a1->f0x438_32 = 0;
    a1->f0x43c_8 = 0;
    a1->f0x440_32 = 0;
    a1->f0x444_8 = 0;
    a1->f0x448_32 = 0;
    a1->f0x44c_8 = 0;
    a1->f0x450_32 = 0;
    a1->f0x454_8 = 0;
    a1->f0x458_32 = 0;
    a1->f0x45c_8 = 0;
    a1->f0x460_32 = 0;
    a1->f0x464_8 = 0;
    a1->f0x468_32 = 0;
    a1->f0x46c_8 = 0;
    a1->f0x470_32 = 0;
    a1->f0x474_8 = 0;
    a1->f0x478_32 = 0;
    a1->f0x47c_8 = 0;
    a1->f0x480_32 = 0;
    a1->f0x484_8 = 0;
    a1->f0x488_32 = 0;
    a1->f0x48c_8 = 0;
    a1->f0x490_32 = 0;
    a1->f0x494_8 = 0;
    a1->f0x498_32 = 0;
    a1->f0x49c_8 = 0;
    a1->f0x4a0_32 = 0;
    a1->f0x4a4_8 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x4ac_8 = 0;
    a1->f0x4b0_32 = 0;
    a1->f0x4b4_8 = 0;
    a1->f0x4b8_32 = 0;
    a1->f0x4bc_8 = 0;
    a1->f0x4c0_32 = 0;
    a1->f0x4c4_8 = 0;
    a1->f0x4c8_32 = 0;
    a1->f0x4cc_8 = 0;
    a1->f0x4d0_32 = 0;
    a1->f0x4d4_8 = 0;
    a1->f0x4d8_32 = 0;
    a1->f0x4dc_8 = 0;
    a1->f0x4e0_32 = 0;
    a1->f0x4e4_8 = 0;
    a1->f0x4e8_32 = 0;
    a1->f0x4ec_8 = 0;
    a1->f0x4f0_32 = 0;
    a1->f0x4f4_8 = 0;
    a1->f0x4f8_32 = 0;
    a1->f0x4fc_8 = 0;
    a1->f0x500_32 = 0;
    a1->f0x504_8 = 0;
    a1->f0x508_32 = 0;
    a1->f0x50c_8 = 0;
    a1->f0x510_32 = 0;
    a1->f0x514_8 = 0;
    a1->f0x415_64 = 0;
    *(uint128_u *)((void *)a1 + 1032) = 0;
    a1->f0x518_32 = 32;
    a1->f0x51c_8 = 0;
    a1->f0x51e_8 = 0;
    a1->f0x520_64 = 0;
    sub_1459740f0((void *)a1 + 1328);
    a1->f0xb10_32 = 0xbf800000;
    a1->f0xb14_16 = 256;
    a1->f0xb18_64 = 0;
    a1->f0xb20_32 = 0;
    sub_1459f5320((void *)a1 + 2852);
    sub_1459f5320((void *)a1 + 2860);
    sub_1459f5320((void *)a1 + 2868);
    sub_1459f5320((void *)a1 + 2876);
    sub_1457f5940((void *)a1 + 2884);
    a1->f0xb54_16 = 0;
    *(uint128_u *)((void *)a1 + 2904) = 0;
    v2 = *(v256_t *)&g_146162780;
    v3 = *(v256_t *)&g_1461627a0;
    a1->f0xb68_32 = *(uint32_u *)&g_14a9ad9a8;
    a1->f0xb6c_32 = *(uint32_u *)&g_14a9ad988;
    a1->f0xb70_16 = 0;
    a1->f0xb80_32 = 0;
    a1->f0xb84_16 = 0;
    a1->f0xb88_32 = 0;
    a1->f0xb7c_8 = 0;
    a1->f0xb74_64 = 0;
    a1->f0xba0_32 = 0;
    a1->f0xbe0_8 = 0;
    a1->f0xbe4_64 = 0;
    a1->f0xbcf_32 = 0;
    *(v256_u *)((void *)a1 + 2992) = v256(0, 0, 0, 0);
    a1->f0xbec_32 = 0xff001ae6;
    a1->f0xc04_64 = 0;
    *(uint128_u *)((void *)a1 + 3060) = 0;
    a1->f0xc0c_32 = *(uint32_u *)&g_14a9ada98;
    v4 = *(uint32_u *)&g_14a94bb00;
    a1->f0xc10_32 = v4;
    a1->f0xc14_32 = v4;
    a1->f0xc18_32 = 0x42480000;
    *(v256_u *)((void *)a1 + 3104) = v2;
    a1->f0xc97_8 = 0;
    a1->f0xc50_8 = 0;
    *(uint128_t *)((void *)a1 + 3136) = 0;
    *(uint128_u *)((void *)a1 + 3180) = 0;
    *(uint128_t *)((void *)a1 + 3168) = 0;
    a1->f0xc8c_64 = 0;
    *(uint128_u *)((void *)a1 + 3199) = 0;
    a1->f0xc98_32 = 0x3f800000;
    a1->f0xcac_32 = 0;
    *(uint128_u *)((void *)a1 + 3228) = 0;
    *(v256_u *)((void *)a1 + 3312) = v3;
    *(v256_u *)((void *)a1 + 3344) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    a1->f0xd40_64 = 0;
    *(uint64_u *)((void *)a1 + 3376) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 3384) = 0x1ffff;
    a1->f0xd90_32 = 0;
    a1->f0xd88_64 = 0;
    a1->f0xddc_32 = 0;
    a1->f0xdd4_64 = 0;
    sub_1413affd0((void *)a1 + 3552);
    a1->f0xe38_64 = 0;
    *(uint128_u *)((void *)a1 + 3656) = 0;
    a1->f0xe58_16 = 0;
    a1->f0xe5c_32 = 5;
    *(uint32_u *)&g_148ef9ff0 = 0;
    *(uint128_t *)&g_148ef9fe0 = 0;
    sub_140438820((void *)a1 + 3680);
    sub_140438820((void *)a1 + 3696);
    a1->f0xe88_64 = 0;
    sub_140438820((void *)a1 + 3728);
    sub_140438820((void *)a1 + 3744);
    a1->f0xeb0_64 = 0;
    a1->f0xeb8_32 = *(uint32_u *)&g_149dc551c;
    a1->f0xebc_32 = *(uint32_u *)&g_149dc5524;
    a1->f0xec0_32 = 0;
    a1->f0xec8_32 = 0;
    a1->f0xed4_8 = 0;
    a1->f0xee0_64 = 0;
    a1->f0xee8_32 = 0xffffffff;
    a1->f0xeec_8 = 0;
    a1->f0xf00_64 = 0;
    a1->f0xf08_16 = 0;
    a1->f0xf0c_32 = 0;
    a1->f0xf11_16 = 0;
    a1->f0xf18_64 = 0;
    a1->f0xf28_64 = 0;
    a1->f0xf30_64 = 0xffffffffffffffff;
    a1->f0xf38_32 = 0x40a00000;
    a1->f0xf4c_32 = 0;
    *(uint128_u *)((void *)a1 + 3900) = 0;
    a1->f0xf50_64 = 4;
    a1->f0xf58_32 = 0;
    a1->f0xf60_8 = a1->f0xf60_8 & 0xfe;
    a1->f0xf64_32 = 0xffffffff;
    a1->f0xf68_8 = 56;
    v5 = a1->f0xf69_8;
    a1->f0xf6a_8 = a1->f0xf6a_8 & 0xf8;
    a1->f0xf6c_64 = 0;
    a1->f0xf71_64 = 0;
    a1->f0xf95_8 = a1->f0xf95_8 & 0xfe;
    a1->f0xb9c_32 = 0xffffffff;
    v6 = (v5 & 0x90) | 0x26;
    a1->f0xf69_8 = v6;
    a1->f0x3e4_64 = 0;
    a1->f0x3fc_32 = 0;
    a1->f0x51c_8 = 15;
    a1->f0xf68_8 = ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145ed22b0)(v6)   << 6) | 0x38;
    sub_14592e970(a1);
    a1->f0x190_8 = 0;
    if (*(uint8_t *)&g_149e24f50 == 0) {
        v7 = *(uint128_u *)&g_14a9ada88;
        v8 = *(uint128_u *)&g_14a9ada90;
        *(uint8_t *)&g_149e24f50 = 1;
        v9 = v_shuffle32x4(v_shuffle32x4(v7, 0x4528c000, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a9ada88, 0, 1, 2, 4);
        *(uint128_t *)&g_149e24f30 = v_shuffle32x4(v_shuffle32x4(v8, 0xc4d48000, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a9ada90, 0, 1, 2, 4);
        *(uint128_t *)&g_149e24f40 = v9;
    }
    if (*(uint8_t *)&g_149e42252 != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    v11 = v10;
    *(uint128_u *)((void *)a1 + 300) = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    a1->f0x13c_32 = v10;
    a1->f0x140_8 = 2;
    a1->f0x144_32 = 0;
    sub_145ebd1e0(a1);
    return a1;
}

void sub_142838bf0(struct s_142838bf0_0 *a1, void *a2)
{
    a1->f0x530_64 = (uint64_t)a2;
    return;
}

void sub_142838c00(struct s_142838c00_0 *a1)
{
    struct s_144711d10_0 *v1;
    uint64_t v2, v13, v17, v18, v20, v24, v31, v32;
    uint32_t v3, v12, v14, v19, v21, v30;
    int32_t v4;
    struct s_14099e290_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_142838c00_32 *v15, *v16;
    struct s_142838c00_33 *v22, *v23;
    struct s_1450cb0e0_0 *v25;
    struct s_1452e2b10_0 *v26;
    void *v27, *v33, *v34;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_1452e2b10_0 *v35;

    if (a1->f0x31f_8 == 1) {
        sub_142838fe0(a1);
    }
    v1 = (struct s_144711d10_0 *)a1->f0x258_64;
    if (v1 != NULL) {
        sub_144711d10(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    v2 = a1->f0x268_64;
    v3 = a1->f0xb9c_32;
    if (v3 != -1) {
        sub_144153e10(v3);
    }
    if (v2 != 0) {
        v4 = a1->f0xb9c_32;
        if (v4 >= 0) {
            v5 = (struct s_14099e290_0 *)sub_140794050((uint32_t)v4);
            if (v5 != NULL) {
                sub_14099e290(v5);
            }
        }
    }
    if (a1->f0xb54_8 == 1) {
        sub_142838160(*(uint32_u *)&g_14a9ad9a8, 0);
    }
    if (a1->f0xb7c_8 == 1) {
        sub_142838160(*(uint32_u *)&g_14a9ada04, 0);
    }
    v6 = (struct s_1452e2b10_0 *)a1->f0xf28_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0xf20_16);
    }
    a1->f0xf28_64 = 0;
    sub_1452a2430((void *)a1 + 3864);
    v7 = (struct s_1452e2b10_0 *)a1->f0xf00_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0xef8_16);
    }
    a1->f0xf00_64 = 0;
    v8 = (struct s_1452e2b10_0 *)a1->f0xee0_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, a1->f0xed8_16);
    }
    a1->f0xee0_64 = 0;
    sub_14068ade0((void *)a1 + 3744);
    sub_14068ade0((void *)a1 + 3728);
    v9 = (struct s_1452e2b10_0 *)a1->f0xe88_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, a1->f0xe80_16);
    }
    a1->f0xe88_64 = 0;
    sub_14068ade0((void *)a1 + 3696);
    sub_14068ade0((void *)a1 + 3680);
    a1->f0xe5c_32 = 0;
    v10 = (struct s_1452e2b10_0 *)a1->f0xe48_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, a1->f0xe40_16);
    }
    a1->f0xe48_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0xe38_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a1->f0xe30_16);
    }
    a1->f0xe38_64 = 0;
    v12 = a1->f0xc88_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = *(ptr_u *)(a1->f0xc80_64 + (v13 << 3));
            if (v15 == NULL) goto continue_b31;
            do {
                v16 = (struct s_142838c00_32 *)v15->f0x18_64;
                if (v15->f0x12_16 == 0) goto continue_b29;
                v17 = v15->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            continue_b29:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 32);
                v15 = v16;
            } while (v15 != NULL);
            v14 = a1->f0xc88_32;
        continue_b31:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v18 = a1->f0xc80_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xc80_64 = 0;
    a1->f0xc90_32 = 0;
    a1->f0xc88_32 = 0;
    v19 = a1->f0xc70_32;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = *(ptr_u *)(a1->f0xc68_64 + (v20 << 3));
            if (v22 == NULL) goto continue_b39;
            do {
                v23 = (struct s_142838c00_33 *)v22->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                v22 = v23;
            } while (v22 != NULL);
            v21 = a1->f0xc70_32;
        continue_b39:
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v24 = a1->f0xc68_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0xc68_64 = 0;
    a1->f0xc78_32 = 0;
    a1->f0xc70_32 = 0;
    v25 = (struct s_1450cb0e0_0 *)a1->f0xbc0_64;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, (void *)a1 + 3008);
    }
    a1->f0xbc0_64 = 0;
    sub_1446b16a0((void *)a1 + 1328);
    v26 = (struct s_1452e2b10_0 *)a1->f0x408_64;
    if (v26 != NULL) {
        sub_1452e2b10(v26, a1->f0x400_16);
    }
    a1->f0x408_64 = 0;
    v27 = (void *)a1 + 988;
    sub_144ea5460((void *)a1 + 992);
    sub_144ea5460(v27);
    sub_144e510e0((void *)a1 + 936);
    v28 = (struct s_1452e2b10_0 *)a1->f0x360_64;
    if (v28 != NULL) {
        sub_1452e2b10(v28, a1->f0x358_16);
    }
    a1->f0x360_64 = 0;
    v29 = (struct s_1452e2b10_0 *)a1->f0x350_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, a1->f0x348_16);
    }
    a1->f0x350_64 = 0;
    v30 = a1->f0x1b4_32;
    if (v30 == 0) {
        a1->f0x1b0_64 = 10;
        sub_141973e10((void *)a1 + 48); return;
    }
    v31 = (uint64_t)v30 << 4;
    v32 = 0;
    do {
        v33 = (void *)a1 + v32;
        v34 = v33 + 448;
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            sub_1452e2b10(v35, *(uint16_u *)(v33 + 440));
        }
        *(uint64_u *)v34 = 0;
        v32 = v32 + 16;
    } while (v31 != v32);
    a1->f0x1b0_64 = 10;
    sub_141973e10((void *)a1 + 48); return;
}

void sub_142838fe0(struct s_142838fe0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142838fe0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint8_t local_28[16];

    v1 = a1->f0x320_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    v8 = v6 + v7;
    sub_1453b7790(local_28);
    sub_144f917a0(*(uint64_u *)&g_14ab5d000, v8, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    a1->f0x320_32 = 0x1ffff;
    a1->f0x31f_8 = 0;
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(local_28);
    }
    return;
}
