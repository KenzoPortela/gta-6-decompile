#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8800.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/peds/peds_144720830.h"
#include "americas/src/sub_story/game/peds/peds_144723030.h"
#include "americas/src/sub_story/game/peds/peds_14475e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"

void sub_14575f6e0(struct class_14666eb90 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    local_11 = 0;
    v1 = sub_14575fdb0(a1, &local_11);
    sub_141460bb0(a1, (uint32_t)v1);
    if (local_11 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    sub_144ecf9b0(); return;
}

void sub_14575f730(struct class_14666eb90 *a1)
{
    struct class_146522ee0 *v1;

    v1 = (struct class_146522ee0 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_146522ee0 *)(v1))->ctor(10.0f, -1.0f, -1.0f);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}

void sub_14575f780(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140f371e0(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14575f7c0(v1, ((struct s_140001440_32 *)(sub_144f3a220(a1)))); return;
}

void sub_14575f7c0(void *a1, struct s_1419fcde0_1 *a2)
{
    struct s_14575f7c0_32 *v1;

    v1 = (struct s_14575f7c0_32 *)VCALL(a1, 44)(a1);
    if (v1 == NULL || (v1->f0x6168_8 & 2) != 0) {
        return;
    }
    sub_1419fcde0(v1, a2, 0, 0); return;
}

void sub_14575f800(struct class_14666eb90 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141885c60(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)));
    sub_14575fa60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144ecf9b0(); return;
}

void sub_14575f840(struct class_14666eb90 *a1)
{
    uint32_t v1;
    struct s_14575f840_33 *v2;
    uint32_t v3;
    struct s_14575f840_34 *v4;
    struct s_141463740_1 *v5;

    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14575f840_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0), 1)) {
        v3 = a1->f0x648_32;
        if (v3 <= -1) {
            v4 = (struct s_14575f840_34 *)sub_141460980(v1);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_141463740_1 *)sub_144fce000(v4->f0x14_32);
            }
            sub_141463740(a1, v5, 1); return;
        }
        sub_141460bb0(a1, (uint32_t)v3);
        if (a1->f0x648_32 != -1) {
            a1->f0x648_32 = 0xffffffff;
        }
    } else if (a1->f0xd4_f32 > *(float_u *)&g_14a020e88) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

uint64_t class_1461f8760::vf28()
{
    struct class_1461f8760 *self = this;
    if ((int32_t)self->f0x78_32 >= 1) {
        self = (struct class_1461f8760 *)self->f0x40_64;
    }
    return self->vt->vf8__purecall(self);
}

int8_t sub_14575f930(struct s_14575f930_0 *a1)
{
    struct s_14575f930_32 *v1;
    uint32_t v2;
    struct s_14575f930_33 *v3;
    uint16_t v4;
    struct s_140a3cda0_0 *v5;
    uint64_t v6, v8;
    struct s_14575f930_34 *v7;

    v1 = (struct s_14575f930_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14575f930_33 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (__builtin_expect(!!((((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0)), 1)) {
            return 0;
        }
    }
    v5 = (struct s_140a3cda0_0 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140a3cda0(v5) != 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v6 != 0) {
        v7 = (struct s_14575f930_34 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v6 + 5136)), 0);
        if (v7 != NULL && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v7->f0x28_64 + 40) + 16) + 845) & 0x40) != 0) {
            return 0;
        }
    }
    v8 = sub_141637680(a1);
    return v8 != 0;
}

void sub_14575f9f0(struct class_14666eb90 *a1)
{
    uint32_t v1, v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141885c60(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)));
    v1 = a1->f0x660_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
        v2 = v1 & 0xdfff;
        a1->f0x660_16 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!(((!((v3 >> 14) & 1) | a1->f0xc4_8) & 1) == 0), 0)) {
        a1->f0x660_16 = v3 & 0xbfff;
    }
    sub_144ecf9b0(); return;
}

void sub_14575fa60(struct s_14575fa60_0 *a1)
{
    uint32_t v1;
    struct s_14575fa60_32 *v2;
    struct s_14575fa60_33 *v3;
    struct s_14575fa60_34 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14575fa60_32 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14575fa60_33 *)sub_1411029d0(v2->f0xbd0_64, v2->f0xbe5_8);
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 442) {
            return;
        }
    }
    v4 = (struct s_14575fa60_34 *)sub_144f013e0(v1);
    if (v4 != NULL && (v4->f0x5a1_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1419dd470(v1) == 0) {
        return;
    }
    sub_1419dd520(a1, 1, 0); return;
}

