#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4eb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/scene/scene_1408afbc0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/system/system_1414bfc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/system/system_141d69340.h"
#include "americas/src/sub_story/game/system/system_141d693c0.h"
#include "americas/src/sub_story/game/system/system_141d69510.h"
#include "americas/src/sub_story/game/system/system_141d69630.h"
#include "americas/src/sub_story/game/system/system_141d69760.h"
#include "americas/src/sub_story/game/system/system_141d69890.h"
#include "americas/src/sub_story/game/system/system_141d699d0.h"
#include "americas/src/sub_story/game/system/system_141d69b10.h"
#include "americas/src/sub_story/game/system/system_141d69c50.h"
#include "americas/src/sub_story/game/system/system_141d69d90.h"
#include "americas/src/sub_story/game/system/system_141d69ed0.h"
#include "americas/src/sub_story/game/system/system_141d6a010.h"
#include "americas/src/sub_story/game/system/system_141d6a150.h"
#include "americas/src/sub_story/game/system/system_141d6a290.h"
#include "americas/src/sub_story/game/system/system_141d6a3d0.h"
#include "americas/src/sub_story/game/system/system_141d6a510.h"
#include "americas/src/sub_story/game/system/system_141d6a650.h"
#include "americas/src/sub_story/game/system/system_141d6a790.h"
#include "americas/src/sub_story/game/system/system_141d6a8d0.h"
#include "americas/src/sub_story/game/system/system_141d6aa10.h"
#include "americas/src/sub_story/game/system/system_141d6ab50.h"
#include "americas/src/sub_story/game/system/system_141d6ac90.h"
#include "americas/src/sub_story/game/system/system_141d6add0.h"
#include "americas/src/sub_story/game/system/system_141d6af10.h"
#include "americas/src/sub_story/game/peds/peds_14377cf60.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_1437ca5a0.h"
#include "americas/src/sub_story/game/network/network_1437ca5b0.h"
#include "americas/src/sub_story/game/network/network_1437ca5f0.h"
#include "americas/src/sub_story/game/network/network_1437ca600.h"
#include "americas/src/sub_story/game/network/network_1437ca640.h"
#include "americas/src/sub_story/game/network/network_1437ca650.h"
#include "americas/src/sub_story/game/scene/scene_1437ca690.h"
#include "americas/src/sub_story/game/network/network_143c88020.h"
#include "americas/src/sub_story/game/network/network_143c88030.h"
#include "americas/src/sub_story/game/network/network_143c88070.h"
#include "americas/src/sub_story/game/control/control_143c8bdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4eb50(void)
{
    struct s_145b4eb50_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_28[32];

    v1 = ((struct s_145b4eb50_33 *)(*(ptr_u *)&g_14abb6490));
    if (v1 == NULL) {
        v1 = (struct s_145b4eb50_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(552, 8);
        if (v1 != NULL) {
            sub_145b4f000(v1);
        }
        *(ptr_u *)&g_14abb6490 = v1;
    }
    if (v1->f0x220_8 == 1) {
        sub_141b37510(140, &g_148fe31b0, 1);
        ((void (*)(FD_ANYARGS))sub_145b4f240)(*(uint64_u *)&g_14abb6490, 176);
    }
    if (*(int32_u *)&g_148fe3340 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe3340);
        if (*(uint32_u *)&g_148fe3340 == -1) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_148fe31b8;
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_1437ca5a0;
            *(uint128_u *)&local_28[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148fe32a0))->ctor(v2, 0xe5cf73e4, ((struct s_1400548c0_2 *)(local_28)));
            atexit(sub_1437ca5b0);
            sub_1455db934(&g_148fe3340);
        }
    }
    if (*(int32_u *)&g_148fe33e8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe33e8);
        if (*(uint32_u *)&g_148fe33e8 == -1) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_148fe31b9;
            *(uint64_u *)local_48 = 0;
            *(ptr_u *)&local_48[8] = (void *)sub_1437ca5f0;
            *(uint128_u *)&local_48[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148fe3348))->ctor(v3, 0xa1118ba0, ((struct s_1400548c0_2 *)(local_48)));
            atexit(sub_1437ca600);
            sub_1455db934(&g_148fe33e8);
        }
    }
    if (*(int32_u *)&g_148fe3490 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fe3490);
        if (*(uint32_u *)&g_148fe3490 == -1) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_148fe31ba;
            *(uint64_u *)local_68 = 0;
            *(ptr_u *)&local_68[8] = (void *)sub_1437ca640;
            *(uint128_u *)&local_68[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_148fe33f0))->ctor(v4, 0xe6e561, ((struct s_1400548c0_2 *)(local_68)));
            atexit(sub_1437ca650);
            sub_1455db934(&g_148fe3490);
        }
    }
    sub_145b4ee00();
    sub_145b4ee80();
    sub_145b4ef00();
    sub_145b4ef80();
    sub_145b4ed80();
    sub_145b4f0d0(); return;
}

