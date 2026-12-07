#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_140060540.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f230.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/peds/peds_140ca37f0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411cfc50.h"
#include "americas/src/sub_story/game/scene/scene_14133e650.h"
#include "americas/src/sub_story/game/scene/scene_14133e6b0.h"
#include "americas/src/sub_story/game/scene/scene_14133e7a0.h"
#include "americas/src/sub_story/game/audio/audio_141347ba0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/task/ai_1416786f0.h"
#include "americas/src/sub_story/game/text/text_141747540.h"
#include "americas/src/sub_story/game/network/network_1417b6070.h"
#include "americas/src/sub_story/game/audio/audio_142085250.h"
#include "americas/src/sub_story/game/peds/peds_1420852a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a560.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/stats/stats_1431583a0.h"
#include "americas/src/sub_story/game/task/ai_143166ae0.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/camera/camera_143e539b0.h"
#include "americas/src/sub_story/game/camera/camera_143e53e60.h"
#include "americas/src/sub_story/game/camera/camera_143e5b550.h"
#include "americas/src/sub_story/game/camera/camera_143e5b7e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5b880.h"
#include "americas/src/sub_story/game/camera/camera_143e5b8b0.h"
#include "americas/src/sub_story/game/camera/camera_143e5b8e0.h"
#include "americas/src/sub_story/game/camera/camera_143e5b910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int32_t sub_143c39da0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1492d7af4, 0);
    *(uint64_u *)&g_1492d7af8 = 0;
    *(uint32_u *)&g_1492d7af0 = 0;
    return v1;
}

void sub_143c39dd0(void)
{
    uint64_t v1;

    sub_143c3a420();
    v1 = *(uint64_u *)&g_1492d7c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492d7c50 = 0;
    return;
}

void sub_143c39e00(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492d7c74 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1492d7c70 = 0;
    *(uint64_u *)&g_1492d7c78 = 0;
    return;
}

struct class_146537340 *sub_143c39f40(uint64_t a1)
{
    struct class_146537340 *v1;

    v1 = (struct class_146537340 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_146537340_vtbl *)((void *)&g_146537340));
    ((struct class_14671af50 *)(v1))->sub_143c3a0c0();
    return v1;
}

void class_146537340::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de62d8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t sub_143c39fd0(struct s_143c39fd0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint8_t local_48[32];

    sub_1450fcbe0(((void *)(a1->f0x18_64)), local_48);
    v1 = sub_141062f50(((struct s_141062f50_0 *)(a1)), local_48);
    v2 = *(uint128_t *)&local_48[16];
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return v1;
}

int8_t sub_143c3a030(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146def8a0)));
}

struct class_146536ff0 *sub_143c3a050(struct class_146536ff0 *a1, uint32_t a2)
{
    ((struct class_146536ff0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void class_146536ff0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de61c0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14671af50::sub_143c3a0c0()
{
    this->sub_143c3a0d0(); return;
}

void class_14671af50::sub_143c3a0d0()
{
    struct s_143c3a0d0_32 *v1;
    uint64_t v2, v3, v7;
    void *v4, *v8;
    struct s_143c3a0d0_33 *v5;
    uint32_t v6;

    v1 = (struct s_143c3a0d0_32 *)this->f0x8_64;
    if (v1->f0x10_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x8_64 + v2);
        v5 = (struct s_143c3a0d0_33 *)VCALL(v4, 1)(v4);
        v5->f0x50_64 = (uint64_t)this;
        v6 = this->f0x24_32;
        if (v6 != this->f0x20_32) {
            v7 = v6;
        } else {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v6 < 2 ? 1 : v6 >> 1) + v6);
            v7 = this->f0x24_32;
        }
        v8 = (void *)this->f0x28_64;
        v3 = v3 + 1;
        this->f0x24_32 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        v1 = (struct s_143c3a0d0_32 *)this->f0x8_64;
        v2 = v2 + 32;
    } while (v3 < v1->f0x10_16);
    return;
}

struct class_1465372f0 *sub_143c3a160(uint64_t a1)
{
    struct class_1465372f0 *v1;

    v1 = (struct class_1465372f0 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465372f0_vtbl *)((void *)&g_1465372f0));
    ((struct class_14671af50 *)(v1))->sub_143c3a0c0();
    return v1;
}

void class_1465372f0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de6220)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146536ff0 *sub_143c3a1f0(uint64_t a1)
{
    struct class_146536ff0 *v1;

    v1 = (struct class_146536ff0 *)sub_144f97130(48);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ff0_vtbl *)((void *)&g_146536ff0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    ((struct class_14671af50 *)(v1))->sub_143c3a0d0();
    return v1;
}

struct class_146536ff0 *sub_143c3a240(uint64_t a1, void *a2)
{
    struct class_146536ff0 *v1;
    uint8_t v2;

    v1 = ((struct class_146536ff0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ff0_vtbl *)((void *)&g_146536ff0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    ((struct class_14671af50 *)(v1))->sub_14133e6b0();
    return v1;
}

int32_t sub_143c3a290(struct s_143c3a290_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140ca37f0(a1->f0x10_16) + 48;
    return v1;
}

struct class_1465372b0 *sub_143c3a2b0(uint64_t a1)
{
    struct class_1465372b0 *v1;

    v1 = (struct class_1465372b0 *)sub_144f97130(88);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_1465372b0_vtbl *)((void *)&g_1465372b0));
    v1->f0x28_64 = a1 + 8;
    v1->f0x30_8 = 0;
    v1->f0x38_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    v1->f0x50_64 = 0;
    return v1;
}

struct class_1465372b0 *sub_143c3a310(uint64_t a1, void *a2)
{
    struct class_1465372b0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465372b0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_1465372b0_vtbl *)((void *)&g_1465372b0));
    v1->f0x28_64 = a1 + 8;
    v1->f0x30_8 = v1->f0x30_8 & 0xfc;
    v1->f0x38_64 = 0;
    v1->f0x20_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    v1->f0x50_64 = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return v1;
}

void class_1465372b0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de60a8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146712160 *sub_143c3a3b0(uint64_t a1)
{
    struct class_146712160 *v1;

    v1 = (struct class_146712160 *)sub_144f97130(32);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146712160_vtbl *)((void *)&g_146712160));
    return v1;
}

struct class_146712160 *sub_143c3a3f0(uint64_t a1, void *a2)
{
    struct class_146712160 *v1;
    uint8_t v2;

    v1 = ((struct class_146712160 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146712160_vtbl *)((void *)&g_146712160));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 32;
    return v1;
}

void sub_143c3a420(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1492d7c50;
    v2 = *(uint32_u *)&g_1492d7c48;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144e3af50(((char *)(v5)) + 24);
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144e3af50(((char *)(v5)) + 40);
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144e3af50(((char *)(v5)) + 56);
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144e3af50(((char *)(v5)) + 72);
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144e3af50(((char *)(v5)) + 88);
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144e3af50(((char *)(v5)) + 104);
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144e3af50(((char *)(v5)) + 120);
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144e3af50(((char *)(v5)) + 136);
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144e3af50(((char *)(v5)) + 152);
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144e3af50(((char *)(v5)) + 168);
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144e3af50(((char *)(v5)) + 184);
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144e3af50(((char *)(v5)) + 200);
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144e3af50(((char *)(v5)) + 216);
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144e3af50(((char *)(v5)) + 232);
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144e3af50(((char *)(v5)) + 248);
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144e3af50(((char *)(v5)) + 264);
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1492d7c4c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1492d7c50 = 0;
    *(uint32_u *)&g_1492d7c48 = 0;
    return;
}

struct class_146537270 *sub_143c3a620(uint64_t a1)
{
    struct class_146537270 *v1;

