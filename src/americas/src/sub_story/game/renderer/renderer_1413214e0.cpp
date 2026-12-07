#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_140d560e0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f290.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6d0.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ac50.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_1434e9bd0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/physics/physics_1454400d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145751440.h"
#include "americas/src/sub_story/game/animation/animation_145751450.h"
#include "americas/src/sub_story/game/animation/animation_145751460.h"

uint64_t class_1463547a0__vf11(uint64_t a1, struct s_1413214e0_1 *a2)
{
    struct s_141322130_2 *v1;
    struct s_1413215a0_0 *v2;
    uint64_t v3;
    uint8_t local_28[16];

    v1 = (struct s_141322130_2 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_141322130_2 *)sub_142d15500(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), a2);
    v2 = (struct s_1413215a0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_28)));
    if (v2 != NULL) {
        sub_1413215a0(v2, 5, 0, 0, 1);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    sub_141321750(a2, v1);
    v3 = sub_1450b0430(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v3 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20047, 1, 1, 5);
    }
    return v3;
}

void *sub_1413215a0(struct s_1413215a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v9, v10, v11, v13;
    struct s_1413215a0_32 *v3;
    struct s_1403e6780_0 *v5;
    struct s_1413215a0_33 *v6;
    uint64_t v7;
    void *v8;
    struct s_1413215a0_34 *v12;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0xc_32;
    v3 = (struct s_1413215a0_32 *)sub_144f92f40(v2, ((void *)(a1->f0x10_64)), a1->f0x1c_32);
    if (((v3 == NULL) | (v2 < 2)) != 0) {
        return NULL;
    }
    v4 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e59120(v4) != 0), 0)) {
        return NULL;
    }
    v5 = (struct s_1403e6780_0 *)sub_1403e6730(v4);
    if (v5 != NULL) {
        v6 = (struct s_1413215a0_33 *)sub_1403e6780(v5, 1);
        if (v6 != NULL) {
            v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            local_48 = v7;
            goto L_b7;
        }
    }
    v6 = (struct s_1413215a0_33 *)sub_141ae88a0(a2, (uint8_t)a3);
    if (v6 == NULL) {
        return NULL;
    }
    local_48 = 0;
    v7 = 0;
L_b7:
    v8 = ((char *)((void *)v6)) + 32;
    if (((uint64_t)(sub_144f3a220(v6->f0xe80_32))) != (uint64_t)v3) {
        sub_141817330(((struct class_1465ad8c0 *)(v8)), v3, 0, 0);
    }
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = v9;
        v11 = 0;
        do {
            v12 = (struct s_1413215a0_34 *)sub_144f92f40(v10, ((void *)(a1->f0x10_64)), v11);
            if ((((void *)v12 == v3) | (v12 == NULL)) != 0) goto continue_b15;
            if ((uint8_t)sub_144e59120(v12->f0x9c_32) != 0) goto continue_b15;
            if ((uint8_t)sub_1452c9e50(v8, v12) == 0) {
                sub_141817240(((struct class_1465ad8c0 *)(v8)), v12, 0);
                v10 = a1->f0xc_32;
            }
        continue_b15:
            v13 = v11 + 1;
            v11 = v13;
        } while (v11 < v10);
    }
    if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v8))) >= 1) {
        if ((v1 & (uint8_t)v7) == 0) {
            sub_14127f290(((struct s_14075c920_0 *)(((char *)((void *)a1)) + 36)), v6);
        }
        v6->f0x12e8_16 = ((uint32_t)a4 << 11) | (v6->f0x12e8_32 & 0xfffff3ff) | 0x400;
        return (void *)v6;
    }
    sub_144153d50(v6->f0x12e0_8);
    return NULL;
}