int32_t sub_14575fae0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1;
    v2 = a1 - 2;
    if (v2 <= 20 && ((uint32_t)0x1e03cb >> (v2 & 0x1f)) & 1) {
        v1 = *(uint32_u *)(g_1463ae994 + ((uint64_t)v2 << 2));
    }
    return v1;
}

struct class_146522ee0 *class_146522ee0::ctor(float a2, float a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146522ee0_vtbl *)((void *)&g_146522ee0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = as_u32(a2);
    this->f0x11c_32 = as_u32(a3);
    this->f0x120_32 = as_u32(a4);
    this->f0x124_64 = 0xffffffff;
    this->f0x130_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x56;
    if ((*(uint8_t *)&g_14a95501a & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x400000);
    }
    if ((*(uint8_t *)&g_14a95509a & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x400000);
    }
    return this;
}

int8_t sub_14575fbf0(void *a1, void *a2)
{
    struct s_14575fbf0_32 *v1;
    int8_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14575fbf0_32 *)VCALL(a1, 43)(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14575fca0)(v1->f0x6120_64,   &v3);
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_140d141e0(a1, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
        v2 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

void sub_14575fca0(void *a1)
{
    return;
}

void sub_14575fcc0(struct s_14575fcc0_0 *a1, struct s_14575fcc0_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_14575fcc0_32 *v1;
    uint128_t v2;
    uint8_t local_c[4];

    *(uint128_t *)a1 = 0;
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 != 2) {
            if (a3 == 3) {
                if ((uint8_t)sub_140f504e0(a2, a1, local_c) != 0) {
                    return;
                }
            }
        } else {
            sub_140d141e0(a2, a1);
        }
    } else if (a2->f0x2b58_32 == 1) {
        v1 = (struct s_14575fcc0_32 *)VCALL(a2, 39)(a2);
        if (v1 == NULL || (v1->f0x15b0_8 & 4) != 0) {
            a4 = __clobbered_xmm3;
        } else {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v1)) + 5072);
            a4 = __clobbered_xmm3;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x0_32, a1->f0x4_32, __noarg, a4,   &v2);
    a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, as_f32((uint32_t)v2));
    return;
}

int8_t sub_14575fd60(struct s_14575fd60_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14575fd60_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = ((struct s_1419fcde0_32 *)(((char *)((void *)a1)) + 128));
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = ((uint64_t)(sub_144f3a220(v2->f0x60_32)));
        if (v4 == (uint64_t)a2) break;
        if (v3 == 1) {
            return 0;
        }
        v2 = ((struct s_1419fcde0_32 *)(((char *)((void *)v2)) + 464));
        v3 = v3 - 1;
    }
    return (v2->f0x188_8 & 0x20) >> 5;
}

int32_t sub_14575fdb0(struct class_14666eb90 *a1, void *a2)
{
    struct s_14575fdb0_32 *v1;
    struct s_14575fdb0_33 *v2, *v4;
    struct s_14575fdb0_34 *v3;
    struct s_14575fdb0_35 *v5;
    int64_t v6;
    int32_t v7, v8;
    struct s_14575fdb0_36 *v9;
    struct s_14575fdb0_37 *v10;
    struct s_14575fdb0_38 *v11;
    struct s_14575fdb0_39 *v12;
    uint16_t v13;

    *(uint8_t *)a2 = 1;
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14575fdb0_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) == 402), 0)) {
                return 17;
            }
        }
    }
    v2 = (struct s_14575fdb0_33 *)a1->f0x10_64;
    v3 = (struct s_14575fdb0_34 *)sub_144ef6310(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = v2;
    } else {
        v5 = (struct s_14575fdb0_35 *)sub_144fce000(v3->f0x14_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   != 0) {
                if (v5->f0x100_32 != 7) {
                    v6 = (uint32_t)((int32_t)a1->f0xd0_32 >> 25);
                    goto L_b14;
                }
                *(uint8_t *)a2 = 0;
                return 0;
            }
            v4 = (struct s_14575fdb0_33 *)a1->f0x10_64;
        } else {
            v4 = v2;
        }
    }
    v7 = (int32_t)a1->f0xd0_32 >> 25;
    if (__builtin_expect(!!((uint8_t)sub_140bde6b0(v4, v7) == 0), 1)) {
        *(uint8_t *)a2 = 0;
        return 0;
    }
    v6 = v7;
