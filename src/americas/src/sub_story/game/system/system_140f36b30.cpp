#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/script/script_140c213c0.h"
#include "americas/src/sub_story/game/script/script_140c214e0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/scene/scene_141287080.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5bb0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/text/text_141fe98f0.h"
#include "americas/src/sub_story/game/text/text_141fe9db0.h"
#include "americas/src/sub_story/game/task/ai_14236d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_142f353c0.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/network/network_142f37e20.h"
#include "americas/src/sub_story/game/network/network_142f38110.h"
#include "americas/src/sub_story/game/network/network_142f38170.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/system/system_1443be940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/stats/stats_14549b1f0.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145722e80.h"
#include "americas/src/sub_story/game/streaming/streaming_145722eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457230b0.h"
#include "americas/src/sub_story/game/system/system_145b32840.h"

void sub_140f36b30(struct s_140f36b80_0 *a1, uint128_t a2)
{
    sub_140f36bc0(((struct s_140f36bc0_0 *)(a1)));
    sub_140f36b80(a1, a2);
    sub_140f37bf0(a1);
    sub_140f36cb0(((struct s_140f36cb0_0 *)(a1)));
    sub_140f37230(a1, a2); return;
}

void sub_140f36b80(struct s_140f36b80_0 *a1, float a2)
{
    uint8_t v1;

    v1 = a1->f0x4010_32;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        a1->f0x3fb8_f32 = a2 + a1->f0x3fb8_f32;
    }
    if ((v1 & 0x10) != 0) {
        a1->f0x3fbc_f32 = a2 + a1->f0x3fbc_f32;
    }
    return;
}

void sub_140f36bc0(struct s_140f36bc0_0 *a1)
{
    struct s_140f36bc0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5, v7, v8, v9, v11;
    float v6, v10;
    uint32_t local_24;

    a1->f0x4019_8 = 0;
    v1 = (struct s_140f36bc0_32 *)sub_140f37130(a1->f0x3fac_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed28b0(v2) != 0) {
        v3 = v1->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v3, v2, &local_24) == 0), 1)) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_24 << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = *(float_u *)&g_147ed60e0;
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6) {
            return;
        }
    }
    v8 = *(uint128_t *)&g_149e58200;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_147ed60e4;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v10 * v10)) {
        if (!(*(float_u *)&g_1499aac18 > *(float_u *)&g_147ed60e8)) {
            a1->f0x4019_8 = 1;
        }
    }
    return;
}

void sub_140f36cb0(struct s_140f36cb0_0 *a1)
{
    uint64_t v1, v6;
    void *v2, *v11, *v12;
    uint128_t v3, v4, v5, v10;
    uint8_t v7;
    bool v8;
    uint32_t v9, v13;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = sub_140f36e10(a1->f0x3fac_32);
    if ((uint8_t)v1 != a1->f0x4015_8) {
        a1->f0x4010_8 = a1->f0x4010_8 & 0x7f;
        a1->f0x4015_8 = v1;
        a1->f0x3fa8_32 = 0xffffffff;
    }
    sub_140f36f20(a1->f0x3fac_32, (uint8_t)v1, &local_68);
    v2 = ((char *)((void *)a1)) + 0x3ef0;
    v3 = v_fsub32x4(*(uint128_t *)v2, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        if (a1->f0x3fa8_16 != 0xffff) {
            return;
        }
        v6 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x4008_32, (uint32_t)v6) < 1000) {
            return;
        }
    }
    *(uint128_t *)v2 = local_68;
    a1->f0x4008_32 = (uint32_t)sub_144fd53c0();
    v7 = a1->f0x4015_8;
    v8 = v7 == 1;
    if (v7 == 2) {
        v9 = 0x41f00000;
    } else {
        v9 = *(uint32_u *)(g_146169460 + ((uint64_t)v8 << 2));
    }
    *(uint64_u *)&g_147ed6148 = 0;
    sub_14038c8f0(((struct s_14038c8f0_0 *)(local_58)));
    v10 = local_68;
    v11 = *(ptr_u *)&g_14ab7f678;
    *(uint32_u *)&local_58[32] = v9;
    *(uint128_t *)&local_58[16] = v10;
    *(ptr_u *)&local_58[40] = &local_68;
    *(ptr_u *)local_58 = (void *)sub_142f38110;
    sub_14522b4e0(v11, ((struct s_14522b4e0_1 *)(local_58)));
    v12 = *(ptr_u *)&g_147ed6148;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0xffffffff;
    } else {
        v13 = *(uint32_u *)v12;
    }
    a1->f0x3fa8_32 = v13;
    return;
}

int32_t sub_140f36e10(uint32_t a1)
{
    struct s_140f36e10_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140f36e10_33 *v3;
    void *v6;
    uint64_t v7;
    uint128_t v8, v9;
    uint128_t local_28;

    v1 = (struct s_140f36e10_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140f36f00(((struct s_1401648f0_34 *)(v1->f0x2aa8_64))) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    v2 = v1->f0xac40_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v4 * v3->f0x8_32;
        if ((uint8_t)sub_140f4d2b0(v1->f0xac3c_32, v2) != 0) {
            sub_144fe3470(&local_28, ((struct s_1400016d0_33 *)(((char *)(v6)) + v7)), 0);
            v8 = local_28;
            v9 = v_fmul32x4(v8, v8);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.010000001f)) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}

int8_t sub_140f36f00(struct s_140f36f00_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x84_8 & 2) >> 1;
}

void sub_140f36f20(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_140f36f20_32 *v1, *v2;
    uint32_t v3, v5, v6;
    struct s_140f36f20_33 *v4;
    void *v7;
    struct s_140f36f20_34 *v8;
    struct s_140f36f20_35 *v9;
    struct s_1452fe1d0_0 *v10;

    v1 = (struct s_140f36f20_32 *)sub_140f371e0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x2b58_32 == 1 ? v1 : NULL;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_140f37030(a1, a3); return;
    }
    if (a2 != 1) {
        if (a2 == 2 && v2 != NULL) {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v2)) + 0x2ad0);
            return;
        }
    } else {
        if (v2 == NULL) {
            sub_140f37030(a1, a3); return;
        }
        v3 = v2->f0xac40_32;
        if (v3 == 0x1ffff) {
            sub_140f37030(a1, a3); return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            sub_140f37030(a1, a3); return;
        }
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            sub_140f37030(a1, a3); return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            sub_140f37030(a1, a3); return;
        }
        v8 = (struct s_140f36f20_34 *)sub_1406ca320(((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)));
        if (v8 != NULL) {
            v9 = (struct s_140f36f20_35 *)sub_144fe39f0(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1452fe1d0_0 *)sub_144eb7510(((struct class_146628a10 *)(v9->f0x78_64)), 517);
                if (v10 != NULL) {
                    sub_1452fe1d0(v10, a3); return;
                }
            }
        }
    }
    sub_140f37030(a1, a3); return;
}

void sub_140f37030(uint32_t a1, void *a2)
{
    struct s_140830a10_0 *v1;
    uint64_t v2, v4, v5, v6;
    uint128_t v3;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140830a10_0 *)sub_140f370c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_1408309c0(v1)));
        if (v2 != 0) {
            v3 = *(uint128_t *)(v2 + 112);
            v4 = (uint64_t)local_28;
            goto L_b5;
        }
    }
    v5 = ((uint64_t)(sub_140f371e0(a1)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = ((uint64_t)(sub_140f37160(a1)));
    if (__builtin_expect(!!(v6 == 0 || *(uint8_t *)&g_147ed6103 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(v5 + 0x2ad0);
        return;
    }
    v3 = *(uint128_t *)(v6 + 112);
    v4 = (uint64_t)local_38;
L_b5:
    *(uint128_t *)v4 = v3;
    sub_144dc3790(((void *)(v4)), a2);
    return;
}

void *sub_140f370c0(uint32_t a1)
{
    struct s_140f370c0_32 *v1;
    struct s_140f370c0_33 *v2;
    float v3;

    v1 = (struct s_140f370c0_32 *)sub_140f37130(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140f370c0_33 *)sub_140b977f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(float_u *)(((char *)(sub_144e2a320(v2->f0x9c_32))) + 420);
            return !(1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) ? (void *)v2 : NULL;
        }
    }
    return NULL;
}

void *sub_140f37130(uint32_t a1)
{
    struct s_140f37130_32 *v1;
    void *v2;

    v1 = (struct s_140f37130_32 *)sub_140f37160(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? (void *)v1 : NULL;
    }
    return v2;
}

void *sub_140f37160(uint32_t a1)
{
    struct s_140f37160_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140f37160_33 *v4;

    v1 = (struct s_140f37160_32 *)sub_140f371e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_140f371e0(uint32_t a1)
{
    struct s_140f371e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_140f37230(struct s_140f37230_0 *a1, uint128_t a2)
{
    struct s_140f37230_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140f37230_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1453df180(v1->f0x2918_16, ((void *)(v1->f0x2920_64))) != 0 || v1->f0x2928_32 != -1) {
            return;
        }
    }
    v2 = a1->f0x4010_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 0x20) == 0), 1)) {
        v3 = v2;
    } else {
        sub_140f37650(a1);
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 9) & 1) {
        sub_140f37410(((struct s_140f373b0_0 *)(a1)));
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 14) & 1) {
        sub_140f386f0(a1);
        v3 = a1->f0x4010_32;
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        if ((uint8_t)sub_1402fad60(a1->f0x3f38_16) != 0) {
            sub_140f37390(((struct s_140f373b0_0 *)(a1)));
            sub_140f38e90(a1);
        }
        sub_140f373a0(a1);
        v3 = a1->f0x4010_32;
    }
    if (((uint8_t)v3 & 4) != 0) {
        sub_142f366f0(a1);
        v3 = a1->f0x4010_32;
    }
    if ((v3 >> 10) & 1) {
        sub_140f380b0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((int16_t)v3 < 0), 0)) {
        sub_142f36780(a1, a2);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 16) & 1), 0)) {
        sub_142f36ad0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 21) & 1), 0)) {
        sub_142f36eb0(a1);
        v3 = a1->f0x4010_32;
    }
    if (__builtin_expect(!!((v3 >> 22) & 1), 0)) {
        sub_142f37170(a1);
    }
    sub_140f37460(a1); return;
}

void sub_140f37390(struct s_140f373b0_0 *a1)
{
    sub_140f373b0(a1); return;
}

void sub_140f373a0(void *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)(a1)) + 0x3e20))); return;
}

void sub_140f373b0(struct s_140f373b0_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x3fc0_32;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 3680;
        sub_140f398f0(((struct class_146398cd8 *)(a1)), ((struct s_140f398f0_1 *)(v2 + 0x147ed6400)), ((struct s_140cf2580_0 *)(v2 + 0x147ed6428)), ((struct s_1403930b0_47 *)(((char *)((void *)a1)) + 6000)), ((uint64_t)(((char *)((void *)a1)) + 0x3fbc)), 2);
    }
    return;
}

void sub_140f37410(struct s_140f37410_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x3fc0_32;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 3680;
        sub_140f37870(((struct class_146398cd8 *)(a1)), ((struct s_140f37870_1 *)(v2 + 0x147ed6860)), ((struct s_140cf2580_0 *)(v2 + 0x147ed6888)), ((struct s_140068c00_35 *)(((char *)((void *)a1)) + 5040)), 4, 256);
    }
    return;
}