void sub_141321750(struct s_141321750_0 *a1, struct s_141322130_2 *a2)
{
    struct s_145302dc0_1 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;
    float v4, v6, v7, v8;
    uint32_t v5, v9, v10, v11;
    uint16_t v12;
    struct s_1450cb0e0_0 *v13;
    uint128_t local_998;
    uint8_t local_988[760];
    uint64_t local_5d8;
    uint8_t local_5d0[264];
    uint8_t local_4a0[16];
    uint8_t local_470[684];
    uint8_t local_140[144];
    uint8_t local_b0[144];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145302dc0_1 *)sub_141322200(a1);
    if (v1 != NULL) {
        ((struct class_14641c5d0 *)((struct class_14641c5d0 *)local_4a0))->ctor();
        sub_145302dc0(local_470, v1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_988))->ctor_7(((struct s_141322fb0_1 *)(local_4a0)));
        if (*(uint32_u *)&local_988[728] != 2) {
            *(uint32_u *)&local_988[728] = 2;
        }
        sub_140f20540(a2, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_988)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_988))->dtor();
        *(ptr_u *)local_4a0 = (void *)&g_14641c5d0;
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
        if (v2 == NULL) {
            return;
        }
        v3 = (uint64_t)local_470;
    } else {
        ((struct class_1466e0250 *)((struct class_1466e0250 *)local_988))->ctor(1);
        sub_141322380(((struct s_140341340_1 *)(local_4a0)), a1);
        v4 = *(float_u *)local_4a0;
        v5 = *(uint32_u *)&local_4a0[12];
        v6 = *(float_u *)&local_988[96];
        if (!f32_lessgreater(v4, v6) && !f32_unordered(v4, v6) && v5 == *(uint32_u *)&local_988[108] && *(uint32_u *)&local_4a0[8] == *(uint32_u *)&local_988[104]) {
            v7 = *(float_u *)&local_4a0[4];
            v8 = *(float_u *)&local_988[100];
            if (v7 == v8) goto L_1413217e6;
        }
        v9 = *(uint32_u *)&local_4a0[4];
        v10 = *(uint32_u *)&local_4a0[8];
        *(float_u *)&local_988[96] = v4;
        *(uint32_u *)&local_988[100] = v9;
        *(uint32_u *)&local_988[108] = v5;
        *(uint32_u *)&local_988[104] = v10;
    L_1413217e6:
        v11 = a1->f0x9c_32;
        *(uint32_u *)&local_988[756] = 0x3f800000;
        local_998 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        *(uint32_u *)&local_5d0[216] = (uint32_t)sub_141322130(&local_998, v11, a2);
        *(uint32_u *)&local_5d0[260] = *(uint32_u *)&local_5d0[260] | 0x403;
        *(uint8_t *)&local_5d0[33] = *(uint8_t *)&local_5d0[33] | 0x20;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4a0))->ctor_3();
        sub_141322550(((struct class_14641c458 *)(local_4a0)), 8, ((struct s_141322550_2 *)(local_988)));
        if (*(uint32_u *)&local_470[680] != 2) {
            *(uint32_u *)&local_470[680] = 2;
        }
        sub_140f20540(a2, ((struct class_1461bf888 *)(local_140)), ((struct class_14641c458 *)(local_4a0)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4a0))->dtor();
        *(ptr_u *)local_988 = (void *)&g_1466e1680;
        v12 = *(uint16_u *)&local_5d0[18];
        if (v12 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_5d0[8])), v12);
        }
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d0));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, local_5d0);
        }
        *(uint64_u *)local_5d0 = 0;
        v2 = (struct s_1450cb0e0_0 *)local_5d8;
        if (v2 == NULL) {
            return;
        }
        v3 = (uint64_t)&local_5d8;
    }
    sub_1450cb0e0(v2, ((void *)(v3)));
    return;
}

struct class_14641c5d0 *class_14641c5d0::ctor()
{
    ((struct class_14641c470 *)((struct class_14641c470 *)this))->ctor();
    this->vt = ((struct class_14641c5d0_vtbl *)((void *)&g_14641c5d0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_1466e0250 *class_1466e0250::ctor(uint8_t a2)
{
    struct s_141321a10_32 *v1;
    uint128_t local_38;

    local_38 = 0;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_38);
    this->vt = ((struct class_1466e0250_vtbl *)((void *)&g_1466e0250));
    this->f0x494_8 = a2;
    this->f0x4d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1212) = 0;
    this->f0x4cc_8 = 0;
    sub_141321b30(this);
    if (this->f0x494_8 == 1) {
        v1 = (struct s_141321a10_32 *)sub_141322050(0xc0345284);
        if (v1 != NULL) {
            memcpy(((char *)((void *)this)) + 120, ((char *)((void *)v1)) + 8, 136);
            this->f0x100_32 = v1->f0x90_32;
            this->f0x104_64 = v1->f0x94_64;
            this->f0x10c_64 = v1->f0x9c_64;
            this->f0x114_8 = v1->f0xa4_8;
        }
        this->f0x300_8 = 1;
        this->f0x3a0_64 = (uint64_t)sub_1411edb20;
        this->f0x398_64 = (uint64_t)sub_1414c7a10;
        this->f0x4a0_64 = (uint64_t)sub_1434e9bd0;
        this->f0x4a8_64 = (uint64_t)sub_14160a6d0;
        this->f0x4b0_8 = 1;
    }
    return this;
}

void sub_141321b30(struct class_1466e0250 *a1)
{
    a1->f0x490_32 = 0;
    a1->f0x3d0_32 = a1->f0x3d0_32 | 0x18001;
    a1->f0x498_64 = 0x41a8000041100000;
    a1->f0x4b4_64 = 0xa7c6b67707b1a20c;
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    return;
}

struct class_1466e1680 *class_1466e1680::ctor(struct s_140007b80_0 *a2, void *a3)
{
    void *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a2, &local_28);
    v1 = ((char *)((void *)this)) + 992;
    this->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 944) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 956) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    this->f0x430_64 = 0x3f00000000000000;
    this->f0x438_64 = 0;
    this->f0x428_32 = 0x40400000;
    this->f0x440_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0x3f33333341700000;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x3f80000040400000;
    this->f0x440_16 = 256;
    this->f0x442_8 = 0;
    this->f0x44c_8 = 1;
    this->f0x444_64 = 0x3f33333300000000;
    sub_141321c60(this);
    return this;
}