    v1 = (struct class_146537270 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537270_vtbl *)((void *)&g_146537270));
    return v1;
}

struct class_146537270 *sub_143c3a660(uint64_t a1, void *a2)
{
    struct class_146537270 *v1;
    uint8_t v2;

    v1 = ((struct class_146537270 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537270_vtbl *)((void *)&g_146537270));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}

void class_146537270::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de5f08)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_146537230 *sub_143c3a6d0(uint64_t a1)
{
    struct class_146537230 *v1;

    v1 = (struct class_146537230 *)sub_144f97130(56);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537230_vtbl *)((void *)&g_146537230));
    v1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    return v1;
}

struct class_146537230 *sub_143c3a710(uint64_t a1, void *a2)
{
    struct class_146537230 *v1;
    uint8_t v2;

    v1 = ((struct class_146537230 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146537230_vtbl *)((void *)&g_146537230));
    v1->f0x20_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 64;
    return v1;
}

void class_146537230::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146de7d00)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1465371b0 *sub_143c3a790(uint64_t a1)
{
    struct class_1465371b0 *v1;

    v1 = (struct class_1465371b0 *)sub_144f97130(40);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465371b0_vtbl *)((void *)&g_1465371b0));
    return v1;
}

struct class_1465371b0 *sub_143c3a7d0(uint64_t a1, void *a2)
{
    struct class_1465371b0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465371b0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->vt = ((struct class_1465371b0_vtbl *)((void *)&g_1465371b0));
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 48;
    return v1;
}

void class_1465371b0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146d8c218)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_14659e650 *sub_143c3a840(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c24960));
}

struct class_146537150 *sub_143c3a850(uint64_t a1)
{
    struct class_146537150 *v1;

    v1 = (struct class_146537150 *)sub_144f97130(96);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    v1->f0x58_32 = 0x1ffff;
    return v1;
}

struct class_146537150 *sub_143c3a8b0(uint64_t a1, void *a2)
{
    struct class_146537150 *v1;
    uint8_t v2;

    v1 = ((struct class_146537150 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    v1->f0x58_32 = 0x1ffff;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return v1;
}

struct class_146537150 *class_146537150::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146537150_vtbl *)((void *)&g_146537150));
    this->vf8();
    ((struct class_146536ef0 *)((struct class_146536ef0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146537150::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee228)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146537150::vf7(struct s_143c3af30_2 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v10, v12, v17, v18, v26, v29, v30;
    struct s_143c3a980_32 *v2;
    void *v5, *v13, *v19, *v20, *v28, *v31, *v32;
    struct s_143c3a980_33 *v6;
    struct s_143c3a980_34 *v7;
    uint64_t v8, v16, v21, v25, v27;
    struct s_143c3a980_36 *v9;
    struct s_143c3a980_37 *v11;
    struct s_143c3a980_38 *v14;
    struct s_143c3b0b0_0 *v15;
    struct s_1400fd6e0_0 *v22;
    struct s_143c3a980_39 *v23;
    struct s_1400fd6e0_0 *v24;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x58_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((struct s_1400d5340_46 *)(((char *)(v5)) + v3 * v2->f0x8_32));
                    goto L_b13;
                }
            }
        }
    }
    sub_140198500(this->f0x20_64, &local_70);
    v7 = (struct s_143c3a980_34 *)local_70;
    if (v7 == NULL) {
        v6 = NULL;
    } else {
        sub_143c3af30(this, &local_48, a2);
        v8 = *(uint64_u *)(v7->f0x8_64 + 56);
        local_58 = local_48;
        v9 = (struct s_143c3a980_36 *)sub_1455293a0(v8, &local_58);
        if (v9 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_143c3a980_33 *)v9->f0xc8_64;
            if (v6 == NULL) {
                v10 = 0x1ffff;
            } else {
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
                v12 = (uint32_t)(((uint64_t)v6 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
            this->f0x58_32 = v10;
        }
    }
L_b13:
    this->vt->vf11(this, &local_70, a3);
    v13 = (void *)local_70;
    if (((v6 == NULL) | (v13 != NULL)) == 0) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
        v15 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1492d7bb8));
        v16 = *(uint64_u *)v6->f0x188_64;
        v17 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        local_64 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
        sub_143c3b0b0(v15, &local_60, v16, &local_64, a3);
        v13 = (void *)local_60;
        local_70 = (uint64_t)v13;
    }
    if (v13 == NULL) {
        return;
    }
    v18 = this->f0x2c_32;
    if (v18 != 0) {
        v19 = (void *)this->f0x30_64;
        v20 = v19;
        v21 = (uint64_t)v18 << 4;
        while (*(uint32_u *)v20 != a3) {
            if (v21 == 16) goto L_b22;
            v20 = ((char *)(v20)) + 16;
            v21 = v21 - 16;
        }
        if ((uint32_t)(~((uint64_t)v20 - (uint64_t)v19) >> 4) != 0) {
            return;
        }
    }
L_b22:
    v22 = (struct s_1400fd6e0_0 *)VCALL(v13, 6)(v13);
    sub_14524c040(v22);
    VCALL(v13, 1)(v13);
    sub_1452ec1a0(v22);
    v23 = (struct s_143c3a980_39 *)local_70;
    v24 = (struct s_1400fd6e0_0 *)VCALL(v23, 6)(v23);
    sub_14524c040(v24);
    v25 = v23->f0x10_64;
    v26 = this->f0x2c_32;
    if (v26 != this->f0x28_32) {
        v27 = v26;
        v28 = (void *)this->f0x30_64;
    } else {
        v29 = (v26 > 1 ? v26 >> 1 : 1) + v26;
        if (v29 < 3) {
            v30 = v26;
            v28 = ((char *)((void *)this)) + 56;
        } else {
            v28 = (void *)sub_144d9c140(8, (uint64_t)v29 << 4);
            v30 = this->f0x2c_32;
        }
        if (v30 != 0) {
            memcpy(v28, ((void *)(this->f0x30_64)), (uint64_t)v30 << 4);
        }
        v31 = (void *)this->f0x30_64;
        if (((v31 == NULL) | ((uint64_t)this + 56 == (uint64_t)v31)) == 0) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        this->f0x30_64 = (uint64_t)v28;
        this->f0x28_32 = v29;
        v27 = this->f0x2c_32;
    }
    this->f0x2c_32 = v27 + 1;
    v32 = ((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 4);
    *(uint32_u *)v32 = a3;
    *(uint64_u *)(((char *)(v32)) + 8) = v25;
    sub_1452ec1a0(v24);
    return;
}

void class_146537150::vf8()
{
    uint32_t v1;
    struct s_143c3ac30_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_1400fd6e0_0 *v5;
    uint64_t local_38;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (struct s_143c3ac30_32 *)this->f0x30_64;
    v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    do {
        sub_143c3adf0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_38, v2->f0x8_64, v2->f0x0_32);
        v4 = (void *)local_38;
        if (v4 != NULL) {
            v5 = (struct s_1400fd6e0_0 *)VCALL(v4, 6)(v4);
            sub_14524c040(v5);
            VCALL(v4, 2)(v4);
            sub_1452ec1a0(v5);
        }
        v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
    } while ((uint64_t)v2 != v3);
    this->f0x2c_32 = 0;
    return;
}

void class_146537150::vf9()
{
    uint32_t v1, v3, v4;
    struct s_143c3acc0_32 *v2;
    void *v5, *v6, *v10, *v13;
    struct s_1416703d0_0 *v7;
    struct s_143c3acc0_34 *v8;
    uint16_t v9;
    uint64_t v11, v12;
    uint64_t local_38;

    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v6)) + 392)));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + 32) + 232)));
    v9 = v8->f0x8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x0_64;
    v11 = (uint64_t)((uint32_t)v9 << 3) * 5;
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        this->vt->vf11(this, &local_38, *(uint32_u *)v13);
        if (local_38 == 0) {
            sub_1416703d0(v7, *(uint32_u *)v13, 0);
        }
        v12 = v12 + 40;
    } while (v11 != v12);
    return;
}