void sub_140f37460(struct s_140f37460_0 *a1)
{
    void *v1;
    uint64_t v2, v6, v7, v8;
    uint128_t v3, v4, v5;
    uint32_t local_f8;
    uint8_t local_e9[33];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[15];
    uint8_t local_99[33];
    uint8_t local_78[72];

    if (__builtin_expect(!!(a1->f0x3d80_8 != 0), 0)) {
        if ((uint8_t)sub_145b32a40(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)), &local_f8, local_78) != 0) {
            v1 = ((char *)((void *)a1)) + 0x3e70;
            sub_140f38560(((struct class_146398cb0 *)(v1)));
            if (local_f8 == 1) {
                local_c8 = *(uint128_t *)local_78;
                sub_145722e80(((struct class_146398cb0 *)(v1)), &local_c8);
            }
            sub_141287080(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)));
        }
    } else {
        v2 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x3fec_32, (uint32_t)v2) <= 2999) {
            return;
        }
        a1->f0x3fec_32 = (uint32_t)sub_144fd53c0();
        if ((uint8_t)sub_140f3b4b0(a1) == 0) {
            sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e70))); return;
        }
        sub_140f37030(a1->f0x3fac_32, local_b8);
        v3 = sub_1409a5e60(a1, 1);
        v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) + 50.0f), 0, 32);
        v5 = sub_1409a5e60(a1, 1);
        *(uint64_u *)&local_e9[25] = 0;
        *(uint128_u *)&local_e9[9] = 0;
        *(uint64_u *)&local_99[25] = 0;
        *(uint128_u *)&local_99[9] = 0;
        *(uint64_u *)&local_78[64] = 0;
        *(uint128_u *)&local_78[48] = 0;
        sub_1457230b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x3d80)), local_b8, v4, 75.0f, 0x41200000, (uint32_t)v5, ((uint64_t)(local_78)), ((uint64_t)(local_a8)), ((uint64_t)(&local_f8)));
        v6 = *(uint64_u *)&local_78[64];
        if (v6 != 0) {
            ((fn_t)v6)((uint64_t)&local_78[15] & 0xfffffffffffffff0);
        }
        v7 = *(uint64_u *)&local_99[25];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_99 & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_e9[25];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_e9 & 0xfffffffffffffff0);
        }
    }
    return;
}

void sub_140f37650(struct s_140f37650_0 *a1)
{
    uint64_t v1, v2, v3, v9;
    struct s_140f37650_34 *v4;
    struct s_140f37650_35 *v5;
    uint16_t v6;
    void *v7, *v8, *v11;
    int32_t v10;
    uint8_t local_248[32];
    uint8_t local_228[72];

    if ((int32_t)a1->f0x3fc0_32 >= 0) {
        if ((uint8_t)sub_140ca8ee0() == 0) {
            return;
        }
        v1 = (uint64_t)a1->f0x3fc0_32 * 3680;
        sub_140f37870(a1, ((struct s_140f37870_1 *)(v1 + 0x147ed66a0)), ((struct s_140cf2580_0 *)(v1 + 0x147ed66c8)), ((struct s_140068c00_35 *)(((char *)((void *)a1)) + 3120)), 16, 64);
    }
    v2 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x4004_32, (uint32_t)v2) <= 3000), 1)) {
        return;
    }
    a1->f0x4004_32 = (uint32_t)sub_144fd53c0();
    sub_140f37030(a1->f0x3fac_32, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_228[16] = 0;
    *(uint8_t *)&local_228[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab77010;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[32] = 0x10000000;
    *(uint32_u *)&local_228[60] = 2;
    *(uint64_u *)&local_228[64] = v3;
    v4 = (struct s_140f37650_34 *)sub_140ba5010(((struct s_140004850_16 *)(local_248)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_140f37650_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 60);
    } else {
        v5 = NULL;
    }
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4400)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4480)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4560)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4640)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4720)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4800)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4880)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 4960)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = ((char *)((void *)a1)) + 3120;
    v9 = ((uint32_t)v6 << 5) + (uint64_t)v7;
    v10 = 16;
    do {
        v11 = ((char *)(v8)) + (int64_t)v10 * 80;
        if (__builtin_expect(!!((uint8_t)sub_142f354f0(((struct class_146398cb0 *)(v11)), v7, ((char *)(v7)) + 16) != 0), 0)) {
            *(uint8_t *)(((char *)(v11)) + 52) = 1;
            if (v10 == 23) {
                return;
            }
            v10 = v10 + 1;
        }
        v7 = ((char *)(v7)) + 32;
    } while ((uint64_t)v7 != v9);
    return;
}

void sub_140f37870(struct s_140f37870_0 *a1, struct s_140f37870_1 *a2, struct s_140f37870_2 *a3, struct s_140f37870_3 *a4, uint32_t a5, uint16_t a6)
{
    void *v1, *v11, *v26;
    uint64_t v2, v5;
    int32_t v3, v24;
    uint32_t v4, v8, v22, v23, v29;
    struct s_140f37870_32 *v6;
    uint16_t v7;
    bool v9, v10;
    uint128_t v12, v13, v14, v19, v21;
    float v15, v16, v17, v18, v20;
    int64_t v25, v28;
    struct s_140f37870_3 *v27;
    struct s_140f38560_0 *v30;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[40];

    v1 = (void *)sub_140f371e0(a1->f0x3fac_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a2->f0x1bc_32, (uint32_t)v2) <= 999) {
        if (a2->f0xb0_32 == a1->f0x3f38_32) {
            return;
        }
    }
    v3 = a5;
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(a3->f0x8_32, a3->f0xc_8) == 0), 0)) {
        v4 = a1->f0x3f38_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff || (uint32_t)v5 > 4799) {
            return;
        }
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x8_16;
        v8 = v4 >> 16;
        v9 = v7 != 0;
        v10 = v6->f0x48_16 != 0;
        if (v8 >= v7 || (v9 | v10) == 0) {
            return;
        }
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) {
            return;
        }
        VCALL(a2, 1)(a2, v10, v7);
        a2->f0xb4_8 = a6 == 256;
        sub_140cf2300(((struct s_140cf2300_0 *)(local_88)));
        *(ptr_u *)&local_88[8] = (void *)sub_14549c410;
        *(ptr_u *)&local_88[16] = (void *)sub_14549c420;
        *(ptr_u *)&local_88[32] = a2;
        *(uint32_u *)local_88 = *(uint32_u *)(((char *)(v11)) + (uint64_t)v8 * 52 + 20);
        VCALL(v1, 21)(v1, &local_a8);
        v12 = local_a8;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16);
        a2->f0x94_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(v17 * v15), 0, 32);
        VCALL(v1, 20)(v1, &local_98, 1.1754944e-38f, insert128(0xbf000000, as_u32(v17), 0, 32));
        *(uint128_t *)(((char *)((void *)a2)) + 128) = local_98;
        v18 = as_f32((uint32_t)sub_140f3a6f0(a1, 5, 0)) + 15.0f;
        v19 = sub_1409a5e60(a1, 5);
        v20 = f32_max_x86(as_f32((uint32_t)v19), v18) + a2->f0x94_f32;
        a2->f0x98_32 = v3;
        a2->f0x90_f32 = v20;
        ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 5, 0,   &v21);
        a2->f0x9c_64 = a2->f0x9c_64 | 0x800000048;
        a2->f0x20_32 = v21;
        v22 = a1->f0x3f38_32;
        a2->f0xb0_32 = v22;
        sub_140f3af70(((struct s_1402c4b00_0 *)(a2)), v22);
        a2->f0xa4_32 = *(uint32_u *)&g_14a15e2c0;
        sub_144f2b0e0(&local_a8);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_a8;
        sub_14116e280(a3, local_88, 2);
    }
    if ((uint8_t)sub_14116e0d0(a3->f0x8_32, a3->f0xc_8) == 0) {
        return;
    }
    sub_140cf2580(a3);
    if (__builtin_expect(!!(a2->f0xb5_8 != 0), 0)) {
        v23 = a6;
        a2->f0xb5_8 = 0;
        a1->f0x4010_32 = a1->f0x4010_32 & (int16_t)~v23;
    } else {
        a1->f0x4010_32 = a1->f0x4010_32 | a6;
        a2->f0x1bc_32 = (uint32_t)sub_144fd53c0();
        v24 = a2->f0x1b8_32;
        if (v24 < 1) {
            v25 = (uint32_t)v24;
        } else {
            v26 = ((char *)((void *)a2)) + 196;
            v27 = a4;
            v28 = 0;
            do {
                sub_140f3a7b0(((struct class_146398cb0 *)(v27)), *(uint32_u *)(((char *)(v26)) - 12), *(uint32_u *)(((char *)(v26)) - 8));
                v28 = v28 + 1;
                v27->f0x2c_32 = *(uint32_u *)v26;
                v25 = (int32_t)a2->f0x1b8_32;
                v26 = ((char *)(v26)) + 16;
                v27 = ((struct s_140068c00_35 *)(((char *)((void *)v27)) + 80));
            } while (v28 < v25);
        }
        v29 = v3 - (uint32_t)v25;
        if (v3 > (int32_t)v25) {
            v30 = ((struct class_146398cb0 *)(((char *)((void *)a4)) + (int64_t)(int32_t)v25 * 80));
            do {
                sub_140f38560(v30);
                v30 = ((struct class_146398cb0 *)(((char *)((void *)v30)) + 80));
                v29 = v29 - 1;
            } while (v29 != 0);
        }
    }
    return;
}

void *class_146399310::vf21(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 0x3050);
    return a2;
}

void sub_140f37bf0(struct s_140f37bf0_0 *a1)
{
    void *v1, *v21, *v25;
    int16_t v2, v4;
    uint8_t v3;
    uint32_t v5, v6, v7, v8, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28, v29, v31;
    struct s_140f37bf0_35 *v9;
    uint64_t v10, v30;
    uint128_t v11, v13, v14, v22, v26;
    float v12;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[116];

    if ((uint8_t)sub_141fe9db0(a1) != 0) {
        sub_14136d040(a1);
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    *(uint32_u *)local_d0 = 0xffffffff;
    if ((uint8_t)sub_1435ee8e0(((struct class_146657060 *)(v1)), &local_cc, local_d0) == 0) {
        return;
    }
    v2 = *(uint16_u *)local_d0;
    if (((v2 == 0xffff) | (local_cc != 1)) != 1) {
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140f37030(a1->f0x3fac_32, local_c8);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_b8)), local_c8, 2500.0f);
        *(uint32_u *)&local_b8[88] = 0x27ff;
        *(uint8_t *)&local_b8[64] = *(uint8_t *)&local_b8[64] & 0xbf;
        *(uint8_t *)&local_b8[92] = 1;
        *(uint32_u *)&local_b8[100] = 0x41200000;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_b8))) == 0) {
            v4 = v2;
        } else {
            v5 = *(uint32_u *)&local_b8[112];
            *(uint32_u *)local_d0 = v5;
            v4 = v5;
        }
        v3 = v4 == 0xffff;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147ed6140 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147ed6140);
        if (*(uint32_u *)&g_147ed6140 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147ed6108))->ctor(0x8e60572a);
            *(ptr_u *)&g_147ed6108 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147ed6138 = 1;
            v6 = *(uint32_u *)&g_147ed6114;
            if ((*(uint64_u *)&g_147ed6128 | *(uint64_u *)&g_147ed6118) == 0) {
                v7 = *(uint32_u *)&g_147ed6110;
            } else {
                v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147ed6130))(&g_147ed6118);
            }
            *(uint8_t *)&g_147ed6138 = (uint8_t)sub_1409d3e70(v7 + v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142f38170);
            sub_1455db934(&g_147ed6140);
        }
    }
    if (*(uint8_t *)&g_147ed6138 == 1) {
        v8 = a1->f0x3fac_32;
        v9 = (struct s_140f37bf0_35 *)sub_140f371e0(v8);
        if (v9 != NULL && v9->f0x2b58_32 == 1) {
            v10 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v9->f0xb180_32, (uint32_t)v10) >= 0x240c8400) {
                if ((uint8_t)sub_1409a5730(v8) == 0) {
                    v11 = *(uint128_t *)(((char *)((void *)v9)) + 0x2b30);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                        sub_144f2b0e0(local_b8);
                        v12 = *(float_u *)&g_147ed6070;
                        v13 = v_fsub32x4(*(uint128_t *)local_b8, v11);
                        v14 = v_fmul32x4(v13, v13);
                        if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                            if (v9->f0x29b4_32 != 0) {
                                if (v3 != 0) {
                                    *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                } else {
                                    v15 = v9->f0x29b0_32;
                                    if (v15 == 0) {
                                        *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                    } else {
                                        v16 = *(uint32_u *)local_d0;
                                        if ((uint16_t)v16 == 0xffff) {
                                            *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                        } else {
                                            v17 = v15 - 1;
                                            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                                            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                                            v20 = (v19 >> 16) ^ v19;
                                            v21 = (void *)v9->f0x29b8_64;
                                            v22 = (uint8_t)v20 & 0x7f;
                                            v23 = v20 >> 7;
                                            for (;;) {
                                                v24 = v23 & v17;
                                                v25 = ((char *)(v21)) + (uint64_t)v24 * 144;
                                                v26 = *(uint128_t *)v25;
                                                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v27 != 0) {
                                                    v28 = (uint16_t)v27;
                                                    do {
                                                        v29 = ctz32(v28);
                                                        v30 = (uint64_t)v25 + ((uint64_t)v29 << 3) + 16;
                                                        if (*(uint16_u *)v30 == 0xffff || *(uint32_u *)v30 != v16) goto continue_140f37e6e;
                                                        if (((v24 << 4) | v29) != -1) goto L_b32;
                                                        *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                                        goto L_b32;
                                                    continue_140f37e6e:
                                                        v31 = (v28 - 1) & v28;
                                                        v28 = v31;
                                                    } while (v28 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                                                v23 = v24 + 1;
                                            }
                                            *(uint32_u *)local_d0 = v9->f0x2b20_32;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b32:
    a1->f0xea_8 = 0;
    sub_141ce5bb0(a1, *(uint32_u *)local_d0);
    return;
}

__regs_t sub_140f37f60(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3)
{
    struct s_140f37f60_32 *rax;
    float v1, v3, v4;
    uint32_t v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = a3->f0x38_f32;
        if (v1 >= 0.0f) {
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(v1));
        }
    }
    v2 = (uint32_t)a2 - 2;
    if (v2 >= 5) {
        v3 = *(float_u *)&g_1498f8494;
        if (v3 >= 0.0f) {
            rax = (struct s_140f37f60_32 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   (uint128_t)as_u32(v3));
        }
        rax = (struct s_140f37f60_32 *)sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(a1))));
        v4 = rax->f0x44_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), (uint128_t)*(uint32_u *)&g_147ed6084, (uint128_t)as_u32(v4)));
    }
    rax = ((struct s_1400c0460_34 *)(((char *)((void *)g_14675440c)) + *(int32_u *)(g_14675440c + ((uint64_t)v2 << 2))));
    switch ((uint64_t)v2) {
    case 0:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed609c);
    case 1:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed6094);
    case 2:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60c0);
    case 3:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60cc);
    case 4:
        return __regs(  (uint64_t)rax,   *(uint32_u *)&g_147ed60b8);
    default:
        __unreachable();
    }
}