void sub_141321c60(struct class_1466e1680 *a1)
{
    a1->f0x3d8_8 = a1->f0x3d8_8 | 0x80;
    a1->f0x384_32 = 0;
    a1->f0x360_32 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 868) = 0x47c34ff3;
    *(uint64_u *)(((char *)((void *)a1)) + 876) = 0x471c4000bf800000;
    a1->f0x3a8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 920) = 0;
    a1->f0x350_64 = 0x40400000bf800000;
    *(v256_u *)(((char *)((void *)a1)) + 816) = v256(0, 0, 0, 0);
    a1->f0x390_32 = 0x1000000;
    a1->f0x388_64 = 0x3e8030000000000;
    *(uint128_u *)(((char *)((void *)a1)) + 1128) = 0;
    a1->f0x464_16 = 0xffff;
    a1->f0x378_32 = *(uint32_u *)&g_14a94f990;
    a1->f0x3d0_64 = 0x50000059041;
    a1->f0x37c_64 = 0xbf800000;
    a1->f0x374_32 = 0x3e4ccccd;
    a1->f0x394_32 = 0;
    a1->f0x45e_8 = 0;
    a1->f0x460_32 = 0;
    a1->f0x45c_16 = 0;
    a1->f0x466_8 = 0;
    a1->f0x358_64 = 0x3f00000000000000;
    a1->f0x478_64 = 0x271000002710;
    a1->f0x480_32 = 0xbf800000;
    return;
}

struct class_14641c4c0 *class_14641c4c0::ctor_2(struct s_140007b80_0 *a2, void *a3)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    ((struct class_1466dff80 *)((struct class_1466dff80 *)this))->ctor(a2, &local_58);
    this->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c4c0));
    this->f0x78_32 = 0;
    this->f0x70_64 = (uint64_t)&g_14666d4a8;
    this->f0x100_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x104_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10c_64 = 0;
    }
    v3 = ((char *)((void *)this)) + 320;
    this->f0x114_8 = 1;
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v3)));
    this->f0x120_64 = (uint64_t)&g_1466e16e8;
    this->f0x130_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v3)));
    this->f0x1b0_8 = 0;
    v4 = *(uint64_u *)&g_14a955128;
    this->f0x1c8_64 = v4;
    this->f0x1b8_64 = 0;
    this->f0x1e0_32 = 0xbf800000;
    this->f0x1d8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 288)), 0);
    v5 = ((char *)((void *)this)) + 528;
    this->f0x1f0_64 = (uint64_t)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(v5)));
    this->f0x1f0_64 = (uint64_t)&g_1466e16d8;
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0x3f800000;
    this->f0x2d0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x4234000041a00000;
    this->f0x200_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v5)));
    this->f0x280_8 = 0;
    this->f0x298_64 = v4;
    this->f0x288_64 = 0;
    this->f0x2b0_32 = 0xbf800000;
    this->f0x2a8_32 = 0;
    this->f0x2c0_8 = 0;
    this->f0x2d0_8 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(((char *)((void *)this)) + 496)), 1);
    sub_141321fb0(this);
    return this;
}

void sub_141321fb0(struct class_14641c4c0 *a1)
{
    struct s_141321fb0_32 *v1;

    a1->f0x300_16 = 0;
    a1->f0x304_32 = 0xf853cacd;
    a1->f0x2f8_64 = 0x10100000000;
    a1->f0x2f0_64 = 0x3e80000000000000;
    v1 = (struct s_141321fb0_32 *)sub_141322050(0xf853cacd);
    if (v1 != NULL) {
        memcpy(((char *)((void *)a1)) + 120, ((char *)((void *)v1)) + 8, 136);
        a1->f0x100_32 = v1->f0x90_32;
        a1->f0x104_64 = v1->f0x94_64;
        a1->f0x10c_64 = v1->f0x9c_64;
    }
    a1->f0x114_8 = 0;
    return;
}