L_b14:
    v8 = v6 - 12;
    if (__builtin_expect(!!(v8 > 9), 1)) {
        if ((uint32_t)v6 > 31) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        if (((uint32_t)0xc8000000 >> ((uint32_t)v6 & 0x1f)) & 1) {
            return v6;
        }
        *(uint8_t *)a2 = 0;
        return 0;
    }
    switch ((uint64_t)v8) {
    case 0: case 2:
        v9 = (struct s_14575fdb0_36 *)sub_144dd7540(v2->f0x9c_32);
        if (v9 != NULL && (v9->f0x11_8 & 8) != 0) {
            if (v9->f0x8e8_64 != 0) {
                return 14;
            }
        }
        return 12;
    case 1: case 3: case 5: case 6: case 7: case 8:
        *(uint8_t *)a2 = 0;
        return 0;
    case 4:
        v10 = (struct s_14575fdb0_37 *)sub_144dd7540(v2->f0x9c_32);
        if (v10 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14501bf10(v10) != 0), 0)) {
                return 16;
            }
        }
        v11 = (struct s_14575fdb0_38 *)v10->f0x898_64;
        if (v11 == NULL) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        if ((uint8_t)sub_14525ef70(v11->f0x9c_32) != 0) {
            return 4;
        }
        *(uint8_t *)a2 = 0;
        return 0;
    case 9:
        v12 = (struct s_14575fdb0_39 *)sub_144dd7540(v2->f0x9c_32);
        if (v12 == NULL) {
            return 21;
        }
        v13 = v12->f0x10_32;
        if (((uint8_t)v13 & 0x20) != 0 && v12->f0x898_64 != 0) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        if (!((v13 >> 11) & 1)) {
            return 21;
        }
        if (v12->f0x8e8_64 != 0) {
            *(uint8_t *)a2 = 0;
            return 0;
        }
        return 21;
    default:
        __unreachable();
    }
}