void sub_145b4ed80(void)
{
    struct s_145b4ed80_32 *v1;
    uint64_t v2, v4;
    struct s_145b4ed80_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x7a1dd7ff, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 255), 255);
    v3 = (struct s_145b4ed80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 496);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e40b40 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4ee00(void)
{
    struct s_145b4ee00_32 *v1;
    uint64_t v2, v4;
    struct s_145b4ee00_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xfc522df9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 249), 249);
    v3 = (struct s_145b4ee00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 376);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe2ff8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4ee80(void)
{
    struct s_145b4ee80_32 *v1;
    uint64_t v2, v4;
    struct s_145b4ee80_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x5721dbc9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 201), 201);
    v3 = (struct s_145b4ee80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 432);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe3000 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4ef00(void)
{
    struct s_145b4ef00_32 *v1;
    uint64_t v2, v4;
    struct s_145b4ef00_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x6ec96d48, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 72), 72);
    v3 = (struct s_145b4ef00_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 3232);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe3198 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145b4ef80(void)
{
    struct s_145b4ef80_32 *v1;
    uint64_t v2, v4;
    struct s_145b4ef80_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x1c7913b9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 185), 185);
    v3 = (struct s_145b4ef80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_148fe31a0 = v3;
    sub_144fd9d80(v4);
    return;
}

struct s_145b4f000_0 *sub_145b4f000(struct s_145b4f000_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0xd0_64 = (uint64_t)a1 + 216;
    a1->f0xc8_32 = 12;
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 476) = v256(0, 0, 0, 0);
    a1->f0x208_64 = 127;
    a1->f0x200_64 = 0xffffffff00000000;
    a1->f0x210_32 = 0;
    a1->f0x21c_32 = 1000;
    a1->f0x220_8 = 1;
    a1->f0xcc_32 = 0;
    return a1;
}

void sub_145b4f0d0(void)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_20[32];

    v1 = ~*(uint32_u *)&g_1492dcfe0 & 0x7b0;
    v2 = ~*(uint32_u *)&g_1492dcfe4 & 0x194f;
    v3 = ~*(uint32_u *)&g_1492dcfe8 & 0x1eff;
    *(uint32_u *)&g_1492dcfdc = ~*(uint32_u *)&g_1492dcfdc & 0x1fff;
    *(uint32_u *)&g_1492dcfe0 = v1;
    *(uint32_u *)&g_1492dcfe4 = v2;
    *(uint32_u *)&g_1492dcfe8 = v3;
    if (*(int32_u *)&g_1492dd198 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492dd198);
        if (*(uint32_u *)&g_1492dd198 == -1) {
            *(uint64_u *)local_20 = 0;
            *(ptr_u *)&local_20[8] = (void *)sub_143c88020;
            *(uint128_u *)&local_20[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_1492dd0f8))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x3d54037c, ((struct s_1400548c0_2 *)(local_20)));
            atexit(sub_143c88030);
            sub_1455db934(&g_1492dd198);
        }
    }
    sub_145b4f210(3);
    sub_145b4f210(40);
    sub_145b4f210(65);
    sub_145b4f210(67);
    sub_145b4f210(30);
    v4 = *(uint32_u *)&g_1492dd1a4;
    *(uint8_t *)&g_1492dd1a2 = *(uint8_t *)&g_1492dd1a2 | 4;
    *(uint32_u *)&g_1492dd1a4 = (v4 & 0x400000) ^ (v4 | 0x310) ^ 0x400000;
    return;
}