void *sub_141322050(uint32_t a1)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v8;
    struct s_141322050_32 *v4, *v5, *v6;

    if (a1 == 0xf853cacd) {
        return (void *)&g_148766ae8;
    }
    if (a1 == 0) {
        return (void *)&g_148766ae8;
    }
    v1 = *(uint32_u *)&g_148766bb0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (void *)&g_148766ae8;
    }
    v2 = *(ptr_u *)&g_148766ba8;
    v3 = a1 % v1;
    v4 = ((struct s_141322050_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
    if (v4 == NULL) {
        return (void *)&g_148766ae8;
    }
    v5 = v4;
    while (v5->f0x0_32 != a1) {
        v5 = (struct s_141322050_32 *)v5->f0x10_64;
        if (v5 == NULL) {
            return (void *)&g_148766ae8;
        }
    }
    v6 = v4;
    while (v6->f0x0_32 != a1) {
        v6 = (struct s_141322050_32 *)v6->f0x10_64;
        if (v6 == NULL) {
            v7 = *(uint32_u *)&g_148766bb8 + 1;
            *(uint32_u *)&g_148766bb8 = v7;
            if (v7 == v1 && *(uint8_t *)&g_148766bbf != 0) {
                v8 = sub_1400f6200(v1);
                sub_14202ac50((uint32_t)v8);
                v2 = *(ptr_u *)&g_148766ba8;
                v3 = a1 % *(uint32_u *)&g_148766bb0;
                v4 = ((struct s_141322050_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            }
            v6 = (struct s_141322050_32 *)sub_144f97130(24);
            if (v6 != NULL) {
                v6->f0x0_32 = a1;
                v6->f0x8_64 = 0;
                v6->f0x10_64 = (uint64_t)v4;
            }
            *(ptr_u *)(((char *)(v2)) + (v3 << 3)) = v6;
            return (void *)v6->f0x8_64;
        }
    }
    return (void *)v6->f0x8_64;
}

uint128_t sub_141322130(void *a1, uint32_t a2, struct s_141322130_2 *a3)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9;
    bool v3;
    struct s_141322130_32 *v4;

    v1 = *(uint128_t *)a1;
    v2 = sub_1406d8a90(a2);
    v3 = f32_unordered(as_f32((uint32_t)v2), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || v3) {
        return v2;
    }
    v4 = (struct s_141322130_32 *)a3->f0x11e8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_14047f810(v4->f0x2748_32, v4->f0x2760_8, 1000) != 0) {
            v5 = *(uint128_t *)(((char *)((void *)a3)) + 5280);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                return sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            }
        }
    }
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v1);
    return sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
}

void *sub_141322200(struct s_141322200_0 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_141322200_32 *v2;
    struct s_141322200_33 *v3;
    struct s_141322200_34 *v4;
    struct s_141322200_35 *v5;
    struct s_141322200_36 *v6;
    uint128_t v7, v9, v10, v11;
    uint32_t v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141322200_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if ((int32_t)sub_145264d00(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 32))) < 1) {
        return NULL;
    }
    v3 = (struct s_141322200_33 *)v2->f0x1250_64;
    if (v3 == NULL || v3->f0x480_32 != 13) {
        return NULL;
    }
    v4 = (struct s_141322200_34 *)sub_144f3a220(v2->f0xe80_32);
    if ((((void *)v4 == a1) | (v4 == NULL)) != 0) {
        return NULL;
    }
    v5 = (struct s_141322200_35 *)sub_144dd79f0(v4->f0x9c_32);
    if (v5 == NULL) {
        return (void *)v4;
    }
    v6 = (struct s_141322200_36 *)v5->f0x13b0_64;
    if (v6 == NULL) {
        return (void *)v4;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v8 = v6->f0x14_32 - 1;
    local_78 = v7;
    sub_144dc3790(&local_78, &local_48);
    local_88 = local_48;
    if ((uint32_t)sub_1454400d0(v6, &local_88, 0, v8, 1) != -1) {
        return (void *)v4;
    }
    local_98 = v7;
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_98, &local_58, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_a8, &local_68, 0);
    v9 = v_fsub32x4(local_58, local_68);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 100.0f), 0)) {
        v4 = NULL;
    }
    return (void *)v4;
}

uint64_t sub_141322380(struct s_141322380_0 *a1, struct s_141322380_1 *a2)
{
    uint32_t v1, v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    struct s_141322380_32 *v6;
    struct s_141322380_33 *v7;
    uint8_t v8;
    uint32_t local_34;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v1) == 0), 0)) {
        if ((uint8_t)sub_1408a1730(a2) != 0) {
            return sub_141322880(a1, a2);
        }
    }
    sub_1408a17a0(&local_34, a2);
    v2 = local_34;
    if (v2 != 0) {
        v3 = *(uint16_u *)&g_147612c90;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_147612c88;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 != v2) goto continue_1413223f3;
                v6 = (struct s_141322380_32 *)sub_1450b03f0(v1);
                if (__builtin_expect(!!(v6 == NULL), 1)) {
                    return sub_141322530(v4, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16);
                }
                v7 = (struct s_141322380_33 *)v6->f0x20_64;
                if ((uint8_t)sub_140512e20(v7->f0x5c_32) != 0) {
                    return sub_145751440(v4, ((struct s_14045dc30_0 *)(a1)), a2, 0);
                }
                v8 = v6->f0xfa_8;
                if (v8 == 8) {
                    return sub_141322540(v4, ((struct s_14045dc30_0 *)(a1)), a2, 0);
                }
                if (v8 == 2) {
                    return sub_1424a8160(v4, ((struct s_14045dc30_0 *)(a1)), a2, 0);
                }
                if ((uint8_t)sub_140077e40(v6) != 0) {
                    return sub_145751450(v4, ((struct s_14045dc30_0 *)(a1)), a2, 0);
                }
                if ((uint8_t)sub_144e67ff0(v7) != 0) {
                    return sub_1424a8170(v4, ((struct s_14045dc30_0 *)(a1)), a2, 0);
                }
                return sub_141322530(v4, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16);
            continue_1413223f3:
                v4 = ((char *)(v4)) + 696;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    a1->f0x8_64 = 0x100000001;
    a1->f0x0_64 = 0x3f0000003f800000;
    return 0x100000001;
}