int8_t sub_14575ff90(uint32_t a1)
{
    struct s_14575ff90_32 *v1;
    struct s_144e2d5a0_0 *v2;
    uint128_t v3;
    uint8_t local_c[4];

    v1 = (struct s_14575ff90_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        v3 = sub_144e2d5a0(v2, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0);
        if (__builtin_expect(!!(as_f32((uint32_t)v3) > 1.001f), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_14575fff0(struct class_14666eb90 *a1)
{
    struct s_14575fff0_32 *v1;
    uint32_t v2, v6, v8, v14, v15, v16, v21;
    struct s_14575fff0_33 *v3;
    struct s_14575fff0_34 *v4;
    struct s_14575fff0_35 *v5;
    struct s_1419b8030_0 *v7;
    struct s_14575fff0_36 *v9;
    struct s_14575fff0_37 *v10;
    struct s_14575fff0_38 *v11;
    void *v12;
    uint64_t v13;
    uint8_t v17;
    struct s_14575fff0_39 *v18;
    struct s_14575fff0_41 *v19;
    struct s_14575fff0_40 *v20;
    struct class_14666b350 *v22;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[216];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14575fff0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14575fff0_33 *)sub_144ef6310(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_14575fff0_34 *)sub_144fce000(v3->f0x14_32);
    }
    v5 = (struct s_14575fff0_35 *)sub_144dd7510(v2);
    if (v4 == NULL || v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_140fe6160(v1) != 0) {
        sub_141463a00(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    v6 = v5->f0x9c_32;
    v7 = (struct s_1419b8030_0 *)sub_144e9dbe0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_1419b8030(v7, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
        v8 = v5->f0x9c_32;
    }
    v9 = (struct s_14575fff0_36 *)sub_141460980(v8);
    if (v9 == NULL) {
        a1->f0x58c_8 = 0;
    } else {
        v10 = (struct s_14575fff0_37 *)sub_14513b8b0(v9->f0x18_32);
        if (v10 == NULL) {
            a1->f0x58c_8 = 0;
        } else if (v10->f0x2e_8 == 0) {
            a1->f0x58c_8 = 0;
        }
    }
    v11 = (struct s_14575fff0_38 *)sub_144fcdfb0(v4->f0x88_32);
    sub_1451b9ca0(((char *)((void *)a1)) + 1456, ((char *)((void *)v11)) + 0x2ad0);
    ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
    *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    sub_1451b9ca0(((char *)((void *)a1)) + 1488, local_1a8);
    sub_14126a770(((struct s_140fdecc0_1 *)(local_178)), ((struct s_1400016d0_33 *)(sub_144de7c70(v11->f0x2a78_32))));
    v12 = ((char *)((void *)a1)) + 1504;
    local_188 = *(uint128_t *)v12;
    sub_1452fe1a0(local_178, &local_188);
    *(uint32_u *)&local_178[92] = 0x40a00000;
    *(uint32_u *)&local_178[212] = 0x42200000;
    v13 = sub_145760360(((struct class_146399310 *)(v11)));
    if ((uint8_t)(v5->f0xfa_8 - 9) < 3) {
        v14 = *(uint32_u *)&local_178[64];
    } else {
        sub_145760340(local_1a8, (uint8_t)v13);
        v15 = *(uint32_u *)local_1a8;
        if (*(uint32_u *)&local_178[64] != v15) {
            *(uint32_u *)&local_178[64] = v15;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e24610(v5->f0x9c_32, 1) != 0 && !((v15 >> 9) & 1)), 0)) {
            v16 = v15 | 0x200;
            *(uint32_u *)&local_178[64] = v16;
            v14 = v16;
        } else {
            v14 = v15;
        }
    }
    if (!((v14 >> 18) & 1)) {
        *(uint32_u *)&local_178[64] = v14 | 0x40000;
    }
    v17 = v4->f0xa6_8;
    sub_1457603d0(v5, (uint8_t)v13);
    v18 = (struct s_14575fff0_39 *)sub_144fe39f0(v5->f0x9c_32);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = (struct s_14575fff0_41 *)sub_1451a56d0(((struct class_146628a10 *)(v18->f0x78_64)));
        if (v19 != NULL) {
            if ((v19->f0xd0_32 & 0x7ff) == 506) {
                local_198 = *(uint128_t *)(((char *)((void *)v19)) + 528);
                sub_1452fe1a0(local_178, &local_198);
                sub_140fdecc0(v19, ((struct s_140fdecc0_1 *)(local_178)));
                sub_14176da20(v19, v17 >> 7);
                *(uint128_t *)(((char *)((void *)v19)) + 992) = *(uint128_t *)v12;
                v19->f0x290_32 = v19->f0x290_32 | *(uint32_u *)&g_14a03165c;
                goto L_b21;
            }
        }
    }
    if (v5->f0xfa_8 == 1) {
        sub_144ecf9b0();
        return;
    }
    v20 = (struct s_14575fff0_40 *)sub_14130ca10();
    ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v20))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0);
    v21 = *(uint32_u *)&g_14a03165c;
    *(ptr_u *)local_1a8 = v20;
    v20->f0x290_32 = v20->f0x290_32 | v21;
    sub_14176da20(v20, v17 >> 7);
    sub_141465d40(v5, local_1a8);
L_b21:
    if (v5->f0xfa_8 == 1) {
        sub_144ecf9b0();
        return;
    }
    v22 = (struct class_14666b350 *)sub_14130ca10();
    if (v22 != NULL) {
        ((struct class_14666b350 *)(v22))->ctor(v5, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
    sub_144ecf9b0();
    return;
}

void sub_145760340(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = ((uint32_t)(a2 ^ 1) << 14) | 0x510217;
    return;
}

int32_t sub_145760360(struct s_145760360_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x2b58_32 != 1), 0)) {
        return 0;
    }
    v1 = a1->f0xaca8_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        return v2;
    }
    if ((uint8_t)sub_140f4a770(v1, a1->f0xb25c_32) == 0) {
        return v2;
    }
    if ((uint8_t)sub_1405281e0(a1->f0xb240_64) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32) != 0) {
        return v2;
    }
    return 0;
}

void sub_1457603d0(struct s_1457604b0_1 *a1, uint8_t a2)
{
    struct s_1457603d0_33 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1457603d0_34 *v5;

    v1 = (struct s_1457603d0_33 *)sub_1457604b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 3272;
    v3 = (uint64_t)a2 << 1;
    if (a2 != 0) {
        v4 = 0x3fb33333;
    } else {
        v4 = 0xbf800000;
    }
    sub_1408a3bd0(((struct s_1408a3b40_0 *)(v2)), v3, 0);
    v1->f0xe80_32 = v4;
    v1->f0xe7c_32 = 0x4132d0e5;
    v5 = (struct s_1457603d0_34 *)v1->f0x700_64;
    v5->f0x1619_8 = 1;
    v5->f0x1c90_32 = 0xbf800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1->f0xe88_32 = 0x27ff;
    return;
}