void sub_145b4f210(uint32_t a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_1492dd000;
    if (v1 != 5) {
        *(uint32_u *)&g_1492dd000 = v1 + 1;
        *(uint32_u *)(g_1492dcfec + ((int64_t)v1 << 2)) = a1;
    }
    return;
}

void sub_145b4f240(struct s_145b4f240_0 *a1)
{
    uint64_t v1, v9, v10, v27;
    struct s_145b4f240_35 *v2;
    struct s_145b4f240_36 *v3;
    uint32_t v4, v8;
    void *v5, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26;
    int32_t v6;
    uint8_t local_50[32];

    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        sub_1437ca690(a1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
    *(uint64_u *)v1 = 0x80000;
    sub_141d69890(((char *)((void *)a1)) + 160);
    sub_141d699d0(((char *)((void *)a1)) + 32);
    sub_141d693c0(140, a1);
    sub_141d69b10(((char *)((void *)a1)) + 8);
    sub_141d69c50(((char *)((void *)a1)) + 16);
    sub_141d69d90(((char *)((void *)a1)) + 104);
    sub_141d69ed0(((char *)((void *)a1)) + 24);
    sub_141d6a010(((char *)((void *)a1)) + 192);
    sub_141d6a150(((char *)((void *)a1)) + 40);
    sub_141d6a290(((char *)((void *)a1)) + 48);
    sub_141d6a3d0(((char *)((void *)a1)) + 56);
    sub_141d6a510(((char *)((void *)a1)) + 64);
    sub_141d6a650(((char *)((void *)a1)) + 72);
    sub_141d6a790(((char *)((void *)a1)) + 80);
    sub_141d6a8d0(((char *)((void *)a1)) + 88);
    sub_141d693c0(133, ((char *)((void *)a1)) + 96);
    sub_141d693c0(142, ((char *)((void *)a1)) + 112);
    sub_141d6aa10(((char *)((void *)a1)) + 120);
    sub_141d6ab50(((char *)((void *)a1)) + 128);
    sub_141d6ac90(((char *)((void *)a1)) + 144);
    sub_141d6add0(((char *)((void *)a1)) + 152);
    sub_141d69510(((char *)((void *)a1)) + 136);
    sub_141d69630(((char *)((void *)a1)) + 168);
    sub_141d6af10(((char *)((void *)a1)) + 176);
    sub_141d69760(((char *)((void *)a1)) + 184);
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    *(uint128_u *)&local_50[16] = 0;
    sub_145538d80(((struct s_1405e0540_0 *)(local_50)), 1);
    v2 = (struct s_145b4f240_35 *)a1->f0xb0_64;
    if (v2->f0xa8_16 != 0) {
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 152));
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3->f0x8_64 + ((uint64_t)v4 << 4) + 8);
            VCALL(v5, 3)(v5, local_50);
            v6 = v4 + 1;
            if (v6 < v3->f0x10_16) {
                v4 = v6;
            } else {
                v4 = 0;
                v3 = NULL;
            }
        } while (v4 != 0 || v3 != NULL);
    }
    sub_141923e80(((struct s_1405e0540_0 *)(local_50)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&local_50[24];
    v8 = *(uint32_u *)&local_50[16];
    *(uint64_u *)v1 = 0;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 * 272;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 272;
        } while (v9 != v10);
        v7 = *(ptr_u *)&local_50[24];
    }
    *(uint32_u *)&local_50[20] = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[24] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_50[10] != 0), 0)) {
        v27 = *(uint64_u *)local_50;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    sub_141d69340(a1);
    a1->f0x220_8 = 0;
    return;
}