void *class_146537150::sub_143c3ada0(void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143c3ada0_32 *v2;
    uint64_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143c3ada0_32 *)this->f0x30_64;
    v3 = (uint64_t)v1 << 4;
    while (v2->f0x0_32 != a3) {
        if (v3 == 16) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    sub_143c3adf0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492d7bb8)), a2, v2->f0x8_64, a3);
    return a2;
}

void sub_143c3adf0(struct s_143c3adf0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v17, v19, v23;
    struct s_143c3adf0_32 *v2;
    uint64_t v4, v6, v18, v21, v22;
    void *v5, *v11, *v14, *v20;
    uint128_t v8, v12;
    struct s_1402c59f0_0 *v24;
    uint64_t local_28;

    sub_140347fd0(&local_28, ((struct s_1400716e0_0 *)(&g_1492d7b90)));
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v5 = (void *)a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a3) goto continue_143c3aeae;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        v2 = NULL;
                        goto break_b14;
                    }
                    v18 = (uint64_t)v5 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                    v19 = *(uint32_u *)(v18 + 28);
                    if (v19 == 0) {
                        v2 = NULL;
                        goto break_b14;
                    }
                    v20 = *(ptr_u *)(v18 + 32);
                    v21 = (uint64_t)v19 << 3;
                    v22 = 0;
                    for (;;) {
                        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                        if (v2->f0x8_32 == a4) goto break_b14;
                        v22 = v22 + 8;
                        if (v21 == v22) {
                            v2 = NULL;
                            goto break_b14;
                        }
                    }
                continue_143c3aeae:
                    v23 = (v15 - 1) & v15;
                    v15 = v23;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = NULL;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b14:
    v24 = (struct s_1402c59f0_0 *)local_28;
    *(ptr_u *)a2 = v2;
    sub_1402c59f0(v24);
    return;
}