uint64_t sub_141322530(void *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    return sub_141322b00(((struct s_141322b00_0 *)(((char *)(a1)) + 8)), a2, a3);
}

uint64_t sub_141322540(void *a1, struct s_141322ba0_1 *a2, struct s_141323190_2 *a3, uint32_t a4)
{
    return sub_141323190(((struct s_141322ba0_0 *)(((char *)(a1)) + 168)), a2, a3, a4);
}

void sub_141322550(struct s_141322550_0 *a1, uint32_t a2, struct s_141322550_2 *a3)
{
    struct s_141322550_32 *v1, *v11;
    struct s_141322550_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v19, v21, v25, v26, v27;
    bool v7;
    uint32_t v8;
    void *v10, *v13, *v15, *v16, *v17, *v20, *v22, *v24;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v14;
    uint16_t v18, v23;
    v256_t v28;

    v1 = (struct s_141322550_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_14641c4c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v11))->ctor(((struct s_140f21460_2 *)(a3)));
            v11->f0x0_64 = (uint64_t)&g_1466e1680;
            memcpy(((char *)((void *)v11)) + 784, ((char *)((void *)a3)) + 784, 160);
            v12 = (struct s_1450caf90_0 *)a3->f0x3b0_64;
            v13 = ((char *)((void *)v11)) + 944;
            *(ptr_u *)v13 = v12;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_1450caf90(v12, v13);
            }
            v14 = (struct s_1450caf90_0 *)a3->f0x3b8_64;
            v15 = ((char *)((void *)v11)) + 952;
            *(ptr_u *)v15 = v14;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_1450caf90(v14, v15);
            }
            v16 = ((char *)((void *)v11)) + 960;
            *(uint64_u *)v16 = 0;
            v17 = ((char *)((void *)v11)) + 968;
            *(uint32_u *)v17 = 0;
            v18 = a3->f0x3c8_16;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                *(uint16_u *)v17 = v18;
                *(uint16_u *)(((char *)((void *)v11)) + 970) = v18;
                v19 = (uint32_t)v18 << 3;
                v20 = (void *)sub_144d9c140(8, v19);
                v21 = 0;
                do {
                    v22 = ((char *)(v20)) + v21;
                    if (v22 != NULL) {
                        *(uint64_u *)v22 = 0;
                    }
                    v21 = v21 + 8;
                } while (v19 != v21);
                *(ptr_u *)v16 = v20;
                v23 = *(uint16_u *)v17;
                if (v23 != 0) {
                    v24 = (void *)a3->f0x3c0_64;
                    v25 = (uint32_t)v23 << 3;
                    for (;;) {
                        if (v24 != v20) {
                            sub_145302dc0(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                        }
                        v20 = ((char *)(v20)) + 8;
                        v24 = ((char *)(v24)) + 8;
                        v26 = v25 - 8;
                        if (v25 == 8) break;
                        v25 = v26;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v11)) + 984) = a3->f0x3d8_32;
            *(uint64_u *)(((char *)((void *)v11)) + 976) = a3->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v11)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a3)) + 992)));
            *(uint128_t *)(((char *)((void *)v11)) + 1056) = *(uint128_t *)(((char *)((void *)a3)) + 1056);
            *(uint64_u *)(((char *)((void *)v11)) + 1072) = a3->f0x430_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1080) = a3->f0x438_64;
            v27 = a3->f0x440_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1093) = a3->f0x445_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1088) = v27;
            *(uint128_t *)(((char *)((void *)v11)) + 1104) = *(uint128_t *)(((char *)((void *)a3)) + 1104);
            *(uint64_u *)(((char *)((void *)v11)) + 1119) = a3->f0x45f_64;
            *(uint64_u *)(((char *)((void *)v11)) + 1128) = a3->f0x468_64;
            *(uint128_t *)(((char *)((void *)v11)) + 1136) = *(uint128_t *)(((char *)((void *)a3)) + 1136);
            *(uint32_u *)(((char *)((void *)v11)) + 1152) = a3->f0x480_32;
            v11->f0x0_64 = (uint64_t)&g_1466e0250;
            v28 = *(v256_u *)(((char *)((void *)a3)) + 1200);
            *(v256_u *)(((char *)((void *)v11)) + 1168) = *(v256_u *)(((char *)((void *)a3)) + 1168);
            *(v256_u *)(((char *)((void *)v11)) + 1200) = v28;
            *(uint32_u *)(((char *)((void *)v11)) + 1232) = a3->f0x4d0_32;
            if (a1->f0x48_64 != (uint64_t)v11) {
                a1->f0x48_64 = (uint64_t)v11;
                a1->f0x50_8 = 0;
            }
            if (__builtin_expect(!!(a2 == 25), 0)) {
                a1->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_141322880(struct s_141322880_0 *a1, struct s_141322880_1 *a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v8, v9, v19;
    void *v3, *v7, *v18;
    int32_t v4;
    uint32_t v5, v10, v11, v12, v13, v14, v16, v20, v21, v22;
    uint16_t v6, v17;
    struct s_141322880_32 *v15;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            v3 = (void *)(v2 + 32);
            v4 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v3)));
            if (v4 >= 1) {
                sub_1408a17a0(local_98, a2);
                v5 = *(uint32_u *)local_98;
                if (v5 != 0) {
                    v6 = *(uint16_u *)&g_147612c90;
                    if (v6 != 0) {
                        v7 = *(ptr_u *)&g_147612c88;
                        v8 = v6;
                        do {
                            if (*(uint32_u *)v7 != v5) goto continue_141322911;
                            sub_141322ac0(v7, ((struct s_14045dc30_0 *)(a1)), a2->f0xf8_16);
                            v9 = sub_1408a16d0(v7, a2);
                            if ((uint8_t)v9 != 0) {
                                return v9;
                            }
                            *(uint64_u *)local_88 = 0x3f00000000000000;
                            *(uint64_u *)local_98 = 0x3f00000000000000;
                            *(uint32_u *)&local_98[12] = 0;
                            *(uint32_u *)&local_88[12] = 0;
                            sub_141322ad0(v7, a2->f0x9c_32, ((struct s_140007b80_0 *)(local_98)), ((struct s_140007b80_0 *)(local_88)), 0);
                            v10 = *(uint32_u *)local_88;
                            v11 = *(uint32_u *)local_98;
                            v12 = *(uint32_u *)&local_98[12];
                            v13 = *(uint32_u *)&local_88[12];
                            v14 = 0;
                            for (;;) {
                                v15 = (struct s_141322880_32 *)sub_145264c40(((struct class_1465ad8c0 *)(v3)), v14);
                                v9 = sub_144ead9e0(*(uint32_u *)(v15->f0x20_64 + 612));
                                if ((uint8_t)v9 == 0) goto continue_b20;
                                sub_1408a17a0(local_a8, v15);
                                v16 = *(uint32_u *)local_a8;
                                if (__builtin_expect(!!(v16 == 0), 1)) {
                                    v9 = v16;
                                    goto continue_b20;
                                }
                                v17 = *(uint16_u *)&g_147612c90;
                                if (v17 == 0) {
                                    v9 = v16;
                                    goto continue_b20;
                                }
                                v18 = *(ptr_u *)&g_147612c88;
                                v19 = v17;
                                while (*(uint32_u *)v18 != v16) {
                                    if (v19 == 1) {
                                        v9 = v16;
                                        goto continue_b20;
                                    }
                                    v18 = ((char *)(v18)) + 696;
                                    v19 = v19 - 1;
                                }
                                sub_141322ac0(v18, ((struct s_14045dc30_0 *)(local_a8)), v15->f0xf8_16);
                                v20 = *(uint32_u *)local_a8;
                                v21 = *(uint32_u *)&local_a8[12];
                                if ((uint8_t)sub_141322ae0(v20, v21, v10, v13) != 0) {
                                    v9 = sub_141322ae0(v20, v21, v11, v12);
                                    if ((uint8_t)v9 == 0) goto continue_b20;
                                }
                                v9 = sub_141322ae0(v20, v21, a1->f0x0_32, a1->f0xc_32);
                                if ((uint8_t)v9 != 0) {
                                    v9 = *(uint64_u *)&local_a8[8];
                                    a1->f0x0_64 = *(uint64_u *)local_a8;
                                    a1->f0x8_64 = v9;
                                }
                            continue_b20:
                                v22 = v14 + 1;
                                if (v22 == (uint32_t)v4) {
                                    return v9;
                                }
                                v14 = v22;
                            }
                        continue_141322911:
                            v7 = ((char *)(v7)) + 696;
                            v8 = v8 - 1;
                        } while (v8 != 0);
                    }
                }
            }
        }
    }
    v9 = *(uint64_u *)&g_14a954e48;
    a1->f0x0_64 = *(uint64_u *)&g_14a954e40;
    a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_141322ac0(void *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    return sub_141322b00(((struct s_141322b00_0 *)(((char *)(a1)) + 88)), a2, a3);
}