void *sub_1457604b0(struct class_1465a8b10 *a1, struct s_1457604b0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        return v1;
    }
    sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30011, 1, 1, 1, 1, 5);
    return ((void *)(sub_144e24670(a2->f0x9c_32)));
}

void sub_145760520(struct s_145760520_0 *a1, struct s_1450bc1b0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_145760520_32 *v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x288_32 == 1) {
        return;
    }
    if (a1->f0x8_32 != 0) {
        return;
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 616)), a2);
    a1->f0x278_32 = as_u32(a3);
    a1->f0x27c_32 = as_u32(a4);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a943ce0));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x280_32 = v4;
    a1->f0x254_32 = 0;
    a1->f0x258_32 = v2;
    a1->f0x1a0_32 = 0;
    a1->f0x260_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    a1->f0x284_32 = v1;
    a1->f0x288_32 = 1;
    return;
}

int32_t sub_145760630(struct class_14666eb90 *a1)
{
    struct s_145760630_32 *v1;
    struct s_141710870_0 *v2;
    void *v3, *v7;
    uint32_t v4, v9, v11, v25;
    struct s_145760630_34 *v5;
    struct s_145760630_35 *v6;
    uint16_t v8, v21;
    struct s_145760630_36 *v10;
    struct s_14529f360_0 *v12;
    struct s_144f02e30_0 *v13;
    struct s_145760630_37 *v14;
    struct s_1450cb0e0_0 *v15, *v23;
    uint64_t v16, v18, v24;
    uint128_t v17, v19, v20;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint64_t local_860;
    uint8_t local_828[16];
    uint8_t local_7b8[648];
    uint64_t local_478;
    uint8_t local_470[36];
    uint8_t local_390[864];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_145760630_32 *)a1->f0x10_64;
    sub_145760b60(((struct s_1401a1ca0_37 *)(local_828)), v1->f0x9c_32, ((char *)((void *)a1)) + 1416, __noarg);
    sub_1451b9ca0(((char *)((void *)a1)) + 1488, local_828);
    v2 = (struct s_141710870_0 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 1504;
    local_8f8 = *(uint128_t *)v3;
    sub_141710870(v2, &local_8f8, 1);
    if ((uint8_t)sub_140394fa0(v1) != 0) {
        sub_145760b30(((struct class_1462e6510 *)(v1)), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 0);
    }
    v4 = *(uint32_u *)(((char *)(sub_141460980(v1->f0x9c_32))) + 20);
    v5 = (struct s_145760630_34 *)sub_144fce000(v4);
    v6 = (struct s_145760630_35 *)sub_140f371e0(v5->f0x88_32);
    sub_1451b9ca0(((char *)((void *)a1)) + 1456, ((char *)((void *)v6)) + 0x2ad0);
    v7 = *(ptr_u *)&g_14a01fed0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        local_8d8 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_8d8)   != 0) {
            v8 = a1->f0x660_16;
            if (((uint8_t)v8 & 8) == 0) {
                a1->f0x660_16 = v8 | 8;
            }
        }
    }
    if ((int8_t)v6->f0x2c22_8 >= 0) {
        if ((uint8_t)sub_141465140(((struct s_141465140_0 *)(a1)), 0) == 0) {
            sub_145760d50(((struct class_1462e6510 *)(v1)), v6);
        }
    }
    sub_14196ac80(v5->f0x58_32, v5->f0x88_32);
    v9 = *(uint32_u *)(a1->f0x10_64 + 156);
    v10 = (struct s_145760630_36 *)sub_140bde950(v9);
    if (v10 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145760b00(v9, v10->f0x9c_32) != 0), 0)) {
            v11 = a1->f0x660_32;
            if ((v11 >> 13) & 1) goto L_b17;
            a1->f0x660_16 = v11 | 0x2000;
            goto L_b17;
        }
    }
    v12 = (struct s_14529f360_0 *)sub_144dd79f0(v9);
    if (v12 != NULL) {
        v13 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_145760630_37 *)sub_144f02e30(v13, 1);
            if (v14 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e23ca0(v14->f0xe80_32, v1) == 0), 0)) {
                    ((struct class_1466dfb20 *)((struct class_1466dfb20 *)&local_8b8))->ctor_3(v14);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_828))->ctor_3();
                    sub_1456ea450(((struct class_14641c458 *)(local_828)), 10, ((struct s_1434f0fc0_1 *)(&local_8b8)));
                    sub_140f20540(v12, ((struct class_1461bf888 *)(local_390)), ((struct class_14641c458 *)(local_828)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)), ((struct class_1461bf888 *)(local_390)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_828))->dtor();
                    local_8b8 = (uint64_t)&g_1466dfb20;
                    v15 = (struct s_1450cb0e0_0 *)local_860;
                    if (v15 == NULL) goto L_b17;
                    v16 = (uint64_t)&local_860;
                    sub_1450cb0e0(v15, ((void *)(v16)));
                    goto L_b17;
                }
            }
        }
        if ((uint8_t)sub_141464ed0(a1) != 0) {
            sub_1424a8590(((struct s_140007b80_0 *)(local_828)), v1);
            v17 = *(uint64_u *)local_828;
            v18 = *(uint64_u *)&local_828[8];
        } else {
            v19 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_908 = v19;
            local_918 = *(uint128_t *)v3;
            ((void (*)(FD_ANYARGS))sub_141464fb0)(&local_908, &local_918, 0, v6,   &v20);
            *(uint32_u *)local_828 = v20;
            *(uint64_u *)&local_828[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_828)), v20);
            v17 = v_shuffle32x4((uint128_t)*(uint32_u *)local_828, 0x3f00000000000000, 0, 5, 6, 7);
            v18 = *(uint64_u *)&local_828[8];
        }
        local_8c8 = insert128(v17, v18, 64, 64);
        local_8e8 = *(uint128_t *)v3;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(&local_8c8)), &local_8e8);
        *(uint32_u *)&local_7b8[644] = 0x3f000000;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_828)), 0x37e3747d);
        if ((uint8_t)sub_1405c2340(v1) != 0) {
            sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_7b8)), 3);
        }
        *(uint32_u *)&local_470[32] = *(uint32_u *)&local_470[32] | 0x900002;
        *(uint64_u *)&local_470[24] = (*(uint64_u *)&local_470[24] & 0xffff7ffffbfffbef) + ((uint64_t)((uint32_t)a1->f0x660_16 & 0x4000) << 33) + 0x4000410;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(local_828)));
        sub_140f20540(v12, ((struct class_1461bf888 *)(&local_8b8)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)), ((struct class_1461bf888 *)(&local_8b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        *(ptr_u *)local_828 = (void *)&g_1466e1680;
        v21 = *(uint16_u *)&local_470[18];
        if (v21 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_470[8])), v21);
        }
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
        if (v22 != NULL) {
            sub_1450cb0e0(v22, local_470);
        }
        *(uint64_u *)local_470 = 0;
        v23 = (struct s_1450cb0e0_0 *)local_478;
        if (v23 != NULL) {
            v24 = (uint64_t)&local_478;
            sub_1450cb0e0(v23, ((void *)(v24)));
        }
    }