int32_t class_146398d00::vf1()
{
    struct class_146398d00 *self = this;
    uint64_t v1;
    uint32_t v2;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)self))->vf1();
    self->f0x74_32 = 0;
    v1 = self->f0x78_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    self->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_64 = v256(0, 0, 0, 0);
    self->f0xb0_32 = 0xffffffff;
    self->f0xa8_64 = 0xffffffffffffffff;
    self->f0xb4_8 = 0;
    self->f0xb5_8 = 0;
    self->f0x1b8_32 = 0;
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    self->f0x1bc_32 = v2;
    return v2;
}

uint128_t class_146398ce0::vf1()
{
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return 0;
}

void sub_140f380b0(struct s_140f380b0_0 *a1)
{
    struct s_140f380b0_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v12, v15, v20, v22, v23, v39;
    struct s_140f380b0_34 *v3;
    struct s_140f380b0_33 *v4;
    struct s_140f380b0_35 *v7;
    struct s_140f380b0_37 *v9;
    uint64_t v11, v16;
    void *v13, *v24;
    struct s_140f380b0_38 *v14;
    uint128_t v17, v18, v19, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_140f380b0_36 *v21;
    float v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!((uint8_t)sub_140f385e0(a1->f0x3fac_32) == 0), 1)) {
        sub_140f384e0(a1); return;
    }
    v1 = (struct s_140f380b0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2b58_32 != 1), 1)) {
        return;
    }
    v2 = v1->f0xac34_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140f380b0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_140f380b0_35 *)v3->f0x20_64;
    if (v7 == NULL || v7->f0xf8_64 == 0) {
        return;
    }
    v8 = a1->f0x3ec0_32;
    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = (uint64_t)v10 << 2;
        v12 = *(uint32_u *)(v9->f0x28_64 + v11);
        if ((~v12 & v9->f0x30_32) != 0) {
            local_d8 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            local_d8 = 0;
        } else {
            v13 = (void *)v9->f0x0_64;
            if (v13 == NULL) {
                local_d8 = 0;
            } else {
                local_c8 = *(uint128_t *)(((char *)(v13)) + v10 * v9->f0x8_32 + 112);
                sub_144dc3790(&local_c8, &local_d8);
            }
        }
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = *(uint32_u *)(v14->f0x28_64 + v11);
        if ((~v15 & v14->f0x30_32) != 0) {
            v16 = 0;
        } else if ((v15 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v16 = 0;
        } else {
            v16 = v10 * v14->f0x8_32 + v14->f0x0_64;
        }
    } else {
        local_d8 = 0;
        v16 = 0;
    }
    if (v16 == (uint64_t)v3) {
        v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3f20), local_d8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.25f)) {
            v20 = a1->f0x4010_32;
            goto L_b16;
        }
    }
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v22 = (uint32_t)(((uint64_t)v3 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    a1->f0x3ec0_32 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3f20) = local_d8;
    v23 = a1->f0x4010_32 & 0xfffff7ff;
    a1->f0x4010_32 = v23;
    v20 = v23;
L_b16:
    if (!((v20 >> 11) & 1)) {
        a1->f0x4010_32 = v20 & 0xffffe7ff;
        a1->f0x1ca_8 = 0;
        v24 = ((char *)((void *)a1)) + 0x3f20;
        local_a8 = *(uint128_t *)v24;
        sub_14136d080(((struct class_146657060 *)(((char *)((void *)a1)) + 240)), &local_a8);
        v25 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        v26 = *(uint128_t *)v24;
        v27 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v28 = v7->f0x44_f32 - v7->f0x34_f32;
        v29 = (uint128_t)as_u32(v28 * 0.33333334f);
        v30 = v_fmuladd32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v26);
        v31 = (uint128_t)as_u32(v28 * 0.8333334f);
        v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v32);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2850)), &local_b8);
        v33 = (uint128_t)as_u32(v28 * -0.33333334f);
        v34 = v_fmuladd32x4(v25, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v26);
        local_b8 = v_fadd32x4(v34, v32);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28a0)), &local_b8);
        v35 = (uint128_t)as_u32(v28 * 0.16666669f);
        v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v36);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28f0)), &local_b8);
        local_b8 = v_fadd32x4(v34, v36);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2940)), &local_b8);
        v37 = (uint128_t)as_u32(v28 * -0.5f);
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v27);
        local_b8 = v_fadd32x4(v30, v38);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2990)), &local_b8);
        local_b8 = v_fadd32x4(v34, v38);
        sub_145722e80(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x29e0)), &local_b8);
        v39 = a1->f0x4010_32 | 0x800;
        a1->f0x4010_32 = v39;
        v20 = v39;
    }
    if (!((v20 >> 12) & 1)) {
        sub_142f37940(a1);
    }
    return;
}

void sub_140f384e0(struct s_140f384e0_0 *a1)
{
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2850)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28a0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x28f0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2940)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2990)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x29e0)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3dd0)));
    a1->f0x3f3c_32 = 0xffffffff;
    a1->f0x4011_8 = a1->f0x4011_8 & 0xf7;
    return;
}

void sub_140f38560(struct s_140f38560_0 *a1)
{
    sub_140f385a0(((char *)((void *)a1)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0x2c_32 = 0x7f7fffff;
    a1->f0x33_16 = 0;
    return;
}

void sub_140f385a0(void *a1)
{
    uint16_t v1;
    struct s_140cb6c30_0 *v2;

    v1 = *(uint16_u *)a1;
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = (struct s_140cb6c30_0 *)sub_144fd4840(v1);
        if (v2 != NULL) {
            sub_140cb6c30(v2, 0xffffffff);
        }
        *(uint16_u *)a1 = 0xffff;
    }
    return;
}

int8_t sub_140f385e0(uint32_t a1)
{
    struct s_140f385e0_32 *v1;
    struct s_140f385e0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_140f385e0_34 *v4;
    void *v7, *v8;
    uint128_t v9, v10, v11;
    uint128_t local_18;

    v1 = (struct s_140f385e0_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    v2 = (struct s_140f385e0_33 *)sub_1451ad2b0(v1->f0x2a78_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (sub_144dd7510(v2->f0x9c_32) != 0) {
        return 0;
    }
    if ((v1->f0xb243_8 & 0x10) == 0) {
        return 0;
    }
    if (20.0f > v1->f0xacc0_f32) {
        return 0;
    }
    v3 = v1->f0xac34_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            if ((uint8_t)sub_1443be940(((struct s_1400016d0_33 *)(v8))) == 0) {
                if ((uint8_t)sub_140b7e260(((struct s_1400016d0_33 *)(v8))) == 0) {
                    sub_145350840(&local_18, *(uint32_u *)(((char *)(v8)) + 156));
                    v9 = local_18;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.010000001f);
                }
            }
        }
    }
    return 0;
}