void sub_141322ad0(void *a1, uint32_t a2, struct s_141322cd0_2 *a3, struct s_141322cd0_3 *a4, uint64_t a5)
{
    sub_141322cd0(((struct s_141322cd0_0 *)(((char *)(a1)) + 8)), a2, a3, a4, a5); return;
}

int8_t sub_141322ae0(float a1, uint32_t a2, float a3, uint32_t a4)
{
    bool v1;

    v1 = a2 == a4;
    if (__builtin_expect(!!(a2 < a4), 1)) {
        return 1;
    }
    return (a3 > a1) & v1;
}

uint64_t sub_141322b00(struct s_141322b00_0 *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    float v1, v7;
    struct s_141322ba0_0 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5;
    uint64_t v6;

    v1 = a1->f0x48_f32;
    if (!(v1 > 0.0f)) {
        v2 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 16));
        return sub_141322ba0(v2, a2, a3);
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v2 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 16));
        return sub_141322ba0(v2, a2, a3);
    }
    v4 = (void *)a1->f0x8_64;
    v5 = sub_1451e9e50(a3, 0.0f, v1, 0x4e161cbe);
    v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    for (;;) {
        v7 = as_f32((uint32_t)v5) - *(float_u *)v4;
        v5 = insert128(v5, as_u32(v7), 0, 32);
        if (0.0f >= v7) break;
        if (v6 == 20) {
            v2 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 16));
            return sub_141322ba0(v2, a2, a3);
        }
        v4 = ((char *)(v4)) + 20;
        v6 = v6 - 20;
    }
    v2 = ((struct s_141322ba0_0 *)(((char *)(v4)) + 4));
    return sub_141322ba0(v2, a2, a3);
}