void sub_143c3af30(struct class_146537150 *a1, void *a2, struct s_143c3af30_2 *a3)
{
    struct s_143c3af30_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v3, v4;
    struct s_143c3af30_33 *v10;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint64_t local_70;

    sub_140198500(a1->f0x20_64, &local_70);
    v1 = (struct s_143c3af30_32 *)local_70;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a3 == NULL) {
            v3 = a1->f0x18_64;
            v4 = (uint64_t)local_a8;
            a3 = NULL;
        } else {
            sub_1450fe130(((struct class_1463cdad0 *)(a3->f0x18_64)), &local_78);
            v3 = local_78;
            v4 = (uint64_t)local_a8;
        }
        sub_140382200(((void *)(v3)), ((void *)(v4)), ((uint64_t)(a3)));
        v5 = *(uint128_t *)local_a8;
        v6 = *(uint32_u *)&local_a8[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)&local_a8[16];
        v9 = *(uint128_t *)&local_a8[32];
        v10 = (struct s_143c3af30_33 *)v1->f0x8_64;
        v11 = v_fadd32x4(v5, v5);
        v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v7));
        v17 = v_fmuladd32x4(v_fneg32x4(v7), v15, v_fmul32x4(v12, v11));
        v18 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v10->f0x50_32;
        v21 = v10->f0x54_32;
        v22 = v10->f0x58_32;
        v2 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v9), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v8))));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_143c3b0b0(struct s_143c3b0b0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v11, v12, v13, v16, v18, v19, v20, v23, v27, v28, v29, v30, v33, v35, v36, v37,
        v38, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50, v52, v68, v72, v76, v81, v83, v89, v90,
        v91, v94, v96, v97, v98, v100, v103, v104;
    struct class_146536e90 *v2;
    uint64_t v4, v5, v7, v21, v24, v41, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v67, v69,
        v71, v73, v77, v86, v88, v101, v105;
    uint8_t v8;
    uint128_t v9, v15, v32, v75, v93;
    void *v10, *v14, *v17, *v25, *v31, *v34, *v47, *v62, *v63, *v65, *v66, *v70, *v74, *v78, *v79, *v80,
        *v82, *v84, *v85, *v87, *v92, *v95, *v102;
    struct s_143c3b0b0_32 *v22;
    bool v26, v99;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    v1 = a5;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1492d7b90)));
    sub_143c3adf0(a1, a2, a3, v1);
    if (__builtin_expect(!!(*(uint64_u *)a2 != 0), 0)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
    }
    v2 = (struct class_146536e90 *)sub_144f97130(64);
    if (v2 != NULL) {
        local_7c = *(uint32_u *)a4;
        ((struct class_146536e90 *)(v2))->ctor(&local_7c, v1, a3);
    }
    v3 = a1->f0x0_32;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v8 = (uint8_t)v6 & 0x7f;
    v7 = v6 >> 7;
    local_9c = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    if (v3 == 0) {
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v10 = (void *)a1->f0x8_64;
        v11 = v3 - 1;
        v9 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v7;
        for (;;) {
            v13 = v12 & v11;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v9));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != a3) goto continue_143c3b1d8;
                    v20 = (v13 << 4) | v19;
                    v21 = v20 != -1 ? (uint64_t)v10 + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 16 : 0;
                    if (v20 == -1) goto break_b12;
                    v22 = (struct s_143c3b0b0_32 *)(v21 + 8);
                    goto L_b68;
                continue_143c3b1d8:
                    v23 = (v18 - 1) & v18;
                    v18 = v23;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b12:
    local_b8 = v7;
    local_b0 = (uint64_t)v2;
    local_a8 = (uint64_t)a2;
    local_90 = a3;
    v24 = v3;
    for (;;) {
        v25 = (void *)a1->f0x8_64;
        v26 = (uint32_t)v24 == 0;
        if (v26) {
            v27 = 0;
        } else {
            v28 = v24 - 1;
            v29 = local_b8;
            for (;;) {
                v30 = v29 & v28;
                v31 = ((char *)(v25)) + (uint64_t)v30 * 400;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v9));
                if (v33 != 0) {
                    v34 = ((char *)(v31)) + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint64_u *)(((char *)(v34)) + (uint64_t)v36 * 24) != a3) goto continue_143c3b271;
                        v37 = (uint32_t)v24 << 4;
                        v38 = v36 | (v30 << 4);
                        if (v38 == v37) {
                            v39 = local_b8;
                            v2 = (struct class_146536e90 *)local_b0;
                            a2 = (void *)local_a8;
                            goto break_b58;
                        }
                        a2 = (void *)local_a8;
                        v2 = (struct class_146536e90 *)local_b0;
                        v39 = local_b8;
                        v40 = v37 - 1;
                        v41 = v38;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)((uint32_t)v41 >> 4) * 400 + ((uint32_t)v41 & 0xf)))) goto break_b58;
                            if (v40 == (uint32_t)v41) goto break_b58;
                            v41 = (uint32_t)(v41 + 1);
                        }
                    continue_143c3b271:
                        v42 = (v35 - 1) & v35;
                        v35 = v42;
                    } while (v35 != 0);
                }
                v43 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v43 != 0) break;
                v29 = v30 + 1;
            }
            v44 = a1->f0x4_32;
            if (__builtin_expect(!!(v44 != (uint32_t)v24 * 1392 / 100), 0)) {
                v45 = ctz32(v43);
                v46 = (v30 << 4) | v45;
                *(uint8_t *)(((char *)(v31)) + v45) = local_9c;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v47 = (void *)a1->f0x8_64;
                v48 = a1->f0x0_32 << 4;
                if (v46 != v48) {
                    a2 = (void *)local_a8;
                    v2 = (struct class_146536e90 *)local_b0;
                    v39 = local_b8;
                    v49 = v46;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) break;
                        v50 = v49 + 1;
                        if (v48 == v50) {
                            v49 = v48;
                            break;
                        }
                        v49 = v50;
                    }
                } else {
                    v49 = v46;
                    v39 = local_b8;
                    v2 = (struct class_146536e90 *)local_b0;
                    a2 = (void *)local_a8;
                }
                v51 = (uint64_t)v47 + (uint64_t)(v49 >> 4) * 400 + (uint64_t)(v49 & 0xf) * 24;
                *(uint64_u *)(v51 + 16) = a3;
                *(uint128_u *)(v51 + 24) = 0;
                v24 = a1->f0x0_32;
                *(uint64_u *)(v51 + 32) = 0;
                v25 = (void *)a1->f0x8_64;
                break;
            }
            v27 = v44;
        }
        v52 = v27 << 1;
        local_98 = (uint64_t)v25;
        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
        v54 = (v53 >> 1) | v53;
        v55 = (v54 >> 2) | v54;
        v56 = (v55 >> 4) | v55;
        v57 = (v56 >> 8) | v56;
        v58 = ((v57 >> 16) | v57) + 1;
        v59 = (v58 >> 4) * 400;
        v60 = sub_144d9c140(16, v59);
        a1->f0x8_64 = v60;
        a1->f0x0_32 = (uint32_t)(v58 >> 4);
        v61 = 0;
        do {
            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v60 + v61))) + 8) = 0x8080808080808080;
            v61 = v61 + 400;
        } while (v59 != v61);
        if (__builtin_expect(!!(!v26), 0)) {
            v62 = (void *)local_98;
            local_88 = (uint64_t)(uint32_t)v24 * 400 + (uint64_t)v62;
            do {
                v63 = ((char *)(v62)) + 16;
                v64 = 0;
                do {
                    v65 = ((char *)(v62)) + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b37;
                    v66 = ((char *)(v63)) + v64 * 24;
                    v67 = *(uint64_u *)v66;
                    v68 = a1->f0x0_32 - 1;
                    v69 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                    v70 = (void *)a1->f0x8_64;
                    v71 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                    v72 = (v71 >> 33) ^ v71;
                    v73 = (v72 >> 7) & v68;
                    for (;;) {
                        v74 = ((char *)(v70)) + v73 * 400;
                        v75 = *(uint128_t *)v74;
                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                        if (v76 != 0) break;
                        v73 = ((uint32_t)v73 + 1) & v68;
                    }
                    v77 = ctz32(v76);
                    *(uint8_t *)(((char *)(v74)) + v77) = (uint8_t)v72 & 0x7f;
                    v78 = ((char *)(v74)) + v77 * 24;
                    *(uint64_u *)(((char *)(v78)) + 16) = *(uint64_u *)v66;
                    v79 = ((char *)(v78)) + 24;
                    *(uint128_u *)v79 = 0;
                    v80 = ((char *)(v66)) + 12;
                    v81 = *(uint32_u *)v80;
                    v82 = ((char *)(v66)) + 8;
                    v83 = *(uint32_u *)v82;
                    if (((v83 != 0) | (v81 == 0)) != 1) {
                        v84 = (void *)sub_144d9c140(8, (uint64_t)v81 << 3);
                        v85 = ((char *)(v78)) + 32;
                        *(ptr_u *)v85 = v84;
                        if (__builtin_expect(!!(v84 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v79 = v81;
                        memcpy(v84, ((void *)(*(uint64_u *)(((char *)(v66)) + 16))), (uint64_t)*(uint32_u *)v80 << 3);
                        v86 = *(uint64_u *)v85;
                        *(uint64_u *)v79 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = 0;
                        if (v86 != 0) {
                            sub_144d9c130(v86);
                        }
                    } else {
                        *(uint32_u *)v79 = v83;
                        *(uint32_u *)(((char *)(v78)) + 28) = v81;
                        *(uint32_u *)v80 = 0;
                    }
                    v87 = ((char *)(v78)) + 32;
                    *(uint64_u *)v87 = 0;
                    *(uint64_u *)v87 = *(uint64_u *)(((char *)(v66)) + 16);
                    *(uint8_t *)v65 = 128;
                    *(uint128_u *)v82 = 0;
                continue_b37:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v62 = ((char *)(v62)) + 400;
            } while ((uint64_t)v62 != local_88);
        }
        v88 = local_98;
        if (__builtin_expect(!!(v88 != 0), 0)) {
            sub_144d9c130(v88);
        }
        v24 = a1->f0x0_32;
        a3 = local_90;
    }
break_b58:
    if ((uint32_t)v24 == 0) {
        v89 = 0xffffffff;
    } else {
        v90 = (uint32_t)v24 - 1;
        for (;;) {
            v91 = v39 & v90;
            v92 = ((char *)(v25)) + (uint64_t)v91 * 400;
            v93 = *(uint128_t *)v92;
            v94 = movemask8x16(v_eq8x16(v93, v9));
            if (v94 != 0) {
                v95 = ((char *)(v92)) + 16;
                v96 = (uint16_t)v94;
                do {
                    v97 = ctz32(v96);
                    if (*(uint64_u *)(((char *)(v95)) + (uint64_t)v97 * 24) == a3) {
                        v89 = v97 | (v91 << 4);
                        goto break_b67;
                    }
                    v98 = (v96 - 1) & v96;
                    v96 = v98;
                } while (v96 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0), 1)) {
                v89 = 0xffffffff;
                break;
            }
            v39 = v91 + 1;
        }
    }
break_b67:
    v99 = v89 == -1;
    v22 = (struct s_143c3b0b0_32 *)(v99 ? 0 : (v99 ? 0 : (uint64_t)v25 + (uint64_t)(v89 >> 4) * 400 + (uint64_t)(v89 & 0xf) * 24 + 16) + 8);
L_b68:
    v100 = v22->f0x4_32;
    if (v100 != v22->f0x0_32) {
        v101 = v100;
        v102 = (void *)v22->f0x8_64;
    } else {
        v103 = (v100 > 1 ? v100 >> 1 : 1) + v100;
        v102 = (void *)sub_144d9c140(8, (uint64_t)v103 << 3);
        v104 = v22->f0x4_32;
        if (v104 != 0) {
            memcpy(v102, ((void *)(v22->f0x8_64)), (uint64_t)v104 << 3);
        }
        v105 = v22->f0x8_64;
        if (v105 != 0) {
            sub_144d9c130(v105);
        }
        v22->f0x8_64 = (uint64_t)v102;
        v22->f0x0_32 = v103;
        v101 = v22->f0x4_32;
    }
    v22->f0x4_32 = v101 + 1;
    *(ptr_u *)(((char *)(v102)) + ((uint64_t)(uint32_t)v101 << 3)) = v2;
    *(ptr_u *)a2 = v2;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
}

struct class_146536e90 *class_146536e90::ctor(void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4;
    struct s_143c3b770_32 *v2;
    void *v5;
    struct s_143c3b770_33 *v6;

    this->f0x8_32 = a3;
    this->f0xc_32 = 0;
    this->f0x10_64 = a4;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146536e90_vtbl *)((void *)&g_146536e90));
    v1 = *(uint32_u *)a2;
    this->f0x20_32 = v1;
    this->f0x28_64 = 0;
    if (v1 == 0x1ffff) {
        this->f0x18_32 = 2;
        return this;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((struct s_1401648f0_32 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
            if (v6 != NULL) {
                this->f0x28_64 = v6->f0x110_64;
                *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)v6)) + 32);
                return this;
            }
        }
    }
    this->f0x18_32 = 2;
    return this;
}