void sub_140f386f0(struct s_140f386f0_0 *a1)
{
    uint128_t xmm7;
    struct s_140f386f0_32 *v1;
    struct s_140f386f0_33 *v2;
    uint64_t v3, v13, v14, v15, v19, v32, v36, v37, v46, v69, v71, v73, v75, v77, v79, v87, v88;
    uint128_t v4, v7, v8, v9, v17, v26, v33, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v65, v67;
    uint32_t v5, v18, v22, v86, v90;
    void *v6, *v10, *v16, *v25, *v29, *v30, *v39, *v40, *v81, *v82, *v85;
    struct s_140f386f0_34 *v11;
    uint16_t v12, v21;
    struct s_140f386f0_35 *v20;
    uint8_t v23, v24, v38, v41;
    int32_t v27, v34, v72, v74, v76, v78, v80, v84;
    bool v28;
    float v31, v35, v42, v63, v64, v66, v68, v70;
    int64_t v83;
    struct s_140f38560_0 *v89;
    uint8_t local_1d8[96];
    uint128_t local_178;
    uint8_t local_168[116];

    v1 = (struct s_140f386f0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2b58_32 != 1) {
        return;
    }
    v2 = (struct s_140f386f0_33 *)sub_140655950(v1->f0xb1f8_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((uint64_t)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 68)));
    } else {
        v3 = 0;
    }
    a1->f0xc28_64 = v3;
    a1->f0xc20_64 = (uint64_t)v1 + 0x29a0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v1,   &v4);
        v5 = v4;
    } else if (v1->f0xacc0_f32 > 0.0f) {
        xmm7 = *(uint128_t *)(((char *)((void *)v1)) + 0x2ad0);
        v5 = *(uint32_u *)&g_147ed60c8;
    } else {
        sub_144f2b0e0(local_168);
        xmm7 = *(uint128_t *)local_168;
        v5 = *(uint32_u *)&g_147ed60c4;
    }
    v6 = ((char *)((void *)a1)) + 3072;
    v7 = v_fsub32x4(xmm7, *(uint128_u *)v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 1)) {
        return;
    }
    a1->f0xc10_32 = 0;
    *(uint128_t *)v6 = xmm7;
    v10 = ((char *)((void *)a1)) + 2688;
    v11 = (struct s_140f386f0_34 *)a1->f0xc28_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x50_16;
        if (v12 != 0) {
            a1->f0xc18_8 = a1->f0xc18_8 | 1;
            v13 = (uint32_t)v12 << 5;
            v14 = v11->f0x48_64 + 16;
            v15 = 0;
            do {
                v16 = (void *)(v14 + v15);
                v17 = *(uint32_u *)v16;
                local_178 = *(uint128_t *)(((char *)(v16)) - 16);
                sub_14513b9d0(((struct s_140bbed00_0 *)(local_168)), &local_178, v17);
                if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_168))) == 0) goto continue_b63;
                v18 = *(uint32_u *)&local_168[112];
                v19 = (uint64_t)v18 & 0xffff;
                if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_b63;
                v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120)));
                if (v20 == NULL) goto continue_b63;
                v21 = v20->f0x8_16;
                v22 = v18 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21) goto continue_b63;
                if ((v23 | v24) == 0) goto continue_b63;
                v25 = (void *)v20->f0x0_64;
                if (v25 != NULL) {
                    sub_141fe98f0(((struct s_141fe98f0_0 *)(((char *)(v25)) + (uint64_t)v22 * 52)), ((struct s_141fe98f0_1 *)(v10)));
                }
            continue_b63:
                v15 = v15 + 32;
            } while (v13 != v15);
            a1->f0xc18_8 = a1->f0xc18_8 & 0xfe;
        }
    }
    sub_14014cfb0(((struct s_14014cfb0_0 *)(local_168)));
    *(uint32_u *)&local_168[8] = v5;
    *(uint128_t *)&local_168[16] = xmm7;
    *(ptr_u *)local_168 = (void *)sub_141fe98f0;
    *(ptr_u *)&local_168[32] = v10;
    ((int32_t (*)(FD_ANYARGS))sub_14038d060)(local_168,   &v26);
    v27 = a1->f0xc10_32;
    v28 = v27 < 1;
    if (__builtin_expect(!!(v28), 0)) {
        *(uint128_t *)&local_1d8[32] = v_eq32x4(v26, v26);
    } else {
        v29 = ((char *)((void *)a1)) + 2720;
        v30 = v29;
        v31 = 3.4028235e38f;
        v32 = 0;
        v33 = 0;
        v34 = 0xffffffff;
        do {
            *(uint8_t *)v30 = *(uint8_t *)v30 & 0xf7;
            v35 = *(float_u *)(((char *)(v30)) - 8);
            if (v31 > v35) {
                v31 = v35;
                v33 = *(uint32_u *)(((char *)(v30)) - 24);
                v34 = v32;
            }
            v32 = v32 + 1;
            v30 = ((char *)(v30)) + 48;
        } while ((uint64_t)v27 != v32);
        v36 = ((int64_t)v27 << 4) + ((int64_t)v27 << 5);
        v37 = 0;
        v38 = __clobbered_r8;
        do {
            v39 = ((char *)((void *)a1)) + v37;
            v40 = ((char *)(v39)) + 2720;
            v41 = *(uint8_t *)v40;
            v42 = *(float_u *)(((char *)(v39)) + 2696) - as_f32((uint32_t)v33);
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000))), v42) >= 3.0f), 0)) {
                v38 = v41 | 4;
            } else {
                v38 = v41 & 0xfb;
            }
            *(uint8_t *)v40 = v38;
            v37 = v37 + 48;
        } while (v36 != v37);
        *(uint128_t *)&local_1d8[32] = v_eq32x4(v33, v33);
        *(uint128_t *)&local_1d8[48] = 0;
        if (v34 == -1) {
            v43 = 0;
        } else {
            v43 = v_fsub32x4(*(uint128_t *)(((char *)(v10)) + (int64_t)v34 * 48), xmm7);
        }
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v44 = (uint64_t)v_fmul32x4(v43, v43);
        v45 = v_shuffle64x2(v44, v44, 0, 0);
        v46 = 0;
        do {
            if ((*(uint8_t *)v29 & 5) == 4) goto continue_b30;
            v47 = v_fsub32x4(*(uint128_t *)(((char *)(v29)) - 32), xmm7);
            v48 = v_fmul32x4(v47, v47);
            v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_shuffle32x4(v49, v49, 0, 0, 0, 0));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v43, v47);
            v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v55 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55);
            v57 = v_fmul32x4(v54, v54);
            v58 = v_fmuladd32x4(v_fmul32x4(v57, v57), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v59 = rsqrtps(v56);
            v60 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v56);
            v61 = v_select32x4(v54, v_fmuladd32x4(v_fneg32x4(v58), v60, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v60, v58));
            v62 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7)), *(uint128_u *)&local_1d8[64], v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), *(uint128_u *)&local_1d8[80])));
            v63 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v62, v62, 1, 3), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v65 = fmodf(v64 + v63, 6.2831855f);
            v66 = as_f32((uint32_t)v65) - v64;
            v67 = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
            v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v67)), v67, insert128(v67, as_u32(as_f32((uint32_t)v67) + 6.2831855f), 0, 32)));
            if (__builtin_expect(!!(0.7853982f > v68), 0)) {
                v69 = 0;
            } else if (2.3561945f > v68) {
                v69 = 1;
            } else if (3.926991f > v68) {
                v69 = 2;
            } else {
                v69 = (uint64_t)(5.4977875f > v68) * 3;
            }
            v70 = *(float_u *)(((char *)(v29)) - 4);
            if (v70 > *(float_u *)(local_1d8 + (v69 << 2) + 48)) {
                v71 = (uint64_t)local_1d8 + ((uint32_t)v69 << 2);
                *(uint32_u *)(v71 + 32) = v46;
                *(float_u *)(v71 + 48) = v70;
            }
        continue_b30:
            v46 = v46 + 1;
            v29 = ((char *)(v29)) + 48;
        } while ((uint64_t)v27 != v46);
        v72 = *(uint32_u *)&local_1d8[32];
        if (v72 != -1) {
            v73 = (uint64_t)v10 + (int64_t)v72 * 48 + 32;
            *(uint8_t *)v73 = *(uint8_t *)v73 | 8;
        }
    }
    v74 = *(uint32_u *)&local_1d8[36];
    if (v74 != -1) {
        v75 = (uint64_t)v10 + (int64_t)v74 * 48 + 32;
        *(uint8_t *)v75 = *(uint8_t *)v75 | 8;
    }
    v76 = *(uint32_u *)&local_1d8[40];
    if (v76 != -1) {
        v77 = (uint64_t)v10 + (int64_t)v76 * 48 + 32;
        *(uint8_t *)v77 = *(uint8_t *)v77 | 8;
    }
    v78 = *(uint32_u *)&local_1d8[44];
    if (v78 != -1) {
        v79 = (uint64_t)v10 + (int64_t)v78 * 48 + 32;
        *(uint8_t *)v79 = *(uint8_t *)v79 | 8;
    }
    if (__builtin_expect(!!(v28), 0)) {
        v80 = 0;
    } else {
        v81 = ((char *)((void *)a1)) + 5360;
        v82 = ((char *)((void *)a1)) + 2720;
        v80 = 0;
        v83 = 0;
        v84 = v27;
        do {
            if ((*(uint8_t *)v82 & 5) == 4) goto continue_b46;
            v85 = ((char *)(v81)) + (int64_t)v80 * 80;
            sub_140f3a7b0(((struct class_146398cb0 *)(v85)), *(uint32_u *)(((char *)(v82)) - 16), *(uint32_u *)(((char *)(v82)) - 12));
            if ((*(uint8_t *)v82 & 9) == 0) {
                v86 = 0;
            } else {
                v86 = 0x47c35000;
            }
            *(uint32_u *)(((char *)(v85)) + 68) = v86;
            v84 = a1->f0xc10_32;
            v80 = v80 + 1;
        continue_b46:
            v83 = v83 + 1;
            v82 = ((char *)(v82)) + 48;
        } while (v83 < v84);
        if (v80 > 7) goto L_b51;
    }
    v87 = v80;
    v88 = v87 + 1;
    v89 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v87 * 80 + 5360));
    v90 = v88;
    for (;;) {
        sub_140f38560(v89);
        v88 = v88 + 1;
        if (v90 != 8) {
            v89 = ((struct class_146398cb0 *)(((char *)((void *)v89)) + 80));
            v90 = v88;
        } else {
            break;
        }
    }
    v84 = a1->f0xc10_32;
L_b51:
    if (v84 >= 1) {
        a1->f0x4011_8 = a1->f0x4011_8 | 0x20;
    }
    return;
}