uint64_t sub_141322ba0(struct s_141322ba0_0 *a1, struct s_141322ba0_1 *a2, uint16_t a3)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = a1->f0x4_f32;
    v2 = sub_141322c40(a3, a1->f0x0_32, v1, a1->f0xc_8);
    v3 = a1->f0x8_32;
    if (__builtin_expect(!!(((v3 > 1) | (1.0f >= v1)) != 1), 0)) {
        return sub_1413231d0(((struct s_141322e40_0 *)(a2)), v2);
    }
    a2->f0x0_32 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
    a2->f0xc_32 = v3;
    a2->f0x4_64 = 0x13f000000;
    return v3;
}

float sub_141322c40(uint16_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1;
    uint8_t local_30[8];

    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_144e523e0(local_30, (uint32_t)a1 ^ 0xbd2fd6dc);
        v1 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_140d560e0(local_30, (as_f32((uint32_t)a3) + as_f32((uint32_t)a2)) * 0.5f, (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) * 0.1666f)), as_f32((uint32_t)a2)), as_f32((uint32_t)a3));
        return v1;
    }
    return sub_1451e9e50(a1, a2, a3, 0xbd2fd6dc);
}

void sub_141322cd0(struct s_141322cd0_0 *a1, uint32_t a2, struct s_141322cd0_2 *a3, struct s_141322cd0_3 *a4, uint32_t a5)
{
    struct s_141322cd0_32 *v1;
    uint32_t v2, v9;
    uint8_t v3;
    uint64_t v4, v11, v12;
    uint128_t v5, v6, v7, v8;
    void *v10, *v13;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    local_4c = 0x7f7fffff;
    local_50 = 0;
    v1 = (struct s_141322cd0_32 *)sub_1450b03f0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a5;
        if ((uint8_t)sub_140512e20(*(uint32_u *)(v1->f0x20_64 + 92)) == 0) {
            v3 = v1->f0xfa_8;
            if (v3 == 2) {
                v4 = 224;
            } else if (v3 != 8) {
                v4 = (uint64_t)((uint32_t)((uint8_t)sub_140077e40(v1) ^ 1) << 7) | 0x120;
            } else {
                v4 = 160;
            }
        } else {
            v4 = 352;
        }
        sub_145751460(((char *)((void *)a1)) + v4, v2, &local_4c, &local_50);
        if (v2 != 0) {
            v5 = local_4c;
            v6 = local_50;
            goto L_b6;
        }
    }
    if (!(a1->f0x48_f32 > 0.0f)) {
        v7 = local_4c;
        v8 = local_50;
    } else {
        v7 = local_4c;
        v9 = a1->f0x4_32;
        v8 = local_50;
        if (v9 != 0) {
            v10 = (void *)a1->f0x8_64;
            v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 4);
            v12 = 0;
            do {
                v13 = ((char *)(v10)) + v12;
                v7 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), *(float_u *)(((char *)(v13)) + 4))), 0, 32);
                v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), *(float_u *)(((char *)(v13)) + 8))), 0, 32);
                v12 = v12 + 20;
            } while (v11 != v12);
        }
    }
    v5 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), a1->f0x10_f32)), 0, 32);
    v6 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), a1->f0x14_f32)), 0, 32);