int32_t sub_143c3b810(struct s_143c3b810_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    if (v1 == 0) {
        a1->f0x1c_32 = 7;
        return v1;
    }
    return v1;
}

void sub_143c3b830(struct s_143c3b830_0 *a1)
{
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}

void sub_143c3b840(struct s_143c3b840_0 *a1)
{
    a1->f0x1c_32 = 8;
    return;
}

int32_t class_146536e90::vf4()
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_143c3b850_32 *v3;
    void *v6;
    struct s_143c3b850_33 *v7;
    uint64_t v8;

    v1 = this->f0x18_32;
    if (v1 != 5 && v1 != 3) {
        return (uint64_t)v1;
    }
    v2 = this->f0x20_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)), 0)) {
        return (uint64_t)v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 392)));
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    if (v1 == 3) {
        sub_1416703d0(v7, this->f0x8_32, 1);
    }
    sub_141670590(v7, this->f0x8_32, 1, 12);
    v8 = sub_142666b60(((struct s_141425030_0 *)(v7->f0xc8_64)), this->f0x8_32);
    if ((uint8_t)v8 != 0) {
        v9 = 7;
    } else {
        v8 = sub_142666b80(((struct s_142666b80_0 *)(v7->f0xc8_64)), this->f0x8_32);
        v9 = (uint32_t)((uint32_t)v8 == 0) + 6;
    }
    this->f0x18_32 = v9;
    return v8;
}

void class_146536e90::vf5()
{
    uint32_t v1, v3, v4, v7;
    struct s_143c3b940_32 *v2;
    void *v5;
    struct s_1416703d0_0 *v6;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140a5e540_33 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        if (this->f0x18_32 != 8) {
            sub_1416703d0(v6, v7, 1); return;
        }
        sub_142666a00(v6, v7); return;
    }
    return;
}

uint64_t class_146536e90__vf6(void)
{
    return (uint64_t)&g_1492d7b68;
}

uint64_t class_146536e90::vf7(uint64_t a2, uint64_t a3, struct s_14007c4d0_32 *a4)
{
    uint32_t v1, v3, v4, v7, v9, v11, v13, v14, v15, v20, v23, v24, v35, v39, v42, v43, v44;
    struct s_143c3b9d0_32 *v2;
    void *v5, *v8, *v10, *v17, *v19, *v25, *v26, *v36, *v38, *v45, *v46;
    uint64_t v6, v18, v21, v28, v34, v37, v40, v48;
    struct s_143c3b9d0_33 *v12;
    float v16;
    struct s_143c3b9d0_34 *v22;
    struct s_143c3b9d0_35 *v27;
    struct s_143c3b9d0_36 *v29;
    uint128_t v30, v31, v32, v33, v50, v51, v52, v53;
    struct s_143c3b9d0_37 *v41;
    struct s_143c3b9d0_38 *v47;
    struct s_143c3b9d0_39 *v49;
    uint8_t local_e1;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = this->f0x8_32;
    local_e0 = (uint64_t)this;
    *(ptr_u *)&local_c8[40] = v5;
    v8 = ((char *)(v5)) + v6;
    v9 = *(uint32_u *)(((char *)(v8)) + 476);
    v10 = *(ptr_u *)(((char *)(v8)) + 480);
    sub_14265e460(v9, v10, ((struct s_14001b020_1 *)(local_98)), v7);
    v11 = a4->f0x0_32;
    local_e1 = 1;
    *(uint64_u *)&local_c8[32] = a3;
    if (v11 != 0 || a4->f0x4_32 != 0) {
        v12 = (struct s_143c3b9d0_33 *)local_e0;
    } else {
        v12 = (struct s_143c3b9d0_33 *)local_e0;
        if (a4->f0x8_32 == 0) {
            local_e1 = a4->f0xc_32 != 0;
        }
    }
    v13 = *(uint32_u *)&local_98[8];
    *(ptr_u *)&local_c8[24] = a4;
    if (v13 == 0) {
        local_e0 = 0;
        v14 = v9;
        v15 = v7;
        v16 = 3.4028235e38f;
    } else {
        v17 = *(ptr_u *)local_98;
        v18 = 0;
        v19 = NULL;
        v16 = 3.4028235e38f;
        do {
            v20 = *(uint32_u *)(((char *)(v17)) + (v18 << 2));
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b33;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) goto continue_b33;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b33;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b33;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b33;
            v26 = ((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32;
            v27 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v26)) + 32)));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v28 = v27->f0x60_64;
            }
            if (v28 != a2) goto continue_b33;
            if (__builtin_expect(!!(local_e1 != 0), 1)) {
                VCALL(v26, 15)(v26, local_d8, v22, v24);
                v29 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_c8[24]));
                if (__builtin_expect(!!(v29->f0x0_32 != *(uint32_u *)local_d8 || v29->f0x4_32 != *(uint32_u *)&local_d8[4] || v29->f0x8_32 != *(uint32_u *)&local_d8[8] || v29->f0xc_32 != *(uint32_u *)&local_d8[12]), 0)) {
                    v12 = (struct s_143c3b9d0_33 *)local_e0;
                    goto continue_b33;
                }
            }
            local_78 = *(uint128_t *)(((char *)(v26)) + 112);
            sub_144dc3790(&local_78, local_d8);
            v30 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)*(uint64_u *)&local_c8[32]);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (v19 == NULL) {
                v16 = as_f32((uint32_t)v33);
                v19 = v26;
                v12 = (struct s_143c3b9d0_33 *)local_e0;
            } else {
                v12 = (struct s_143c3b9d0_33 *)local_e0;
                if (v16 > as_f32((uint32_t)v33)) {
                    v19 = v26;
                    v16 = as_f32((uint32_t)v33);
                }
            }
        continue_b33:
            v18 = v18 + 1;
        } while (v13 != v18);
        local_e0 = (uint64_t)v19;
        v34 = *(uint64_u *)&local_c8[40] + v6;
        v14 = *(uint32_u *)(v34 + 476);
        v10 = *(ptr_u *)(v34 + 480);
        v15 = v12->f0x8_32;
    }
    sub_14265e420(v14, v10, ((struct s_14001b020_1 *)(local_d8)), v15);
    v35 = *(uint32_u *)&local_d8[8];
    if (v35 == 0) {
        return local_e0;
    }
    v36 = *(ptr_u *)local_d8;
    v37 = 0;
    v38 = (void *)local_e0;
    do {
        v39 = *(uint32_u *)(((char *)(v36)) + (v37 << 2));
        v40 = (uint64_t)v39 & 0x1ffff;
        if (v40 == 0x1ffff) goto continue_b58;
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
        if (v41 == NULL) goto continue_b58;
        v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
        if (((v42 >> 17) & 0x3ff) != v39 >> 22) goto continue_b58;
        v43 = v41->f0x30_32;
        v44 = v42 & v43;
        if (v44 != v43) goto continue_b58;
        v45 = (void *)v41->f0x0_64;
        if (v45 == NULL) goto continue_b58;
        v46 = ((char *)(v45)) + (uint32_t)v40 * v41->f0x8_32;
        v47 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v46)) + 32)));
        if (v47 == NULL) {
            v48 = 0;
        } else {
            v48 = v47->f0x60_64;
        }
        if (v48 != a2) goto continue_b58;
        if (local_e1 != 0) {
            VCALL(v46, 15)(v46, local_c8, v43, v44);
            v49 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_c8[24]));
            if (v49->f0x0_32 != *(uint32_u *)local_c8 || v49->f0x4_32 != *(uint32_u *)&local_c8[4] || v49->f0x8_32 != *(uint32_u *)&local_c8[8] || v49->f0xc_32 != *(uint32_u *)&local_c8[12]) goto continue_b58;
        }
        local_88 = *(uint128_t *)(((char *)(v46)) + 112);
        sub_144dc3790(&local_88, local_c8);
        v50 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)*(uint64_u *)&local_c8[32]);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (v38 == NULL) {
            v16 = as_f32((uint32_t)v53);
            v38 = v46;
        } else if (v16 > as_f32((uint32_t)v53)) {
            v38 = v46;
            v16 = as_f32((uint32_t)v53);
        }
    continue_b58:
        v37 = v37 + 1;
    } while (v35 != v37);
    return (uint64_t)v38;
}