void sub_140f38e90(struct s_140f38e90_0 *a1)
{
    uint64_t v1, v3, v6, v16, v56, v76, v102, v103;
    int8_t v2, v12, v18, v22, v23, v29, v54, v59, v97, v101;
    void *v4, *v7, *v13, *v39, *v41, *v42, *v68, *v70, *v72, *v85, *v87;
    uint32_t v5, v10, v15, v21, v26, v27, v32, v34, v37, v40, v55, v60, v67, v69, v82, v83, v86, v99,
        v100, v105;
    struct s_140f38e90_33 *v8;
    uint16_t v9, v20;
    bool v11, v52, v53, v98;
    struct s_140f38e90_34 *v14;
    struct s_140f38e90_35 *v17, *v19, *v24;
    struct s_140f38e90_36 *v25, *v36, *v38, *v43, *v71, *v84, *v88, *v104;
    struct s_140f38e90_38 *v28;
    uint128_t v30, v31, v44, v45, v46, v47, v48, v49, v50, v51, v58, v61, v62, v63, v64, v73, v74, v75,
        v77, v78, v79, v80, v81, v89, v90, v91, v92, v93, v94, v95, v96;
    float v33, v35, v57, v65, v66, v106;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_184[4];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x3fe4_32, (uint32_t)v1) <= 999) {
        if (a1->f0x3f30_32 == a1->f0x3f38_32) {
            return;
        }
    }
    v2 = a1->f0x401a_8;
    v3 = (uint64_t)v2 * 3;
    a1->f0x401a_8 = v2 ^ 1;
    v4 = ((char *)((void *)a1)) + ((uint32_t)(v3 + (uint64_t)v2 * 12) << 4);
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 9840)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 9920)));
    sub_140f38560(((struct class_146398cb0 *)(((char *)(v4)) + 0x2710)));
    a1->f0x3fe4_32 = (uint32_t)sub_144fd53c0();
    v5 = a1->f0x3f38_32;
    a1->f0x3f30_32 = v5;
    a1->f0x4018_8 = 0;
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff) {
        return;
    }
    if ((uint32_t)v6 > 4799) {
        return;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3) + 3120)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    v10 = v5 >> 16;
    v11 = v9 != 0;
    v12 = v8->f0x48_16 != 0;
    if (v10 >= v9 || (v11 | v12) == 0) {
        return;
    }
    v13 = (void *)v8->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_140f38e90_34 *)sub_140f371e0(a1->f0x3fac_32);
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x3f34_32;
    v16 = (uint64_t)v10 * 52;
    v17 = (struct s_140f38e90_35 *)((uint64_t)v15 & 0xffff);
    if ((uint64_t)v17 == 0xffff) {
        v18 = 0;
    } else if ((uint32_t)(uint64_t)v17 > 4799) {
        v18 = 0;
    } else {
        v19 = ((struct s_140f38e90_35 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v17 << 3) + 3120)));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = v19->f0x8_16;
            v21 = v15 >> 16;
            v22 = v20 != 0;
            v23 = v19->f0x48_16 != 0;
            if (v21 >= v20) {
                v18 = 0;
            } else if ((v22 | v23) == 0) {
                v18 = 0;
            } else {
                v24 = (struct s_140f38e90_35 *)v19->f0x0_64;
                if (v24 == NULL) {
                    v18 = 0;
                } else {
                    v18 = *(uint8_t *)(((char *)((void *)v24)) + (uint64_t)v21 * 52 + 43) > 4;
                }
            }
        }
    }
    v25 = ((struct s_14006a390_1 *)(((char *)(v13)) + v16));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint32_u *)&g_14a15e2c0;
    if (*(uint8_t *)(((char *)((void *)v25)) + 43) < 5) {
        v27 = v26;
    } else if (v18 != 0) {
        v27 = (v26 | *(uint32_u *)&g_14a03165c) & 0xffffe7df;
    } else if ((uint8_t)sub_142f2d620(a1->f0x3fac_32) == 0) {
        v27 = v26;
    } else {
        v27 = (v26 | *(uint32_u *)&g_14a03165c) & 0xffffe7df;
    }
    v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_140 = v3;
    if (v28->f0x8_8 == 0) {
        sub_1455db994();
        v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_194 = ((uint32_t)((uint8_t)sub_142f2dbb0(((struct s_140e572a0_1 *)(v14->f0x2aa8_64))) ^ 1) << 12) | 0x800;
        if (v29 == 0) {
            sub_1455db994();
        }
    } else {
        local_194 = ((uint32_t)((uint8_t)sub_142f2dbb0(((struct s_140e572a0_1 *)(v14->f0x2aa8_64))) ^ 1) << 12) | 0x800;
    }
    sub_144f2b0e0(&local_f8);
    ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 1, 0,   &v30);
    v31 = sub_1409a5e60(a1, 1);
    sub_1409a59a0(a1->f0x3fac_32, &local_108);
    if (v25->f0x2c_8 == 0) {
        return;
    }
    v32 = local_194;
    local_148 = (uint64_t)a1 + 9840;
    v33 = f32_min_x86(as_f32((uint32_t)v31) + 45.0f, as_f32((uint32_t)v30));
    local_15c = as_u32(v33 * v33);
    v34 = 0;
    v35 = 0.0f;
    v36 = NULL;
    v37 = 0;
    v38 = NULL;
    do {
        v39 = *(ptr_u *)&g_14a9e88c0;
        v40 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)v25->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v25->f0x26_16 + v34) << 5) + 4);
        v41 = *(ptr_u *)(((char *)(v39)) + ((uint64_t)(uint16_t)v40 << 3) + 3120);
        if (v41 != NULL) {
            v42 = *(ptr_u *)v41;
            if (v42 != NULL) {
                v43 = ((struct s_14006a390_1 *)(((char *)(v42)) + (uint64_t)(v40 >> 16) * 52));
                if ((v27 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v43)) + 43) & 0x1f)) & 1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    if ((*(uint32_u *)(((char *)((void *)v43)) + 48) & v32) == 0) {
                        if ((uint8_t)sub_14501b5f0(*(uint32_u *)(((char *)((void *)v43)) + 12), *(uint32_u *)(((char *)((void *)v43)) + 16), 72, 0) == 0) {
                            v44 = v_fsub32x4(*(uint128_u *)v43, *(uint128_u *)v25);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v44, local_108), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v52 = ((v36 == NULL) | (as_f32((uint32_t)v51) > v35)) != 0;
                            v36 = v52 ? v43 : v36;
                            if (v52) {
                                v35 = as_f32((uint32_t)v51);
                            }
                            v53 = ((v38 == NULL) | (as_f32(v37) > as_f32((uint32_t)v51))) != 0;
                            v38 = v53 ? v43 : v38;
                            if (__builtin_expect(!!(!v53), 0)) {
                                v51 = v37;
                            }
                            v37 = v51;
                            goto continue_b38;
                        }
                    }
                }
            }
        }
    continue_b38:
        v54 = v25->f0x2c_8;
        v55 = v34 + 1;
        v34 = v55;
    } while (v34 < v54);
    if (v36 == NULL || v36->f0x2c_8 >= 3) {
        if (v38 == NULL || v54 >= 3) {
            return;
        }
    } else {
        v38 = v25;
        v25 = v36;
    }
    *(uint64_u *)local_178 = 0;
    local_158 = 0;
    local_170 = 0;
    local_168 = 0;
    local_150 = 0;
    local_190 = 0;
    local_180 = 0;
    v56 = 0;
    v57 = 0.0f;
    do {
        v58 = *(uint128_u *)v38;
        v59 = v25->f0x2c_8;
        v60 = local_194;
        *(uint32_u *)local_184 = v56;
        v61 = v_fsub32x4(v58, *(uint128_u *)v25);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = as_f32(rsqrtss((uint32_t)v64));
        v66 = f32_fma(-0.5f, as_f32((uint32_t)v64) * (v65 * v65), 0.5f);
        if (v59 != 0) {
            v67 = 0;
            do {
                v68 = *(ptr_u *)&g_14a9e88c0;
                v69 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v68)) + ((uint64_t)v25->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v25->f0x26_16 + v67) << 5) + 4);
                v56 = *(uint64_u *)(((char *)(v68)) + ((uint64_t)(uint16_t)v69 << 3) + 3120);
                if (v56 == 0) goto continue_b62;
                v70 = *(ptr_u *)v56;
                if (v70 == NULL) goto continue_b62;
                v71 = ((struct s_14006a390_1 *)(((char *)(v70)) + (uint64_t)(v69 >> 16) * 52));
                if (v71 == v38) goto continue_b62;
                if (!((v27 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v71)) + 43) & 0x1f)) & 1)) goto continue_b62;
                v56 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v56 = *(uint64_t __seg_gs *)0x58;
                    if (*(uint8_t *)(*(uint64_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v56 = __clobbered_rcx;
                    }
                }
                if ((*(uint32_u *)(((char *)((void *)v71)) + 48) & v60) != 0) goto continue_b62;
                v72 = ((char *)((void *)v71)) + 12;
                if ((uint8_t)sub_14501b5f0(*(uint32_u *)v72, *(uint32_u *)(((char *)((void *)v71)) + 16), 72, 0) != 0) {
                    v56 = __clobbered_rcx;
                    goto continue_b62;
                }
                if (v71->f0x2c_8 < 3) {
                    v73 = v_fsub32x4(*(uint128_u *)v71, local_f8);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) >= as_f32(local_15c))), 1)) {
                        v38 = v25;
                        v56 = *(uint32_u *)local_184;
                        v25 = v71;
                        goto L_b64;
                    }
                    ((void (*)(FD_ANYARGS))sub_140f3a7b0)((uint64_t)((uint32_t)local_140 + (uint32_t)*(uint64_u *)local_178) * 80 + local_148, v71->f0x14_32, v25->f0x14_32, 0);
                    if (local_190 == 0) {
                        return;
                    }
                    v38 = (struct s_140f38e90_36 *)local_180;
                    v25 = (struct s_140f38e90_36 *)local_190;
                    *(uint64_u *)local_178 = (uint32_t)*(uint64_u *)local_178 + 1;
                    v56 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    goto L_b64;
                }
                a1->f0x4018_8 = 1;
                sub_144eb5a10(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_118, v25, v71);
                if (v71->f0x2c_8 == 0) {
                    v76 = __clobbered_rcx;
                } else {
                    v77 = local_118;
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = rsqrtps(v80);
                    local_138 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
                    v82 = 0;
                    v83 = 0;
                    v84 = NULL;
                    do {
                        v85 = *(ptr_u *)&g_14a9e88c0;
                        v86 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v85)) + ((uint64_t)v71->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v71->f0x26_16 + v82) << 5) + 4);
                        v76 = *(uint64_u *)(((char *)(v85)) + ((uint64_t)(uint16_t)v86 << 3) + 3120);
                        if (v76 == 0) goto continue_b85;
                        v87 = *(ptr_u *)v76;
                        if (v87 == NULL) goto continue_b85;
                        v88 = ((struct s_14006a390_1 *)(((char *)(v87)) + (uint64_t)(v86 >> 16) * 52));
                        if (v88 == v25 || local_150 == (uint64_t)v88 || local_168 == (uint64_t)v88 || local_170 == (uint64_t)v88 || !((v27 >> ((uint32_t)*(uint8_t *)(((char *)((void *)v88)) + 43) & 0x1f)) & 1)) goto continue_b85;
                        v76 = *(uint64_t __seg_gs *)0x58;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v76 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                            sub_1455db994();
                            v76 = *(uint64_t __seg_gs *)0x58;
                            if (*(uint8_t *)(*(uint64_u *)(v76 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v76 = __clobbered_rcx;
                            }
                        }
                        if ((*(uint32_u *)(((char *)((void *)v88)) + 48) & local_194) != 0) goto continue_b85;
                        if (__builtin_expect(!!((uint8_t)sub_14501b5f0(*(uint32_u *)(((char *)((void *)v88)) + 12), *(uint32_u *)(((char *)((void *)v88)) + 16), 72, 0) != 0), 1)) {
                            v76 = __clobbered_rcx;
                            goto continue_b85;
                        }
                        sub_144eb5a60(((void *)(*(uint64_u *)&g_14a9e88c0)), &local_128, v71, v88);
                        v89 = local_128;
                        v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v89, local_138), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93)), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = (v84 == NULL) | (as_f32((uint32_t)v96) > as_f32(v83));
                        v76 = (__clobbered_rcx & 0xffffffffffffff00) | v97;
                        v98 = v97 != 0;
                        v84 = v98 ? v88 : v84;
                        if (!v98) {
                            v96 = v83;
                        }
                        v83 = v96;
                    continue_b85:
                        v99 = v82 + 1;
                        v82 = v99;
                    } while (v82 < v71->f0x2c_8);
                    if (__builtin_expect(!!(v84 != NULL), 0)) {
                        if ((*(uint8_t *)local_184 & 1) == 0) {
                            v100 = *(uint32_u *)v72 & 0x80000010;
                            v101 = v100 == 16;
                            v102 = ((uint64_t)v100 & 0xffffffffffffff00) | v101;
                            if (((~(uint8_t)local_158 | v101) & 1) != 0) {
                                local_180 = (uint64_t)v38;
                                local_190 = (uint64_t)v25;
                                local_150 = (uint64_t)v84;
                                local_158 = v102;
                            }
                            v25 = v84;
                            v38 = v71;
                            v56 = 0;
                            goto L_b64;
                        }
                        if (local_190 == (uint64_t)v25) {
                            if (local_168 != 0) {
                                v103 = local_170;
                                local_170 = (uint64_t)v84;
                                if (v103 == 0) {
                                    v25 = v84;
                                    v38 = v71;
                                    v56 = (v76 & 0xffffffffffffff00) | 1;
                                    goto L_b64;
                                }
                                return;
                            }
                            local_168 = (uint64_t)v84;
                        }
                        v25 = v84;
                        v38 = v71;
                        v56 = (v76 & 0xffffffffffffff00) | 1;
                        goto L_b64;
                    }
                }
                if (__builtin_expect(!!(local_190 == 0), 1)) {
                    return;
                }
                v104 = (struct s_140f38e90_36 *)local_190;
                if (v104 != v25) {
                    v25 = v104;
                    v38 = (struct s_140f38e90_36 *)local_180;
                    v56 = (v76 & 0xffffffffffffff00) | 1;
                    goto L_b64;
                }
                return;
            continue_b62:
                v105 = v67 + 1;
                v67 = v105;
            } while (v67 < v25->f0x2c_8);
        }
        v25 = (struct s_140f38e90_36 *)local_190;
        if (v25 == NULL) {
            return;
        }
        v38 = (struct s_140f38e90_36 *)local_180;
        v56 = (v56 & 0xffffffffffffff00) | 1;
    L_b64:
        v106 = v57 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v64)), 0, 32) & insert128(v64, as_u32(f32_fma(v66, v65, v65) * as_f32((uint32_t)v64)), 0, 32)));
        v57 = v106;
        if (!(600.0f > v106)) {
            return;
        }
    } while (*(uint32_u *)local_178 < 3);
    return;
}