L_b6:
    sub_141322e40(((struct s_141322e40_0 *)(local_48)), v5);
    a3->f0x0_64 = *(uint64_u *)local_48;
    a3->f0x8_64 = *(uint64_u *)&local_48[8];
    sub_141322e40(((struct s_141322e40_0 *)(local_48)), v6);
    a4->f0x0_64 = *(uint64_u *)local_48;
    a4->f0x8_64 = *(uint64_u *)&local_48[8];
    return;
}

void sub_141322e40(struct s_141322e40_0 *a1, uint128_t a2)
{
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!(!(1.0f >= as_f32((uint32_t)a2))), 0)) {
        a1->f0x8_32 = 1;
        if (__builtin_expect(!!(!(1.5f >= as_f32((uint32_t)a2))), 0)) {
            if (__builtin_expect(!!(!(2.0f >= as_f32((uint32_t)a2))), 0)) {
                v1 = sub_14541e760(a2, 2.0f, 3.0f, 0.0f, 0x3f800000, 0);
                a1->f0x0_32 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
                a1->f0xc_32 = 4;
            } else {
                v2 = sub_14541e760(a2, 1.5f, 2.0f, 0.0f, 0x3f800000, 0);
                a1->f0x0_32 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
                a1->f0xc_32 = 3;
            }
        } else {
            v3 = sub_14541e760(a2, 1.0f, 1.5f, 0.0f, 0x3f800000, 0);
            a1->f0x0_32 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
            a1->f0xc_32 = 2;
        }
    } else {
        a1->f0x8_64 = 0x100000001;
        a1->f0x0_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    }
    a1->f0x4_32 = 0x3f000000;
    return;
}

struct class_14641c458 *class_14641c458::ctor_7(struct s_141322fb0_1 *a2)
{
    struct s_141322fb0_32 *v1, *v11;
    struct s_141322fb0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v13;
    struct s_1450caf90_0 *v12;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 65) = 0;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    memset(((char *)((void *)this)) + 96, 0, 616);
    this->f0x88_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_16 = 0;
    this->f0x58_64 = (uint64_t)&g_14641cca0;
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2d8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    this->f0x320_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    this->f0x350_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    this->sub_140e8e160();
    v1 = (struct s_141322fb0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 26) {
        this->f0x2f0_32 = 26;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_14641c5d0;
            v12 = (struct s_1450caf90_0 *)a2->f0x30_64;
            v13 = ((char *)((void *)v11)) + 48;
            *(ptr_u *)v13 = v12;
            if (v12 != NULL) {
                sub_1450caf90(v12, v13);
            }
            *(uint32_u *)(((char *)((void *)v11)) + 56) = a2->f0x38_32;
            if (this->f0x48_64 != (uint64_t)v11) {
                this->f0x48_64 = (uint64_t)v11;
                this->f0x50_8 = 0;
            }
            return this;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_141323190(struct s_141322ba0_0 *a1, struct s_141322ba0_1 *a2, struct s_141323190_2 *a3, uint32_t a4)
{
    if (__builtin_expect(!!(a4 == 1), 0)) {
        a1 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 16));
    } else if (a4 == 2) {
        a1 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 32));
    } else if (a4 == 3) {
        a1 = ((struct s_141322ba0_0 *)(((char *)((void *)a1)) + 48));
    }
    return sub_141322ba0(a1, a2, a3->f0xf8_16);
}

uint64_t sub_1413231d0(struct s_1413231d0_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(1.0f >= as_f32((uint32_t)a2)), 0)) {
        a1->f0x8_64 = 0x100000001;
        a1->f0x0_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        v1 = 0x100000001;
    } else {
        a1->f0x8_32 = 1;
        if (__builtin_expect(!!(!(1.5f >= as_f32((uint32_t)a2))), 0)) {
            if (__builtin_expect(!!(!(2.0f >= as_f32((uint32_t)a2))), 0)) {
                v2 = ((float (*)(FD_ANYARGS))sub_14541e760)(a2, 2.0f, 3.0f, 0.0f, 0x3f800000, 0,   &v1);
                a1->f0x0_32 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
                a1->f0xc_32 = 4;
            } else {
                v3 = ((float (*)(FD_ANYARGS))sub_14541e760)(a2, 1.5f, 2.0f, 0.0f, 0x3f800000, 0,   &v1);
                a1->f0x0_32 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
                a1->f0xc_32 = 3;
            }
        } else {
            v4 = ((float (*)(FD_ANYARGS))sub_14541e760)(a2, 1.0f, 1.5f, 0.0f, 0x3f800000, 0,   &v1);
            a1->f0x0_32 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
            a1->f0xc_32 = 2;
        }
    }
    a1->f0x4_32 = 0x3f000000;
    return v1;
}