L_b17:
    if (__builtin_expect(!!((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(v1))) == 0), 0)) {
        v25 = 0;
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141465520(a1))), 0);
        v25 = 0;
    }
    return v25;
}

int8_t sub_145760b00(uint32_t a1, uint32_t a2)
{
    struct s_145760b00_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_145760b00_32 *)sub_140a3ab00(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_141960cf0(v1->f0x9c_32);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}

void sub_145760b30(struct s_145760c00_0 *a1, struct s_145760b30_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = a2->f0x10_32;
    sub_145760c00(a1, &local_14, a3);
    v1 = local_14;
    if (a2->f0x10_32 != v1) {
        a2->f0x10_32 = v1;
    }
    return;
}

void sub_145760b60(struct s_14575fcc0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    struct s_145760b60_32 *v1;
    struct s_145760b60_33 *v2;
    struct s_14575fcc0_1 *v3;
    uint32_t v4, v5;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_145760b60_32 *)sub_144ef6310(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145760b60_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14575fcc0_1 *)sub_144fcdfb0(v2->f0x88_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)a3;
    if (v4 > 3) {
        v5 = 3;
    } else {
        v5 = *(uint32_u *)(g_1463ae908 + ((uint64_t)v4 << 2));
    }
    sub_14575fcc0(a1, v3, v5, a4);
    *(uint32_u *)a3 = v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        sub_14575fcc0(a1, v3, 2, __noarg);
        *(uint32_u *)a3 = 2;
    }
    return;
}