void class_146536e90::vf8()
{
    uint32_t v1, v3, v4, v7, v8, v10, v12, v13, v16, v17, v18, v19, v21, v23, v24;
    struct s_143c3be40_32 *v2;
    void *v5, *v9, *v14, *v22;
    struct s_143c3be40_33 *v6;
    uint128_t v11, v15;
    uint8_t v20;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    this->sub_143c3c1c0();
    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        this->f0x18_32 = 2;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        this->f0x18_32 = 2;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        this->f0x18_32 = 2;
        return;
    }
    v6 = ((struct s_143c3be40_33 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 == NULL) {
        this->f0x18_32 = 2;
        return;
    }
    v7 = this->f0x8_32;
    v8 = v6->f0x128_32;
    if (v8 != 0) {
        v9 = (void *)v6->f0x130_64;
        v10 = v8 - 1;
        v11 = (uint8_t)v7 & 0x7f;
        v12 = v7 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 80;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2) + 16) != v7) goto continue_143c3bf25;
                    if ((v18 | (v13 << 4)) == -1) goto break_b18;
                    this->f0x18_32 = 1;
                    return;
                continue_143c3bf25:
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b18:
    v20 = v6->f0xc1_8;
    this->f0x18_32 = (uint32_t)(v20 == 4) | 4;
    v21 = v6->f0xfc_32;
    v22 = (void *)v6->f0x100_64;
    v23 = (uint32_t)sub_141425530(v21, v22, v7);
    if (v23 == -1) {
        return;
    }
    if (*(uint32_u *)(((char *)(v22)) + (uint64_t)v23 * 24 + 4) != 0) {
        if (v20 != 4) {
            return;
        }
        this->f0x18_32 = 8;
        return;
    }
    v24 = (uint32_t)sub_141425530(v21, v22, v7);
    if (v24 == -1) {
        this->f0x18_32 = 3;
        return;
    }
    if ((*(uint8_t *)(((char *)(v22)) + (uint64_t)v24 * 24 + 8) & 4) == 0) {
        this->f0x18_32 = 3;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142666b60(((struct s_141425030_0 *)(v6->f0xc8_64)), v7) == 0), 1)) {
        if ((uint32_t)sub_142666b80(((struct s_142666b80_0 *)(v6->f0xc8_64)), this->f0x8_32) != 0) {
            this->f0x18_32 = 6;
            return;
        }
    }
    this->f0x18_32 = 7;
    return;
}

void class_146536e90::vf9()
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_143c3c030_32 *v2;
    void *v5, *v8;
    struct s_143c3c030_33 *v6;

    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14265dfc0_0 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        v8 = (void *)v6->f0x100_64;
        v9 = (uint32_t)sub_141425530(v6->f0xfc_32, v8, v7);
        if (v9 == -1) {
            v10 = v7;
        } else {
            *(uint32_u *)(((char *)(v8)) + (uint64_t)v9 * 24 + 4) = 0x7fff;
            v10 = this->f0x8_32;
        }
        sub_14265dfc0(v6, v10);
        this->f0x18_32 = 8;
    }
    return;
}

void class_146536e90::vf10()
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_143c3c0f0_32 *v2;
    void *v5, *v8;
    struct s_143c3c0f0_33 *v6;

    if (this->f0x18_32 != 8) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e58198));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_14265dfc0_0 *)(*(ptr_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 392)));
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        v8 = (void *)v6->f0x100_64;
        v9 = (uint32_t)sub_141425530(v6->f0xfc_32, v8, v7);
        if (v9 == -1) {
            v10 = v7;
        } else {
            *(uint32_u *)(((char *)(v8)) + (uint64_t)v9 * 24 + 4) = 0;
            v10 = this->f0x8_32;
        }
        sub_14265dfc0(v6, v10);
        this->f0x18_32 = 9;
    }
    return;
}

void class_146536e90::sub_143c3c1c0()
{
    uint32_t v1, v3, v7, v9;
    struct s_143c3c1c0_32 *v2;
    uint64_t v4, v6;
    struct s_143c3c1c0_33 *v5;
    struct s_143c3c1c0_34 *v8;
    uint128_t local_18;

    v1 = this->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e58198));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    v4 = this->f0x28_64;
    local_18 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v5 = (struct s_143c3c1c0_33 *)sub_1455293a0(v4, &local_18);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0xc8_64;
    if (v6 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e58198));
        v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    this->f0x20_32 = v7;
    return;
}

void class_146536ef0::dtor()
{
    void *v1;

    this->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    this->f0x2c_32 = 0;
    v1 = (void *)this->f0x30_64;
    if (((v1 == NULL) | ((uint64_t)this + 56 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 2;
    this->f0x30_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_146536ef0 *class_146536ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146536ef0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee208)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1465370f0 *sub_143c3c340(uint64_t a1)
{
    struct class_1465370f0 *v1;

    v1 = (struct class_1465370f0 *)sub_144f97130(96);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    v1->f0x58_64 = 0;
    return v1;
}

struct class_1465370f0 *sub_143c3c390(uint64_t a1, void *a2)
{
    struct class_1465370f0 *v1;
    uint8_t v2;

    v1 = ((struct class_1465370f0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    v1->f0x58_64 = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return v1;
}

struct class_1465370f0 *class_1465370f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465370f0_vtbl *)((void *)&g_1465370f0));
    this->vf8();
    ((struct class_146536ef0 *)((struct class_146536ef0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465370f0::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee248)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1465370f0::vf7(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v10, v15, v19, v21;
    uint32_t v2, v5, v7, v8, v9, v12, v20, v23, v24;
    void *v4, *v6, *v11, *v13, *v14, *v22, *v25, *v26;
    struct s_1400fd6e0_0 *v16;
    struct s_143c3c460_32 *v17;
    struct s_1400fd6e0_0 *v18;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;

    if (a3 == 0) {
        return;
    }
    sub_143c3c940(this->f0x20_64, &local_38);
    v1 = local_38;
    if (v1 != 0) {
        if (this->f0x58_64 == 0) {
            v2 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v1 % *(uint32_u *)&g_14a0242c8) << 2));
            if (v2 == -1) {
                v3 = 0x3fffff;
            } else {
                v4 = *(ptr_u *)&g_14a0242b0;
                v5 = v2;
                for (;;) {
                    v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
                    if (*(uint64_u *)v6 == v1) break;
                    v7 = *(uint32_u *)(((char *)(v6)) + 12);
                    if (v7 == -1) {
                        v3 = 0x3fffff;
                        goto L_b10;
                    }
                    v5 = v7;
                }
                v8 = *(uint32_u *)(((char *)(v6)) + 8);
                if (v8 == -1) {
                    v3 = 0x3fffff;
                } else {
                    v3 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | (v8 & 0x3fffff);
                }
            }
        L_b10:
            sub_1423d0d80(local_48, v3);
            v9 = *(uint32_u *)local_48;
            if ((~v9 & 0x3fffff) != 0) {
                this->f0x58_64 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v9)));
            }
        }
    }
    v10 = a3;
    this->vt->vf11(this, local_48, v10);
    v11 = *(ptr_u *)local_48;
    if (v11 == NULL) {
        sub_143c3c980(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_40, v10 | (v1 << 32), this->f0x58_64, a3);
        v11 = (void *)local_40;
        *(ptr_u *)local_48 = v11;
        if (v11 == NULL) {
            return;
        }
    }
    v12 = this->f0x2c_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x30_64;
        v14 = v13;
        v15 = (uint64_t)v12 << 4;
        while (*(uint32_u *)v14 != a3) {
            if (v15 == 16) goto L_b20;
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 16;
        }
        if ((uint32_t)(~((uint64_t)v14 - (uint64_t)v13) >> 4) != 0) {
            return;
        }
    }