void sub_140f398f0(struct s_140f398f0_0 *a1, struct s_140f398f0_1 *a2, struct s_140f398f0_2 *a3, struct s_140f398f0_3 *a4, uint64_t a5, uint16_t a6)
{
    uint128_t xmm10;
    uint64_t v1, v3, v20, v22, v39, v40, v41, v46, v47, v48, v50, v61, v62, v63, v64, v72, v75, v76, v80,
        v94, v95, v96, v100, v101, v102, v104, v114, v115, v116, v117, v124, v127, v128, v132, v163, v164,
        v165, v167, v171, v173, v175, v183, v184;
    uint32_t v2, v6, v14, v15, v154, v177, v186;
    struct s_140f398f0_34 *v4;
    uint16_t v5;
    bool v7, v8;
    void *v9, *v160, *v162, *v166, *v168, *v169, *v170, *v172, *v182;
    uint128_t v10, v12, v13, v17, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v45, v49, v52, v54, v57, v65, v66, v71, v79, v99, v103, v107, v110, v118, v123,
        v131;
    float v11, v159, v174, v181;
    int32_t v16, v158, v176, v180;
    v256_t v18, v19, v42, v43, v44, v51, v53, v55, v56, v58, v59, v60, v67, v68, v69, v70, v73, v74, v77,
        v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v105, v106, v108,
        v109, v111, v112, v113, v119, v120, v121, v122, v125, v126, v129, v130, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153;
    struct s_140f398f0_32 *v155;
    int64_t v156, v161, v179;
    struct s_140f398f0_35 *v157;
    struct s_140f398f0_36 *v178;
    struct s_140f38560_0 *v185;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[40];

    v1 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a2->f0x294_32, (uint32_t)v1) <= 999), 1)) {
        if (__builtin_expect(!!(a2->f0x84_32 == a1->f0x3f38_32), 1)) {
            return;
        }
    }
    if ((uint8_t)sub_14116e0b0(a3->f0x8_32, a3->f0xc_8) == 0) {
        v2 = a1->f0x3f38_32;
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 == 0xffff || (uint32_t)v3 > 4799) {
            return;
        }
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v5 != 0;
        v8 = v4->f0x48_16 != 0;
        if (v6 >= v5 || (v7 | v8) == 0) {
            return;
        }
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            return;
        }
        VCALL(a2, 1)(a2, v8, v5);
        sub_140cf2300(((struct s_140cf2300_0 *)(local_118)));
        *(ptr_u *)&local_118[8] = (void *)sub_140c213c0;
        *(ptr_u *)&local_118[16] = (void *)sub_140c214e0;
        *(ptr_u *)&local_118[32] = a2;
        *(uint32_u *)local_118 = *(uint32_u *)(((char *)(v9)) + (uint64_t)v6 * 52 + 20);
        ((void (*)(FD_ANYARGS))sub_140f3a6c0)(a1, a4->f0x32_8, 0,   &v10);
        v11 = as_f32((uint32_t)v10) + 15.0f;
        ((void (*)(FD_ANYARGS))sub_140f3a6e0)(a1, a4->f0x32_8,   &v12);
        a2->f0x74_32 = 16;
        a2->f0x70_f32 = f32_max_x86(as_f32((uint32_t)v12), v11);
        ((uint64_t (*)(FD_ANYARGS))sub_140f3a6d0)(a1->f0x3fac_32, a4->f0x32_8, 0,   &v13);
        a2->f0x20_32 = v13;
        a2->f0x78_8 = a2->f0x78_8 | 0x48;
        a2->f0x84_32 = a1->f0x3f38_32;
        v14 = *(uint32_u *)&g_14a03165c | *(uint32_u *)&g_14a15e2c0;
        v15 = v14 & 0xffffefff;
        a2->f0x80_32 = v15;
        a2->f0x80_32 = (((a1->f0x4010_32 << 8) ^ v14) & 0x800) ^ v15;
        ((void (*)(FD_ANYARGS))sub_144f2b0e0)(&local_128, (uint8_t)v14);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_128;
        sub_14116e280(a3, local_118, 2);
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0d0(a3->f0x8_32, a3->f0xc_8) == 0), 1)) {
        return;
    }
    a1->f0x4010_32 = a1->f0x4010_32 | a6;
    a2->f0x294_32 = (uint32_t)sub_144fd53c0();
    v16 = a2->f0x290_32;
    if (v16 >= 1) {
        v17 = v_eq32x4(xmm10, xmm10);
        *(uint32_u *)a5 = 0;
        v18 = zext256_64((uint64_t)((int64_t)v16 - 1));
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = (uint64_t)((uint32_t)(v16 + 31) >> 5) << 10;
        v21 = u128(0x1, 0x0);
        v22 = 0;
        v23 = u128(0x3, 0x2);
        v24 = u128(0x5, 0x4);
        v25 = u128(0x7, 0x6);
        v26 = u128(0x9, 0x8);
        v27 = u128(0xb, 0xa);
        v28 = u128(0xd, 0xc);
        v29 = u128(0xf, 0xe);
        v30 = u128(0x11, 0x10);
        v31 = u128(0x13, 0x12);
        v32 = u128(0x15, 0x14);
        v33 = u128(0x17, 0x16);
        v34 = u128(0x19, 0x18);
        v35 = u128(0x1b, 0x1a);
        v36 = u128(0x1d, 0x1c);
        v37 = u128(0x1f, 0x1e);
        do {
            v38 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
            v39 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v38));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v17);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)v41 & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 174) = 0;
            }
            if (((uint8_t)(v41 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 206) = 0;
            }
            v42 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v43 = concat256_128(v23, v21);
            v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v46 = v_truncsats32to16x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 238) = 0;
            }
            v47 = v_truncsats32to16x4(extract128_256(v44, 128));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 270) = 0;
            }
            v49 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
            v50 = v_truncsats32to16x4(v49);
            v51 = zext256_128((((uint128_t)v50 << 64) | v50) ^ v17);
            v52 = v_truncsats32to16x8(v19);
            v53 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
            v54 = extract16_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 302) = 0;
            }
            v55 = zext256_128(v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6) ^ v17);
            v56 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)));
            v57 = extract32_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 334) = 0;
            }
            v58 = concat256_128(v25, v24);
            v59 = v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v60 = concat256_128(v_truncsats32to16x8(v59), v52);
            v61 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v61 << 64) | v61) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 366) = 0;
            }
            v62 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v62 << 64) | v62) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 398) = 0;
            }
            v63 = v_truncsats32to16x4(v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v38));
            v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v17);
            v65 = ((uint128_t)v64 << 64) | v64;
            v66 = v_truncsats16to8x16(v19);
            v67 = concat256_128(v66, v_truncsats16to8x16(v_zext16to32x8(v65)));
            if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 430) = 0;
            }
            v68 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v65), zext256_128(v65), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 462) = 0;
            }
            v69 = concat256_128(v27, v26);
            v70 = v_sgt64x4(xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v71 = extract32_256(v_shuffle16x16(v70, v70, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v72 = v_truncsats32to16x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0) ^ v17);
            v73 = zext256_128(((uint128_t)v72 << 64) | v72);
            v74 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 494) = 0;
            }
            v75 = v_truncsats32to16x4(extract128_256(v70, 128));
            v76 = v_truncsats32to16x4((((uint128_t)v75 << 64) | v75) ^ v17);
            v77 = zext256_128(((uint128_t)v76 << 64) | v76);
            v78 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 526) = 0;
            }
            v79 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
            v80 = v_truncsats32to16x4(v79);
            v81 = zext256_128((((uint128_t)v80 << 64) | v80) ^ v17);
            v82 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)), v52);
            v83 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 558) = 0;
            }
            v84 = zext256_128(v_shuffle16x8(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6) ^ v17);
            v85 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v84, v84, 1, 1, 1, 1)), v52);
            v86 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v85, v85, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 590) = 0;
            }
            v87 = concat256_128(v29, v28);
            v88 = v_sgt64x4(xor256(v87, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v89 = concat256_128(v_truncsats32to16x8(v88), v52);
            v90 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v52);
            v91 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v90, v90, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 622) = 0;
            }
            v92 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v52);
            v93 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v92, v92, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 654) = 0;
            }
            v94 = v_truncsats32to16x4(v_sgt64x2(v30 ^ u128(0x8000000000000000, 0x8000000000000000), v38));
            v95 = v_truncsats32to16x4((((uint128_t)v94 << 64) | v94) ^ v17);
            v96 = v_truncsats16to8x8(((uint128_t)v95 << 64) | v95);
            if (((uint8_t)v96 & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 686) = 0;
            }
            if (((uint8_t)(v96 >> 8) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 718) = 0;
            }
            v97 = concat256_128(v31, v30);
            v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v99 = extract32_256(v_shuffle16x16(v98, v98, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v100 = v_truncsats32to16x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 16) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 750) = 0;
            }
            v101 = v_truncsats32to16x4(extract128_256(v98, 128));
            v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 24) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 782) = 0;
            }
            v103 = v_sgt64x2(v32 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
            v104 = v_truncsats32to16x4(v103);
            v105 = zext256_128((((uint128_t)v104 << 64) | v104) ^ v17);
            v106 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v105, v105, 1, 1, 1, 1)));
            v107 = extract16_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 814) = 0;
            }
            v108 = zext256_128(v_shuffle16x8(v103, v103, 0, 1, 2, 3, 4, 5, 4, 6) ^ v17);
            v109 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)));
            v110 = extract32_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 846) = 0;
            }
            v111 = concat256_128(v33, v32);
            v112 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v113 = concat256_128(v_truncsats32to16x8(v112), v52);
            v114 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v114 << 64) | v114) >> 48) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 878) = 0;
            }
            v115 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v112, v112, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v17);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v115 << 64) | v115) >> 56) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 910) = 0;
            }
            v116 = v_truncsats32to16x4(v_sgt64x2(v34 ^ u128(0x8000000000000000, 0x8000000000000000), v38));
            v117 = v_truncsats32to16x4((((uint128_t)v116 << 64) | v116) ^ v17);
            v118 = ((uint128_t)v117 << 64) | v117;
            v119 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v118)), v66);
            if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 942) = 0;
            }
            v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v118), zext256_128(v118), 1, 1, 1, 1)), v66);
            if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 974) = 0;
            }
            v121 = concat256_128(v35, v34);
            v122 = v_sgt64x4(xor256(v121, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v123 = extract32_256(v_shuffle16x16(v122, v122, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v124 = v_truncsats32to16x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0) ^ v17);
            v125 = zext256_128(((uint128_t)v124 << 64) | v124);
            v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 1, 1, 1, 1)), v66);
            if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1006) = 0;
            }
            v127 = v_truncsats32to16x4(extract128_256(v122, 128));
            v128 = v_truncsats32to16x4((((uint128_t)v127 << 64) | v127) ^ v17);
            v129 = zext256_128(((uint128_t)v128 << 64) | v128);
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 1, 1, 1, 1)), v66);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1038) = 0;
            }
            v131 = v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v38);
            v132 = v_truncsats32to16x4(v131);
            v133 = zext256_128((((uint128_t)v132 << 64) | v132) ^ v17);
            v134 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v133, v133, 1, 1, 1, 1)), v52);
            v135 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v134, v134, 0, 2, 1, 3)), v66);
            if ((extract8_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1070) = 0;
            }
            v136 = zext256_128(v_shuffle16x8(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6) ^ v17);
            v137 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v136, v136, 1, 1, 1, 1)), v52);
            v138 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v137, v137, 0, 2, 1, 3)), v66);
            if ((extract8_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1102) = 0;
            }
            v139 = concat256_128(v37, v36);
            v140 = v_sgt64x4(xor256(v139, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
            v141 = concat256_128(v_truncsats32to16x8(v140), v52);
            v142 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v52);
            v143 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v142, v142, 0, 2, 1, 3)), v66);
            if ((extract8_256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1134) = 0;
            }
            v144 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v140, v140, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v52);
            v145 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v144, v144, 0, 2, 1, 3)), v66);
            if ((extract8_256(v_shuffle64x4(v145, v145, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(((char *)((void *)a2)) + v22 + 1166) = 0;
            }
            v146 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
            v147 = v_add64x4(v58, v256(0x20, 0x20, 0x20, 0x20));
            v148 = v_add64x4(v69, v256(0x20, 0x20, 0x20, 0x20));
            v149 = v_add64x4(v87, v256(0x20, 0x20, 0x20, 0x20));
            v150 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
            v151 = v_add64x4(v111, v256(0x20, 0x20, 0x20, 0x20));
            v152 = v_add64x4(v121, v256(0x20, 0x20, 0x20, 0x20));
            v153 = v_add64x4(v139, v256(0x20, 0x20, 0x20, 0x20));
            v22 = v22 + 1024;
            v21 = trunc128_256(v146);
            v23 = extract128_256(v146, 128);
            v24 = trunc128_256(v147);
            v25 = extract128_256(v147, 128);
            v26 = trunc128_256(v148);
            v27 = extract128_256(v148, 128);
            v28 = trunc128_256(v149);
            v29 = extract128_256(v149, 128);
            v30 = trunc128_256(v150);
            v31 = extract128_256(v150, 128);
            v32 = trunc128_256(v151);
            v33 = extract128_256(v151, 128);
            v34 = trunc128_256(v152);
            v35 = extract128_256(v152, 128);
            v36 = trunc128_256(v153);
            v37 = extract128_256(v153, 128);
        } while (v20 != v22);
    }
    v154 = a1->f0x3fac_32;
    v155 = (struct s_140f398f0_32 *)sub_140f3a940(v154);
    if (v155 == NULL || v155->f0xb238_32 != 0) {
        v156 = v16;
    } else if (*(int8_t *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(v154)))))) + 49) < 0) {
        v157 = (struct s_140f398f0_35 *)sub_14236d2d0(((struct s_1400016d0_33 *)(sub_140f37130(a1->f0x3fac_32))));
        v158 = a2->f0x290_32;
        if (v157 == NULL) {
            v156 = (uint32_t)v158;
        } else {
            if (v158 < 1) {
                v159 = 3.4028235e38f;
                goto L_b116;
            }
            v160 = ((char *)((void *)a2)) + 174;
            v161 = 0;
            do {
                local_148 = *(uint128_t *)(((char *)(v160)) - 30);
                v162 = (void *)v157->f0x18_64;
                if (v162 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v162, 8))(v162, &local_148)   != 0) goto continue_b113;
                }
                *(uint8_t *)v160 = 1;
            continue_b113:
                v156 = (int32_t)a2->f0x290_32;
                v161 = v161 + 1;
                v160 = ((char *)(v160)) + 32;
            } while (v161 < v156);
        }
    } else {
        v156 = a2->f0x290_32;
    }
    if ((int32_t)v156 < 1) {
        v159 = 3.4028235e38f;
    } else {
        v163 = (uint32_t)v156;
        v164 = v163 << 5;
        v165 = 0;
        for (;;) {
            v166 = ((char *)((void *)a2)) + v165;
            if (*(uint8_t *)(((char *)(v166)) + 174) != 0) goto continue_140f3a4de;
            if (*(uint8_t *)(((char *)(v166)) + 172) != 0) goto continue_140f3a4de;
            v167 = 0;
            do {
                v168 = ((char *)((void *)a2)) + v167;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v168)) + 172) == 1), 0)) {
                    *(uint8_t *)(((char *)(v168)) + 174) = 1;
                }
                v167 = v167 + 32;
            } while (v164 != v167);
        L_140f3a2e7:
            v169 = ((char *)((void *)a2)) + 174;
            v170 = v169;
            v171 = v163;
            do {
                if (*(uint8_t *)v170 != 0) goto continue_140f3a49e;
                if (*(uint8_t *)(((char *)(v170)) - 1) != 0) goto continue_140f3a49e;
                v172 = v169;
                v173 = v163;
                do {
                    if (*(uint8_t *)(((char *)(v172)) - 1) == 1) {
                        *(uint8_t *)v172 = 1;
                    }
                    v172 = ((char *)(v172)) + 32;
                    v173 = v173 - 1;
                } while (v173 != 0);
                break;
            continue_140f3a49e:
                v170 = ((char *)(v170)) + 32;
                v171 = v171 - 1;
            } while (v171 != 0);
            v159 = 3.4028235e38f;
            do {
                if (*(uint8_t *)v169 != 0) goto continue_b103;
                v174 = *(float_u *)(((char *)(v169)) - 6);
                if (__builtin_expect(!!(v159 > v174), 0)) {
                    v159 = v174;
                }
            continue_b103:
                v169 = ((char *)(v169)) + 32;
                v163 = v163 - 1;
            } while (v163 != 0);
            break;
        continue_140f3a4de:
            v165 = v165 + 32;
            if (v164 == v165) goto L_140f3a2e7;
        }
    }