void sub_145760c00(struct s_145760c00_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v8;
    struct s_145760c00_32 *v2;
    struct s_145760c00_33 *v3;
    struct s_145760c00_34 *v4;
    uint8_t v5;
    struct s_145760c00_35 *v6;
    struct s_145760c00_36 *v7;
    uint64_t v9;
    uint32_t local_10c;
    uint8_t local_108[64];
    uint8_t local_c8[137];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145760c00_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        v3 = (struct s_145760c00_33 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            v4 = (struct s_145760c00_34 *)sub_144fcdfb0(v3->f0x88_32);
            if (v4 == NULL || v4->f0x2b58_32 != 1) goto L_b13;
            v5 = v4->f0xb270_8;
            if ((v5 & 0x10) != 0 || (v5 & 0x20) != 0) goto L_b5;
            goto L_b13;
        }
    }
    v6 = (struct s_145760c00_35 *)sub_144ef6110(v1);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (struct s_145760c00_36 *)sub_144f81f90(v6->f0x128_32);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x199b8_8 & 1) == 0) {
    L_b13:
        v8 = 0x3d296b91;
        goto L_b6;
    }
L_b5:
    v8 = 0x878882f;
L_b6:
    local_10c = v8;
    sub_145071840(((struct s_1400ff690_0 *)(local_108)));
    sub_140afa170(((struct s_140afa170_0 *)(local_c8)), &local_10c, 6, ((struct s_14048a690_39 *)(local_108)), 0);
    *(uint8_t *)&local_c8[136] = (*(uint8_t *)&local_c8[136] & 0xfd) | (a3 << 1);
    sub_140afa120(a1->f0x9c_32, a2, ((struct s_14007cb10_16 *)(local_c8)));
    if (*(uint16_u *)&local_c8[130] == 0) {
        return;
    }
    v9 = *(uint64_u *)&local_c8[120];
    if (v9 == 0) {
        return;
    }
    sub_144d9c130(v9);
    return;
}

void sub_145760d50(struct s_145760d50_0 *a1, struct s_145760d50_1 *a2)
{
    void *v1;
    struct s_145760d50_32 *v2;
    struct s_145760d50_33 *v3;
    struct s_145760d50_34 *v4;
    struct s_145760d50_35 *v5;
    struct s_1419fd800_0 *v6;
    uint8_t v7;
    struct s_145760d50_36 *v8;
    uint32_t v9;
    uint64_t v10, v11;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    v1 = (void *)a2->f0x2a48_64;
    if (((v1 != NULL) & (v1 != a1)) != 0 || a2->f0x2b58_32 != 1) {
        return;
    }
    if ((int32_t)a2->f0xb25c_32 < 2) {
        return;
    }
    v2 = (struct s_145760d50_32 *)sub_144ef6310(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_1400825f0(((struct s_1400016d0_33 *)(a1)));
    } else {
        v3 = (struct s_145760d50_33 *)sub_144fce000(v2->f0x14_32);
        if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(a1))) != 0 && v3 != NULL && v3->f0x84_32 == 7) {
            return;
        }
    }
    if ((uint32_t)sub_144dc06c0(a2->f0x2c4c_32) > 0x2710) {
        return;
    }
    v4 = (struct s_145760d50_34 *)sub_1451ad2b0(a2->f0x2a78_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fd55e0(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct s_145760d50_35 *)sub_140ef4af0(a1, -1.0f, 0);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = (struct s_1419fd800_0 *)sub_144dd30d0(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v7 = v5->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_d8[172] = 1;
    if (a2->f0xb25c_32 != 2) {
        local_1fc = 0x2a0e1d45;
        v10 = (uint64_t)&local_1fc;
    } else {
        local_1fc = 0x9e5d0c19;
        v10 = (uint64_t)&local_1fc;
    }
    sub_1419fd800(v6, ((void *)(v10)), ((struct s_1408b1e60_1 *)(local_1f8)));
    a2->f0x2c22_8 = a2->f0x2c22_8 | 0x80;
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v11 = *(uint64_u *)&local_1f8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}