L_b20:
    v16 = (struct s_1400fd6e0_0 *)VCALL(v11, 6)(v11);
    sub_14524c040(v16);
    VCALL(v11, 1)(v11);
    sub_1452ec1a0(v16);
    v17 = ((struct s_140481920_32 *)(*(ptr_u *)local_48));
    v18 = (struct s_1400fd6e0_0 *)VCALL(v17, 6)(v17);
    sub_14524c040(v18);
    v19 = v17->f0x10_64;
    v20 = this->f0x2c_32;
    if (v20 != this->f0x28_32) {
        v21 = v20;
        v22 = (void *)this->f0x30_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        if (v23 < 3) {
            v24 = v20;
            v22 = ((char *)((void *)this)) + 56;
        } else {
            v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 4);
            v24 = this->f0x2c_32;
        }
        if (v24 != 0) {
            memcpy(v22, ((void *)(this->f0x30_64)), (uint64_t)v24 << 4);
        }
        v25 = (void *)this->f0x30_64;
        if (((v25 == NULL) | ((uint64_t)this + 56 == (uint64_t)v25)) == 0) {
            sub_144d9c130(((uint64_t)(v25)));
        }
        this->f0x30_64 = (uint64_t)v22;
        this->f0x28_32 = v23;
        v21 = this->f0x2c_32;
    }
    this->f0x2c_32 = v21 + 1;
    v26 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 4);
    *(uint32_u *)v26 = a3;
    *(uint64_u *)(((char *)(v26)) + 8) = v19;
    sub_1452ec1a0(v18);
    return;
}

void class_1465370f0::vf8()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1400fd6e0_0 *v6;
    uint64_t local_40;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        this->f0x2c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        sub_143c3c820(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), &local_40, *(uint64_u *)(((char *)(v2)) + v4 + 8));
        v5 = (void *)local_40;
        if (v5 != NULL) {
            v6 = (struct s_1400fd6e0_0 *)VCALL(v5, 6)(v5);
            sub_14524c040(v6);
            VCALL(v5, 2)(v5);
            sub_1452ec1a0(v6);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    this->f0x2c_32 = 0;
    return;
}

uint64_t class_1465370f0::vf9()
{
    void *v1, *v4, *v7;
    struct s_143c3c740_32 *v2;
    uint16_t v3;
    uint64_t v5, v6;
    uint64_t local_38;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_143c3c740_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)v2->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint16_u *)(((char *)(v1)) + 232);
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)(((char *)(v1)) + 224);
    v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        v1 = (void *)this->vt->vf11(this, &local_38, *(uint32_u *)v7);
        if (local_38 == 0) {
            v1 = (void *)sub_143e5b550(((struct s_143e5b550_0 *)(v2)), *(uint32_u *)v7);
        }
        v6 = v6 + 24;
    } while (v5 != v6);
    return (uint64_t)v1;
}

void *class_1465370f0::sub_143c3c7d0(void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143c3c7d0_32 *v2;
    uint64_t v3;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_143c3c7d0_32 *)this->f0x30_64;
    v3 = (uint64_t)v1 << 4;
    while (v2->f0x0_32 != a3) {
        if (v3 == 16) {
            *(uint64_u *)a2 = 0;
            return a2;
        }
        v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    sub_143c3c820(((struct s_1400277e0_0 *)(*(uint64_u *)&g_1492d7bb8)), a2, v2->f0x8_64);
    return a2;
}

void sub_143c3c820(struct s_143c3c820_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v3, v7, v9, v10, v13, v15, v16, v17, v18;
    uint64_t v2, v4, v6;
    void *v5, *v11, *v14;
    uint128_t v8, v12;
    struct s_1402c59f0_0 *v19;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_1492d7b90)));
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v5 = (void *)a1->f0x18_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != a3) goto continue_143c3c8db;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) {
                        v2 = 0;
                        goto break_b11;
                    }
                    v2 = *(uint64_u *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                    goto break_b11;
                continue_143c3c8db:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v19 = (struct s_1402c59f0_0 *)local_20;
    *(uint64_u *)a2 = v2;
    sub_1402c59f0(v19);
    return;
}

void sub_143c3c940(uint64_t a1, void *a2)
{
    struct s_143c3c940_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140198500(a1, &local_18);
    v1 = (struct s_143c3c940_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(v1->f0x8_64 + 56);
    }
    *(uint64_u *)a2 = v2;
    return;
}