L_b116:
    v175 = sub_1409a5730(a1->f0x3fac_32);
    v176 = a2->f0x290_32;
    if (__builtin_expect(!!(v176 < 1), 0)) {
        v177 = 0;
    } else {
        v178 = ((struct s_140f398f0_36 *)(((char *)((void *)a2)) + 160));
        v177 = 0;
        v179 = 0;
        v180 = v176;
        do {
            if (v178->f0xe_8 != 0) goto continue_b124;
            v181 = v178->f0x8_f32;
            v182 = ((char *)((void *)a4)) + (int64_t)(int32_t)v177 * 80;
            if (v181 - v159 > 10.0f) {
                if ((uint8_t)v175 != 0) goto continue_b124;
                if (!(v181 >= 100000.0f)) {
                    *(uint32_u *)(((char *)(v182)) + 68) = 0xc2c80000;
                } else {
                    *(uint32_u *)(((char *)(v182)) + 68) = 0xc47a0000;
                }
            } else {
                *(uint32_u *)(((char *)(v182)) + 68) = 0;
            }
            if (a4->f0x32_8 == 3) {
                if ((uint8_t)sub_142f37e20(local_118, v178->f0x0_32, v178->f0x4_32) != 0) {
                    local_138 = *(uint128_t *)local_118;
                    sub_145722e80(((struct class_146398cb0 *)(v182)), &local_138);
                    *(uint32_u *)(((char *)(v182)) + 44) = v178->f0x8_32;
                    v180 = a2->f0x290_32;
                    v177 = v177 + 1;
                    goto continue_b124;
                }
                sub_140f3a7b0(((struct class_146398cb0 *)(v182)), v178->f0x0_32, v178->f0x4_32);
            } else {
                sub_140f3a7b0(((struct class_146398cb0 *)(v182)), v178->f0x0_32, v178->f0x4_32);
            }
            *(uint32_u *)(((char *)(v182)) + 44) = v178->f0x8_32;
            v180 = a2->f0x290_32;
            v177 = v177 + 1;
        continue_b124:
            v179 = v179 + 1;
            v178 = ((struct s_140f398f0_36 *)(((char *)((void *)v178)) + 32));
        } while (v179 < v180);
        if (v177 > 15) {
            sub_140cf2580(a3);
            return;
        }
    }
    v183 = v177;
    v184 = v183 + 1;
    v185 = ((struct class_146398cb0 *)(((char *)((void *)a4)) + v183 * 80));
    v186 = v184;
    for (;;) {
        sub_140f38560(v185);
        v184 = v184 + 1;
        if (v186 == 16) {
            sub_140cf2580(a3);
            return;
        }
        v185 = ((struct class_146398cb0 *)(((char *)((void *)v185)) + 80));
        v186 = v184;
    }
}

void sub_140f3a6c0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3)
{
    sub_140f3a6f0(a1, a2, a3); return;
}

uint64_t sub_140f3a6d0(uint32_t a1, uint8_t a2, struct s_140f37f60_2 *a3)
{
    return ((uint64_t)(sub_140f37f60(a1, a2, a3)).reg[0]);
}

void sub_140f3a6e0(struct s_1409a5e60_0 *a1, uint8_t a2)
{
    sub_1409a5e60(a1, a2); return;
}

float sub_140f3a6f0(struct s_140f3a6f0_0 *a1, uint8_t a2, struct s_140f3a6f0_2 *a3)
{
    float v1, v2, v3;

    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v1 = a3->f0x34_f32;
        if (__builtin_expect(!!(v1 >= 0.0f), 1)) {
            return v1;
        }
    }
    if (__builtin_expect(!!(a2 == 4), 1)) {
        return *(float_u *)&g_147ed60bc;
    }
    if (__builtin_expect(!!(a2 == 3), 0)) {
        return *(float_u *)&g_147ed6088;
    }
    if (__builtin_expect(!!(a2 == 2), 0)) {
        return *(float_u *)&g_147ed6098;
    }
    v2 = *(float_u *)&g_1498f8490;
    if (v2 >= 0.0f) {
        return v2;
    }
    v3 = *(float_u *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(a1->f0x3fac_32)))))) + 60);
    if (v3 >= 0.0f) {
        return v3;
    }
    if (a1->f0x4019_8 != 1) {
        return *(float_u *)&g_147ed6070;
    }
    return *(float_u *)&g_147ed6074;
}

void sub_140f3a7b0(struct s_140f3a7b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_140f3a7b0_32 *v2;
    uint16_t v3;
    bool v5;
    uint8_t v6, v10;
    void *v7, *v8;
    uint128_t v9;
    uint64_t v11;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x20_32 = a2;
    a1->f0x24_32 = a3;
    a1->f0x28_32 = 0x1ffff;
    v1 = a2 & 0xffff;
    if (v1 != 0xffff && v1 <= 4799) {
        v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
        if (v2 != NULL) {
            v3 = v2->f0x8_16;
            v4 = a2 >> 16;
            v5 = v3 != 0;
            v6 = v2->f0x48_16 != 0;
            if (v4 < v3) {
                if ((v5 | v6) != 0) {
                    v7 = (void *)v2->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((char *)(v7)) + (uint64_t)v4 * 52;
                        v9 = *(uint128_u *)v8;
                        local_38 = v9;
                        sub_140f3a9b0(a1, &local_38);
                        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v8)) + 16) & 0xc0) != 0), 0)) {
                            v10 = 1;
                        } else {
                            local_48 = v9;
                            v11 = ((uint64_t)(sub_140f3a890(&local_48)));
                            v10 = v11 != 0;
                        }
                        a1->f0x35_8 = v10;
                        return;
                    }
                }
            }
        }
    }
    sub_140f385a0(((char *)((void *)a1)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    return;
}

void *sub_140f3a890(void *a1)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_140f3a890_32 *v7;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14a01e7e0;
    v2 = *(uint32_u *)&g_14a01e7dc;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 * 3648;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + 24)));
            if (v7 == NULL) goto continue_b5;
            local_38 = *(uint128_t *)a1;
            v8 = (void *)v7->f0x18_64;
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_38)   != 0) break;
            }
        continue_b5:
            if (v5 == 3648) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 3648;
            v5 = v5 - 3648;
        }
        v3 = *(uint32_u *)&g_14a01e7dc;
        v4 = v1;
        v1 = *(ptr_u *)&g_14a01e7e0;
    }
    return (uint64_t)v4 != v3 * 3648 + (uint64_t)v1 ? v4 : NULL;
}

void *sub_140f3a940(uint32_t a1)
{
    struct s_140f3a940_32 *v1;

    v1 = (struct s_140f3a940_32 *)sub_140f371e0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2b58_32 != 1), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

int32_t class_146398cf0::vf1()
{
    uint32_t v1;

    ((struct class_146398ce0 *)((struct class_146398ce0 *)this))->vf1();
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xffffffff00000000;
    this->f0x290_32 = 0;
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x294_32 = v1;
    return v1;
}