void sub_143c3c980(struct s_143c3c980_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28,
        v30, v31, v32, v34, v51, v55, v59, v60;
    struct class_146537090 *v2;
    uint64_t v3, v4, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47, v50, v52, v54, v56;
    uint8_t v7;
    void *v8, *v14, *v17, *v29, *v45, *v46, *v48, *v49, *v53, *v57;
    uint128_t v15, v58;
    uint64_t local_98;

    v1 = a5;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1492d7b90)));
    sub_143c3c820(a1, a2, a3);
    if (__builtin_expect(!!(*(uint64_u *)a2 != 0), 0)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
    }
    v2 = (struct class_146537090 *)sub_144f97130(40);
    if (v2 != NULL) {
        v2->f0x8_32 = v1;
        v2->f0xc_32 = 0;
        v2->f0x10_64 = a3;
        v2->f0x18_64 = 0;
        v2->vt = ((struct class_146537090_vtbl *)((void *)&g_146537090));
        v2->f0x20_64 = a4;
    }
    v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v8 = (void *)a1->f0x18_64;
        v9 = a1->f0x10_32;
        local_98 = (uint64_t)v8;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v9 - 1;
            v13 = v6 & v12;
            for (;;) {
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) != a3) goto continue_143c3cae3;
                        v20 = v9 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            *(ptr_u *)a2 = v2;
                            sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                        }
                        v22 = v20 - 1;
                        v23 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) {
                                *(ptr_u *)a2 = v2;
                                sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                            }
                            if (v22 != (uint32_t)v23) {
                                v23 = (uint32_t)(v23 + 1);
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)a2 = v2;
                        sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
                    continue_143c3cae3:
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                }
                v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v25 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v26 = a1->f0x14_32;
            if (v26 != v9 * 1392 / 100) {
                v27 = ctz32(v25);
                v28 = (v13 << 4) | v27;
                *(uint8_t *)(((char *)(v14)) + v27) = v7;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v29 = (void *)a1->f0x18_64;
                v30 = a1->f0x10_32 << 4;
                if (v28 != v30) {
                    v31 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                } else {
                    v31 = v28;
                }
                v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                *(uint64_u *)(v33 + 16) = a3;
                *(ptr_u *)(v33 + 24) = v2;
                break;
            }
            v10 = v26;
            v11 = v9;
        }
        v34 = v10 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 272;
        v42 = sub_144d9c140(16, v41);
        a1->f0x18_64 = v42;
        a1->f0x10_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 272;
        } while (v41 != v43);
        if (v11 != 0) {
            v44 = (uint64_t)v11 * 272 + (uint64_t)v8;
            v45 = v8;
            do {
                v46 = ((char *)(v45)) + 16;
                v47 = 0;
                do {
                    v48 = ((char *)(v45)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b23;
                    v49 = ((char *)(v46)) + (v47 << 4);
                    v50 = *(uint64_u *)v49;
                    v51 = a1->f0x10_32 - 1;
                    v52 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v53 = (void *)a1->f0x18_64;
                    v54 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v55 = (v54 >> 33) ^ v54;
                    v56 = (v55 >> 7) & v51;
                    for (;;) {
                        v57 = ((char *)(v53)) + v56 * 272;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v51;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(((char *)(v57)) + (v60 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v48 = 128;
                continue_b23:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v45 = ((char *)(v45)) + 272;
            } while ((uint64_t)v45 != v44);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    *(ptr_u *)a2 = v2;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1492d7b90))); return;
}

void class_146537090::vf4()
{
    struct s_143c3cdb0_32 *v1;

    if (this->f0x18_32 == 5) {
        v1 = ((struct class_14655ce30 *)(*(ptr_u *)this->f0x20_64));
        if (v1 != NULL) {
            sub_143e53e60(v1, this->f0x8_32, 1);
            sub_143e5b7e0(v1->f0xb4_32, ((struct s_143e539b0_33 *)(v1->f0xb8_64)), this->f0x8_32);
        }
        this->f0x18_32 = 6;
    }
    return;
}

void class_146537090::vf5()
{
    void *v1;
    struct s_143e5b550_0 *v2;

    if (this->f0x18_32 != 8) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            v2 = ((struct s_143e5b550_0 *)(*(ptr_u *)v1));
            if (v2 != NULL) {
                sub_143e5b550(v2, this->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t class_146537090__vf6(void)
{
    return (uint64_t)&g_1492d7b40;
}

uint64_t class_146537090::vf7(uint64_t a2, uint64_t a3, struct s_14007c4d0_32 *a4)
{
    uint64_t r11;
    void *v1, *v6, *v9, *v18, *v19;
    struct s_143c3ce40_32 *v2;
    uint32_t v3, v5, v11, v14, v15, v16, v17;
    uint64_t v4, v7, v8, v12, v21;
    float v10, v26;
    struct s_143c3ce40_33 *v13;
    struct s_143c3ce40_34 *v20;
    struct s_143c3ce40_35 *v22;
    uint128_t v23, v24, v25;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_143c3ce40_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    local_b0 = a2;
    sub_143e5b8e0(v2->f0xb4_32, ((struct s_140589990_39 *)(v2->f0xb8_64)), ((struct s_14001b020_1 *)(local_88)), this->f0x8_32);
    v3 = (r11 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a4->f0x0_32 != 0 || a4->f0x4_32 != 0), 1)) {
        v4 = local_b0;
    } else {
        v4 = local_b0;
        if (a4->f0x8_32 == 0) {
            v3 = (r11 & 0xffffffffffffff00) | (uint8_t)(a4->f0xc_32 != 0);
        }
    }
    v5 = *(uint32_u *)&local_88[8];
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    v6 = *(ptr_u *)local_88;
    *(ptr_u *)&local_a8[24] = a4;
    *(uint64_u *)&local_a8[16] = a3;
    v7 = (uint64_t)v5 << 2;
    v8 = 0;
    v9 = NULL;
    v10 = 3.4028235e38f;
    do {
        v11 = *(uint32_u *)(((char *)(v6)) + v8);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b27;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_b27;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        v15 = (v14 >> 17) & 0x3ff;
        if (v15 != v11 >> 22) goto continue_b27;
        v16 = v13->f0x30_32;
        v17 = v14 & v16;
        if (v17 != v16) goto continue_b27;
        v18 = (void *)v13->f0x0_64;
        if (v18 == NULL) goto continue_b27;
        v19 = ((char *)(v18)) + (uint32_t)v12 * v13->f0x8_32;
        v20 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v19)) + 32)));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x60_64;
        }
        if (v21 != v4) goto continue_b27;
        if ((uint8_t)v3 != 0) {
            VCALL(v19, 15)(v19, local_a8, v17, v15);
            v22 = ((struct s_14007c4d0_32 *)(*(ptr_u *)&local_a8[24]));
            if (__builtin_expect(!!(v22->f0x0_32 != *(uint32_u *)local_a8 || v22->f0x4_32 != *(uint32_u *)&local_a8[4] || v22->f0x8_32 != *(uint32_u *)&local_a8[8]), 0)) {
                v4 = local_b0;
                v3 = v3;
                goto continue_b27;
            }
            v4 = local_b0;
            v3 = v3;
            if (v22->f0xc_32 != *(uint32_u *)&local_a8[12]) goto continue_b27;
        }
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v9 = v19;
        } else {
            local_78 = *(uint128_t *)(((char *)(v19)) + 112);
            sub_144dc3790(&local_78, local_a8);
            v23 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)*(uint64_u *)&local_a8[16]);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v4 = local_b0;
            v3 = v3;
            v9 = v10 > v26 ? v19 : v9;
            v10 = f32_min_x86(v26, v10);
        }
    continue_b27:
        v8 = v8 + 4;
    } while (v7 != v8);
    return (uint64_t)v9;
}

void class_146537090::vf8()
{
    void *v1;
    struct s_143c3d090_32 *v2;
    uint32_t v3, v5;
    struct s_143e5b7e0_1 *v4;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        this->f0x18_32 = 2;
    } else {
        v2 = ((struct s_143c3d090_32 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            this->f0x18_32 = 4;
        } else {
            v3 = this->f0x8_32;
            v5 = v2->f0xb4_32;
            v4 = (struct s_143e5b7e0_1 *)v2->f0xb8_64;
            if ((uint8_t)sub_143e5b8b0(v5, v4, v3) == 0) {
                if ((uint8_t)sub_143e5b7e0(v5, v4, v3) == 0) {
                    if ((uint8_t)sub_143e5b880(v2->f0xb4_32, ((void *)(v2->f0xb8_64)), this->f0x8_32) == 0) {
                        this->f0x18_32 = 5;
                    } else {
                        this->f0x18_32 = 6;
                    }
                } else {
                    this->f0x18_32 = 7;
                }
            } else {
                this->f0x18_32 = 8;
            }
        }
    }
    return;
}

void class_146537090::vf9()
{
    void *v1;
    struct s_143e53e60_0 *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = ((struct class_14655ce30 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            sub_143e53e60(v2, this->f0x8_32, 0);
            this->f0x18_32 = 8;
        }
    }
    return;
}

void class_146537090::vf10()
{
    void *v1;
    struct s_143c3d190_32 *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        if (this->f0x18_32 == 8) {
            v2 = ((struct s_143c3d190_32 *)(*(ptr_u *)v1));
            if (v2 != NULL) {
                sub_143e5b910(v2->f0xb4_32, ((struct s_1413c39e0_0 *)(v2->f0xb8_64)), this->f0x8_32);
                this->f0x18_32 = 9;
            }
        }
    }
    return;
}

struct class_146536ef0 *sub_143c3d1e0(uint64_t a1)
{
    struct class_146536ef0 *v1;

    v1 = (struct class_146536ef0 *)sub_144f97130(88);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    return v1;
}

struct class_146536ef0 *sub_143c3d230(uint64_t a1, void *a2)
{
    struct class_146536ef0 *v1;
    uint8_t v2;

    v1 = ((struct class_146536ef0 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146536ef0_vtbl *)((void *)&g_146536ef0));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    v1->f0x30_64 = (uint64_t)v1 + 56;
    v1->f0x28_32 = 2;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 96;
    return v1;
}