void sub_140f3a9b0(struct s_140f3a9b0_0 *a1, void *a2)
{
    void *v1, *v8, *v25, *v26, *v41;
    uint128_t v2, v3, v4, v18, v19, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40;
    float v5;
    uint8_t v6, v14, v24;
    uint32_t v7, v13, v16, v22, v35;
    uint64_t v9, v17;
    struct s_144eb5520_1 *v10;
    struct s_140f3a9b0_32 *v11;
    uint16_t v12, v21;
    bool v15, v23;
    struct s_140f3a9b0_33 *v20;
    struct s_145541010_0 *v36;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 1)) {
        return;
    }
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v4 = *(uint128_t *)v1;
    v5 = *(float_u *)&g_147ed6064;
    v6 = a1->f0x32_8;
    if (v6 == 5) {
        v7 = a1->f0x20_32;
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = (uint64_t)v7 & 0xffff;
        if (v9 == 0xffff) {
            v10 = NULL;
        } else if ((uint32_t)v9 > 4799) {
            v10 = NULL;
        } else {
            v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 3120)));
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v12 = v11->f0x8_16;
                v13 = v7 >> 16;
                v14 = v12 != 0;
                v15 = v11->f0x48_16 != 0;
                if (v13 >= v12) {
                    v10 = NULL;
                } else if ((v14 | v15) == 0) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_144eb5520_1 *)((uint64_t)v13 * 52 + v11->f0x0_64);
                }
            }
        }
        v16 = a1->f0x24_32;
        v17 = (uint64_t)v16 & 0xffff;
        if (v17 == 0xffff || (uint32_t)v17 > 4799) {
            v18 = (uint128_t)as_u32(v5);
            v19 = 0;
        } else {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v17 << 3) + 3120)));
            if (v20 == NULL) {
                v18 = (uint128_t)as_u32(v5);
                v19 = 0;
            } else {
                v21 = v20->f0x8_16;
                v22 = v16 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21) {
                    v18 = (uint128_t)as_u32(v5);
                    v19 = 0;
                } else if ((v23 | v24) == 0 || v10 == NULL) {
                    v18 = (uint128_t)as_u32(v5);
                    v19 = 0;
                } else {
                    v25 = (void *)v20->f0x0_64;
                    if (v25 == NULL) {
                        v18 = (uint128_t)as_u32(v5);
                        v19 = 0;
                    } else {
                        v26 = ((char *)(v25)) + (uint64_t)v22 * 52;
                        if ((*(uint8_t *)(((char *)(v26)) + 12) & 0x10) != 0) {
                            sub_144eb5a10(v8, local_d8, v10, ((struct s_14006a390_1 *)(v26)));
                            v27 = *(uint128_t *)local_d8;
                        } else {
                            v27 = v_fsub32x4(*(uint128_u *)v26, *(uint128_u *)v10);
                        }
                        v28 = v_shuffle32x4(v27, 0, 0, 1, 6, 3);
                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        v32 = rsqrtps(v31);
                        v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                        v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v33 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v33, 0, 1, -1, 5);
                        sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
                        v35 = *(uint32_u *)&g_149090098;
                        *(uint128_t *)local_d8 = *(uint128_t *)a2;
                        *(uint128_t *)&local_d8[16] = v34;
                        *(uint32_u *)&local_d8[32] = v35;
                        *(uint8_t *)&local_d8[44] = 1;
                        *(uint32_u *)&local_d8[68] = 0x3f800000;
                        *(uint8_t *)&local_d8[40] = *(uint8_t *)&local_d8[40] | 8;
                        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_d8))) == 0) {
                            v36 = (struct s_145541010_0 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v10, ((struct s_14006a390_1 *)(v26)));
                            if (v36 == NULL) {
                                v19 = 0;
                            } else {
                                sub_145541010(v36, &local_fc, &local_100, 0);
                                v37 = (uint128_t)as_u32(f32_max_x86(as_f32(local_fc) - v5, 0.0f));
                                v38 = (uint128_t)as_u32(f32_max_x86(as_f32(local_100) - v5, 0.0f));
                                v39 = *(uint128_t *)a2;
                                v19 = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v39);
                                v4 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v39);
                            }
                        } else {
                            v40 = v_fmul32x4(v34, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
                            v19 = v_fsub32x4(*(uint128_t *)&local_d8[80], v40);
                            v4 = v_fadd32x4(v40, *(uint128_u *)&local_d8[96]);
                        }
                        v18 = (uint128_t)as_u32(v5);
                    }
                }
            }
        }
    } else if ((uint32_t)v6 - 3 < 2) {
        v18 = 0x3e800000;
        v19 = v_fadd32x4(v4, u128(0x3fe66666, 0x0));
    } else {
        v18 = (uint128_t)as_u32(v5);
        v19 = 0;
    }
    v41 = ((char *)((void *)a1)) + 48;
    sub_140f385a0(v41);
    local_e8 = v19;
    local_f8 = v4;
    sub_140f3ad30(v41, &local_f8, &local_e8, v18);
    return;
}

void sub_140f3ad30(void *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_140cb6c30_0 *v1;
    int16_t v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint16_u *)a1 != 0xffff) {
        return;
    }
    v1 = (struct s_140cb6c30_0 *)sub_140f3ae40(0xffffffff);
    v2 = (uint16_t)sub_140f3ae10(v1);
    if (v2 == 0xffff) {
        if (v1 != NULL) {
            sub_140cb6c30(v1, 0xffffffff); return;
        }
    } else {
        *(uint16_u *)a1 = v2;
        v3 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)a2)) & 7) != 0) {
                local_48 = *(uint128_t *)a3;
                local_58 = *(uint128_t *)a2;
                sub_145722eb0(((struct s_14001cf20_0 *)(v1)), &local_58, &local_48, a4);
                return;
            }
        }
        local_68 = *(uint128_t *)a2;
        sub_140f3aef0(((struct s_14001cf20_0 *)(v1)), &local_68, a4);
    }
    return;
}

uint64_t sub_140f3ae10(void *a1)
{
    uint64_t rax;
    struct s_140f3ae10_32 *v1;

    if (a1 == NULL) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1484055b0));
    return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
}

void *sub_140f3ae40(uint32_t a1)
{
    struct s_140f3ae40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1484055b0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(v256_u *)(((char *)(v10)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v10)) + 64) = 0xffffffff;
            *(uint32_u *)(((char *)(v10)) + 68) = a1;
            *(uint32_u *)(((char *)(v10)) + 72) = 0;
            *(uint16_u *)(((char *)(v10)) + 76) = 4;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140f3aef0(struct s_140f3aef0_0 *a1, void *a2, uint128_t a3)
{
    void *v1, *v2, *v3;
    uint128_t v4;

    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    v3 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v3 = *(uint128_t *)a2;
    *(uint128_t *)v3 = 0;
    v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) + as_f32((uint32_t)a3)), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(0x3f800000, v4, 0, 1, 2, 4);
    *(uint128_t *)v1 = v_shuffle32x4(0x3f80000000000000, v4, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3f800000, 0x0), v4, 0, 1, 2, 4);
    a1->f0x48_32 = 3;
    return;
}

void sub_140f3af70(struct s_140f3af70_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v10, v13, v15, v16, v19, v23, v24;
    void *v2, *v8, *v9, *v14, *v17, *v20, *v21;
    struct s_140f3af70_32 *v3;
    int16_t v4, v11, v12;
    bool v6, v7;
    struct s_140f3af70_34 *v18;
    uint64_t v22;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3) + 3120)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return;
    }
    if ((v6 | v7) == 0) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint64_t)v5 * 52;
    if (*(uint8_t *)(((char *)(v9)) + 44) != 2) {
        return;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v9)) + 16) & 0x20) != 0), 0)) {
        v10 = *(uint32_u *)(((char *)(v9)) + 20);
        v11 = v10;
        v12 = v10;
        v13 = v10 >> 16;
    } else {
        v11 = *(uint16_u *)(((char *)(v9)) + 20);
        v12 = 0xffff;
        v13 = (rbx & 0xffffffffffff0000) | 0xffff;
    }
    v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v11 << 3) + 3120) + 16);
    v15 = *(int16_u *)(((char *)(v9)) + 38);
    v16 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v15 << 5) + 4);
    v17 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v16 << 3) + 3120);
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_140f3af70_34 *)((uint64_t)(v16 >> 16) * 52 + *(uint64_u *)v17);
    }
    local_48 = (uint64_t)v18;
    v19 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(v15 + 1) << 5) + 4);
    v20 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v19 << 3) + 3120);
    if (v20 == NULL) {
        return;
    }
    v21 = *(ptr_u *)v20;
    v22 = (uint64_t)(v19 >> 16) * 52 + (uint64_t)v21;
    local_50 = v22;
    if (v18 == NULL || v21 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v18->f0x10_8 & 0x20) == 0), 1)) {
        local_40 = (uint64_t)v9;
        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
        v18 = (struct s_140f3af70_34 *)local_48;
        if ((v18->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
            v18 = (struct s_140f3af70_34 *)local_48;
            if ((v18->f0x10_8 & 0x20) == 0) {
                if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                v18 = (struct s_140f3af70_34 *)local_48;
                if ((v18->f0x10_8 & 0x20) == 0) {
                    if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                    v18 = (struct s_140f3af70_34 *)local_48;
                    if ((v18->f0x10_8 & 0x20) == 0) {
                        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                        v18 = (struct s_140f3af70_34 *)local_48;
                        if ((v18->f0x10_8 & 0x20) == 0) {
                            if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                            v18 = (struct s_140f3af70_34 *)local_48;
                            if ((v18->f0x10_8 & 0x20) == 0) {
                                if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                                v18 = (struct s_140f3af70_34 *)local_48;
                                if ((v18->f0x10_8 & 0x20) == 0) {
                                    if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                                    v18 = (struct s_140f3af70_34 *)local_48;
                                    if ((v18->f0x10_8 & 0x20) == 0) {
                                        if ((uint8_t)sub_1454432a0(v2, &local_48, &local_40, local_38, ((uint64_t)(v9))) == 0) goto L_b33;
                                        v18 = (struct s_140f3af70_34 *)local_48;
                                        if ((v18->f0x10_8 & 0x20) == 0) goto L_b33;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v12 == 0xffff) {
        v23 = v18->f0x14_32;
        v12 = v23;
        v13 = v23 >> 16;
    L_b33:
        if (v12 == 0xffff) {
            return;
        }
        if ((*(uint8_t *)(v22 + 16) & 0x20) != 0) {
            a1->f0xa8_32 = v12 | (v13 << 16);
            v24 = *(uint32_u *)(v22 + 20);
            a1->f0xac_32 = v24;
            return;
        }
        local_40 = (uint64_t)v9;
        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
            return;
        }
        v18 = (struct s_140f3af70_34 *)local_50;
        if ((v18->f0x10_8 & 0x20) == 0) {
            if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                return;
            }
            v18 = (struct s_140f3af70_34 *)local_50;
            if ((v18->f0x10_8 & 0x20) == 0) {
                if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                    return;
                }
                v18 = (struct s_140f3af70_34 *)local_50;
                if ((v18->f0x10_8 & 0x20) == 0) {
                    if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                        return;
                    }
                    v18 = (struct s_140f3af70_34 *)local_50;
                    if ((v18->f0x10_8 & 0x20) == 0) {
                        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                            return;
                        }
                        v18 = (struct s_140f3af70_34 *)local_50;
                        if ((v18->f0x10_8 & 0x20) == 0) {
                            if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                                return;
                            }
                            v18 = (struct s_140f3af70_34 *)local_50;
                            if ((v18->f0x10_8 & 0x20) == 0) {
                                if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                                    return;
                                }
                                v18 = (struct s_140f3af70_34 *)local_50;
                                if ((v18->f0x10_8 & 0x20) == 0) {
                                    if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                                        return;
                                    }
                                    v18 = (struct s_140f3af70_34 *)local_50;
                                    if ((v18->f0x10_8 & 0x20) == 0) {
                                        if ((uint8_t)sub_1454432a0(v2, &local_50, &local_40, local_38, ((uint64_t)(v9))) == 0) {
                                            return;
                                        }
                                        v18 = (struct s_140f3af70_34 *)local_50;
                                        if ((v18->f0x10_8 & 0x20) == 0) {
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0xa8_32 = v12 | (v13 << 16);
    v24 = v18->f0x14_32;
    a1->f0xac_32 = v24;
    return;
}

int32_t sub_140f3b4b0(struct s_140f3b4b0_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v5, v7;
    uint32_t v2;
    uint64_t v3, v4, v6;

    v1 = a1->f0x4010_32;
    if (__builtin_expect(!!((v1 & 0x14) == 0), 1)) {
        v2 = 0;
    } else {
        if ((v1 & 0x10) != 0) {
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6000))) == 0) {
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6080))) == 0) {
                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6160))) == 0) {
                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6240))) == 0) {
                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6320))) == 0) {
                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6400))) == 0) {
                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6480))) == 0) {
                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6560))) == 0) {
                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6640))) == 0) {
                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6720))) == 0) {
                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6800))) == 0) {
                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6880))) == 0) {
                                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 6960))) == 0) {
                                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7040))) == 0) {
                                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7120))) == 0) {
                                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7200))) == 0) {
                                                                            if ((v1 & 8) == 0) {
                                                                                v3 = (rdi & 0xffffffffffffff00) | 1;
                                                                                goto L_b4;
                                                                            }
                                                                            v4 = sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e20)));
                                                                            v3 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
                                                                            goto L_b4;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v3 = 0;
    L_b4:
        if ((v1 & 4) == 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8560))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8640))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8720))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8800))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8880))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8960))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9040))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9120))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9200))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9280))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9360))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9440))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9520))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9600))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9680))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 9760))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7280))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7360))) != 0) {
            v5 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
        }
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7440))) == 0) {
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7520))) == 0) {
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7600))) == 0) {
                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7680))) == 0) {
                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7760))) == 0) {
                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7840))) == 0) {
                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 7920))) == 0) {
                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8000))) == 0) {
                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8080))) == 0) {
                                            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8160))) == 0) {
                                                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8240))) == 0) {
                                                    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8320))) == 0) {
                                                        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8400))) == 0) {
                                                            v6 = sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8480)));
                                                            v7 = (uint8_t)v6 ^ 1;
                                                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v7);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v5 = 0;
        v2 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    }
    return v2;
}
